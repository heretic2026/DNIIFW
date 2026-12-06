/* ---------- Rechenroutinen der DSP-Laufzeitbibliothek (bitgleich zur SHARC-VM) ----------
 * powf 0x1c0c76 (Cody/Waite), Division 0xb8b526 (32 Bit) und 0x1c06ba (40 Bit, Ergebnis gerundet),
 * RECIPS-Startwert mit 8 Bit wie in der VM. */
static double fw_ldexp(double v, int e) { while (e > 0) { v *= 2; e--; } while (e < 0) { v *= 0.5; e++; } return v; }
static double fw_frexp(double v, int *e) { int k = 0; if (v == 0) { *e = 0; return 0; } while (v >= 1) { v *= 0.5; k++; } while (v < 0.5) { v *= 2; k--; } *e = k; return v; }
static double fw_round(double v, int P) {          /* auf P signifikante Bits, nächster Wert (gerade) */
    if (v == 0) return v; int neg = v < 0; if (neg) v = -v; int e; double f = fw_frexp(v, &e); double sc = fw_ldexp(f, P);
    double m = (double)(uint64_t)sc, rem = sc - m; uint64_t mi = (uint64_t)m; if (rem > 0.5 || (rem == 0.5 && (mi & 1))) mi++;
    double r = fw_ldexp((double)mi, e - P); if (e - 1 + 127 <= 0) r = 0; return neg ? -r : r;
}
static double fw_recips(float x) {
    W w; w.f = x; int e = (int)((w.u >> 23) & 0xff) - 127; uint32_t idx = (w.u >> 16) & 0x7f;
    double mx = 1.0 + (idx + 0.5) / 128.0; int e2; double f = fw_frexp(1.0 / mx, &e2); double seed = fw_ldexp((double)(uint64_t)fw_ldexp(f, 8), e2 - 8);
    double r = fw_ldexp(seed, -e); return (w.u >> 31) ? -r : r;
}
static float fw_div40(float n, float d) {          /* 0x1c06ba */
    double s = fw_recips(d), R4 = fw_round(s * n, 32), R12 = fw_round(s * d, 32), R2 = fw_round(2.0 - R12, 32);
    for (int k = 0; k < 3; k++) { R12 = fw_round(R2 * R12, 32); R4 = fw_round(R2 * R4, 32); R2 = fw_round(2.0 - R12, 32); }
    R12 = fw_round(R2 - R12, 32); R4 = fw_round(R2 * R4, 32); R2 = fw_round(R12 * R4, 32); double R0 = fw_round(R2 + R4, 32);
    return (float)fw_round(R0, 24);
}
static float fw_div32(float n, float d) {          /* 0xb8b526 */
    float s = (float)fw_recips(d), R12 = s * d, R7 = s * n, R0 = 2.f - R12;
    R12 = R0 * R12; R7 = R0 * R7; R0 = 2.f - R12; R12 = R0 * R12; R7 = R0 * R7; R0 = 2.f - R12; R7 = R0 * R7; return R7;
}
static const uint32_t PA1[18] = {0x0,0x3f800000,0x3f75257d,0x3f6ac0c6,0x3f60ccde,0x3f5744fc,0x3f4e248c,0x3f45672a,0x3f3d08a3,0x3f3504f3,0x3f2d583e,0x3f25fed6,0x3f1ef532,0x3f1837f0,0x3f11c3d3,0x3f0b95c1,0x3f05aac3,0x3f000000};
static const uint32_t PA2[9] = {0x0,0x31a92436,0x336c2a95,0x31a8fc24,0x331f580c,0x336a42a1,0x32c12342,0x32e75624,0x32cf9891};
static const uint32_t PC[10] = {0x3daaaaaa,0x3c4ce800,0x3f317218,0x3e75fdf0,0x3d635837,0x3c1d8d4b,0x3aab1518,0x3ee2a8ed,0x7fe,0xfffff821};
static inline float fwu(uint32_t u) { W w; w.u = u; return w.f; }
static inline float r16(float v) { double q = (double)v * 16.0; double r = (double)(int64_t)(q + (q >= 0 ? 0.5 : -0.5)); if (r - q == 0.5 || q - r == 0.5) { if (((int64_t)r) & 1) r += (q > r ? 1 : -1); } return (float)(r / 16.0); }
static inline int32_t fix16(float v) { double q = (double)v * 16.0; double r = (double)(int64_t)(q + (q >= 0 ? 0.5 : -0.5)); if (r - q == 0.5 || q - r == 0.5) { if (((int64_t)r) & 1) r += (q > r ? 1 : -1); } return (int32_t)r; }
static float fw_pow(float x, float y) {            /* 0x1c0c76 für x > 0 */
    if (y == 0.f) return 1.f;
    float ax = x < 0 ? -x : x;
    if (ax == 1.f || y == 1.f) return x;
    W w; w.f = ax; int m = (int)((w.u >> 23) & 0xff) - 127 + 1;
    float g = (float)fw_ldexp(ax, -m);
    int p; float t = fwu(PA1[9]);
    if (t >= g) { p = 9; t = fwu(PA1[13]); } else { p = 1; t = fwu(PA1[5]); }
    if (t >= g) { t = fwu(PA1[p + 6]); p += 4; } else t = fwu(PA1[p + 2]);
    if (t >= g) p += 2;
    float a1 = fwu(PA1[p + 1]); float den = g + a1, num = g - a1; num = num - fwu(PA2[(p + 1) >> 1]);
    float z = fw_div32(num, den); z = z + z;
    float v = z * z; float R = v * fwu(PC[1]); R = R + fwu(PC[0]); R = R * v; R = R * z;
    float u1 = (float)(m * 16 - p) * 0.0625f;
    float r11 = R * fwu(PC[7]); r11 = R + r11; float u2 = fwu(PC[7]) * z; u2 = u2 + r11; u2 = u2 + z;
    float y1 = r16(y), y2 = y - y1;
    float r7 = u2 * y, r14 = u1 * y2, r12 = u1 * y1; float ww = r14 + r7;
    float w1 = r16(ww); float w2 = ww - w1; float W1 = w1 + r12; float W1r = r16(W1); float r11b = W1 - W1r; w2 = r11b + w2;
    float w3 = r16(w2); float sum = w3 + W1r; w2 = w2 - w3; int32_t iw = fix16(sum);
    if (iw >= (int32_t)PC[8]) return 1.f / 0.f;
    if (iw <= (int32_t)PC[9]) return 0.f;
    if (w2 > 0) { w2 = w2 - 0.0625f; iw++; }
    float Z = fwu(PC[6]) * w2; Z = Z + fwu(PC[5]); Z = Z * w2; Z = Z + fwu(PC[4]); Z = Z * w2; Z = Z + fwu(PC[3]); Z = Z * w2; Z = Z + fwu(PC[2]); Z = Z * w2;
    int32_t mp = (iw < 0 ? -iw : iw) >> 4; if (iw < 0) mp = -mp; mp += iw < 0 ? 0 : 1;
    int32_t pp = 16 * mp - iw + 1;
    float A = fwu(PA1[pp]); float rr = Z * A; rr = rr + A;
    return (float)fw_round(fw_ldexp(rr, mp), 24);
}
