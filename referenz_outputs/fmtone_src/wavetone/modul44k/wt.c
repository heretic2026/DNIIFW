/* WaveTone-Stimme (Digitone II, Maschine 1) als eigenständiges Modul.
 * Algorithmus aus der Firmware rekonstruiert (Update 0x1c694a, Anschlag 0x1c6757/0x1c6c13, Render 0x1c6d4a);
 * Zustand je Stimme als Wortfeld im Layout der Firmware (Wortindizes wie dort), damit sich jedes Wort
 * gegen den Original-Code prüfen lässt. Kein Firmware-Speicherabbild: Wellentabellen werden beim Start
 * berechnet, die wenigen Hüllkurven-/Filterkoeffizienten stehen in wt_tabs.h.
 * Abtastrate FS (48000 = Firmware, 44100 = Kette): Oszillatoren laufen mit 2*FS, Halbband-Dezimierer auf FS.
 * Ein Block = 32 Ausgabe-Samples (64 Oszillator-Samples).
 * Bauen: clang --target=wasm32 -O2 -ffp-contract=off -nostdlib -Wl,--no-entry ... */
#include <stdint.h>
typedef union { float f; int32_t i; uint32_t u; } W;
#include "wt_tabs.h"

#define NV 16
#define NW 200
static W S[NV][NW];            /* Stimmenzustand (Wortindizes = Firmware) */
static float REC[NV][28];      /* Parameter-Record (Wort 39.. der Firmware: TUN1 WAV1 PD1 PDO1 LEV1 RSET1 TBL1 OFS1 TUN2 ... FINE) */
static float OUT[NV][32];      /* Ausgabe je Block */
static int16_t TB[182464];     /* Wellentabellen (Layout wie Firmware: HARM | Sinus | PRIM1 | PRIM2 | PRIM3) */
enum { T_HARM = 0, T_SINE = 33828, T_PRIM1 = 34856, T_PRIM2 = 84056, T_PRIM3 = 133256 };
static uint32_t RD0, RD4;      /* Zufallsgenerator Drift/Startphase (Firmware 0x25e1b0/0x25e1b4), allen Stimmen gemeinsam */
static uint32_t RT0, RT4;      /* Zufallsgenerator Anschlag-Drift (0x266a9c/0x266aa0) */
static float FS = 48000.f;
static const uint32_t *T_ATK, *T_DEC, *T_BW; static const int32_t *T_HLD;
static float GRAINK = 1.f;     /* Körnchendichte je Sekunde konstant halten */
static const uint32_t SEED[32] = {0x14057b7f,0x1a08ee12, 0x14409371,0x5b21778f, 0xc73aa0e,0x18e9107b, 0x36808338,0x6912b248, 0x7c15eb1b,0x74078c77, 0x4ab009d3,0xda130a1, 0x31807025,0xb9a402f, 0x3596d7e3,0x200951a4, 0xe9872aa,0x5abe9b0e, 0x1f75e528,0x4ab61a70, 0x25ea521,0x527bb23e, 0x62e88e06,0x6d0fe188, 0x2e94ca72,0x5f844de7, 0x341b83d4,0x5153bc27, 0x2c62677b,0x58ff1a49, 0x6e86421,0x200894ae};

/* ---------- kleine Mathematik ohne libm ---------- */
static inline float uf(uint32_t u) { W w; w.u = u; return w.f; }
static double dfloor(double x) { double t = (double)(int64_t)x; return t > x ? t - 1 : t; }
static double dsin(double x) {            /* sin, doppelt genau */
    const double P2 = 6.283185307179586476925; x -= P2 * dfloor(x / P2 + 0.5);
    double s = 0, t = x, x2 = x * x; for (int n = 1; n < 40; n += 2) { s += t; t *= -x2 / ((n + 1) * (n + 2)); } return s;
}
static double dcos(double x) { return dsin(x + 1.5707963267948966192313); }
static float exp2f_(float xf) {           /* 2^x, gerundet aus doppelter Genauigkeit */
    double x = xf; double n = dfloor(x + 0.5), f = (x - n) * 0.6931471805599453094172, s = 1, t = 1;
    for (int k = 1; k < 20; k++) { t *= f / k; s += t; }
    int e = (int)n; while (e > 0) { s *= 2; e--; } while (e < 0) { s *= 0.5; e++; } return (float)s;
}
static inline int32_t fix_rn(float f) {   /* FIX: runden (gerade), sättigen */
    if (f >= 2147483647.f) return 0x7fffffff; if (f <= -2147483648.f) return (int32_t)0x80000000;
    double d = f, r = dfloor(d + 0.5); if (r - d == 0.5 && ((int64_t)r & 1)) r -= 1; return (int32_t)r;
}
static inline int32_t fixby31(float f) { return fix_rn(f * 2147483648.f); }
static inline float Z(float f) { W w; w.f = f; if (((w.u >> 23) & 0xff) == 0) w.u &= 0x80000000u; return w.f; }   /* SHARC: Denormale -> 0 */
static inline int32_t trunc_(float f) { return (int32_t)f; }
static inline float fmaxf_(float a, float b) { return a > b ? a : b; }
static inline float fminf_(float a, float b) { return a < b ? a : b; }
static inline int32_t mrsat(int64_t m) { int64_t h = m >> 32; return h > 0x7fffffff ? 0x7fffffff : h < -0x7fffffffLL - 1 ? (int32_t)0x80000000 : (int32_t)h; }
#include "fwmath.inc"
static inline float pow2oct(float p) {    /* 2^((p-69)/12) wie Firmware: Drittel-Korrektur, dann powf der DSP-Bibliothek */
    float d = p - 69.f, x = d * uf(0x3daaaaab), r = x * 12.f; r = r - d; r = r * uf(0x3daaaaab); x = x - r; return fw_pow(2.f, x);
}

