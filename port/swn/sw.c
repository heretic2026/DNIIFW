/* SWARMER-Stimme (Digitone II, Maschine 3) als eigenständiges Modul.
 * Algorithmus aus der Firmware rekonstruiert (Update 0x1c82c0, Anschlag 0x1c8560, Render 0x1c85ad, Oszillatoren 0x1c3ee7/0x1c3daf).
 * Ein Hauptoszillator (MAIN, M.OCT) und sechs verstimmte Schwarm-Oszillatoren (SWRM, DET), Überblendung über MIX; drei Sinus-LFOs
 * (ANIM) und Rauschen (N.MOD) modulieren die Phase der Schwarm-Oszillatoren. Zustand im Wortlayout der Firmware.
 * Wellentabellen werden beim Start berechnet (wie WaveTone), MIX-/DET-Tabellen stehen in sw_tabs.h.
 * Abtastrate FS (48000 = Firmware, 44100 = Kette), 32 Samples je Block, keine Überabtastung.
 * Bauen: clang --target=wasm32 -O2 -ffp-contract=off -nostdlib -Wl,--no-entry ... */
#include <stdint.h>
typedef union { float f; int32_t i; uint32_t u; } W;
#include "sw_tabs.h"
#define NV 16
#define NW 344
static W S[NV][NW]; static float REC[NV][11]; static float OUT[NV][32];
static int16_t TB[182464];
enum { T_HARM = 0, T_SINE = 33828, T_PRIM1 = 34856, T_PRIM2 = 84056, T_PRIM3 = 133256 };
static float FS = 48000.f; static uint32_t RG0, RG4; static const int32_t *LC = LC48, *LY = LY48;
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
static void gen_tables(double lim) {   /* lim: höchste Teiltonfrequenz der PRIM-Stufen (Firmware 23000 Hz bei 48 kHz) */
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
        double f0 = 440.0 * (double)exp2f_((float)(24 + 2 * L - 69) / 12.f); int N = (int)(lim / f0); double mx = 0;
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

/* ---------- Zustand (Wortindizes wie Firmware, Basis 0x2495e0+0x55c*v) ----------
 * [0] 48000  [1] 1/48000  [2] 440
 * Oszillator k (k=0 Haupt, 1..6 Schwarm) ab Wort 3+33k: [2] Phase (26 Bit), [3] Inkrement, [7] Pegel (MIX), [15] Wellenposition-Bruchteil,
 *   [16] letztes B-Gewicht, [17]/[18] Tabelle A/B, [19]/[20] vorige Tabellen, [26] Vorzeichen der ANIM-Phasenmodulation (+1/-1)
 * drei Sinus-LFOs (ANIM) ab 283/294/305: [0..2] y, y, y-1  [3] cos (Q31)  [4]/[5]/[6] Amplitude alt/neu/Rampe
 * [316]/[317] Zufallsgenerator N.MOD, [319] N.MOD-Pegel, [340] Note */
#define LF(k) (283 + 11 * (k))
static void voice_init(int v) {
    W *s = S[v];
    for (int k = 0; k < NW; k++) s[k].u = 0;
    s[0].f = FS; s[1].f = 1.f / FS; s[2].f = 440.f;
    for (int k = 0; k < 7; k++) {
        W *o = s + 3 + 33 * k; o[0].f = 1.f; o[1].f = 100.f; o[11].f = 1.f;
        o[17].i = o[18].i = o[19].i = o[20].i = T_SINE;
        o[26].f = k == 0 ? 0.f : k <= 3 ? 1.f : -1.f;
    }
    for (int k = 0; k < 7; k++) { s[237 + 7 * k].f = 0.995f; s[238 + 7 * k].i = s[239 + 7 * k].i = 32; s[240 + 7 * k].f = 0.03125f; }
    for (int k = 0; k < 3; k++) { s[LF(k) + 1].i = LY[k]; s[LF(k) + 3].i = LC[k]; }
    s[316].u = SEED[2 * v]; s[317].u = SEED[2 * v + 1]; s[318].u = 0x7ffff8;
    s[340].f = 60.f;
    for (int k = 0; k < 11; k++) REC[v][k] = 0; REC[v][0] = REC[v][8] = REC[v][9] = REC[v][10] = 0.5f;
}

/* Tabellenwahl 0x1c4aac (nur Gruppe PRIM): Index 0 Sinus, 1..3 Dreieck/Säge/Rechteck je Tonhöhenstufe */
static int32_t tab_sel(int32_t pitch, int32_t idx) {
    int32_t r = pitch - 24; if (r < 0) r = 0; if (r > 120) r = 120; r >>= 1; r *= 1025; if (r > 0xbc2f) r = 0xbc2f;
    if (idx == 0) return T_SINE; if (idx == 1) return T_PRIM1 + r; if (idx == 2) return T_PRIM2 + r; return T_PRIM3 + r;
}
static inline int32_t interp(int32_t t, int32_t idx, int32_t fr, int32_t omf) {
    int64_t a0 = TB[t + idx], a1 = TB[t + idx + 1];
    return mrsat(2 * a0 * omf + 2 * a1 * fr);
}
static inline int32_t sat32(int64_t x) { return x > 0x7fffffff ? 0x7fffffff : x < -0x7fffffffLL - 1 ? (int32_t)0x80000000 : (int32_t)x; }

/* Überblendgewichte A/B (Rampe nur, wenn das Tabellenpaar gleich bleibt) */
static void weights(W *o, float rn, int32_t *wA, int32_t *wB, int32_t *dA, int32_t *dB) {
    float g = o[7].f, wg = o[15].f * g;
    if (o[17].i == o[19].i && o[18].i == o[20].i) {
        float o16 = o[16].f, a = g - o16, b = wg - o16, c = g - wg; float d = c - a;
        *wA = fixby31(a); *dB = fixby31(b * rn); *wB = fixby31(o16); *dA = fixby31(rn * d);
    } else { *wA = fixby31(g - wg); *dB = 0; *wB = fixby31(wg); *dA = 0; }
    o[19].i = o[17].i; o[20].i = o[18].i; o[16].f = wg;
}
/* Phasenverzerrung (Erweiterung 01.12.2026, wie WAVETONE PD 0x1c4301): Knick bei 'knee' (Anteil der Periode), dort halbe Tabelle.
 * Pro Oszillator o[27] an/aus, o[28] Knick (26 Bit), o[29] Steigung davor, o[30] Steigung danach, o[31] Versatz danach. PD 50 % = aus (bitgleich). */
static void pd_set(W *o, float pd) {
    float fn = (float)o[3].i * (1.f / 67108864.f), lo = fminf_(fmaxf_(fn * 4.f, 0), 0.25f), k = fn + fn + lo, knee = pd;
    if (knee < k) knee = k; if (knee > 1.f - k) knee = 1.f - k;
    if (pd == 0.5f || k >= 0.5f) { o[27].u = 0; return; }
    float s1 = 0.5f / knee, s2 = 0.5f / (1.f - knee);
    o[27].u = 1; o[28].i = fix_rn(knee * 67108864.f); o[29].f = s1; o[30].f = s2; o[31].f = (1.f - s2) * 67108864.f;
}
static inline uint32_t pd_warp(const W *o, uint32_t p) {
    if (!o[27].u) return p;
    double dp = (double)p; float f = (int32_t)p >= o[28].i ? (float)(dp * o[30].f) + o[31].f : (float)(dp * o[29].f);
    int32_t r = fix_rn(f); if (r < 0) r = 0; if (r > 0x3ffffff) r = 0x3ffffff; return (uint32_t)r;
}
/* Hauptoszillator 0x1c3ee7 */
static void osc_main(W *o, int32_t *out, int n) {
    float rn = fw_div40(1.f, (float)n); int32_t wA, wB, dA, dB; weights(o, rn, &wA, &wB, &dA, &dB);
    int32_t ph = o[2].i, inc = o[3].i, TA = o[17].i, TBb = o[18].i;
    for (int i = 0; i < n; i++) {
        uint32_t q = pd_warp(o, (uint32_t)ph);
        int32_t idx = (int32_t)(q >> 16), fr = (int32_t)((q & 0xffffu) << 15), omf = 0x7fffffff - fr;
        int32_t iA = interp(TA, idx, fr, omf), iB = interp(TBb, idx, fr, omf);
        out[i] = mrsat(2 * (int64_t)iA * wA + 2 * (int64_t)iB * wB);
        wB = (int32_t)((uint32_t)wB + (uint32_t)dB); wA = (int32_t)((uint32_t)wA + (uint32_t)dA);
        ph = (int32_t)(((uint32_t)ph + (uint32_t)inc) & 0x3ffffff);
    }
    o[2].i = ph;
}
/* Schwarm-Oszillator 0x1c3daf: Phasenmodulation durch einen ANIM/N.MOD-Puffer mit Vorzeichen */
static void osc_swarm(W *o, const int32_t *mod, int32_t *out, int n) {
    float rn = fw_div40(1.f, (float)n); int32_t sg = trunc_(o[26].f); int32_t wA, wB, dA, dB; weights(o, rn, &wA, &wB, &dA, &dB);
    int32_t ph = o[2].i, inc = o[3].i, TA = o[17].i, TBb = o[18].i;
    for (int i = 0; i < n; i++) {
        uint32_t p = pd_warp(o, ((uint32_t)ph + (uint32_t)(sg * mod[i])) & 0x3ffffff);
        int32_t idx = (int32_t)(p >> 16), fr = (int32_t)((p & 0xffffu) << 15), omf = 0x7fffffff - fr;
        int32_t iA = interp(TA, idx, fr, omf), iB = interp(TBb, idx, fr, omf);
        out[i] = mrsat(2 * (int64_t)iA * wA + 2 * (int64_t)iB * wB);
        wB = (int32_t)((uint32_t)wB + (uint32_t)dB); wA = (int32_t)((uint32_t)wA + (uint32_t)dA);
        ph = (int32_t)(((uint32_t)ph + (uint32_t)inc) & 0x3ffffff);
    }
    o[2].i = ph;
}
/* Sinus-LFO (Rekursion y = 2c*y1 - y2, Q31 mit Sättigung) mal Amplitudenrampe */
static void lfo_run(W *b, int32_t *out, int n) {
    int32_t y1 = b[1].i, y2 = b[2].i, c = b[3].i, amp = fix_rn(b[4].f), dam = fix_rn(b[6].f), y = 0;
    for (int i = 0; i < n; i++) {
        y = sat32((int64_t)sat32((2 * (int64_t)y1 * c) >> 31) - y2);   /* (4*y1*c)>>32 ohne 64-Bit-Überlauf */
        out[i] = mrsat(2 * (int64_t)y * amp);
        amp = (int32_t)((uint32_t)amp + (uint32_t)dam);
        y2 = y1; y1 = y;
    }
    b[0].i = y; b[1].i = y; b[2].i = y2;
}

/* ---------- öffentliche Schnittstelle ---------- */
__attribute__((export_name("sw_init"))) void sw_init(float fs) {
    FS = fs; int r44 = fs < 46000.f; LC = r44 ? LC44 : LC48; LY = r44 ? LY44 : LY48;
    gen_tables(r44 ? 23000.0 * 44100 / 48000 : 23000.0);   /* ohne Überabtastung: Bandgrenze mit der Abtastrate mitführen */
    RG0 = 0xd431; RG4 = 0x3039;
    for (int v = 0; v < NV; v++) voice_init(v);
}
__attribute__((export_name("sw_vinit"))) void sw_vinit(int v) { voice_init(v); }
__attribute__((export_name("sw_rec"))) float *sw_rec(int v) { return REC[v]; }
__attribute__((export_name("sw_out"))) float *sw_out(int v) { return OUT[v]; }
__attribute__((export_name("sw_state"))) W *sw_state(int v) { return S[v]; }
__attribute__((export_name("sw_tab"))) int16_t *sw_tab(void) { return TB; }
__attribute__((export_name("sw_setrng"))) void sw_setrng(uint32_t a, uint32_t b) { RG0 = a; RG4 = b; }
__attribute__((export_name("sw_note"))) void sw_note(int v, float note) { S[v][340].f = note; }

/* Update 0x1c82c0 (jeden Block). Record: 0 TUNE 1 MAIN 2 SWRM 3 DET 4 MIX 5 M.OCT 6 N.MOD 7 ANIM 8 MAST 9 FINE 10 PD (Erweiterung) */
__attribute__((export_name("sw_upd"))) void sw_upd(int v) {
    W *s = S[v]; const float *r = REC[v]; const float h = 0.5f;
    float t = r[0] - h; t = t + t; float tu = t * 64.f; float m = r[8] - h; float m2 = m + m; float ma = m2 * 64.f;
    float fi = r[9] - h; float p = s[340].f + tu; fi = fi + fi; p = ma + p; float nm = r[6] * r[6]; float pitch = fi + p;
    float det128 = r[3] * 128.f, mix128 = r[4] * 128.f, an = r[7] * r[7];
    s[319].f = nm * 4194304.f;
    float A = an * 67108864.f;
    float f = s[2].f * pow2oct(pitch);
    float oc = 2.f - r[5] * 128.f; oc = fmaxf_(oc, 0);
    { float o = s[LF(0) + 5].f; s[LF(0) + 5].f = A; s[LF(0) + 4].f = o; }
    s[29].u = 0;
    float mn = fminf_(fmaxf_(r[1], 0), 1.f); f = fmaxf_(f, uf(0x38d1b717)); oc = fminf_(oc, 2.f);
    f = fminf_(f, uf(0x4602d014));
    int32_t wi = trunc_(mn * 768.f) & 0xff; float F = f * 67108864.f;
    float mi3 = fminf_(fmaxf_(mn * 3.f, 0), 3.f);
    float o299 = s[LF(1) + 5].f; s[LF(1) + 4].f = o299;
    float inc0 = F * s[1].f; float w0 = (float)wi * (1.f / 256);
    float o310 = s[LF(2) + 5].f; s[LF(2) + 4].f = o310;
    int32_t ii0 = trunc_(inc0); s[3 + 15].f = w0; int32_t midx = trunc_(mi3);
    int32_t oct = trunc_(oc); s[LF(2) + 5].f = A; s[LF(1) + 5].f = A;
    s[3 + 3].i = ii0 >> oct;
    float sw = fminf_(fmaxf_(r[2], 0), 1.f);
    int32_t pm = trunc_(pitch - (float)(oct * 12)); if (pm < 0) pm = 0; if (pm > 120) pm = 120;
    float si3 = fminf_(fmaxf_(sw * 3.f, 0), 3.f); int32_t swi = trunc_(sw * 768.f) & 0xff; float sww = (float)swi * (1.f / 256);
    s[3 + 17].i = tab_sel(pm, midx); s[3 + 18].i = tab_sel(pm, midx + 1);
    int32_t sidx = trunc_(si3), pi = trunc_(pitch);
    s[LF(2) + 6].f = (A - o310) * 0.03125f; s[LF(1) + 6].f = (A - o299) * 0.03125f;
    { float o288 = s[LF(0) + 4].f; s[LF(0) + 6].f = (A - o288) * 0.03125f; }
    int32_t dt = trunc_(det128); if (dt < 0) dt = 0; if (dt > 127) dt = 127;
    float mx = fminf_(fmaxf_(mix128, 0), 127.f); int32_t mi = trunc_(mx); int32_t mj = mi + 1 > 127 ? 127 : mi + 1; float fr = mx - (float)mi, ifr = 1.f - fr;
    float gA = uf(MIXA[mj]) * fr; gA = gA + ifr * uf(MIXA[mi]);
    float gB = ifr * uf(MIXB[mi]); gB = uf(MIXB[mj]) * fr + gB;
    int32_t ta = tab_sel(pi, sidx), tb = tab_sel(pi, sidx + 1);
    for (int k = 1; k <= 6; k++) {
        W *o = s + 3 + 33 * k; float x = F * uf(DETT[6 * dt + k - 1]); x = x * s[1].f;
        o[3].i = trunc_(x); o[7].f = gA; o[15].f = sww; o[17].i = ta; o[18].i = tb;
    }
    s[3 + 7].f = gB;
    { float pd = fminf_(fmaxf_(r[10], 0), 1.f); for (int k = 0; k < 7; k++) pd_set(s + 3 + 33 * k, pd); }
}
/* Anschlag 0x1c8560: zufällige Startphasen aller 7 Oszillatoren (gemeinsamer Generator) */
__attribute__((export_name("sw_trig"))) void sw_trig(int v) {
    W *s = S[v]; uint32_t r1 = RG0, r2 = RG4, ph[7];
    r1 = r1 + r2; r2 = r1 + r2; uint32_t r0 = r1 + r2; r2 = r0 + r2; uint32_t r12 = r0 + r2; r2 = r12 + r2; uint32_t r8 = r12 + r2;
    ph[0] = r1; r2 = r8 + r2; ph[1] = r0; r1 = r8 + r2; ph[2] = r12; r2 = r1 + r2; r12 = r1 + r2; ph[3] = r8; ph[4] = r1;
    r2 = r12 + r2; r1 = r12 + r2; r2 = r1 + r2; ph[5] = r12; RG4 = r2; ph[6] = r1; RG0 = r1;
    for (int k = 0; k < 7; k++) s[3 + 33 * k + 2].u = ph[k] & 0x3ffffff;
}
/* Render 0x1c85ad: 32 Samples */
__attribute__((export_name("sw_render"))) float *sw_render(int v) {
    W *s = S[v]; static int32_t M[3][32], O[7][32]; const int n = 32;
    for (int k = 0; k < 3; k++) lfo_run(s + LF(k), M[k], n);
    {   /* N.MOD: gemeinsames Rauschen auf alle drei Modulationspuffer */
        int32_t g = fix_rn(s[319].f); uint32_t a = s[316].u, b = s[317].u;
        for (int i = 0; i < n; i++) { a += b; int32_t z = mrsat(2 * (int64_t)(int32_t)a * g); b = a + b; for (int k = 0; k < 3; k++) M[k][i] = sat32((int64_t)M[k][i] + z); }
        s[316].u = a; s[317].u = b;
    }
    osc_main(s + 3, O[0], n);
    for (int k = 1; k <= 6; k++) osc_swarm(s + 3 + 33 * k, M[(k - 1) % 3], O[k], n);
    for (int i = 0; i < n; i++) {
        int64_t a = O[0][i]; for (int k = 1; k < 7; k++) a = sat32(a + O[k][i]);
        OUT[v][i] = ((float)(int32_t)a * (1.f / 65536)) * uf(0x4020c2bf);
    }
    return OUT[v];
}
