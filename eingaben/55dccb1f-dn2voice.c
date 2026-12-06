/* dn2voice.c - Schwung sound generator (plugin_api_v2) around the dnvoice engine.  Private port; tables are Elektron's.
 * 4 voices, 44.1 kHz native (build with -DDN_FS=44100), 128-frame blocks = 4 engine blocks of 32.
 * Realtime rules of the host: no malloc/file I/O/logging after create_instance's memset; set_param is cheap (a table lookup). */
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#if defined(__x86_64__)
#include <xmmintrin.h>
#include <pmmintrin.h>
#endif
#include "plugin_api_v1.h"
#include "dnvoice.h"
#include "params_gen.h"
#include "dn2lfo.h"

#define NV 4
#if DN_FS != 44100
#error "build with -DDN_FS=44100 (the Move runs at 44.1 kHz)"
#endif

typedef struct {
    DnVoice v;
    int note, active, gate, born;           /* born: engine blocks since note-on (the amp needs two to leave "idle") */
    unsigned long age; float vel;
} Voice;

typedef struct {
    Voice vo[NV];
    float val[N_PARAMS];                    /* current knob values (enum: index); the continuous knobs keep their fraction (1/256 steps in a preset) */
    int vsens, level, oct;                       /* wrapper-level: velocity sensitivity 0..127, output level 0..127 */
    unsigned long clock;
    int sus_pedal, held[NV];
    /* LFOs: per voice (POLY) or one shared set (MONO).  An LFO with DEST = None is not computed at all. */
    LfoSt ls[NV][3]; uint8_t lon[NV][3]; LfoRng rng; int trig[NV], mono_trig;
    float applied[NV][N_PARAMS]; short prev_t[NV][3];
    int li[3][8];                           /* parameter indices of l<n>spd .. l<n>dep */
    int i_poly, i_sync;
} Inst;

static const host_api_v1_t *g_host;

static int clampi(int x, int lo, int hi) { return x < lo ? lo : x > hi ? hi : x; }
static float clampf(float x, float lo, float hi) { return x < lo ? lo : x > hi ? hi : x; }
/* knobs that keep a fraction: the FM DRUM knobs and the numeric LFO knobs (speed, fade, depth); enums and the filter/amp/global knobs stay whole */
static int is_frac(const ParamDef *p) { return p->n_opts == 0 && (p->kind == PK_F || p->kind == PK_L); }

static int find(const char *key) { for (int i = 0; i < N_PARAMS; i++) if (!strcmp(PARAMS[i].key, key)) return i; return -1; }

static void push(Voice *vv, const ParamDef *p, float fv)
{
    DnVoice *d = &vv->v;
    if (p->kind == PK_F) fmd_set(&d->fmd, p->target, fv);
    else {
        int v = (int)lroundf(fv), x = v;
        if (!strcmp(p->key, "br")) x = v == 0 ? 0 : 17 - v;      /* off, 16 ... 1 bit */
        *(int *)((char *)&d->kn + p->target) = x;
    }
}
static void apply(Inst *s, int pi)
{
    const ParamDef *p = &PARAMS[pi]; float v = s->val[pi];
    if (p->kind == PK_L) return;                                   /* LFO settings are read by the tick */
    if (p->kind == PK_G) { int iv = (int)lroundf(v); if (p->target == 0) s->vsens = iv; else if (p->target == 1) s->level = iv; else s->oct = iv; return; }
    for (int i = 0; i < NV; i++) { push(&s->vo[i], p, v); s->applied[i][pi] = -32768; }
}

static void *create_instance(const char *module_dir, const char *json_defaults)
{
    (void)module_dir; (void)json_defaults;
    Inst *s = (Inst *)calloc(1, sizeof *s);
    if (!s) return NULL;
    for (int i = 0; i < NV; i++) dnv_init(&s->vo[i].v);
    static const char *const fld[8] = { "spd", "mult", "fade", "dest", "wave", "sph", "mode", "dep" };
    for (int n = 0; n < 3; n++) for (int f = 0; f < 8; f++) { char k[16]; snprintf(k, sizeof k, "l%d%s", n + 1, fld[f]); s->li[n][f] = find(k); }
    s->i_poly = find("lfopoly"); s->i_sync = find("lfosync");
    lfo_rng_init(&s->rng);
    for (int v = 0; v < NV; v++) { for (int n = 0; n < 3; n++) lfo_reset(&s->ls[v][n]); for (int n = 0; n < 3; n++) s->prev_t[v][n] = -1; }
    for (int i = 0; i < N_PARAMS; i++) { s->val[i] = (float)PARAMS[i].def; apply(s, i); }
    return s;
}
static void destroy_instance(void *p) { free(p); }


