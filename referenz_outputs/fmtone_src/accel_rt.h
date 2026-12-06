/* runtime helper for accelerated loops: one compute slot on 40-bit register values.
 * Mirrors fast_compute() (lift_core_w3.c) exactly; returns 0 where fast_compute would. */
static inline __attribute__((always_inline)) int xc(uint32_t mode1, int op, int imm, uint64_t rx, uint64_t ry,
        uint64_t *rd, uint32_t *aset, uint32_t *amask, uint32_t *sk) {
    *sk = 0;
    if (op == OP_FADD || op == OP_FSUB || op == OP_FPASS || op == OP_FNEG || op == OP_FABS) {
        if ((mode1 & (M1_RND32 | M1_TRUNC)) != M1_RND32) return 0;
        if ((rx | ry) & 0xff) return 0;
        uint32_t ux = (uint32_t)(rx >> 8), uy = (uint32_t)(ry >> 8);
        uint32_t ex = ux & 0x7f800000u, ey = uy & 0x7f800000u;
        if (ex == 0x7f800000u || ey == 0x7f800000u) return 0;
        if (!ex) ux &= 0x80000000u;
        if (!ey) uy &= 0x80000000u;
        *amask = ALUMASK;
        if (op == OP_FPASS || op == OP_FNEG || op == OP_FABS) {
            uint32_t u = op == OP_FPASS ? ux : op == OP_FNEG ? (ux ^ 0x80000000u) : (ux & 0x7fffffffu);
            *aset = AF | ((u & 0x7f800000u) == 0 ? AZ : 0) | ((u >> 31) ? AN : 0) | (op == OP_FABS && (ux >> 31) ? AS : 0);
            *rd = from32(u);
            return 1;
        }
        float a = bits2f(ux), b = bits2f(uy), r = op == OP_FADD ? a + b : a - b;
        uint32_t ur = f2bits(r), e = ur & 0x7f800000u, fl = AF;
        if (e == 0x7f800000u) { fl |= AV; *sk = AVS; }
        else if (e == 0) { if (ur & 0x7fffffu) *sk = AUS; ur &= 0x80000000u; fl |= AZ; }
        fl |= (ur >> 31) ? AN : 0;
        *aset = fl; *rd = from32(ur);
        return 1;
    }
    if (op == OP_FMUL) {
        if ((mode1 & (M1_RND32 | M1_TRUNC)) != M1_RND32) return 0;
        if ((rx | ry) & 0xff) return 0;
        uint32_t ux = (uint32_t)(rx >> 8), uy = (uint32_t)(ry >> 8);
        uint32_t ex = ux & 0x7f800000u, ey = uy & 0x7f800000u;
        if (ex == 0x7f800000u || ey == 0x7f800000u) return 0;
        if (!ex) ux &= 0x80000000u;
        if (!ey) uy &= 0x80000000u;
        uint32_t ur = f2bits(bits2f(ux) * bits2f(uy)), e = ur & 0x7f800000u, fl = 0;
        if (e == 0x7f800000u) { fl |= MV; *sk = MVS; }
        else if (e == 0 && (ur & 0x7fffffu)) { fl |= MU; *sk = MUS; ur &= 0x80000000u; }
        else if (e == 0) ur &= 0x80000000u;
        fl |= (ur >> 31) ? MN : 0;
        *amask = MULMASK; *aset = fl; *rd = from32(ur);
        return 1;
    }
    if (op == OP_FEXT) {
        uint32_t x = hi32(rx), yv = (uint32_t)(int32_t)imm;
        int bit6 = yv & 0x3f, len6 = (yv >> 6) & 0x3f;
        if (bit6 + len6 > 32 || len6 == 0) return 0;
        uint32_t r = (uint32_t)(((uint64_t)x >> bit6) & ((1ull << len6) - 1));
        *amask = SHMASK; *aset = r == 0 ? SZ : 0; *rd = from32(r);
        return 1;
    }
    if (op == OP_LSHIFT || op == OP_ASHIFT) {
        uint32_t x = hi32(rx);
        int sh = (int8_t)(imm & 0xff);
        if (sh <= -32 || sh >= 32) return 0;
        uint32_t r, fl;
        if (sh >= 0) { r = x << sh; fl = (sh > 0 && (((uint64_t)x << sh) >> 32) != 0) ? SV : 0; }
        else { r = op == OP_ASHIFT ? (uint32_t)((int32_t)x >> (-sh)) : x >> (-sh); fl = 0; }
        fl |= r == 0 ? SZ : 0;
        *amask = SHMASK; *aset = fl; *rd = from32(r);
        return 1;
    }
    if (op == OP_FLOAT) {
        int32_t xi = (int32_t)hi32(rx);
        uint64_t r; uint32_t fl = AF;
        if (xi == 0) { r = 0; fl |= AZ; }
        else {
            uint32_t mag = xi < 0 ? 0u - (uint32_t)xi : (uint32_t)xi;
            int lz = __builtin_clz(mag);
            uint64_t be = (uint64_t)(31 - lz + 127);
            uint32_t m = mag << lz;
            r = ((uint64_t)(xi < 0) << 39) | (be << 31) | (uint64_t)(m & 0x7fffffffu);
            if (xi < 0) fl |= AN;
        }
        *amask = ALUMASK; *aset = fl; *rd = r;
        return 1;
    }
    if (op == OP_TRUNC) {
        if (mode1 & M1_ALUSAT) return 0;
        uint32_t e = (uint32_t)(rx >> 31) & 0xff;
        *amask = ALUMASK;
        if (e >= 127 + 31) {
            int ng = (int)((rx >> 39) & 1); uint32_t man = (uint32_t)(rx & 0x7fffffffull);
            if (e == 0xff && man) { *aset = AF | AI; *sk = AIS; *rd = NAN40; return 1; }
            if (e == 127 + 31 && ng && man == 0) { *aset = AF | fix_flags(0x80000000u); *rd = from32(0x80000000u); return 1; }
            *aset = AF | AV | AI | (ng ? AN : 0); *sk = AVS | AIS; *rd = NAN40;
            return 1;
        }
        int32_t r;
        if (e < 127) r = 0;
        else {
            uint64_t man = (1ull << 31) | (rx & 0x7fffffffull);
            r = (int32_t)(man >> (31 - (e - 127)));
            if ((rx >> 39) & 1) r = -r;
        }
        uint32_t ur = (uint32_t)r;
        *aset = AF | fix_flags(ur); *rd = from32(ur);
        return 1;
    }
    if (op >= OP_ADD && op <= OP_CLIP) {
        uint32_t x = hi32(rx), y = hi32(ry), r, fl;
        int sat = (mode1 & M1_ALUSAT) != 0;
        switch (op) {
        case OP_ADD: r = addc(x, y, 0, &fl, sat); break;
        case OP_SUB: r = addc(x, ~y, 1, &fl, sat); break;
        case OP_INC: r = addc(x, 1, 0, &fl, sat); break;
        case OP_DEC: r = addc(x, 0xffffffffu, 0, &fl, sat); break;
        case OP_PASS: r = x; fl = fix_flags(r); break;
        case OP_AND: r = x & y; fl = fix_flags(r); break;
        case OP_OR: r = x | y; fl = fix_flags(r); break;
        case OP_XOR: r = x ^ y; fl = fix_flags(r); break;
        case OP_NOT: r = ~x; fl = fix_flags(r); break;
        case OP_MIN: r = (int32_t)x < (int32_t)y ? x : y; fl = fix_flags(r); break;
        case OP_MAX: r = (int32_t)x > (int32_t)y ? x : y; fl = fix_flags(r); break;
        default: return 0;
        }
        if (fl & AV) *sk = AOS;
        *amask = ALUMASK; *aset = fl; *rd = from32(r);
        return 1;
    }
    return 0;
}
#ifdef ACCEL_STATS
unsigned astat_[8];
#define ASTAT_(k) (astat_[k]++)
int ft_astat(int k) { return (int)astat_[k]; }
#else
#define ASTAT_(k) ((void)0)
#endif
/* 32-bit register variant (registers known clean: low 8 bits of the 40-bit value zero).
 * Same results as xc()/fast_compute; *ok = 0 where the VM would leave the fast path or the
 * result would not be a clean 32-bit value (inf/NaN results, FLOAT of |x| >= 2^24, TRUNC overflow). */
