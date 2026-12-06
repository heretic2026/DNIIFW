/* FM-TONE-Stimme (Digitone II, Maschine 0) als eigenständiges Modul.
 * Algorithmus aus der Firmware rekonstruiert: Vorbereitung 0x1c4f04 (Tonhöhe, Ratios, DTUN, HARM, Keytracking),
 * Dispatcher 0x1c54c7 (Hüllkurven der Operatoren, 8 Algorithmen, MIX), Operatoren 0x1c35a7/0x1c36ed/0x1c37b4/0x1c3911,
 * Halbband-Dezimierer 0xb82728. Zustand je Stimme im Wortlayout der Firmware (Basis 0x2412a0+0x240*v).
 * Intern 2*FS (64 Samples je Block), Ausgabe FS (32 Samples). */
#include <stdint.h>
typedef union { float f; int32_t i; uint32_t u; } W;
#include "ft_tabs.h"
#define NV 16
#define NW 144
static W S[NV][NW]; static float REC[NV][40]; static float OUT[NV][32];
static W DC[NV][30];                 /* Dezimierer-Zustand (0x24ebb0+0x78*v) */
static float FS = 48000.f; static const uint32_t *ATK = ATKT, *DEC = DECT;
static float BUF[8][64];             /* 0..3 Rohwelle je Operator (0x25e1e8+256k), 4..7 Ausgang mit Hüllkurve (0x25e5e8+256k) */
static float MIXO[64];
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
static inline float pow2oct(float p) {    /* 440-Bezug: 2^((p-69)/12) wie Firmware (Drittel-Korrektur) */
    float d = p - 69.f, x = d * uf(0x3daaaaab), r = x * 12.f; r = r - d; r = r * uf(0x3daaaaab); x = x - r; return exp2f_(x);
}

/* ---------- Wellentabellen ---------- */
/* ---------- Zustand (Wortindizes wie Firmware) ----------
 * [1] 1/64  [2] 1/96000  Operator k (0 C, 1 A, 2 B1, 3 B2) ab Wort 3+33k:
 *   [0] Ratio  [1] Frequenz  [2] Phase (24 Bit)  [3] Inkrement  [4] Rückkopplungs-Phase  [5] FDBK  [6] FDBK aktuell (·2^24·2/π)
 *   [7] Hüllkurve/Pegel Ziel (negativ = an)  [8] aktuell  [9] ATK-Stufe [10] DEC-Stufe [11] END [12] Verzögerung (Blöcke)
 *   [13] Phase der Hüllkurve [14] Verzögerungszähler [15] HARM-Überblendung Ziel [16] aktuell [21]/[22] Tabellen [23]/[24] vorige
 *   [26]/[27] Modulationstiefe Ziel [28]/[29] aktuell [30]/[31] Modulationsquellen  Byte 128 (Wort 32): Rampen überspringen
 * [135] Algorithmus [136] MIX-Gewicht [137] Gate-Bytes (549 an, 550 aus) [138] Note·256 [139..141] Keytracking-Pegel A/B1/B2 [142] 440 [143] 81 */
static inline float TW(int t, int k) { return uf(t < 0 ? WSIN[k] : WHARM[t * 258 + k]); }
static float pw2(float p) { float d = p - 69.f, x = d * uf(0x3daaaaab), t = x * 12.f; t = t - d; t = t * uf(0x3daaaaab); x = x - t; return fw_pow(2.f, x); }

