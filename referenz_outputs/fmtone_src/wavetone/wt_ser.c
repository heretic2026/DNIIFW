#include "lift_core.c"
#include "wt_kern.c"
#include "wt_U.c"
#include "wt_T1.c"
#include "wt_T2.c"
#include "wt_R.c"
#include "accel_rt.h"
#include "wt_R_accel.c"
#include "regtmpl_wt.h"
#include <stdio.h>
#define NL1 0x160000
#define NL2 0x100000
#define ND 0x200000
#define ND0 0x400000
static uint8_t L1[NL1], L2[NL2], DD[ND], D0[ND0];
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
}
static void tmpl(vm_t *vm, const uint32_t *B, const uint32_t *D, int k, int nw) {
    uint32_t w[512];
    for (int r = 0; r < 16; r++) { uint64_t b = ((uint64_t)B[2*r+1] << 32) | B[2*r], d = ((uint64_t)D[2*r+1] << 32) | D[2*r]; uint64_t x = (b + (uint64_t)(int64_t)k * d) & 0xffffffffffull; w[2*r] = (uint32_t)x; w[2*r+1] = (uint32_t)(x >> 32); }
    for (int i = 32; i < nw; i++) w[i] = B[i] + (uint32_t)k * D[i];
    set_vmstate(vm, w);
}
static void frame_(vm_t *vm, uint32_t ret1, int n32);
#define W32(a) (*(uint32_t *)((a) >= 0x80400000u ? DD + ((a) - 0x80400000u) : L1 + ((a) - 0x240000u)))
static void frame_(vm_t *vm, uint32_t ret1, int n32) { uint32_t i6 = vm->I[6]; W32(i6) = 0x26f670u; W32(i6 - 4) = ret1; if (n32) W32(i6 + 4) = 32u; }
int main(int argc, char **argv) {
    FILE *f = fopen(argv[1], "rb"); uint32_t n, w[512]; fread(&n, 4, 1, f); fread(w, 4, n, f); fread(L1, 1, NL1, f); fread(L2, 1, NL2, f); fread(DD, 1, ND, f); fread(D0, 1, ND0, f); fclose(f);
    static vm_t V; vm_t *vm = &V; vm->stop_pc = 0xffffffffu;
    vm_map(vm, 0x240000, NL1, L1); vm_map(vm, 0x20000000, NL2, L2); vm_map(vm, 0x80400000, ND, DD); vm_map(vm, 0x80000000, ND0, D0);
    FILE *s = fopen(argv[2], "rb"); uint32_t nb; fread(&nb, 4, 1, s);
    int totbad = 0;
    for (uint32_t b = 0; b < nb; b++) {
        uint32_t rec[16][28], note[16][4], nt; for (int v = 0; v < 16; v++) { fread(rec[v], 4, 28, s); fread(note[v], 4, 4, s); } fread(&nt, 4, 1, s);
        int tv[16]; uint64_t tr[16]; int istrig[16] = {0};
        for (uint32_t i = 0; i < nt; i++) { uint32_t v; uint64_t r; fread(&v, 4, 1, s); fread(&r, 8, 1, s); tv[i] = v; tr[i] = r; istrig[v] = i + 1; }
        static uint32_t out[512], st[16 * 0x30c / 4]; fread(out, 4, 512, s); fread(st, 4, 16 * 0x30c / 4, s);
        for (int v = 0; v < 16; v++) {
            for (int k = 0; k < 28; k++) W32(0x2554b8 + 0x234 * v + 4 * (39 + k)) = rec[v][k]; for (int k = 0; k < 4; k++) W32(0x2436a0 + 0x30c * v + 0x2fc + 4 * k) = note[v][k];
            tmpl(vm, WU_BASE, WU_DELTA, v, sizeof(WU_BASE) / 4); frame_(vm, 0x1c91ec, 0); vm->trap_code = 0; wtu_1c694a(vm); if (vm->trap_code) { printf("b%d v%d U trap %d @%x\n", b, v, vm->trap_code, vm->trap_pc); }
            if (istrig[v]) {
                tmpl(vm, WT1_BASE, WT1_DELTA, v, sizeof(WT1_BASE) / 4); vm->pe[0].r[8] = tr[istrig[v] - 1]; frame_(vm, 0x1c91fd, 0); vm->trap_code = 0; wtt1_1c6757(vm); if (vm->trap_code) printf("b%d v%d T1 trap %d @%x pc %x\n", b, v, vm->trap_code, vm->trap_pc, vm->pc);
                tmpl(vm, WT2_BASE, WT2_DELTA, v, sizeof(WT2_BASE) / 4); frame_(vm, 0x1c9207, 0); vm->trap_code = 0; wtt2_1c6c13(vm); if (vm->trap_code) printf("b%d v%d T2 trap %d @%x pc %x\n", b, v, vm->trap_code, vm->trap_pc, vm->pc);
            }
        }
        for (int v = 0; v < 16; v++) { tmpl(vm, WR_BASE, WR_DELTA, v, sizeof(WR_BASE) / 4); frame_(vm, 0x1c9617, 1); vm->trap_code = 0; wtr_1c6d4a(vm); if (vm->trap_code) printf("b%d v%d R trap %d @%x\n", b, v, vm->trap_code, vm->trap_pc); }
        int bo = 0, bs = 0;
        for (int i = 0; i < 512; i++) if (W32(0x804acf90u + 4 * i) != out[i]) { if (bo++ < 3) printf("  b%d out[%d] (v%d) got %08x want %08x\n", b, i, i / 32, W32(0x804acf90u + 4 * i), out[i]); }
        for (int i = 0; i < 16 * 0x30c / 4; i++) if (W32(0x2436a0u + 4 * i) != st[i]) { if (bs++ < 3) printf("  b%d state v%d +%x got %08x want %08x\n", b, i / (0x30c / 4), (i % (0x30c / 4)) * 4, W32(0x2436a0u + 4 * i), st[i]); }
        printf("block %d trig %d: out mismatches %d, state mismatches %d\n", b, nt, bo, bs); totbad += bo + bs;
    }
    printf("TOTAL %s (%d)\n", totbad ? "FAIL" : "PASS", totbad); return totbad != 0;
}
