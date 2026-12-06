#define WSHIM 1
#include "lift_core_w.c"
#include "ft_sw.c"
void prep_entry(vm_t *);
#include "dcm_sw.c"
#include "dec_sw.c"
#include "regtmpl2.h"
#include "post_main.c"
#include "front_sw.c"
#include "regtmpl5.h"
#include "regtmpl3.h"
#include "regtmpl.h"
static vm_t V;
static uint8_t L1[0x160000] __attribute__((aligned(4096)));
static uint8_t L2[0x100000] __attribute__((aligned(4096)));
static uint8_t DDR[0x200000] __attribute__((aligned(4096)));
static uint8_t DDR0[0x400000] __attribute__((aligned(4096)));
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
static void tmpl(vm_t *vm, const uint32_t *B, const uint32_t *D, int v, int nw) {
    uint32_t w[512]; int k = v - 1;
    for (int r = 0; r < 16; r++) { uint64_t b = ((uint64_t)B[2*r+1] << 32) | B[2*r], d = ((uint64_t)D[2*r+1] << 32) | D[2*r]; uint64_t x = (b + (uint64_t)(int64_t)k * d) & 0xffffffffffull; w[2*r] = (uint32_t)x; w[2*r+1] = (uint32_t)(x >> 32); }
    for (int i = 32; i < nw; i++) w[i] = B[i] + (uint32_t)k * D[i];
    set_vmstate(vm, w);
}
int ft_init(void) { V.stop_pc = 0xffffffffu; V.mode1 = 0; vm_map(&V, 0x240000, 0x160000, L1); vm_map(&V, 0x20000000, 0x100000, L2); vm_map(&V, 0x80400000, 0x200000, DDR); vm_map(&V, 0x80000000, 0x400000, DDR0); return 0; }
uint8_t *ft_l1(void) { return L1; }
uint8_t *ft_l2(void) { return L2; }
uint8_t *ft_ddr(void) { return DDR; }
int ft_prep(int v) { tmpl(&V, PREP_BASE, PREP_DELTA, v, sizeof(PREP_BASE) / 4); V.trap_code = 0; prep_entry(&V); return V.trap_code; }
int ft_disp(int v) { tmpl(&V, DISP_BASE, DISP_DELTA, v, sizeof(DISP_BASE) / 4); V.trap_code = 0; fn_1c54c7(&V); return V.trap_code; }
int ft_dcm(int v) { tmpl(&V, DCM_BASE, DCM_DELTA, v, sizeof(DCM_BASE) / 4); V.trap_code = 0; dcm__b82728(&V); return V.trap_code; }
int ft_dec(int v) { tmpl(&V, DEC_BASE, DEC_DELTA, v, sizeof(DEC_BASE) / 4); V.trap_code = 0; dec__b8251b(&V); return V.trap_code; }
int ft_post(void) { set_vmstate(&V, PST_BASE); V.trap_code = 0; post__1c9440(&V); return V.trap_code; }
int ft_trap_pc(void) { return (int)V.trap_pc; }
int ft_reg_i(int k) { return (int)V.I[k]; }
int ft_reg_m(int k) { return (int)V.M[k]; }
uint8_t *ft_ddr0(void) { return DDR0; }
int ft_front(void) { set_vmstate(&V, FR_BASE); V.trap_code = 0; fr__1c9d6b(&V); return V.trap_code; }