static void ft_prep_v(W *s, const float *r) {
    int32_t n16 = (int16_t)(s[138].u & 0xffff);
    int32_t a = trunc_(r[31] * 32768.f) + (int32_t)0xffffc000; a = (a << 8) + (n16 << 8);
    int32_t p0i = a < 0 ? 0 : a > 0x7f0000 ? 0x7f0000 : a;
    int32_t b = trunc_(r[32] * 32768.f) + (int32_t)0xffffc000; b = p0i + (b << 8);
    int32_t p1i = b < 0 ? 0 : b > 0x7f0000 ? 0x7f0000 : b;
    float p0 = (float)p0i * (1.f / 65536), p1 = (float)p1i * (1.f / 65536);
    float f0 = s[142].f * pw2(p0);
    s[143].f = 81.f * 48000.f / FS;   /* Verzögerungs-Teiler (81 bei 48 kHz): gleiche Zeit in Sekunden */
    float f1 = s[142].f * pw2(p1);
    int32_t ro = (trunc_(r[33] * 32768.f) + (int32_t)0xffffc000) >> 8;
    W *rr = (W *)r;
    int32_t ic = rr[1].i + ro, ib1 = rr[3].i + ro, ia = rr[2].i + ro, ib2 = rr[4].i + ro;
    ic = ic < 0 ? 0 : ic > 18 ? 18 : ic; ib1 = ib1 < 0 ? 0 : ib1 > 18 ? 18 : ib1; ia = ia < 0 ? 0 : ia > 35 ? 35 : ia; ib2 = ib2 < 0 ? 0 : ib2 > 18 ? 18 : ib2;
    float oc = r[17] + r[17], oa = r[18] + r[18], ob1 = r[19] + r[19], ob2 = r[20] + r[20];
    oc = oc - 1.f; oa = oa - 1.f; ob1 = ob1 - 1.f; ob2 = ob2 - 1.f;
    float rc = fmaxf_(oc + uf(RAT1[ic]), 0), rb2 = fmaxf_(ob2 + uf(RAT1[ib2]), 0), ra = fmaxf_(oa + uf(RAT2[ia]), 0), rb1 = fmaxf_(ob1 + uf(RAT1[ib1]), 0);
    s[3].f = rc;
    if (p0i > 0x180000) {
        if (p0i >= 0x600000) { s[139].f = uf(0x3f7e0000) - r[21]; s[140].f = uf(0x3f7e0000) - r[22]; s[141].f = uf(0x3f7e0000) - r[23]; }
        else {
            const float k = uf(0x39fe78c0), K = uf(0x4500c4cd);
            float d0 = f0 - uf(0x4202cccd), x = d0 * k, t = x * K; t = t - d0; t = t * k; x = x - t;
            float d1 = f1 - uf(0x4202cccd);
            float q2 = x * r[23], q9 = r[21] * x; float y = d1 * k;
            s[141].f = uf(0x3f7e0000) - q2; s[139].f = uf(0x3f7e0000) - q9;
            t = y * K; t = t - d1; t = t * k; y = y - t; s[140].f = uf(0x3f7e0000) - y * r[22];
        }
    } else { s[102].f = rb2; s[69].f = rb1; s[139].f = s[140].f = s[141].f = 1.f; }
    /* DTUN (0x1c502b) */
    float dt = fminf_(fmaxf_(r[6] * 128.f, 0), 127.f); int32_t di = trunc_(dt), dj = di >= 127 ? 127 : di + 1; float fr = dt - (float)di, w = 1.f - fr;
    float x10 = w * uf(DETA[di]), x11 = w * uf(DETB[di]);
    float raa = uf(DETA[dj]) * fr; float t12 = x10 + ra; raa = raa + t12;
    float rbb = uf(DETB[dj]) * fr; float t15 = x11 + rb2; rbb = rbb + t15;
    s[4].f = f0 * s[3].f; s[70].f = f0 * rb1; s[37].f = raa * f1; s[103].f = rbb * f1; s[36].f = raa; s[102].f = rbb; s[69].f = rb1;
    for (int k = 0; k < 4; k++) { float q = s[3 + 33 * k + 1].f * 16777216.f; q = q * s[2].f; s[3 + 33 * k + 3].i = trunc_(q); }
    /* HARM: Tabellenpaare und Überblendung */
    int32_t h = trunc_(fminf_(fmaxf_(r[5] * 128.f, 0), 127.f)); float hf = (float)(trunc_(r[5] * 32768.f) & 0xff) * (1.f / 256);
    /* Sprungtabellen 0x2663a8/0x266414 (HARM < 0, Operator C) und 0x26633c/0x2662d0 (HARM > 0, A und B1): Tabelle j = 0x25edf0+0x408*j */
    int32_t c21 = -1, c22 = -1, a21 = -1, a22 = -1;
    if (h < 63) { int32_t k = 63 - h; c21 = k >= 27 ? -1 : k - 1; c22 = (k - 1 >= 27 || k - 1 == 0) ? -1 : k - 2; }
    else { int32_t m = h - 63; a21 = (m >= 27 || m == 0) ? -1 : m - 1; a22 = m + 1 >= 27 ? -1 : m; }
    s[24].i = c21; s[25].i = c22; s[57].i = s[90].i = a21; s[58].i = s[91].i = a22; s[123].i = s[124].i = -1;
    s[18].f = h < 63 ? hf : 0.f; s[51].f = s[84].f = h >= 63 ? hf : 0.f; s[117].u = 0;
}
/* ---------- Operatoren (64 Samples, 24-Bit-Phase, Tabellen mit 256+2 Werten) ---------- */
#define K24 uf(0x4b22f980)     /* 0x4b22f980: FDBK -> Phaseneinheiten */
static inline void op_reset(W *o) {        /* Byte 128 gesetzt: Rampen überspringen */
    if (!(o[32].u & 0xff)) return;
    o[29] = o[27]; o[16] = o[15]; o[8] = o[7]; o[6].f = o[5].f * K24; o[4].u = 0; o[32].u &= ~0xffu; o[28] = o[26];
}
static void op_fb_blend(W *o, float *wv, float *ov) {   /* 0x1c35a7: Rückkopplung, zwei Tabellen überblendet */
    op_reset(o);
    const float r64 = 0.015625f; float F = o[5].f * K24, fbc = o[6].f, ev = o[8].f;
    float df = (F - fbc) * r64, de = (o[7].f - ev) * r64; float e7 = o[7].f;
    int32_t tA = o[21].i, tB = o[22].i; float wB, wA, sB, sA, tgt = o[15].f;
    if (tA == o[23].i && tB == o[24].i) { float c = o[16].f, a9 = uf(0x3f7e0000) - tgt, a2 = uf(0x3f7e0000) - c; float d12 = tgt - c, d0 = a9 - a2; wB = c; wA = a2; sB = d12 * r64; sA = d0 * r64; }
    else { wB = tgt; wA = uf(0x3f7e0000) - tgt; sB = 0; sA = 0; }
    o[23].i = tA; o[24].i = tB;
    int32_t fb = o[4].i, inc = o[3].i, ph = o[2].i;
    for (int i = 0; i < 64; i++) {
        int32_t p = (int32_t)(((uint32_t)fb + (uint32_t)ph) & 0xffffff), idx = p >> 16; int32_t nph = inc + ph;
        float fr = (float)(p & 0xffff) * (1.f / 65536);
        float a0 = TW(tA, idx), b0 = TW(tB, idx), b1 = TW(tB, idx + 1), a1 = TW(tA, idx + 1);
        float db = b1 - b0, da = a1 - a0; db = fr * db; da = fr * da; float bi = db + b0, ai = da + a0;
        bi = wB * bi; ai = wA * ai; float w = bi + ai; wv[i] = w;
        float nw = -w; wB = sB + wB; float oo = ev * nw; ph = nph & 0xffffff; ov[i] = oo;
        float q = fbc * oo; wA = sA + wA; fb = trunc_(q); ev = de + ev; fbc = df + fbc;
    }
    o[8].f = e7; o[16].f = tgt; o[4].i = fb; o[6].f = F; o[2].i = ph;
}
static void op_fb(W *o, float *wv, float *ov) {          /* 0x1c36ed: Rückkopplung, eine Tabelle */
    op_reset(o);
    const float r64 = 0.015625f; float F = o[5].f * K24, fbc = o[6].f, e7 = o[7].f, ev = o[8].f;
    int32_t t = o[21].i; float df = F - fbc, de = e7 - ev; int32_t ph = o[2].i; df = df * r64; int32_t inc = o[3].i; de = de * r64; int32_t fb = o[4].i;
    for (int i = 0; i < 64; i++) {
        int32_t p = (int32_t)(((uint32_t)fb + (uint32_t)ph) & 0xffffff), idx = p >> 16; ph = (inc + ph) & 0xffffff;
        float fr = (float)(p & 0xffff) * (1.f / 65536);
        float t0 = TW(t, idx), t1 = TW(t, idx + 1); t1 = t1 - t0; fr = fr * t1; fr = fr + t0; wv[i] = fr;
        float nw = -fr; nw = ev * nw; ev = de + ev; ov[i] = nw; nw = fbc * nw; fbc = df + fbc; fb = trunc_(nw);
    }
    o[8].f = e7; o[6].f = F; o[4].i = fb; o[2].i = ph;
}
static void op_mod_blend(W *o, const float *s1, const float *s2, float *wv, float *ov) {   /* 0x1c37b4 */
    op_reset(o);
    const float r64 = 0.015625f; float d2t = o[27].f, e7 = o[7].f, d1t = o[26].f, ev = o[8].f, d1 = o[28].f, d2 = o[29].f;
    float sd2 = d2t - d2, de = e7 - ev, sd1 = d1t - d1; sd2 = sd2 * r64; float tgt = o[15].f; de = de * r64; sd1 = sd1 * r64;
    int32_t tA = o[21].i, tB = o[22].i; float wB, wA, sB, sA;
    if (tA == o[23].i && tB == o[24].i) { float c = o[16].f, a6 = uf(0x3f7e0000) - tgt, a2 = uf(0x3f7e0000) - c; float d12 = tgt - c, d0 = a6 - a2; wB = c; wA = a2; sB = d12 * r64; sA = d0 * r64; }
    else { wB = tgt; wA = uf(0x3f7e0000) - tgt; sB = 0; sA = 0; }
    o[24].i = tB; int32_t inc = o[3].i; o[23].i = tA; int32_t ph = o[2].i;
    for (int i = 0; i < 64; i++) {
        float m1 = d1 * s1[i], m2 = d2 * s2[i]; int32_t nph = ph + inc; m2 = m2 + m1;
        int32_t pm = trunc_(m2); d1 = sd1 + d1; int32_t p = (int32_t)(((uint32_t)ph + (uint32_t)pm) & 0xffffff), idx = p >> 16; d2 = sd2 + d2;
        float fr = (float)(p & 0xffff) * (1.f / 65536);
        float a0 = TW(tA, idx), a1 = TW(tA, idx + 1); a1 = a1 - a0; a1 = fr * a1; float b0 = TW(tB, idx); a1 = a1 + a0; float b1 = TW(tB, idx + 1); b1 = b1 - b0;
        a1 = wA * a1; b1 = fr * b1; wA = sA + wA; b1 = b1 + b0; ph = nph & 0xffffff; b1 = wB * b1; wB = sB + wB; float w = b1 + a1; wv[i] = w;
        float nw = -w; nw = ev * nw; ev = de + ev; ov[i] = nw;
    }
    o[8].f = e7; o[28].f = d1t; o[29].f = d2t; o[2].i = ph; o[16].f = tgt;
}
static void op_mod(W *o, const float *s1, const float *s2, float *wv, float *ov) {        /* 0x1c3911 */
    op_reset(o);
    const float r64 = 0.015625f; float d1 = o[28].f; int32_t t = o[21].i; float e7 = o[7].f, ev = o[8].f; float de = e7 - ev; float d1t = o[26].f; float sd1 = d1t - d1;
    float d2t = o[27].f; de = de * r64; float d2 = o[29].f; float sd2 = d2t - d2; int32_t ph = o[2].i; sd1 = sd1 * r64; int32_t inc = o[3].i; sd2 = sd2 * r64;
    for (int i = 0; i < 64; i++) {
        int32_t nph = ph + inc; float m1 = d1 * s1[i], m2 = d2 * s2[i]; nph &= 0xffffff; m1 = m2 + m1; d1 = sd1 + d1; int32_t pm = trunc_(m1); d2 = sd2 + d2;
        int32_t p = (int32_t)(((uint32_t)ph + (uint32_t)pm) & 0xffffff), idx = p >> 16;
        float fr = (float)(p & 0xffff) * (1.f / 65536);
        float t0 = TW(t, idx), t1 = TW(t, idx + 1); ph = nph; t1 = t1 - t0; t1 = fr * t1; t1 = t1 + t0; wv[i] = t1;
        float nw = -t1; nw = ev * nw; ev = de + ev; ov[i] = nw;
    }
    o[8].f = e7; o[28].f = d1t; o[29].f = d2t; o[2].i = ph;
}

