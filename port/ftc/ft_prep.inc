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
