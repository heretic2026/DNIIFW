#include <stdint.h>
#include <stddef.h>
void *memcpy(void *d, const void *s, size_t n) { unsigned char *a = d; const unsigned char *b = s; while (n--) *a++ = *b++; return d; }
void *memset(void *d, int c, size_t n) { unsigned char *a = d; while (n--) *a++ = (unsigned char)c; return d; }
int memcmp(const void *x, const void *y, size_t n) { const unsigned char *a = x, *b = y; for (; n; n--, a++, b++) if (*a != *b) return *a - *b; return 0; }
typedef union { double d; uint64_t u; } du;
double frexp(double x, int *e) {
    du v; v.d = x; int ex = (int)((v.u >> 52) & 0x7ff);
    if (ex == 0x7ff || x == 0.0) { *e = 0; return x; }
    if (ex == 0) { v.d = x * 18014398509481984.0; ex = (int)((v.u >> 52) & 0x7ff) - 54; }
    *e = ex - 1022; v.u = (v.u & 0x800fffffffffffffull) | (1022ull << 52); return v.d;
}
double ldexp(double x, int n) {
    du v; double y = x;
    if (n > 1023) { y *= 8.98846567431158e307; n -= 1023; if (n > 1023) { y *= 8.98846567431158e307; n -= 1023; if (n > 1023) n = 1023; } }
    else if (n < -1022) { y *= 2.2250738585072014e-308 * 4503599627370496.0; n += 1022 - 52; if (n < -1022) { y *= 2.2250738585072014e-308 * 4503599627370496.0; n += 1022 - 52; if (n < -1022) n = -1022; } }
    v.u = (uint64_t)(0x3ff + n) << 52; return y * v.d;
}
void *calloc(size_t a, size_t b) { return 0; }
void free(void *p) { }
typedef __int128 ti_t; typedef unsigned __int128 tu_t;
ti_t __multi3(ti_t a, ti_t b) {
    uint64_t al = (uint64_t)a, bl = (uint64_t)b; int64_t ah = (int64_t)(a >> 64), bh = (int64_t)(b >> 64);
    uint64_t a0 = (uint32_t)al, a1 = al >> 32, b0 = (uint32_t)bl, b1 = bl >> 32;
    uint64_t p00 = a0 * b0, p01 = a0 * b1, p10 = a1 * b0, p11 = a1 * b1;
    uint64_t mid = (p00 >> 32) + (uint32_t)p01 + (uint32_t)p10;
    uint64_t lo = (p00 & 0xffffffffull) | (mid << 32);
    uint64_t hi = p11 + (p01 >> 32) + (p10 >> 32) + (mid >> 32) + al * (uint64_t)bh + (uint64_t)ah * bl;
    return (ti_t)(((tu_t)hi << 64) | lo);
}
ti_t __ashrti3(ti_t a, int s) {
    uint64_t lo = (uint64_t)a; int64_t hi = (int64_t)(a >> 64);
    if (s == 0) return a;
    if (s >= 64) { lo = (uint64_t)(hi >> (s - 64 > 63 ? 63 : s - 64)); hi = hi >> 63; }
    else { lo = (lo >> s) | ((uint64_t)hi << (64 - s)); hi = hi >> s; }
    return (ti_t)(((tu_t)(uint64_t)hi << 64) | lo);
}