/* ---------- Wellentabellen ---------- */
static int16_t q31s(double x) { double v = dfloor(x * 2147483648.0); if (v > 2147483647.0) v = 2147483647.0; if (v < -2147483648.0) v = -2147483648.0; return (int16_t)((int64_t)v >> 16); }
static double SN[2048];                              /* sin(j*2pi/2048), einmal berechnet */
static void gen_tables(void) {
    static const uint8_t H[33][10] = {{1},{1,2},{1,2,3},{1,2,3,4},{1,2,3,4,5},{1,2,3,4,5,6},{1,2,3,4,5,6,7},{1,2,3,4,5,6,7,8},{1,3,4,5,6,7,8},{1,4,5,6,7,8},
        {1,5,6,7,8},{1,6,7,8},{1,7,8},{1,8},{1,3,8},{1,3},{1,3,5},{1,3,5,7},{1,3,5,7,9},{1,3,5,7,9,11},{1,3,5,7,9,11,13},{1,3,5,7,9,11,13,15},
        {1,3,5,7,9,11,13,15,17},{1,5,7,9,11},{1,5},{1,5,9},{1,5,9,11},{1,4},{1,4,7},{1,4,7,10},{1,4,7,10,13},{1,4,7,10,13,16},{1,4,7,10,13,16,19}};
    static double x[1025];
    for (int j = 0; j < 2048; j++) SN[j] = dsin(j * (6.283185307179586476925 / 2048));
    for (int t = 0; t < 33; t++) {                         /* HARM: Teiltonsätze 1/n, auf 0,99 normiert */
        double mx = 0;
        for (int k = 0; k < 1025; k++) { double s = 0; for (int j = 0; j < 10 && H[t][j]; j++) { int n = H[t][j]; s += SN[(2 * n * k) & 2047] / n; } x[k] = s; if (k < 1024 && (s > mx || -s > mx)) mx = s > 0 ? s : -s; }
        for (int k = 0; k < 1025; k++) { double v = x[k] / mx * 0.99 * 32768; TB[T_HARM + t * 1025 + k] = (int16_t)dfloor(v + 0.5); }
    }
    for (int k = 0; k < 1024; k++) TB[T_SINE + k] = q31s(SN[2 * k + 1]);
    TB[T_SINE + 1024] = TB[T_SINE];
    for (int w = 1; w <= 3; w++) for (int L = 0; L < 48; L++) {   /* PRIM: Dreieck/Sägezahn/Rechteck je Tonhöhenstufe (2 Halbtöne) bandbegrenzt */
        double f0 = 440.0 * (double)exp2f_((float)(24 + 2 * L - 69) / 12.f); int N = (int)(23000.0 / f0); double mx = 0;
        for (int k = 0; k < 1024; k++) x[k] = 0;
        for (int n = 1; n <= N; n++) {
            if (w != 2 && !(n & 1)) continue;
            double c = dcos(1.5707963267948966 / N * (n - 1)), tp = c * c;
            double a = w == 1 ? (((n >> 1) & 1) ? -1.0 : 1.0) / ((double)n * n) : 1.0 / n, g = tp * a;
            for (int k = 0, j = n; k < 1024; k++, j += 2 * n) x[k] += g * SN[j & 2047];   /* sin(n*(k+0.5)*2pi/1024) */
        }
        for (int k = 0; k < 1024; k++) { double v = x[k] < 0 ? -x[k] : x[k]; if (v > mx) mx = v; }
        int16_t *d = TB + T_PRIM1 + (w - 1) * 49200 + L * 1025;
        for (int k = 0; k < 1024; k++) d[k] = q31s(x[k] / mx);
        d[1024] = d[0];
    }
}

/* ---------- Zustand ---------- */
#define O1 4      /* Oszillator 1 (Sync-Slave), 48 Wörter */
#define O2 52     /* Oszillator 2 */
#define DC 114    /* Dezimierer */
#define NZ 157    /* Rauschgenerator */
#define EV 163    /* AHD-Hüllkurve des Rauschens */
#define BWF 176   /* Bandbreitenfilter des Rauschens */

