#define WSHIM 1
#include "lift_core_w.c"

/* powf (0x1c0c76) memo: pure function of F4, F8 and MODE1 -> F0. On a hit, perform the
 * function's frame return (I12 = ret, I7 = I6, I6 = [I6]) and continue at ret + M14. */
static struct { uint32_t x, y, m, r, ok; } powc_[256];
static uint32_t powc_x, powc_y, powc_m, powc_h; static int powc_on;
static inline int powc_rd(vm_t *vm, uint32_t b, uint32_t *v) { uint8_t *p = vm->mem[b >> 12]; if (!p || (b & 3)) return 0; memcpy(v, p + (b & 0xfff), 4); return 1; }
static int powc_lookup(vm_t *vm, uint32_t *tgt) {
    uint64_t rx = vm->pe[0].r[4], ry = vm->pe[0].r[8];
    powc_on = 0;
    if ((rx | ry) & 0xff) return 0;
    uint32_t x = (uint32_t)(rx >> 8), y = (uint32_t)(ry >> 8), m = vm->mode1;
    uint32_t h = ((x * 2654435761u) ^ (y * 2246822519u) ^ (m * 3266489917u)) >> 24;
    if (powc_[h].ok && powc_[h].x == x && powc_[h].y == y && powc_[h].m == m) {
        uint32_t i6 = vm->I[6], ret, old6;
        if (!powc_rd(vm, i6 - 4, &ret) || !powc_rd(vm, i6, &old6)) return 0;
        vm->pe[0].r[0] = (uint64_t)powc_[h].r << 8;
        vm->I[12] = ret; vm->I[7] = i6; vm->I[6] = old6;
        *tgt = ret + vm->M[14];
        return 1;
    }
    powc_x = x; powc_y = y; powc_m = m; powc_h = h; powc_on = 1;
    return 0;
}
static void powc_store(vm_t *vm) {
    if (!powc_on) return;
    powc_on = 0;
    uint64_t r0 = vm->pe[0].r[0];
    if ((r0 & 0xff) || vm->mode1 != powc_m) return;
    powc_[powc_h].x = powc_x; powc_[powc_h].y = powc_y; powc_[powc_h].m = powc_m; powc_[powc_h].r = (uint32_t)(r0 >> 8); powc_[powc_h].ok = 1;
}
#include "pp2_sw.c"
void prep_entry(vm_t *v){ pp__1c4f04(v); }
