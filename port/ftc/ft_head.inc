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
