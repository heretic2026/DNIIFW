/* WaveTone: hand-written fast paths for the two oscillator DO loops in the render path.
 * Each kernel runs iterations 0..cnt-2 natively (exact VM semantics: 40-bit floats via double, fenc rounding,
 * MR accumulator, CACC compare history) and then hands the remaining iteration(s) back to the generic DO loop
 * by writing the remaining count into the loop-count register (R12). Any unusual event (float under-/overflow,
 * FIX/ADD overflow, unmapped memory, non-default modes) stops the fast path before that iteration is committed,
 * so the generic code executes it bit-exactly. Return value is always 0 (continue with the generic DO). */

#define WK_R(k) hi32(p->r[k])
#ifdef WKSTAT
long wk_calls[3], wk_iters[3], wk_cnt[3];
#define WKS(i,c,n) (wk_calls[i]++, wk_cnt[i]+=(c), wk_iters[i]+=(n))
#else
#define WKS(i,c,n) ((void)0)
#endif
static inline int wk_dirty(const uint64_t v) { return (v & 0xff) != 0; }
static inline float wk_f(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
static inline uint32_t wk_u(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
/* 32-bit float result of a double as the VM's fenc(v, 0, 0) does it (round to nearest even); 0 = event */
static inline int wk_r32(double v, uint32_t *out) {
    float f = (float)v;
    uint32_t u = wk_u(f), e = (u >> 23) & 0xff;
    if (e == 0xff) return 0;                      /* overflow / NaN */
    if (e == 0) { if (v != 0.0) return 0; *out = u; return 1; }   /* underflow (VM flushes, sets AUS) */
    *out = u; return 1;
}
static inline int wk_finite(uint32_t u) { uint32_t e = (u >> 23) & 0xff; return e != 0xff && (e != 0 || (u & 0x7fffff) == 0); }
static inline int wk_rd32(vm_t *vm, uint32_t a, uint32_t *v) {
    uint8_t *q = mptr(vm, a, 4); if (!q) return 0;
    *v = (uint32_t)q[0] | ((uint32_t)q[1] << 8) | ((uint32_t)q[2] << 16) | ((uint32_t)q[3] << 24); return 1;
}
static inline int wk_fix(uint32_t fu, int32_t *out) {     /* FIX (round to nearest even), overflow = event */
    double q = nearbyint((double)wk_f(fu));
    if (q > 2147483647.0 || q < -2147483648.0) return 0;
    *out = (int32_t)q; return 1;
}
static inline int wk_add_ov(int32_t a, int32_t b) { int32_t s = (int32_t)((uint32_t)a + (uint32_t)b); return ((a ^ s) & (b ^ s)) < 0; }
static inline uint32_t wk_mv(__int128 v) { __int128 h = v >> 47; return (h == 0 || h == -1) ? 0 : MOS; }   /* MUL (SSF): MV -> sticky MOS */
static inline int64_t wk_mrsat_hi(__int128 v) { return (int64_t)(v >> 32); }   /* |v| < 2^63 checked by caller */

/* ---------- loop 0x1c4423 (DO 0x1c447f): oscillator 1, phase distortion + table crossfade ---------- */
static int wk_1c4423(vm_t *vm) {
    uint32_t m1 = vm->mode1;
    if ((m1 & (M1_PEYEN | M1_TRUNC | M1_BDCST1 | M1_BDCST9)) || !(m1 & M1_RND32) || vm->no_fast || vm->watch_hi > vm->watch_lo || vm->rwatch_hi > vm->rwatch_lo) return 0;
    if ((m1 & M1_CBUFEN) && (vm->L[1] | vm->L[2] | vm->L[3] | vm->L[5])) return 0;
    pe_t *p = &vm->pe[0], *py = &vm->pe[1];
    uint32_t cnt = WK_R(12);
    if (cnt < 2 || vm->M[5] != 0) return 0;
    static const int need[] = {0, 1, 2, 4, 8, 9, 10, 11, 13, 14, 15};
    for (unsigned k = 0; k < sizeof need / sizeof need[0]; k++) if (wk_dirty(p->r[need[k]])) return 0;
    if (wk_dirty(py->r[0]) || wk_dirty(py->r[1])) return 0;
    uint32_t R0 = WK_R(0), R1 = WK_R(1), R2 = WK_R(2), R4 = WK_R(4), R8 = WK_R(8), R9 = WK_R(9), R10 = WK_R(10), R11 = WK_R(11), R13 = WK_R(13), R14 = WK_R(14), R15 = WK_R(15);
    const uint32_t S0 = hi32(py->r[0]), S1 = hi32(py->r[1]);
    if (!wk_finite(R0) || !wk_finite(R8) || !wk_finite(R2) || !wk_finite(S0) || !wk_finite(S1) || !wk_finite(R13)) return 0;
    uint32_t I1 = vm->I[1], I5 = vm->I[5];
    const uint32_t I2 = vm->I[2], I3 = vm->I[3], I6 = vm->I[6], M6 = vm->M[6];
    if (space_of(I2) != SP_BYTE || space_of(I3) != SP_BYTE || space_of(I5) != SP_BYTE || space_of(I6) != SP_BYTE) return 0;
    uint32_t cacc = (p->astat >> 24) & 0xff;
    uint32_t R3 = WK_R(3), R5 = WK_R(5), R6 = WK_R(6), R7 = WK_R(7), R12 = 0, M4 = vm->M[4], stky = p->stky;
    __int128 mrf = p->mr[1];
    uint32_t n = 0;
    for (; n + 1 < cnt; n++) {
        /* --- compute the iteration into temporaries --- */
        uint32_t inc; if (!wk_rd32(vm, I6 - 8, &inc)) break;              /* R3 <- [I6+-2] */
        int32_t r1 = (int32_t)R1;
        int ge1 = r1 >= (int32_t)R4;                                        /* COMP R1,R4 */
        uint32_t c1 = (cacc >> 1) | ((r1 > (int32_t)R4) ? 0x80 : 0);
        uint32_t f7, f12;
        if (!wk_r32((double)r1 * (double)wk_f(R0), &f7)) break;            /* FMUL F7=F6,F0 (F6 = float R1, exact) */
        if (!wk_r32((double)r1 * (double)wk_f(R8), &f12)) break;           /* FMUL F12=F6,F8 */
        if (ge1 && !wk_r32((double)wk_f(f7) + (double)wk_f(R2), &f12)) break;  /* IF GE FADD F12=F7,F2 */
        if (wk_add_ov(r1, (int32_t)inc)) break;
        uint32_t nR1 = R1 + inc;                                            /* ADD R1=R1,R3 */
        int32_t r5; if (!wk_fix(f12, &r5)) break;                           /* FIX F5=F12 */
        int32_t idx = r5 >> 16;                                             /* ASHIFT R12=R5 by -16 ; M4=R12 */
        uint32_t fr = ((uint32_t)r5 & 0xffffu) << 15;                       /* FEXT 0:16 ; LSHIFT 15 */
        uint32_t omf = 0x7fffffffu - fr;                                    /* SUB R3 */
        uint32_t nI1 = I2 + (uint32_t)(idx * 2);                            /* MODIFY I1=I2+M4 (short words) */
        int ge2 = (int32_t)nR1 >= 0x3ffffff;                                /* COMP R1,R6 */
        uint32_t c2 = (c1 >> 1) | (((int32_t)nR1 > 0x3ffffff) ? 0x80 : 0);
        uint32_t wA, wB; if (!wk_rd32(vm, nI1, &wA)) break;
        uint32_t nI1b = I3 + (uint32_t)(idx * 2);
        if (!wk_rd32(vm, nI1b, &wB)) break;
        int32_t a0 = (int16_t)(wA & 0xffff), a1 = (int32_t)wA >> 16, b0 = (int16_t)(wB & 0xffff), b1 = (int32_t)wB >> 16;
        uint32_t sk = 0; __int128 m = ((__int128)((int64_t)a0 * (int32_t)omf) << 1); sk |= wk_mv(m);
        m += ((__int128)((int64_t)a1 * (int32_t)fr) << 1); sk |= wk_mv(m);
        int32_t iA = (int32_t)wk_mrsat_hi(m);
        m = ((__int128)((int64_t)b0 * (int32_t)omf) << 1); sk |= wk_mv(m);
        m += ((__int128)((int64_t)b1 * (int32_t)fr) << 1); sk |= wk_mv(m);
        int32_t iB = (int32_t)wk_mrsat_hi(m);
        __int128 mo = ((__int128)((int64_t)iA * (int32_t)R15) << 1); sk |= wk_mv(mo);
        mo += ((__int128)((int64_t)iB * (int32_t)R9) << 1); sk |= wk_mv(mo);
        if (mo >= ((__int128)1 << 63) || mo < -((__int128)1 << 63)) break;   /* MRSAT would saturate */
        int32_t out = (int32_t)wk_mrsat_hi(mo);
        uint8_t *sp = mptr(vm, I5, 4); if (!sp || (I5 & 3)) break;
        if (wk_add_ov((int32_t)R9, (int32_t)R11) || wk_add_ov((int32_t)R15, (int32_t)R10)) break;
        /* --- commit --- */
        memcpy(sp, &out, 4); I5 += (uint32_t)((int32_t)M6 * 4);
        R1 = nR1; cacc = c2; M4 = (uint32_t)idx; I1 = nI1b; stky |= sk;
        R3 = omf; R5 = fr; R6 = (uint32_t)iA; R7 = (uint32_t)b0; R12 = (uint32_t)out; mrf = mo;
        if (ge2) { R1 &= 0x3ffffffu; R0 = S0; R8 = S1; R4 = R14; R2 = R13; }
        R9 += R11; R15 += R10;
    }
    WKS(0,cnt,n);
    if (n == 0) return 0;
    p->r[0] = from32(R0); p->r[1] = from32(R1); p->r[2] = from32(R2); p->r[3] = from32(R3); p->r[4] = from32(R4);
    p->r[5] = from32(R5); p->r[6] = from32(R6); p->r[7] = from32(R7); p->r[8] = from32(R8); p->r[9] = from32(R9);
    p->r[12] = from32(cnt - n); p->r[15] = from32(R15);
    vm->M[4] = M4; vm->I[1] = I1; vm->I[5] = I5; p->mr[1] = mrf; p->stky = stky;
    p->astat = (p->astat & 0x00ffffffu) | (cacc << 24);
    (void)R12;
    return 0;
}

/* ---------- loop 0x1c4519 (DO 0x1c458c): oscillator 2 (sync master), phase distortion + table crossfade ---------- */
static int wk_1c4519(vm_t *vm) {
    uint32_t m1 = vm->mode1;
    if ((m1 & (M1_PEYEN | M1_TRUNC | M1_BDCST1 | M1_BDCST9)) || !(m1 & M1_RND32) || vm->no_fast || vm->watch_hi > vm->watch_lo || vm->rwatch_hi > vm->rwatch_lo) return 0;
    if ((m1 & M1_CBUFEN) && (vm->L[1] | vm->L[2] | vm->L[3] | vm->L[5])) return 0;
    pe_t *p = &vm->pe[0], *py = &vm->pe[1];
    uint32_t cnt = WK_R(12);
    if (cnt < 2 || vm->M[5] != 0 || vm->M[6] != 1) return 0;
    static const int need[] = {4, 5, 6, 7, 8, 9, 10, 11, 13, 14, 15};
    for (unsigned k = 0; k < sizeof need / sizeof need[0]; k++) if (wk_dirty(p->r[need[k]])) return 0;
    if (wk_dirty(py->r[0]) || wk_dirty(py->r[1]) || wk_dirty(py->r[2])) return 0;
    if (WK_R(6) != 0) return 0;                         /* FLOATBY scale (R6 = M5 = 0) */
    uint32_t R4 = WK_R(4), R5 = WK_R(5), R7 = WK_R(7), R8 = WK_R(8), R9 = WK_R(9), R10 = WK_R(10), R11 = WK_R(11), R13 = WK_R(13), R14 = WK_R(14), R15 = WK_R(15);
    const uint32_t S0 = hi32(py->r[0]), S1 = hi32(py->r[1]), S2 = hi32(py->r[2]);
    if (!wk_finite(R4) || !wk_finite(R5) || !wk_finite(R8) || !wk_finite(R9) || !wk_finite(R11) || !wk_finite(S1) || !wk_finite(S2)) return 0;
    uint32_t I1 = vm->I[1], I5 = vm->I[5];
    const uint32_t I2 = vm->I[2], I3 = vm->I[3], I6 = vm->I[6];
    if (space_of(I2) != SP_BYTE || space_of(I3) != SP_BYTE || space_of(I5) != SP_BYTE || space_of(I6) != SP_BYTE) return 0;
    uint32_t cacc = (p->astat >> 24) & 0xff;
    uint32_t R0 = WK_R(0), R1 = WK_R(1), R2 = WK_R(2), R3 = WK_R(3), R12 = WK_R(12), M4 = vm->M[4], stky = p->stky;
    uint64_t F0 = p->r[0], F1 = p->r[1], F2 = p->r[2], F12 = p->r[12];   /* possibly 40-bit values at exit */
    __int128 mrf = p->mr[1];
    uint32_t n = 0;
    for (; n + 1 < cnt; n++) {
        int32_t r7; if (!wk_fix(R5, &r7)) break;                               /* FIX F7=F5 (R2=M6=1) */
        int32_t r2 = (int32_t)(1u - (uint32_t)r7);                              /* SUB R2=R2,R7 */
        if (wk_add_ov(1, -r7) && r7 != 0) break;
        int64_t pr = (int64_t)(int32_t)R15 * (int64_t)r2;                       /* MUL R15=R15*R2 (SSI) */
        if (pr > 2147483647LL || pr < -2147483648LL) break;
        int32_t r15 = (int32_t)pr;
        double f12d = (double)r7;                                               /* FLOATBY F12=F7 by 0 (40-bit exact) */
        double f2d = (double)r15;                                               /* FLOATBY F2=F15 by 0 */
        uint32_t fsub, f1, f0, f5;
        if (!wk_r32((double)wk_f(R5) - f12d, &fsub)) break;                     /* FSUB F12=F5,F12 */
        if (!wk_r32(f2d * (double)wk_f(R11), &f1)) break;                       /* FMUL F1=F2,F11 */
        if (!wk_r32(f2d * (double)wk_f(R4), &f0)) break;                        /* FMUL F0=F2,F4 */
        if (!wk_r32((double)wk_f(R8) + (double)wk_f(fsub), &f5)) break;         /* FADD F5=F8,F12 */
        uint32_t inc; if (!wk_rd32(vm, I6 - 8, &inc)) break;                    /* R2 <- [I6+-2] */
        int ge1 = r15 >= (int32_t)R10;                                          /* COMP R15,R10 */
        uint32_t c1 = (cacc >> 1) | ((r15 > (int32_t)R10) ? 0x80 : 0);
        if (ge1 && !wk_r32((double)wk_f(f1) + (double)wk_f(R9), &f0)) break;    /* IF GE FADD F0=F1,F9 */
        if (wk_add_ov((int32_t)inc, r15)) break;
        int32_t nR15 = (int32_t)(inc + (uint32_t)r15);                          /* ADD R15=R2,R15 */
        int32_t r0; if (!wk_fix(f0, &r0)) break;                                /* FIX F0=F0 */
        int32_t idx = r0 >> 16;
        uint32_t fr = ((uint32_t)r0 & 0xffffu) << 15;                           /* R3 */
        uint32_t omf = 0x7fffffffu - fr;                                        /* R12 */
        int ge2 = nR15 >= 0x3ffffff;                                            /* COMP R15,R2 */
        uint32_t c2 = (c1 >> 1) | ((nR15 > 0x3ffffff) ? 0x80 : 0);
        uint32_t nI1 = I2 + (uint32_t)(idx * 2), wA, wB;
        if (!wk_rd32(vm, nI1, &wA)) break;
        uint32_t nI1b = I3 + (uint32_t)(idx * 2);
        if (!wk_rd32(vm, nI1b, &wB)) break;
        int32_t a0 = (int16_t)(wA & 0xffff), a1 = (int32_t)wA >> 16, b0 = (int16_t)(wB & 0xffff), b1 = (int32_t)wB >> 16;
        uint32_t sk = 0; __int128 m = ((__int128)((int64_t)a0 * (int32_t)omf) << 1); sk |= wk_mv(m);
        m += ((__int128)((int64_t)a1 * (int32_t)fr) << 1); sk |= wk_mv(m);
        int32_t iA = (int32_t)wk_mrsat_hi(m);
        m = ((__int128)((int64_t)b0 * (int32_t)omf) << 1); sk |= wk_mv(m);
        m += ((__int128)((int64_t)b1 * (int32_t)fr) << 1); sk |= wk_mv(m);
        int32_t iB = (int32_t)wk_mrsat_hi(m);
        uint32_t lR1; if (!wk_rd32(vm, I6 - 24, &lR1)) break;                    /* R1 <- [I6+-6] */
        __int128 mo = ((__int128)((int64_t)iA * (int32_t)R14) << 1); sk |= wk_mv(mo);
        mo += ((__int128)((int64_t)iB * (int32_t)R13) << 1); sk |= wk_mv(mo);
        if (mo >= ((__int128)1 << 63) || mo < -((__int128)1 << 63)) break;
        int32_t out = (int32_t)wk_mrsat_hi(mo);                                 /* MRSAT R2 */
        uint8_t *sp = mptr(vm, I5, 4); if (!sp || (I5 & 3)) break;
        int reset = ge2 || r7 != 0;                                             /* IF GE JUMP 1c4577 ; else LEFTZ R7 / IF SV skip */
        uint32_t nR4 = R4, nR9 = R9, nR10 = R10, nR11 = R11, nR8 = R8, xR2 = (uint32_t)out, nR15u = (uint32_t)nR15;
        if (reset) {
            uint32_t l5; if (!wk_rd32(vm, I6 - 20, &l5)) break;                 /* R2 <- [I6+-5] */
            nR4 = lR1; nR15u &= 0x3ffffffu; nR10 = S0; nR9 = l5; nR11 = S2; nR8 = S1; xR2 = l5;
            if (!wk_finite(nR4) || !wk_finite(nR9)) break;
        } else {
            xR2 = 32;                                                           /* LEFTZ R2=R7 (R7 == 0) */
        }
        uint32_t d13, d14; if (!wk_rd32(vm, I6 - 16, &d13) || !wk_rd32(vm, I6 - 12, &d14)) break;
        if (wk_add_ov((int32_t)R13, (int32_t)d13) || wk_add_ov((int32_t)R14, (int32_t)d14)) break;
        /* --- commit --- */
        memcpy(sp, &out, 4); I5 += 4;
        R7 = (uint32_t)r7; R15 = nR15u; R5 = f5; R12 = omf; R3 = fr; M4 = (uint32_t)idx; I1 = nI1b; R0 = (uint32_t)b0;
        R1 = d13; R2 = d14; mrf = mo; cacc = c2; stky |= sk;
        R4 = nR4; R9 = nR9; R10 = nR10; R11 = nR11; R8 = nR8;
        R13 += d13; R14 += d14;
        F1 = from32(f1); F12 = from32(fsub); F0 = from32((uint32_t)b0); F2 = from32(d14);
        (void)xR2;
    }
    WKS(1,cnt,n);
    if (n == 0) return 0;
    p->r[0] = F0; p->r[1] = from32(R1); p->r[2] = F2; p->r[3] = from32(R3); p->r[4] = from32(R4); p->r[5] = from32(R5);
    p->r[7] = from32(R7); p->r[8] = from32(R8); p->r[9] = from32(R9); p->r[10] = from32(R10); p->r[11] = from32(R11);
    p->r[12] = from32(cnt - n); p->r[13] = from32(R13); p->r[14] = from32(R14); p->r[15] = from32(R15);
    vm->M[4] = M4; vm->I[1] = I1; vm->I[5] = I5; p->mr[1] = mrf; p->stky = stky;
    p->astat = (p->astat & 0x00ffffffu) | (cacc << 24);
    (void)F1; (void)F12; (void)R12; (void)R0;
    return 0;
}

/* ---------- loop 0xb828d1 (DO 0xb8290f): 2:1 decimator (polyphase IIR), output float = trunc40->32 of int * 2^-16 ---------- */
static int wk_b828d1(vm_t *vm) {
    uint32_t m1 = vm->mode1;
    if ((m1 & (M1_PEYEN | M1_TRUNC | M1_BDCST1 | M1_BDCST9)) || !(m1 & M1_RND32) || vm->no_fast || vm->watch_hi > vm->watch_lo || vm->rwatch_hi > vm->rwatch_lo) return 0;
    if ((m1 & M1_CBUFEN) && (vm->L[2] | vm->L[3] | vm->L[5])) return 0;
    pe_t *p = &vm->pe[0];
    uint32_t cnt = WK_R(1);
    if (cnt < 2) return 0;
    static const int need[] = {0, 2, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13};
    for (unsigned k = 0; k < sizeof need / sizeof need[0]; k++) if (wk_dirty(p->r[need[k]])) return 0;
    uint32_t R0 = WK_R(0), R1 = 0, R2 = WK_R(2), R3 = WK_R(3), R4 = WK_R(4), R7 = WK_R(7), R8 = WK_R(8), R9 = WK_R(9), R10 = WK_R(10), R11 = WK_R(11), R12 = WK_R(12), R13 = WK_R(13), R14 = WK_R(14);
    const int32_t R5 = (int32_t)WK_R(5), R6 = (int32_t)WK_R(6);
    uint64_t F15 = p->r[15];
    uint32_t I3 = vm->I[3], I5 = vm->I[5], M3 = vm->M[3], M4 = vm->M[4], stky = p->stky;
    const uint32_t I2 = vm->I[2], I6 = vm->I[6], M2 = vm->M[2], M6 = vm->M[6];
    if (space_of(I2) != SP_BYTE || space_of(I3) != SP_BYTE || space_of(I5) != SP_BYTE || space_of(I6) != SP_BYTE) return 0;
    __int128 mrf = p->mr[1];
    uint32_t n = 0;
    for (; n + 1 < cnt; n++) {
        uint32_t w0, w1, c8, c12, ring, c8b;
        uint8_t *lq = mptr(vm, I3, 8); if (!lq) break;
        w0 = (uint32_t)lq[0] | ((uint32_t)lq[1] << 8) | ((uint32_t)lq[2] << 16) | ((uint32_t)lq[3] << 24);
        w1 = (uint32_t)lq[4] | ((uint32_t)lq[5] << 8) | ((uint32_t)lq[6] << 16) | ((uint32_t)lq[7] << 24);
        if (!wk_rd32(vm, I6 - 8, &c8) || !wk_rd32(vm, I6 - 12, &c12)) break;
        uint32_t idxR = R12, idxW = R0;                                     /* M4 = R12, M3 = R0 */
        if (!wk_rd32(vm, I2 + idxR * 4, &ring)) break;
        uint8_t *wq = mptr(vm, I2 + idxW * 4, 4); if (!wq || ((I2 + idxW * 4) & 3)) break;
        if (!wk_rd32(vm, I6 - 8, &c8b)) break;
        uint32_t sk = 0;
        __int128 m = (__int128)((int64_t)(int32_t)c8 * (int32_t)w0) << 1; sk |= wk_mv(m);        /* MRF = R11*R14 */
        m += (__int128)((int64_t)R5 * (int32_t)R13) << 1; sk |= wk_mv(m);                       /* += R5*R13 */
        m += (__int128)((int64_t)R6 * (int32_t)R7) << 1; sk |= wk_mv(m);                        /* += R6*R9 (= old R7) */
        m += (__int128)((int64_t)(int32_t)c12 * (int32_t)R9) << 1; sk |= wk_mv(m);              /* += R13*R1 (= old R9) */
        m += (__int128)((int64_t)0x7fffffff * (int32_t)R2) << 1; sk |= wk_mv(m);                /* += 0x7fffffff*R2 */
        m -= (__int128)((int64_t)(int32_t)c12 * (int32_t)R10) << 1; sk |= wk_mv(m);             /* -= R2*R10 */
        m -= (__int128)((int64_t)R6 * (int32_t)R11) << 1; sk |= wk_mv(m);                       /* -= R6*R4 (= old R11) */
        m -= (__int128)((int64_t)R5 * (int32_t)R4) << 1; sk |= wk_mv(m);                        /* -= R5*R3 (= old R4) */
        m -= (__int128)((int64_t)(int32_t)c8b * (int32_t)R8) << 1; sk |= wk_mv(m);              /* -= R10*R8 */
        if (m >= ((__int128)1 << 63) || m < -((__int128)1 << 63)) break;                          /* MRSAT would saturate */
        int32_t r10 = (int32_t)(m >> 32);
        if (wk_add_ov(r10, (int32_t)ring)) break;                                               /* ADD R8=R10,R13 (ALUSAT) */
        int32_t sum = (int32_t)((uint32_t)r10 + ring);
        /* FLOATBY F15 = F8 by -16 (40-bit, exact for |sum| < 2^32), stored as its upper 32 bits (mantissa truncated) */
        uint64_t f40; { int ov_, un_; f40 = fenc(ldexp((double)sum, -16), 1, 0, &ov_, &un_); if (ov_ || un_) break; }
        uint8_t *sp = mptr(vm, I5, 4); if (!sp || (I5 & 3)) break;
        /* --- commit --- */
        memcpy(wq, &w1, 4);                                                 /* [I2+M3] <- R15 (LW word 1) */
        uint32_t ov = hi32(f40); memcpy(sp, &ov, 4); I5 += (uint32_t)((int32_t)M6 * 4);
        I3 += (uint32_t)((int32_t)M2 * 4);
        uint32_t o0 = R0, o4 = R4, o7 = R7, o9 = R9, o10 = R10, o11 = R11, o12 = R12, o13 = R13;
        R3 = o4; R4 = o11; R1 = o9; R9 = o7; R7 = o13; M4 = o12; M3 = o0; R2 = o9;
        R11 = o10; R12 = (o12 + 1) & 3; R0 = (o0 + 1) & 3; R10 = (uint32_t)r10; R8 = o4; R13 = w0; R14 = w0; F15 = f40;
        mrf = m; stky |= sk;
    }
    WKS(2,cnt,n);
    if (n == 0) return 0;
    p->r[0] = from32(R0); p->r[1] = from32(cnt - n); p->r[2] = from32(R2); p->r[3] = from32(R3); p->r[4] = from32(R4);
    p->r[7] = from32(R7); p->r[8] = from32(R8); p->r[9] = from32(R9); p->r[10] = from32(R10); p->r[11] = from32(R11);
    p->r[12] = from32(R12); p->r[13] = from32(R13); p->r[14] = from32(R14); p->r[15] = F15;
    vm->M[3] = M3; vm->M[4] = M4; vm->I[3] = I3; vm->I[5] = I5; p->mr[1] = mrf; p->stky = stky;
    (void)R1;
    return 0;
}