static void osc_init(W *o) {
    for (int k = 0; k < 48; k++) o[k].u = 0;
    o[0].f = 2 * FS; o[1].f = 1.f / (2 * FS); o[2].f = 100.f; o[10].f = 0.5f;
    o[24].f = o[31].f = o[38].f = 0.995f; o[25].i = o[26].i = o[32].i = o[33].i = o[39].i = o[40].i = 32;
    o[27].f = o[34].f = o[41].f = 0.03125f; o[28].f = o[29].f = 1.f;
    o[42].i = o[43].i = o[44].i = o[45].i = T_SINE;
}
static void voice_init(int v) {
    W *s = S[v];
    for (int k = 0; k < NW; k++) s[k].u = 0;
    s[0].f = FS; s[1].f = 1.f / FS; s[2].f = 2 * FS; s[3].f = 440.f;
    osc_init(s + O1); osc_init(s + O2);
    s[103].f = s[110].f = s[152].f = 0.995f; s[104].i = s[105].i = s[111].i = s[112].i = s[153].i = s[154].i = 32;
    s[106].f = s[113].f = s[155].f = 0.03125f;
    s[DC + 0].u = 0x3ef646f1; s[DC + 1].u = 0xbdc9a911; s[DC + 2].u = 0x3d07ef17; s[DC + 3].u = 0xbc427e95;
    s[DC + 16].i = s[DC + 17].i = 1;
    s[NZ + 0].u = SEED[2 * v]; s[NZ + 1].u = SEED[2 * v + 1]; s[NZ + 2].u = 0x7ffff8;
    s[EV + 2].i = s[EV + 4].i = 0x26; s[EV + 5].i = 1; s[EV + 6].i = 1; s[EV + 7].i = 5;
    s[BWF + 1].i = 0x7f00; s[BWF + 3].f = -1.f; s[BWF + 4].f = uf(T_BW[0]); s[BWF + 5].f = uf(T_BW[0]) * 0.5f + 0.5f;
    s[191].f = 60.f;
    for (int k = 0; k < 28; k++) REC[v][k] = 0.5f;
    REC[v][4] = 1.f; REC[v][5] = 1.f / 128; REC[v][6] = 0; REC[v][9] = 0; REC[v][1] = 0; REC[v][12] = 0; REC[v][14] = 0; REC[v][15] = 0;
    REC[v][16] = 0; REC[v][17] = 1.f; REC[v][20] = 0; REC[v][21] = 0; REC[v][22] = 0; REC[v][23] = 1.f; REC[v][24] = 0; REC[v][25] = 0;
}

/* Tabellenwahl 0x1c4aac: Gruppe (0 PRIM, 1 HARM), Index, Tonhöhe -> Tabellenanfang (in Samples) */
static int32_t tab_sel(int32_t pitch, int32_t grp, int32_t idx) {
    int32_t r = pitch - 24; if (r < 0) r = 0; if (r > 120) r = 120; r >>= 1;
    if ((uint32_t)grp >= 6) return T_SINE;
    if (grp == 0) {
        r *= 1025; if (r < 0) r = 0; if (r > 0xbc2f) r = 0xbc2f;
        if (idx == 0) return T_SINE; if (idx == 1) return T_PRIM1 + r; if (idx == 2) return T_PRIM2 + r; return T_PRIM3 + r;
    }
    if (grp == 1) { int32_t m = idx * 1025; if (m < 0) m = 0; if (m > 0x8020) m = 0x8020; return T_HARM + m; }
    return T_SINE;
}
/* 0x1c420c: Tabellenpaar + Überblendgewichte (Rampe über n Samples, wenn das Paar gleich bleibt) */
static void osc_tab(W *o, int32_t pitch, int32_t grp, float wav, int n) {
    float rn = fw_div40(1.f, (float)n), sc = grp ? 30.f : 3.f;
    float p = wav * sc; p = fmaxf_(p, 0); p = fminf_(p, sc); int32_t ix = trunc_(p);
    int32_t A = tab_sel(pitch, grp, ix), B = tab_sel(pitch, grp, ix + 1);
    o[42].i = A; o[43].i = B;
    float w = (float)(trunc_(sc * wav * 256.f) & 0xff) * (1.f / 256);
    if (o[44].i == A && o[45].i == B) {
        float nA = uf(0x3f7f0000) - w, oA = o[22].f, oB = o[29].f;
        o[22].f = nA; o[28].f = oB; o[21].f = oA; o[29].f = w;
        o[23].f = (nA - oA) * rn; o[30].f = (w - oB) * rn;
    } else {
        o[28].f = o[29].f = w; o[21].f = o[22].f = uf(0x3f7f0000) - w; o[23].u = 0; o[26] = o[25]; o[33] = o[32]; o[30].u = 0;
    }
    o[44].i = o[42].i; o[45].i = o[43].i;
}
/* 0x1c4301: Inkrement mit Drift, Phasenverzerrung (Knick, Steigungen) */
static void osc_pd(W *o, float f, float pd, int n) {
    float rn = fw_div40(1.f, (float)n);
    float df = f * o[47].f; df = df * 0.02f;
    uint32_t r = RD4 + RD0; int32_t rnd = (int32_t)r >> 21; RD4 = RD4 + r;
    float fn = (f + df) * o[1].f;
    float dr = o[46].f * o[46].f;
    float lo = fn * 4.f; float rr = (float)rnd * dr;
    float inc = fn * 67108864.f;
    lo = fmaxf_(lo, 0); int32_t ir = trunc_(rr * (48000.f / FS)); int32_t ii = trunc_(inc); lo = fminf_(lo, 0.25f);
    ii = ii + ir;
    o[18].f = o[18].f * uf(0x3f758106) + rr * uf(0x3d27efa0);
    lo = fn + lo; float hi; float k = fn + lo; hi = 1.f - k;
    o[4].i = trunc_(o[47].f + (float)ii);
    float knee = k; if (pd >= k) knee = pd; if (hi < knee) knee = hi;
    float o10 = o[10].f;
    o[35] = o[36]; o[37].f = (uf(0x3ea123a3) - o[36].f) * rn; o[36].f = uf(0x3ea123a3);
    float s1 = fw_div40(o10, knee), s2 = fw_div40(1.f - o10, 1.f - knee);
    RD0 = r;
    o[11].f = s1; o[5].f = knee; o[12].f = s2; o[9].f = knee * 67108864.f; o[13].f = (1.f - s2) * 67108864.f;
}
/* 0x1c413e: Sync-Inkrement */
static void osc_sync(W *o, float f, int on) { if (on) o[7].f = f * o[1].f * (float)on; else { o[7].u = 0; o[6].u = 0; } }