#define FL_IN(u) (((u) & 0x7f800000u) ? (u) : ((u) & 0x80000000u))
static inline __attribute__((always_inline)) uint32_t xc32(int op, int imm, uint32_t x, uint32_t y, int *ok,
        uint32_t *aset, uint32_t *amask, uint32_t *sk) {
    switch (op) {
    case OP_FADD: case OP_FSUB: {
        float a = bits2f(FL_IN(x)), b = bits2f(FL_IN(y));
        uint32_t ur = f2bits(op == OP_FADD ? a + b : a - b), e = ur & 0x7f800000u, fl = AF;
        if (e == 0x7f800000u) *ok = 0;
        else if (e == 0) { if (ur & 0x7fffffu) *sk |= AUS; ur &= 0x80000000u; fl |= AZ; }
        fl |= (ur >> 31) ? AN : 0;
        *amask = ALUMASK; *aset = fl; return ur; }
    case OP_FPASS: case OP_FNEG: case OP_FABS: {
        if ((x & 0x7f800000u) == 0x7f800000u) *ok = 0;
        uint32_t ux = FL_IN(x);
        uint32_t u = op == OP_FPASS ? ux : op == OP_FNEG ? (ux ^ 0x80000000u) : (ux & 0x7fffffffu);
        *amask = ALUMASK; *aset = AF | ((u & 0x7f800000u) == 0 ? AZ : 0) | ((u >> 31) ? AN : 0) | (op == OP_FABS && (ux >> 31) ? AS : 0);
        return u; }
    case OP_FMUL: {
        uint32_t ur = f2bits(bits2f(FL_IN(x)) * bits2f(FL_IN(y))), e = ur & 0x7f800000u, fl = 0;
        if (e == 0x7f800000u) *ok = 0;
        else if (e == 0) { if (ur & 0x7fffffu) { fl |= MU; *sk |= MUS; } ur &= 0x80000000u; }
        fl |= (ur >> 31) ? MN : 0;
        *amask = MULMASK; *aset = fl; return ur; }
    case OP_FEXT: {
        uint32_t yv = (uint32_t)(int32_t)imm; int bit6 = yv & 0x3f, len6 = (yv >> 6) & 0x3f;
        if (bit6 + len6 > 32 || len6 == 0) { *ok = 0; return 0; }
        uint32_t r = (uint32_t)(((uint64_t)x >> bit6) & ((1ull << len6) - 1));
        *amask = SHMASK; *aset = r == 0 ? SZ : 0; return r; }
    case OP_LSHIFT: case OP_ASHIFT: {
        int sh = (int8_t)(imm & 0xff); uint32_t r, fl;
        if (sh <= -32 || sh >= 32) { *ok = 0; return 0; }
        if (sh >= 0) { r = x << sh; fl = (sh > 0 && (((uint64_t)x << sh) >> 32) != 0) ? SV : 0; }
        else { r = op == OP_ASHIFT ? (uint32_t)((int32_t)x >> (-sh)) : x >> (-sh); fl = 0; }
        fl |= r == 0 ? SZ : 0;
        *amask = SHMASK; *aset = fl; return r; }
    case OP_FLOAT: {
        int32_t xi = (int32_t)x; uint32_t mag = xi < 0 ? 0u - (uint32_t)xi : (uint32_t)xi;
        if (mag >= (1u << 24)) *ok = 0;
        *amask = ALUMASK; *aset = AF | (xi == 0 ? AZ : 0) | (xi < 0 ? AN : 0);
        return f2bits((float)xi); }
    case OP_TRUNC: {
        uint32_t e = (x >> 23) & 0xff; int32_t r;
        if (e >= 127 + 31) { *ok = 0; return 0; }
        if (e < 127) r = 0;
        else { uint32_t man = (1u << 31) | ((x & 0x7fffffu) << 8); r = (int32_t)(man >> (31 - (e - 127))); if (x >> 31) r = -r; }
        *amask = ALUMASK; *aset = AF | fix_flags((uint32_t)r); return (uint32_t)r; }
    default: {
        uint32_t r, fl;
        switch (op) {
        case OP_ADD: r = addc(x, y, 0, &fl, 0); break;
        case OP_SUB: r = addc(x, ~y, 1, &fl, 0); break;
        case OP_INC: r = addc(x, 1, 0, &fl, 0); break;
        case OP_DEC: r = addc(x, 0xffffffffu, 0, &fl, 0); break;
        case OP_PASS: r = x; fl = fix_flags(r); break;
        case OP_AND: r = x & y; fl = fix_flags(r); break;
        case OP_OR: r = x | y; fl = fix_flags(r); break;
        case OP_XOR: r = x ^ y; fl = fix_flags(r); break;
        case OP_NOT: r = ~x; fl = fix_flags(r); break;
        case OP_MIN: r = (int32_t)x < (int32_t)y ? x : y; fl = fix_flags(r); break;
        case OP_MAX: r = (int32_t)x > (int32_t)y ? x : y; fl = fix_flags(r); break;
        default: *ok = 0; return 0;
        }
        if (fl & AV) *sk |= AOS;
        *amask = ALUMASK; *aset = fl; return r; }
    }
}
