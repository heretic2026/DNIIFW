#define WSHIM 1
#include "ft_lift_ws.c"
#include "img.h"
static vm_t V;
static uint8_t PGWORK[NPG][4096];
static uint32_t IMG_N;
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
int ft_reset(void) {
    for (int i = 0; i < NPG; i++) { for (int j = 0; j < 4096; j++) PGWORK[i][j] = IMG_PG[i][j]; }
    if (!V.stop_pc) { V.stop_pc = 0xffffffffu; for (int i = 0; i < NPG; i++) vm_map(&V, IMG_BASE[i], 4096, PGWORK[i]); }
    V.trap_code = 0;
    return 0;
}
int ft_run(int v) {
    set_vmstate(&V, IMG_W);
    V.I[3] += 4 * v; V.I[4] += 0x234 * v; V.I[5] += 0x234 * v;
    V.pe[0].r[4] += ((uint64_t)(0x240 * v)) << 8; V.pe[0].r[14] += ((uint64_t)(0x240 * v)) << 8;
    V.pe[0].r[6] += ((uint64_t)(0x78 * v)) << 8; V.pe[0].r[8] += ((uint64_t)(0x234 * v)) << 8;
    V.pe[0].r[15] = ((uint64_t)(0x10 - v)) << 8;
    V.trap_code = 0; fn_1c54c7(&V); return V.trap_code; }
uint8_t *ft_page(int i) { return PGWORK[i]; }
uint32_t *ft_regs_I(void) { return V.I; }