/* Bandbreitenfilter 0xb813e8 / 0xb81368 */
static void bw_set(W *b, float base, float wdth) {
    float x = fminf_(fmaxf_(base, 0), 1), y = fminf_(fmaxf_(wdth, 0), 1);
    int32_t bi = trunc_(x * 32512.f), wi = trunc_(y * 32512.f);
    b[0].i = bi; b[1].i = wi;
    float t1 = uf(T_BW[bi >> 6]), t2 = uf(T_BW[(bi + wi) >> 6]);
    b[4].f = t1; b[2].f = t2; b[3].f = t2 - 1.f; b[5].f = t1 * 0.5f + 0.5f;
}
static void bw_run(W *b, float *x, int n) {
    float f2 = b[2].f, f3 = b[3].f, f4 = b[4].f, f5 = b[5].f, s = b[6].f, y = b[7].f;
    for (int i = 0; i < n; i++) {
        float a = Z(s * f2), c = Z(f3 * x[i]), hs = Z(s * f5); float sn = Z(a - c); float t = Z(sn * f5); t = Z(t - hs); float py = Z(y * f4); y = Z(t + py); s = sn; x[i] = y;
    }
    b[6].f = s; b[7].f = y;
}
/* AHD-Hüllkurve 0xb8028c / 0xb80345 (Pegel negativ gespeichert, Ausgabe = -Pegel * x, in place) */
static void env_set(W *e, float atk, float hold, float dec) {
    int32_t a = trunc_(fminf_(fmaxf_(atk * 127.f, 0), 127.f)), h = trunc_(fminf_(fmaxf_(hold * 127.f, 0), 127.f)), d = trunc_(fminf_(fmaxf_(dec * 127.f, 0), 127.f));
    e[0].i = a; e[1].i = h; e[2].i = d; e[3].u = 0; e[4].i = d; e[5].i = 1; e[6].i = 1;
}
static void env_run(W *e, float *x, int n, int trig, int off) {
    int stage = e[7].i;
    if (trig) {
        if (e[5].i) { int a = e[0].i; e[10].f = a ? uf(T_ATK[a]) * 0.5f : -1.f; }
        stage = 2;
    } else if (off) {
        if (e[6].i == 2) stage = 4;
        if (e[6].i == 1 && e[1].i == 127) stage = 4;
    }
    int p = 0;
    while (n > 0) {
        int done = 0;
        if (stage == 2) {
            float lv = e[10].f;
            if (lv <= -1.f) { e[9].u = 0; stage = e[6].i == 1 ? 3 : 1; }
            else {
                float c = uf(T_ATK[e[0].i]); int k = 0;
                while (k < n) { float o = Z(lv * -x[p + k]); lv = Z(c + lv); x[p + k] = o; k++; if (lv <= -1.f) { lv = -1.f; break; } }
                e[10].f = lv; done = k;
            }
        } else if (stage == 3) {
            int32_t rem = T_HLD[e[1].i] - e[9].i;
            if (rem <= 0) { if (e[1].i != 127) { e[10].f = -1.f; stage = 4; } else done = n; }
            else { int k = rem < n ? rem : n; if (k < 0) k = 0; e[9].i += k; done = k; }   /* Pegel 1: Puffer bleibt */
        } else if (stage == 1) {
            float c = uf(T_DEC[e[2].i]), lv = e[10].f, sus = e[3].f, q = sus * (c + 1.f);
            for (int k = 0; k < n; k++) { float o = Z(lv * -x[p + k]); float t = Z(c * -lv); lv = Z(t - q); x[p + k] = o; }
            e[10].f = lv; done = n;
        } else if (stage == 5) {
            float lv = e[10].f, d = lv * (1.f / (float)n);
            for (int k = 0; k < n; k++) { float o = Z(lv * -x[p + k]); lv = Z(lv - d); x[p + k] = o; }
            e[10].f = lv; done = n;
        } else {
            float c = uf(T_DEC[e[4].i]), lv = e[10].f, q = (c + 1.f) * 0.f;
            for (int k = 0; k < n; k++) { float o = Z(lv * -x[p + k]); float t = Z(c * -lv); lv = Z(t - q); x[p + k] = o; }
            e[10].f = lv; done = n;
        }
        p += done; n -= done;
    }
    e[7].i = stage;
}