/* Modulationstiefe: Kurve (130 Werte) über -128*Pegel*Hüllkurve, mal 0x4c0d250b */
static float depth(float lev, float env) {
    float x = lev * -128.f; x = x * env; x = fmaxf_(x, 0); x = fminf_(x, 127.f);
    int32_t i = trunc_(x); float fr = x - (float)i, w = 1.f - fr; float a = w * uf(MODC[i]), b = fr * uf(MODC[i + 1]); return (a + b) * uf(0x4c0d250b);
}
/* Algorithmen: Reihenfolge ORD[4*a+k]; je Operator: Rückkopplung (1) oder Modulation mit Tiefe1/Tiefe2 (Pegel 0=A,1=B1,2=B2,-1=0;
 * Hüllkurvenquelle 1=A,2=B1,3=B2) und Quellen (0..3 Rohwelle, 4..7 mit Hüllkurve) */
typedef struct { int8_t fb, l1, e1, s1, l2, e2, s2; } OPS;
static const OPS ALG[8][4] = {   /* Index = Operator (C, A, B1, B2) */
  {{0,0,1,1, 1,2,2},{1},{0,2,3,3,-1,0,4},{0,-1,0,4,-1,0,4}},
  {{0,0,1,5,-1,0,2},{0,-1,0,4,-1,0,4},{0,2,3,7,-1,0,4},{1}},
  {{0,0,1,1,-1,0,2},{1},{0,0,1,5,-1,0,4},{0,0,1,1,-1,0,4}},
  {{0,0,1,5,-1,0,2},{0,1,2,6,-1,0,4},{0,2,3,7,-1,0,4},{1}},
  {{0,0,1,5,-1,0,2},{0,1,2,6,2,3,7},{1,0,0,3,0,0,4},{0,1,2,6,-1,0,4}},
  {{0,0,1,5,2,3,7},{1},{0,0,1,5,2,3,7},{0,-1,0,4,-1,0,4}},
  {{0,0,1,5,-1,0,2},{1},{0,2,3,7,-1,0,4},{0,-1,0,4,-1,0,4}},
  {{0,0,1,5,-1,0,2},{0,-1,0,4,-1,0,4},{1,0,0,3,0,0,4},{0,-1,0,4,-1,0,4}},
};
/* Mischung: (C, X4 | X5, X12) */
static const int8_t MIXB[8][3] = {{0,2,2},{0,2,2},{3,2,2},{0,2,2},{0,1,1},{0,2,2},{5,6,7},{7,6,6}};

