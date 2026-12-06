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
static inline float pow2oct(float p) {    /* 440-Bezug: 2^((p-69)/12) wie Firmware (Drittel-Korrektur) */
    float d = p - 69.f, x = d * uf(0x3daaaaab), r = x * 12.f; r = r - d; r = r * uf(0x3daaaaab); x = x - r; return exp2f_(x);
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