/* ---------- Oszillatoren (64 Samples, Ganzzahl im 16-Bit-Maßstab) ---------- */
static inline int32_t interp(int32_t t, int32_t idx, int32_t fr, int32_t omf) {
    int64_t a0 = TB[t + idx], a1 = TB[t + idx + 1];
    return mrsat(2 * a0 * omf + 2 * a1 * fr);
}
static void osc2_run(W *o, int32_t *out, int n) {           /* 0x1c43ca */
    int32_t wA = fixby31(o[21].f), wB = fixby31(o[28].f), dA = fixby31(o[23].f), dB = fixby31(o[30].f);
    int32_t kneeP = fix_rn(o[9].f), knee = fix_rn(o[14].f), inc = o[4].i, TA = o[42].i, TBb = o[43].i, ph = o[3].i;
    float s1P = o[11].f, s2P = o[12].f, offP = o[13].f, off = o[17].f, s2 = o[16].f, s1 = o[15].f;
    for (int i = 0; i < n; i++) {
        double dp = (double)ph; float f7 = (float)(dp * s2), f12 = (float)(dp * s1);
        if (ph >= knee) f12 = f7 + off;
        ph = (int32_t)((uint32_t)ph + (uint32_t)inc);
        int32_t r5 = fix_rn(f12), idx = r5 >> 16, fr = (int32_t)(((uint32_t)r5 & 0xffffu) << 15), omf = 0x7fffffff - fr;
        int32_t iA = interp(TA, idx, fr, omf), iB = interp(TBb, idx, fr, omf);
        out[i] = mrsat(2 * (int64_t)iA * wA + 2 * (int64_t)iB * wB);
        if (ph >= 0x3ffffff) { ph &= 0x3ffffff; s2 = s2P; s1 = s1P; knee = kneeP; off = offP; }
        wB = (int32_t)((uint32_t)wB + (uint32_t)dB); wA = (int32_t)((uint32_t)wA + (uint32_t)dA);
    }
    o[3].i = ph; o[17].f = off; o[15].f = s1; o[16].f = s2; o[14].f = (float)knee;
}
static void osc1_run(W *o, int32_t *out, int n) {           /* 0x1c44ae (mit Hard-Sync) */
    int32_t kneeP = fix_rn(o[9].f), dA = fixby31(o[23].f), dB = fixby31(o[30].f), wA = fixby31(o[21].f), wB = fixby31(o[28].f), knee = fix_rn(o[14].f);
    float s1P = o[11].f, offP = o[13].f, s2P = o[12].f, off = o[17].f, acc = o[6].f, syncP = o[7].f, s1 = o[15].f, s2 = o[16].f, sinc = o[8].f;
    int32_t TA = o[42].i, TBb = o[43].i, ph = o[3].i, inc = o[4].i;
    for (int i = 0; i < n; i++) {
        int32_t r7 = fix_rn(acc); ph = ph * (1 - r7);
        float fsub = acc - (float)r7; double dp = (double)ph;
        float f1 = (float)(dp * s2), f0 = (float)(dp * s1);
        acc = sinc + fsub;
        if (ph >= knee) f0 = f1 + off;
        ph = (int32_t)((uint32_t)inc + (uint32_t)ph);
        int32_t r0 = fix_rn(f0), idx = r0 >> 16, fr = (int32_t)(((uint32_t)r0 & 0xffffu) << 15), omf = 0x7fffffff - fr;
        int32_t iA = interp(TA, idx, fr, omf), iB = interp(TBb, idx, fr, omf);
        out[i] = mrsat(2 * (int64_t)iA * wA + 2 * (int64_t)iB * wB);
        if (ph >= 0x3ffffff || r7 != 0) { s1 = s1P; ph &= 0x3ffffff; knee = kneeP; off = offP; s2 = s2P; sinc = syncP; }
        wB = (int32_t)((uint32_t)wB + (uint32_t)dB); wA = (int32_t)((uint32_t)wA + (uint32_t)dA);
    }
    o[3].i = ph; o[6].f = acc; o[8].f = sinc; o[17].f = off; o[15].f = s1; o[16].f = s2; o[14].f = (float)knee;
}
/* Phasen-Reset 0x1c41cb / Zufallsphase 0x1c45bf */
static void osc_reset(W *o) {
    o[8] = o[7]; o[14] = o[9]; o[17] = o[13]; o[15] = o[11]; o[16] = o[12];
    o[6].u = 0; o[23].u = 0; o[30].u = 0; o[37].u = 0; o[21] = o[22]; o[26] = o[25]; o[28] = o[29]; o[33] = o[32]; o[35] = o[36]; o[40] = o[39]; o[3].u = 0;
}
static void osc_rndph(W *o) { o[6].u = 0; uint32_t r = RD4 + RD0; RD4 = RD4 + r; RD0 = r; o[3].u = r & 0x3ffffff; }