static void set_value(Inst *s, int pi, const char *val)
{
    const ParamDef *p = &PARAMS[pi]; float v;
    char *end; float f = strtof(val, &end);
    if (end != val) v = is_frac(p) ? f : (float)lroundf(f);
    else {
        v = (float)p->lo;
        for (int i = 0; i < p->n_opts; i++) if (!strcmp(p->opts[i], val)) v = (float)i;
    }
    s->val[pi] = clampf(v, (float)p->lo, (float)p->hi); apply(s, pi);
}

/* "state": flat JSON {"key":value,...}; set parses the same. Small hand-rolled reader, no allocation. */
static int write_state(Inst *s, char *buf, int len)
{
    int n = 0; n += snprintf(buf + n, len - n, "{");
    for (int i = 0; i < N_PARAMS && n < len - 32; i++) n += snprintf(buf + n, len - n, "%s\"%s\":%.5g", i ? "," : "", PARAMS[i].key, (double)s->val[i]);
    n += snprintf(buf + n, len - n, "}");
    return n < len ? n : -1;
}
static void read_state(Inst *s, const char *j)
{
    for (const char *q = strchr(j, '"'); q; ) {
        const char *e = strchr(q + 1, '"'); if (!e) break;
        char key[24]; int kl = (int)(e - q - 1); if (kl <= 0 || kl >= (int)sizeof key) { q = strchr(e + 1, '"'); continue; }
        memcpy(key, q + 1, kl); key[kl] = 0;
        const char *c = strchr(e, ':'); if (!c) break;
        int pi = find(key); if (pi >= 0) { char tmp[24]; int k = 0; for (c++; (*c == ' ' || *c == '-' || *c == '.' || (*c >= '0' && *c <= '9')) && k < 23; c++) tmp[k++] = *c; tmp[k] = 0; set_value(s, pi, tmp); }
        q = strchr(c, '"');
    }
}

static void set_param(void *inst, const char *key, const char *val)
{
    Inst *s = (Inst *)inst;
    if (!strcmp(key, "state")) { read_state(s, val); return; }
    int pi = find(key); if (pi >= 0) set_value(s, pi, val);
}

static int get_param(void *inst, const char *key, char *buf, int len)
{
    Inst *s = (Inst *)inst;
    if (!strcmp(key, "ui_hierarchy")) { int n = (int)sizeof HIERARCHY_JSON - 1; if (n >= len) return -1; memcpy(buf, HIERARCHY_JSON, n + 1); return n; }
    if (!strcmp(key, "chain_params")) { int n = (int)sizeof CHAIN_JSON - 1; if (n >= len) return -1; memcpy(buf, CHAIN_JSON, n + 1); return n; }
    if (!strcmp(key, "state")) return write_state(s, buf, len);
    if (!strcmp(key, "module_id")) return snprintf(buf, len, "dn2voice");
    int pi = find(key); if (pi < 0) return -1;
    const ParamDef *p = &PARAMS[pi];
    if (p->n_opts) return snprintf(buf, len, "%s", p->opts[(int)lroundf(s->val[pi])]);
    return snprintf(buf, len, "%.5g", (double)s->val[pi]);
}
static int get_error(void *inst, char *buf, int len) { (void)inst; (void)buf; (void)len; return 0; }