static void ft_disp_v(W *s, const float *r, float *out) {
    const float h5 = 0.5f;
    float dmod = r[36] - h5, amod = r[35] - h5; float dm2 = dmod + dmod, am2 = amod + amod;
    float aDec = dm2 + r[10], aAtk = am2 + r[9]; float bDec = dm2 + r[14];
    aDec = aDec * 128.f; aAtk = aAtk * 128.f; float emod = r[37] - h5, lmod = r[38] - h5; bDec = bDec * 128.f; float bAtk = am2 + r[13];
    aDec = fmaxf_(aDec, 0); bAtk = bAtk * 128.f; aAtk = fmaxf_(aAtk, 0); emod = emod + emod; lmod = lmod + lmod;
    float aDecC = fminf_(aDec, 127.f); float phr = r[27] * 4.f; float aAtkC = fminf_(aAtk, 127.f);
    float aEnd = emod + r[11], bEnd = emod + r[15]; bDec = fmaxf_(bDec, 0); bAtk = fmaxf_(bAtk, 0);
    float bDel = lmod + r[28], aDel = lmod + r[24];
    float bDecC = fminf_(bDec, 127.f); aEnd = fmaxf_(aEnd, 0); aDel = fmaxf_(aDel, 0); bAtk = fminf_(bAtk, 127.f); bDel = fmaxf_(bDel, 0); bEnd = fmaxf_(bEnd, 0);
    int32_t iAD = trunc_(aDecC), iBD = trunc_(bDecC); bDel = fminf_(bDel, 1.f); bEnd = fminf_(bEnd, 1.f);
    int32_t iAA = trunc_(aAtkC), iBA = trunc_(bAtk); aEnd = fminf_(aEnd, 1.f); int32_t phm = trunc_(phr);
    uint8_t *gb = (uint8_t *)&s[137];
    int on = gb[1], off = gb[2];
    if (on) {
        aDel = fminf_(aDel, 1.f);
        float q = aDel * 360000.f; int32_t ad = trunc_(fw_div40(q, s[143].f));
        float q2 = bDel * 360000.f; int32_t bd = trunc_(fw_div40(q2, s[143].f));
        for (int k = 0; k < 4; k++) { W *o = s + 3 + 33 * k; o[9].i = k < 2 ? iAA : iBA; o[10].i = k < 2 ? iAD : iBD; o[12].i = k < 2 ? ad : bd; }
        if (phm == 1) { for (int k = 0; k < 4; k++) { s[3 + 33 * k + 2].u = 0; s[3 + 33 * k + 32].u = (s[3 + 33 * k + 32].u & ~0xffu) | 1; } }
        else if (phm == 2) { s[5].u = 0; s[35].u = (s[35].u & ~0xffu) | 1; }
        else if (phm == 3) { for (int k = 1; k < 4; k++) { s[3 + 33 * k + 2].u = 0; s[3 + 33 * k + 32].u = (s[3 + 33 * k + 32].u & ~0xffu) | 1; } }
        else if (phm >= 4) { s[38].u = 0; s[104].u = 0; s[68].u = (s[68].u & ~0xffu) | 1; s[134].u = (s[134].u & ~0xffu) | 1; }
    }
    /* Hüllkurven der Operatoren (je Block) */
    s[80].f = bEnd; s[113].f = bEnd; s[47].f = aEnd; s[14].f = aEnd;
    int32_t aR = trunc_(r[26]), bR = trunc_(r[30]), aT = trunc_(r[25]), bT = trunc_(r[29]);
    for (int k = 0; k < 4; k++) {
        W *o = s + 3 + 33 * k; int grpA = k < 2; int rst = grpA ? aR : bR, trg = grpA ? aT : bT;
        int st = o[13].i;
        if (st == 4) {
            o[14].i = o[14].i + 1;
            if (!(o[12].i > o[14].i)) { if (rst) o[7].f = o[9].i ? uf(ATK[o[9].i]) * 0.5f : -1.f; o[13].i = 2; }
        } else if (st == 2) {
            float l = o[7].f;
            if (l > -1.f) { l = l + uf(ATK[o[9].i]); l = l > 1.f ? 1.f : l < -1.f ? -1.f : l; o[7].f = l; }
            else o[13].i = trg ? 1 : 3;
        } else if (st != 3) {
            float c = uf(DEC[o[10].i]); float l = c * o[7].f; float c1 = c + 1.f; l = -l; float e = c1 * o[11].f; l = l - e; l = l > 1.f ? 1.f : l < -1.f ? -1.f : l; o[7].f = l;
        }
        if (on) {
            if (o[12].i) { o[13].i = 4; o[14].u = 0; o[7].u = 0; }
            else { if (rst) o[7].f = o[9].i ? uf(ATK[o[9].i]) * 0.5f : -1.f; o[13].i = 2; }
        } else if (off) { if (!trg) o[13].i = 1; }
    }
    /* Pegel A / B1 / B2 */
    float lm = r[34] - h5; lm = lm + lm; float al = r[12] * s[139].f; float bl = r[16] + lm; float al2 = al + lm;
    bl = fmaxf_(bl, 0); int32_t algo = trunc_(r[0] * 7.f); float Al = fmaxf_(al2, 0); float B = fminf_(bl, 1.f); Al = fminf_(Al, 1.f);
    s[135].i = algo;
    float rB1, rB2;
    if (!(B > 0.375f)) { float t = B * uf(0x3f2aaaab), b2 = B + B; rB1 = b2 + t; rB2 = 0; }
    else if (!(B > 0.75f)) { float a10 = 0.9375f - B, a8 = B - 1.f, a12 = B * uf(0x3f2aaaab); a10 = a10 + a10; float a2 = B * uf(0x3eaaaaab); float a1 = a8 + a12; rB1 = a10 - a2; rB2 = B + a1; }
    else { float a2 = B - uf(0x3f555555); float a8 = a2 * 4.f; float a12 = B * 0.5f; a2 = a8 - a2; rB2 = 1.f; rB1 = a2 + a12; }
    float L[3]; L[0] = Al; L[1] = rB1 * s[140].f; L[2] = rB2 * s[141].f;
    int32_t h = trunc_(fminf_(fmaxf_(r[5] * 128.f, 0), 127.f));
    const float ENVW[4] = {0, s[43].f, s[76].f, s[109].f};
    for (int k = 0; k < 4; k++) {
        int o = ORD[4 * algo + k]; W *op = s + 3 + 33 * o; const OPS *a = &ALG[algo][o];
        int blend = o == 0 ? h < 63 : (o == 3 ? 0 : h >= 63);
        if (a->fb) { op[5].f = r[7]; if (blend) op_fb_blend(op, BUF[o], BUF[4 + o]); else op_fb(op, BUF[o], BUF[4 + o]); continue; }
        float e1 = a->e1 ? s[(a->e1 == 1 ? 43 : a->e1 == 2 ? 76 : 109)].f : 0, e2 = a->e2 ? s[(a->e2 == 1 ? 43 : a->e2 == 2 ? 76 : 109)].f : 0;
        (void)ENVW;
        op[26].f = a->l1 < 0 ? 0.f : depth(L[a->l1], e1); op[27].f = a->l2 < 0 ? 0.f : depth(L[a->l2], e2);
        op[30].i = a->s1; op[31].i = a->s2;
        if (blend) op_mod_blend(op, BUF[a->s1], BUF[a->s2], BUF[o], BUF[4 + o]); else op_mod(op, BUF[a->s1], BUF[a->s2], BUF[o], BUF[4 + o]);
    }
    /* MIX */
    {
        float g = r[8] * uf(0x3ea1e4f7), g0 = s[136].f; float dA = g - g0; float wA = uf(0x3ea0a12d) - g0; float st = dA * s[1].f; float wB = g0;
        const float *X0 = BUF[0], *X4 = BUF[MIXB[algo][0]], *X5 = BUF[MIXB[algo][1]], *X12 = BUF[MIXB[algo][2]];
        for (int i = 0; i < 64; i++) {
            float a = wA * X0[i]; float b = wA * X4[i]; wA = wA - st; a = b + a; float c = wB * X5[i]; a = c + a; float d = wB * X12[i]; wB = st + wB; a = d + a; out[i] = a;
        }
        s[136].f = g;
    }
    s[137].u = 0;
}