/* 2:1-Halbband-Dezimierer 0xb8286b (Allpass-Polyphase, Q31) */
static void decim(W *d, const int32_t *in, float *out, int n) {
    const int32_t c0 = fixby31(uf(0x3ef646f1)), c1 = fixby31(uf(0xbc427e95)), c2 = fixby31(uf(0x3d07ef17)), c3 = fixby31(uf(0xbdc9a911));
    int32_t rd = d[16].i, wr = d[17].i, a = d[22].i, b = d[23].i, c = d[24].i, e2 = d[25].i, e = d[26].i, f = d[27].i, g = d[28].i, h = d[29].i;
    for (int i = 0; i < n; i++) {
        int32_t w0 = in[2 * i], w1 = in[2 * i + 1];
        int64_t m = 2 * (int64_t)c1 * w0 + 2 * (int64_t)c2 * a + 2 * (int64_t)c3 * b + 2 * (int64_t)c0 * c + 2 * (int64_t)0x7fffffff * e2
                  - 2 * (int64_t)c0 * e - 2 * (int64_t)c3 * f - 2 * (int64_t)c2 * g - 2 * (int64_t)c1 * h;
        int32_t y = mrsat(m), ring = d[18 + rd].i;
        d[18 + wr].i = w1;
        int32_t sum = (int32_t)((uint32_t)y + (uint32_t)ring);
        out[i] = (float)sum * (1.f / 65536);
        h = g; g = f; f = e; e = y; e2 = c; c = b; b = a; a = w0;
        rd = (rd + 1) & 3; wr = (wr + 1) & 3;
    }
    d[16].i = rd; d[17].i = wr; d[22].i = a; d[23].i = b; d[24].i = c; d[25].i = e2; d[26].i = e; d[27].i = f; d[28].i = g; d[29].i = h;
}

/* ---------- Rauschen ---------- */
static void noise_grain(W *z, float *out, float thr, int n) {
    uint32_t r2 = z[0].u, r1 = z[1].u; float amp = z[3].f;
    for (int i = 0; i < n; i++) {
        r2 += r1; float v = (float)(int32_t)r2 * uf(0x30000000); r1 += r2;
        if (thr >= v) out[i] = 0.f;
        else { r2 += r1; v = (float)(int32_t)r2 * uf(0x30000000); r1 += r2; out[i] = amp * v; }
    }
    z[0].u = r2; z[1].u = r1;
}
static void noise_sh(W *z, float *out, float rate, int n) {
    float st = rate + rate, amp = z[3].f, held = z[5].f, ph = z[4].f; uint32_t lf = z[2].u;
    for (int i = 0; i < n; i++) {
        ph = ph + st;
        if (1.f > ph) { out[i] = held; continue; }
        uint32_t t = (lf >> 22) ^ (lf >> 17), nb = (t & 1) | (lf << 1);
        uint32_t r = ((nb & 0x400000) << 9) | ((nb & 0x100000) << 10) | ((nb & 0x10000) << 13) | ((nb & 0x2000) << 15) |
                     ((nb & 0x800) << 16) | ((nb & 0x80) << 19) | ((nb & 0x10) << 21) | ((nb & 4) << 22);
        lf = nb; float fr = (float)(int32_t)r; if ((int32_t)r < 0) fr = fr + 4294967296.f;
        ph = ph - 1.f; fr = fr * (1.f / 4294967296.f); fr = fr - 0.5f; held = z[3].f * fr; (void)amp; out[i] = held;
    }
    z[4].f = ph; z[2].u = lf; z[5].f = held;
}

