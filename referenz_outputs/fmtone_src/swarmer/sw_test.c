#include "lift_core_w3.c"
#include "accel_rt.h"
#include "sw_U.c"
#include "sw_T.c"
#include "sw_R.c"
#include "sw_R_accel.c"
#include <stdio.h>
#include <stdlib.h>
#include "regtmpl_sw.h"
#define NL1 0x160000
#define NL2 0x100000
#define ND 0x200000
#define ND0 0x400000
static int load(const char *p, uint32_t *w, uint8_t *l1, uint8_t *l2, uint8_t *d, uint8_t *d0) {
    FILE *f = fopen(p, "rb"); if (!f) { perror(p); return -1; }
    uint32_t n; fread(&n, 4, 1, f); fread(w, 4, n, f); fread(l1, 1, NL1, f); fread(l2, 1, NL2, f); fread(d, 1, ND, f); fread(d0, 1, ND0, f); fclose(f); return (int)n;
}
static void set_vmstate(vm_t *vm, const uint32_t *w) {
    int n = 0;
    for (int i = 0; i < 16; i++) { vm->pe[0].r[i] = (uint64_t)w[n] | ((uint64_t)w[n + 1] << 32); n += 2; }
    for (int i = 0; i < 16; i++) vm->I[i] = w[n++];
    for (int i = 0; i < 16; i++) vm->M[i] = w[n++];
    for (int i = 0; i < 16; i++) vm->L[i] = w[n++];
    for (int i = 0; i < 16; i++) vm->B[i] = w[n++];
    vm->pe[0].astat = w[n++]; vm->pe[0].stky = w[n++]; vm->mode1 = w[n++]; vm->lcntr = w[n++];
    vm->lsp = (int)w[n++]; vm->pcsp = (int)w[n++]; vm->ssp = (int)w[n++];
    for (int i = 0; i < LSTK_N; i++) { vm->lstk[i].end = w[n++]; vm->lstk[i].start = w[n++]; vm->lstk[i].count = w[n++]; uint32_t t = w[n++]; vm->lstk[i].term = t & 0xff; vm->lstk[i].counted = (t >> 8) & 1; }
    for (int i = 0; i < PCSTK_N; i++) vm->pcstk[i] = w[n++];
    for (int m = 1; m <= 2; m++) { unsigned __int128 u = 0; for (int k = 0; k < 4; k++) u |= (unsigned __int128)w[n++] << (32 * k); vm->pe[0].mr[m] = (__int128)u; }
    for (int i = 0; i < 16; i++) { vm->pe[1].r[i] = (uint64_t)w[n] | ((uint64_t)w[n + 1] << 32); n += 2; }
    vm->pe[1].astat = w[n++]; vm->pe[1].stky = w[n++];
}
static uint8_t a1[NL1], a2[NL2], a3[ND], a4[ND0], b1[NL1], b2[NL2], b3[ND], b4[ND0];
int main(int argc, char **argv) {
    /* argv: A.snap B.snap func */
    uint32_t wa[512], wb[512];
    if (load(argv[1], wa, a1, a2, a3, a4) < 0 || load(argv[2], wb, b1, b2, b3, b4) < 0) return 2;
    static vm_t V; vm_t *vm = &V; vm->stop_pc = 0xffffffffu; vm->mode1 = 0;
    vm_map(vm, 0x240000, NL1, a1); vm_map(vm, 0x20000000, NL2, a2); vm_map(vm, 0x80400000, ND, a3); vm_map(vm, 0x80000000, ND0, a4);
    set_vmstate(vm, wa);
#ifdef TMPL
    { int v = atoi(argv[4]); const uint32_t *B = argv[3][0] == 'U' ? SU_BASE : argv[3][0] == 'R' ? SR_BASE : ST_BASE, *D = argv[3][0] == 'U' ? SU_DELTA : argv[3][0] == 'R' ? SR_DELTA : ST_DELTA;
      uint32_t w[512]; memcpy(w, wa, sizeof w);
      for (int r = 0; r < 16; r++) { uint64_t b = ((uint64_t)B[2*r+1] << 32) | B[2*r], d = ((uint64_t)D[2*r+1] << 32) | D[2*r]; uint64_t x = (b + (uint64_t)(int64_t)v * d) & 0xffffffffffull; w[2*r] = (uint32_t)x; w[2*r+1] = (uint32_t)(x >> 32); }
      for (int i = 32; i < 199; i++) w[i] = B[i] + (uint32_t)v * D[i];
      uint32_t i6 = w[32 + 6];
      set_vmstate(vm, w);
      /* frame as the wasm wrapper builds it: [I6] = 0x26f670, [I6-4] = return-1, [I6+4] = 32 (render) */
      *(uint32_t *)(a1 + (i6 - 0x240000)) = 0x26f670u;
      *(uint32_t *)(a1 + (i6 - 4 - 0x240000)) = argv[3][0] == 'U' ? 0x1c923fu : argv[3][0] == 'R' ? 0x1c95e7u : 0x1c924fu;
      if (argv[3][0] == 'R') *(uint32_t *)(a1 + (i6 + 4 - 0x240000)) = 32u; }
#endif
    char f = argv[3][0], g = argv[3][1];
    (void)g; if (f == 'U') swu_1c82c0(vm); else if (f == 'R') swr_1c85ad(vm); else swt_1c8560(vm);
    if (vm->trap_code) printf("TRAP code %d at %#x: %s  pc %#x\n", vm->trap_code, vm->trap_pc, vm->trap_msg ? vm->trap_msg : "", vm->pc);
    int bad = 0;
    for (int i = 0; i < NL1; i += 4) if (memcmp(a1 + i, b1 + i, 4)) { if (bad++ < 8) printf("L1 diff @%#x: got %08x want %08x\n", 0x240000 + i, *(uint32_t *)(a1 + i), *(uint32_t *)(b1 + i)); }
    for (int i = 0; i < NL2; i += 4) if (memcmp(a2 + i, b2 + i, 4)) { if (bad++ < 8) printf("L2 diff @%#x\n", 0x20000000 + i); }
    for (int i = 0; i < ND; i += 4) if (memcmp(a3 + i, b3 + i, 4)) { if (bad++ < 8) printf("DDR diff @%#x: got %08x want %08x\n", 0x80400000 + i, *(uint32_t *)(a3 + i), *(uint32_t *)(b3 + i)); }
    for (int i = 0; i < ND0; i += 4) if (memcmp(a4 + i, b4 + i, 4)) { if (bad++ < 8) printf("DDR0 diff @%#x\n", 0x80000000 + i); }
    printf("%s %s (%d mem mismatches) ret pc %#x\n", argv[3], bad ? "FAIL" : "PASS", bad, vm->pc); return bad != 0;
}
