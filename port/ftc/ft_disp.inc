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