static void voice_on(Inst *s, int note, int vel)
{
    int pick = -1; unsigned long oldest = ~0ul;
    for (int i = 0; i < NV; i++) if (s->vo[i].active && s->vo[i].note == note) { pick = i; break; }      /* retrigger the same note */
    if (pick < 0) for (int i = 0; i < NV; i++) if (!s->vo[i].active) { pick = i; break; }
    if (pick < 0) { for (int i = 0; i < NV; i++) if (!s->vo[i].gate && s->vo[i].age < oldest) { oldest = s->vo[i].age; pick = i; } }   /* oldest released */
    if (pick < 0) { oldest = ~0ul; for (int i = 0; i < NV; i++) if (s->vo[i].age < oldest) { oldest = s->vo[i].age; pick = i; } }       /* oldest held */
    Voice *v = &s->vo[pick];
    if (!v->active) for (int n = 0; n < 3; n++) { lfo_reset(&s->ls[pick][n]); s->lon[pick][n] = 0; }
    s->trig[pick] = 1; s->mono_trig = 1;
    v->note = note; v->active = 1; v->gate = 1; v->born = 0; v->age = ++s->clock;
    float vs = (float)s->vsens / 127.0f; v->vel = (1.0f - vs) + vs * ((float)vel / 127.0f);
    dnv_note_on(&v->v, (float)note);
}
static void voice_off(Inst *s, int note)
{
    for (int i = 0; i < NV; i++) if (s->vo[i].active && s->vo[i].gate && s->vo[i].note == note) {
        if (s->sus_pedal) { s->held[i] = 1; continue; }
        s->vo[i].gate = 0; dnv_note_off(&s->vo[i].v);
    }
}
static void on_midi(void *inst, const uint8_t *m, int len, int source)
{
    (void)source; Inst *s = (Inst *)inst; if (len < 2) return;
    int st = m[0] & 0xf0, d1 = m[1], d2 = len > 2 ? m[2] : 0;
    if (st == 0x90 || st == 0x80) { d1 += s->oct; if (d1 < 0) d1 = 0; if (d1 > 127) d1 = 127; }   /* SETUP octave of the preset, in semitones */
    if (st == 0x90 && d2 > 0) voice_on(s, d1, d2);
    else if (st == 0x80 || st == 0x90) voice_off(s, d1);
    else if (st == 0xb0 && d1 == 64) {
        s->sus_pedal = d2 >= 64;
        if (!s->sus_pedal) for (int i = 0; i < NV; i++) if (s->held[i]) { s->held[i] = 0; if (s->vo[i].gate) { s->vo[i].gate = 0; dnv_note_off(&s->vo[i].v); } }
    } else if (st == 0xb0 && (d1 == 123 || d1 == 120)) {
        for (int i = 0; i < NV; i++) if (s->vo[i].gate) { s->vo[i].gate = 0; s->held[i] = 0; dnv_note_off(&s->vo[i].v); }
    }
}


/* ---- LFO tick (one per 32-sample engine block) ---- */
#define TICK_S (FMD_BLOCK / 44100.0f)
static float modmap(const ParamDef *p, float base, float amt)      /* amount is in the unit's 0..127 display scale; whole-number knobs are rounded, the continuous ones keep the fraction */
{
    int span = p->hi - p->lo; if (span <= 0) return base;
    float bd = (base - (float)p->lo) * 127.0f / (float)span, ed = bd + amt;
    ed = ed < 0 ? 0 : ed > 127 ? 127 : ed;
    float r = (float)p->lo + ed * (float)span / 127.0f;
    return is_frac(p) ? r : (float)lrintf(r);
}
static float lfo_amt_for(const int tg[3], const float am[3], int pi, int above)   /* sum of the amounts of LFOs > above aimed at pi */
{
    float a = 0; for (int j = above + 1; j < 3; j++) if (tg[j] == pi) a += am[j];
    return a;
}
static float effl(Inst *s, int n, int f, const int tg[3], const float am[3])
{
    int pi = s->li[n][f]; const ParamDef *p = &PARAMS[pi];
    return modmap(p, s->val[pi], lfo_amt_for(tg, am, pi, n));
}
/* runs the LFOs of one set; returns how many were on.  An LFO whose DEST is None costs nothing. */
static int lfo_eval(Inst *s, LfoSt *st, uint8_t *on, int trig, int tg[3], float am[3])
{
    int act = 0;
    for (int i = 2; i >= 0; i--) {
        tg[i] = -1; am[i] = 0;
        int di = (int)lroundf(s->val[s->li[i][3]]);
        if (di <= 0 || di >= L_NDEST[i] || L_DEST[i][di] < 0) { on[i] = 0; continue; }
        if (!on[i]) { lfo_reset(&st[i]); on[i] = 1; }
        LfoParams P = { effl(s, i, 0, tg, am), (int)lroundf(effl(s, i, 1, tg, am)), effl(s, i, 2, tg, am), (int)lroundf(effl(s, i, 4, tg, am)), (int)lroundf(effl(s, i, 5, tg, am)), (int)lroundf(effl(s, i, 6, tg, am)), effl(s, i, 7, tg, am) };
        float bpm = 120.0f;
        if (lroundf(s->val[s->i_sync]) == 0 && g_host && g_host->get_bpm) { float b = g_host->get_bpm(); if (b > 20.0f && b < 400.0f) bpm = b; }
        am[i] = lfo_tick(&P, &st[i], &s->rng, trig, bpm, TICK_S); tg[i] = L_DEST[i][di]; act++;
    }
    return act;
}
/* pushes the LFO-modulated values of voice v into the engine and restores what is no longer modulated */
static void lfo_commit(Inst *s, int v, const int tg[3], const float am[3])
{
    int cur[3] = { -1, -1, -1 };
    for (int i = 0; i < 3; i++) {
        int pi = tg[i]; if (pi < 0) continue;
        int seen = 0; for (int k = 0; k < i; k++) if (tg[k] == pi) seen = 1;
        if (seen) continue;
        cur[i] = pi;
        const ParamDef *p = &PARAMS[pi]; if (p->kind == PK_L || p->kind == PK_G) continue;   /* LFO targets are consumed in lfo_eval */
        float a = 0; for (int j = 0; j < 3; j++) if (tg[j] == pi) a += am[j];
        float e = modmap(p, s->val[pi], a);
        if (e != s->applied[v][pi]) { push(&s->vo[v], p, e); s->applied[v][pi] = e; }
    }
    for (int k = 0; k < 3; k++) {                                      /* released targets go back to their knob value */
        int pt = s->prev_t[v][k]; if (pt < 0) continue;
        int still = 0; for (int i = 0; i < 3; i++) if (cur[i] == pt) still = 1;
        if (!still && PARAMS[pt].kind != PK_L) { push(&s->vo[v], &PARAMS[pt], s->val[pt]); s->applied[v][pt] = -32768; }
    }
    for (int k = 0; k < 3; k++) s->prev_t[v][k] = (short)cur[k];
}