/* ---------- öffentliche Schnittstelle ---------- */
__attribute__((export_name("wt_init"))) void wt_init(float fs) {
    FS = fs; int r44 = fs < 46000.f;
    T_ATK = r44 ? ATK44 : ATK48; T_DEC = r44 ? DEC44 : DEC48; T_HLD = r44 ? HLD44 : HLD48; T_BW = r44 ? BW44 : BW48;
    GRAINK = 48000.f / fs;
    static int tabs = 0; if (!tabs) { gen_tables(); tabs = 1; }
    RD0 = RD4 = RT0 = RT4 = 0;
    RD0 = 0xd431; RD4 = 0x3039; RT0 = 0xd431; RT4 = 0x3039;
    for (int v = 0; v < NV; v++) voice_init(v);
}
__attribute__((export_name("wt_vinit"))) void wt_vinit(int v) { voice_init(v); }
__attribute__((export_name("wt_rec"))) float *wt_rec(int v) { return REC[v]; }
__attribute__((export_name("wt_out"))) float *wt_out(int v) { return OUT[v]; }
__attribute__((export_name("wt_state"))) W *wt_state(int v) { return S[v]; }
__attribute__((export_name("wt_tab"))) int16_t *wt_tab(void) { return TB; }
__attribute__((export_name("wt_rng"))) uint32_t *wt_rng(void) { static uint32_t r[4]; r[0] = RD0; r[1] = RD4; r[2] = RT0; r[3] = RT4; return r; }
__attribute__((export_name("wt_setrng"))) void wt_setrng(uint32_t a, uint32_t b, uint32_t c, uint32_t d) { RD0 = a; RD4 = b; RT0 = c; RT4 = d; }
__attribute__((export_name("wt_note"))) void wt_note(int v, float note) { S[v][191].f = note; }
__attribute__((export_name("wt_off"))) void wt_off(int v) { S[v][193].i = 1; }