/* Halbband-Dezimierer 0xb82728 (float): 64 -> 32 */
static void ft_dcm_v(W *d, const float *in, float *out) {
    const float c11 = uf(0x3ef646f1), c7 = uf(0xbdc9a911), c4 = uf(0x3d07ef17), c6 = uf(0xbc427e95);
    int32_t rd = d[12].i, wr = d[13].i;
    for (int i = 0; i < 32; i++) {
        float x = in[2 * i];
        float s1 = Z(x * c6), t = Z(d[4].f * c4); s1 = Z(s1 + t); float s2 = Z(d[5].f * c7); s2 = Z(s2 + s1); float s3 = Z(d[6].f * c11); s3 = Z(s3 + s2); float y = Z(d[7].f + s3);
        float u = Z(d[8].f * c11); y = Z(y - u); float v = Z(d[9].f * c7); y = Z(y - v); float w = Z(d[10].f * c4); y = Z(y - w); float z = Z(d[11].f * c6); y = Z(y - z);
        d[11] = d[10]; d[10] = d[9]; d[9] = d[8]; d[8].f = y; d[7] = d[6]; d[6] = d[5]; d[5] = d[4]; d[4].f = x;
        float rg = d[rd].f; d[wr].f = in[2 * i + 1]; y = Z(y + rg); out[i] = Z(y * 0.5f);
        rd = (rd + 1) & 3; wr = (wr + 1) & 3;
    }
    d[12].i = rd; d[13].i = wr;
}
/* ---------- Initialisierung und Schnittstelle ---------- */
static void voice_init(int v) {
    W *s = S[v];
    for (int k = 0; k < NW; k++) s[k].u = 0;
    s[1].f = 0.015625f; s[2].f = 1.f / (2 * FS);
    for (int k = 0; k < 4; k++) {
        W *o = s + 3 + 33 * k; o[0].f = 1.f; o[1].f = 261.626f; o[2].i = 0xbe700; o[3].i = 0xb29a; o[7].f = o[8].f = -uf(0x3f7e0000); o[11].f = uf(0x3f7e0000);
        o[21].i = o[22].i = -1; o[23].i = o[24].i = -2;
    }
    s[3 + 22].i = -1; s[36 + 22].i = 0; s[69 + 22].i = 0; s[36 + 23].i = -1; s[36 + 24].i = 0; s[69 + 23].i = -1; s[69 + 24].i = 0;   /* (frische Zeiger wie Firmware, werden vom ersten Update ersetzt) */
    s[33].i = 1; s[34].i = 2; s[66].i = 4; s[67].i = 4; s[99].i = 3; s[100].i = 4; s[132].i = 4; s[133].i = 4;
    s[138].u = 0x3c00; s[139].f = s[140].f = s[141].f = uf(0x3f7e0000); s[142].f = 440.f; s[143].f = 81.f * 48000.f / FS;
    for (int k = 0; k < 30; k++) DC[v][k].u = 0; DC[v][12].i = DC[v][13].i = 1;
    for (int k = 0; k < 40; k++) REC[v][k] = 0;
}
__attribute__((export_name("ft_init"))) void ft_init(float fs) { FS = fs; ATK = fs < 46000.f ? ATKT44 : ATKT; DEC = fs < 46000.f ? DECT44 : DECT; for (int v = 0; v < NV; v++) voice_init(v); }
__attribute__((export_name("ft_vinit"))) void ft_vinit(int v) { voice_init(v); }
__attribute__((export_name("ft_rec"))) float *ft_rec(int v) { return REC[v]; }
__attribute__((export_name("ft_out"))) float *ft_out(int v) { return OUT[v]; }
__attribute__((export_name("ft_state"))) W *ft_state(int v) { return S[v]; }
__attribute__((export_name("ft_dcst"))) W *ft_dcst(int v) { return DC[v]; }
__attribute__((export_name("ft_buf"))) float *ft_buf(void) { return &BUF[0][0]; }
__attribute__((export_name("ft_mixo"))) float *ft_mixo(void) { return MIXO; }
/* ein Block: note = Note (Halbtöne, auch gebrochen), on/off = Gate-Ereignis in diesem Block */
__attribute__((export_name("ft_block"))) float *ft_block(int v, float note, int on, int off) {
    W *s = S[v];
    s[138].u = (uint32_t)(int32_t)(note * 256.f + (note >= 0 ? 0.5f : -0.5f)) & 0xffff;
    if (on) { for (int k = 0; k < 12; k++) DC[v][k].u = 0; s[137].u = 0x100; }
    if (off) s[137].u = 0x10000;
    ft_prep_v(s, REC[v]);
    ft_disp_v(s, REC[v], MIXO);
    ft_dcm_v(DC[v], MIXO, OUT[v]);
    return OUT[v];
}