static void render_block(void *inst, int16_t *out, int frames)
{
    Inst *s = (Inst *)inst;
    float mix[128]; float blk[FMD_BLOCK];
    /* the engine was verified with flush-to-zero / denormals-are-zero: set it for this call, restore after */
#if defined(__aarch64__)
    uint64_t fpcr_old; __asm__ volatile("mrs %0, fpcr" : "=r"(fpcr_old)); __asm__ volatile("msr fpcr, %0" :: "r"(fpcr_old | (1ull << 24)));
#elif defined(__x86_64__)
    unsigned csr_old = _mm_getcsr(); _mm_setcsr(csr_old | 0x8040);
#endif
    if (frames > 128) frames = 128;
    int nb = frames / FMD_BLOCK;
    memset(mix, 0, sizeof mix);
    int mono = lroundf(s->val[s->i_poly]) == 1, mtg[4][3], any_mono = 0; float mam[4][3];
    if (mono) for (int b = 0; b < nb; b++) {
        any_mono |= lfo_eval(s, s->ls[0], s->lon[0], s->mono_trig, mtg[b], mam[b]); s->mono_trig = 0;
    }
    for (int i = 0; i < NV; i++) {
        Voice *v = &s->vo[i]; if (!v->active) continue;
        for (int b = 0; b < nb; b++) {
            if (mono) { if (any_mono || s->prev_t[i][0] >= 0 || s->prev_t[i][1] >= 0 || s->prev_t[i][2] >= 0) lfo_commit(s, i, mtg[b], mam[b]); }
            else {
                int tg[3]; float am[3]; int a = lfo_eval(s, s->ls[i], s->lon[i], s->trig[i], tg, am); s->trig[i] = 0;
                if (a || s->prev_t[i][0] >= 0 || s->prev_t[i][1] >= 0 || s->prev_t[i][2] >= 0) lfo_commit(s, i, tg, am);
            }
            dnv_block(&v->v, blk);
            for (int k = 0; k < FMD_BLOCK; k++) mix[b * FMD_BLOCK + k] += v->vel * blk[k];
            v->born++;
        }
        /* idle once released and the amp has left "idle" handling (phase 5) */
        if (!v->gate && v->born >= 3 && v->v.fl.amp.phase == 5) v->active = 0;
    }
    float g = 0.4f * (float)s->level / 100.0f;
    for (int n = 0; n < frames; n++) {
        float y = mix[n] * g, a = fabsf(y);
        if (a > 0.8f) { a = 0.8f + 0.2f * tanhf((a - 0.8f) * 5.0f); y = y < 0 ? -a : a; }     /* soft ceiling: 4 loud voices must not hard-clip */
        float x = y * 32767.0f;
        int16_t q = (int16_t)lrintf(x); out[2 * n] = q; out[2 * n + 1] = q;
    }
#if defined(__aarch64__)
    __asm__ volatile("msr fpcr, %0" :: "r"(fpcr_old));
#elif defined(__x86_64__)
    _mm_setcsr(csr_old);
#endif
}

static plugin_api_v2_t api = {
    .api_version = 2, .create_instance = create_instance, .destroy_instance = destroy_instance,
    .on_midi = on_midi, .set_param = set_param, .get_param = get_param, .get_error = get_error, .render_block = render_block,
};
__attribute__((visibility("default"))) plugin_api_v2_t *move_plugin_init_v2(const host_api_v1_t *host) { g_host = host; return &api; }