/* Parameter-Update 0x1c694a (jeden Block) */
__attribute__((export_name("wt_upd"))) void wt_upd(int v) {
    W *s = S[v]; const float *r = REC[v]; const float h = 0.5f;
    float t1 = r[0] - h, ms = r[26] - h, fi = r[27] - h; t1 = t1 + t1; ms = ms + ms; fi = fi + fi;
    float a = t1 * 64.f, mo = ms * 64.f, p = s[191].f + a; p = p + mo; float p1 = p + fi;
    float o1 = r[7] + r[7], m128 = r[24] * 128.f, o2 = r[13] + r[13] - 1.f;
    s[O1 + 46].f = s[O2 + 46].f = s[194].f = r[25];
    float of1 = (o1 - 1.f) * 10.f;
    float f1 = s[3].f * pow2oct(p1); f1 = of1 + f1; f1 = fmaxf_(f1, uf(0x38d1b717)); f1 = fminf_(f1, uf(0x4602d014));
    int32_t mode = trunc_(fminf_(fmaxf_(m128, 0), 3.f));
    float n2 = (mode == 2 ? 0.f : 1.f) * (s[191].f - 60.f);
    float t2 = r[8] - h; t2 = t2 + t2; float b2 = t2 * 64.f;
    float p2 = n2 + 60.f; p2 = p2 + b2; p2 = p2 + mo; p2 = p2 + fi;
    float f2 = s[3].f * pow2oct(p2); f2 = f2 + o2 * 10.f; f2 = fmaxf_(f2, uf(0x38d1b717)); f2 = fminf_(f2, uf(0x4602d014));
    int32_t g1 = trunc_(fminf_(fmaxf_(r[6] * 128.f, 0), 1.f)), g2 = trunc_(fminf_(fmaxf_(r[15] * 128.f, 0), 1.f));
    float L1 = r[4] * r[4]; L1 = L1 * uf(0x3ea123a3);
    osc_tab(s + O1, trunc_(p1), g1, r[1], 64);
    osc_tab(s + O2, trunc_(p2), g2, r[9], 64);
    const float k128 = 0.0078125f;
    if (mode == 1 || mode == 2) {             /* Ringmodulation: Oszillator 1 in den Ringpfad */
        float o101 = s[101].f, o150 = s[150].f;
        s[100].f = o101; s[102].f = -o101 * k128; s[101].u = 0; s[149].f = o150; s[150].f = L1; s[151].f = (L1 - o150) * k128;
    } else {
        float o101 = s[101].f, o150 = s[150].f;
        s[101].f = L1; s[100].f = o101; s[102].f = (L1 - o101) * k128; s[149].f = o150; s[150].u = 0; s[151].f = -o150 * k128;
    }
    float L2 = r[12] * r[12]; L2 = L2 * uf(0x3ea123a3);
    { float o108 = s[108].f; s[109].f = (L2 - o108) * k128; s[108].f = L2; s[107].f = o108; }
    osc_pd(s + O1, f1, r[2], 64);
    osc_pd(s + O2, f2, r[10], 64);
    s[O2 + 10].f = fminf_(fmaxf_(r[11], 0), 1.f);
    s[O1 + 10].f = fminf_(fmaxf_(r[3], 0), 1.f);
    if (mode == 3) {
        if (s[156].i != 3) { s[156].i = 3; s[O1 + 6].f = (float)s[O2 + 3].i * (1.f / 67108864); }
        osc_sync(s + O1, f2, 1);
    } else osc_sync(s + O1, mode ? f2 : f1, 0);
    bw_set(s + BWF, r[22], r[23]);
    env_set(s + EV, r[16], r[17], r[18]);
}
/* Anschlag 0x1c6757 + 0x1c6c13 (nach dem Update aufrufen) */
__attribute__((export_name("wt_trig"))) void wt_trig(int v, float note) {
    W *s = S[v]; const float *r = REC[v];
    s[191].f = note; s[192].i = 1; s[193].i = 0;
    int32_t r1 = trunc_(r[5] * 128.f), r2 = trunc_(r[14] * 128.f);
    if (r1 == 1) { osc_reset(s + O1); s[100] = s[101]; s[105] = s[104]; s[102].u = 0; }
    else if (r1 == 2) osc_rndph(s + O1);
    if (r2 == 1) { osc_reset(s + O2); s[107] = s[108]; s[112] = s[111]; s[109].u = 0; }
    else if (r2 == 2) osc_rndph(s + O2);
    if (r1 == 1 && r2 == 1) for (int k = 18; k < 30; k++) s[DC + k].u = 0;   /* Dezimierer leeren (0xb827d8), Ringindizes bleiben */
    uint32_t q0 = RT0 + RT4, q2 = q0 + RT4, q8 = q0 + q2; RT4 = q8 + q2; RT0 = q8;
    float dr = s[194].f; dr = dr * dr; dr = dr * dr;
    int32_t mode = trunc_(fminf_(fmaxf_(r[24] * 128.f, 0), 3.f));
    s[O1 + 47].f = dr * ((float)(int32_t)q0 * (1.f / 2147483648.f));
    s[O2 + 47].f = dr * ((float)(int32_t)q8 * (1.f / 2147483648.f));
    s[156].i = mode;
    if (mode == 3) s[O1 + 6].f = (float)s[O2 + 3].i * (1.f / 67108864);
    s[149] = s[150]; s[154] = s[153]; s[151].u = 0;
    s[BWF + 6].u = 0; s[BWF + 7].u = 0;
}
/* Render 0x1c6d4a: 32 Samples nach OUT[v] */
__attribute__((export_name("wt_render"))) float *wt_render(int v) {
    W *s = S[v]; const float *r = REC[v];
    static int32_t A[64], B[64], R[64], M[64]; static float D[32], N[32];
    osc1_run(s + O1, A, 64); osc2_run(s + O2, B, 64);
    for (int i = 0; i < 64; i++) { int64_t p = 2 * (int64_t)A[i] * B[i]; R[i] = (p > 0x7fffffffLL ? 0x7fffffff : p < -0x80000000LL ? (int32_t)0x80000000 : (int32_t)p) >> 16; }   /* Ringmodulator */
    {
        int32_t gA = fixby31(s[100].f), dA = fixby31(s[102].f), gB = fixby31(s[107].f), dB = fixby31(s[109].f), gR = fixby31(s[149].f), dR = fixby31(s[151].f);
        for (int i = 0; i < 64; i++) {
            int32_t ga = (int32_t)((uint32_t)gA + (uint32_t)dA * (uint32_t)i), gb = (int32_t)((uint32_t)gB + (uint32_t)dB * (uint32_t)i), gr = (int32_t)((uint32_t)gR + (uint32_t)dR * (uint32_t)i);
            M[i] = mrsat(2 * (int64_t)A[i] * ga + 2 * (int64_t)B[i] * gb + 2 * (int64_t)R[i] * gr);
        }
    }
    decim(s + DC, M, D, 32);
    float ch = r[19], nl = r[20], nl3 = nl * nl; nl3 = nl * nl3;
    int32_t ty = trunc_(fminf_(fmaxf_(r[21] * 128.f, 0), 2.f));
    float g = fminf_(fmaxf_(uf(0x3f7e0000) - ch, 0), 1.f); g = g * g; float thr = uf(0x3f7ff972) - g;
    if (ty == 0) {
        float c2 = ch * ch; c2 = nl3 * c2; s[160].f = nl3 + c2;
        if (GRAINK != 1.f) thr = 1.f - (1.f - thr) * GRAINK;
        noise_grain(s + NZ, N, thr, 32);
    } else {
        float pt;
        if (ty == 2) { pt = ch + ch; pt = pt * 64.f; pt = pt + 12.f; }
        else { pt = ch - 0.5f; pt = pt + pt; pt = pt * 64.f; pt = s[191].f + pt; pt = pt + 24.f; }
        float f = pow2oct(pt) * 440.f; f = fmaxf_(f, uf(0x38d1b717)); s[160].f = nl3; f = fminf_(f, 23000.f);
        noise_sh(s + NZ, N, f * s[1].f, 32);
    }
    bw_run(s + BWF, N, 32);
    env_run(s + EV, N, 32, s[192].i, s[193].i);
    for (int i = 0; i < 32; i++) { float x = D[i] + N[i]; OUT[v][i] = x > 1.f ? 1.f : x < -1.f ? -1.f : x; }
    s[192].u = 0; s[193].u = 0;
    return OUT[v];
}
