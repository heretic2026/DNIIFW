#define WSHIM 1
#include "lift_core_w3.c"
#include "accel_rt.h"
#ifdef PCPROF
static unsigned pch[0x40000];
#define PCHIT(p) (pch[(p)&0x3ffff]++)
int ft_pch(int i){return (int)pch[i];}
#else
#define PCHIT(p) ((void)0)
#endif
#include "ft_sw.c"
void prep_entry(vm_t *);
#include "dcm_sw.c"
#include "dec_sw.c"
#include "regtmpl2.h"
#include "ps_hdr.h"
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
int ft_post(void) { set_vmstate(&V, PST_BASE); V.trap_code = 0; ps__1c9440(&V); return V.trap_code; }
int ft_trap_pc(void) { return (int)V.trap_pc; }
int ft_reg_i(int k) { return (int)V.I[k]; }
int ft_reg_m(int k) { return (int)V.M[k]; }
uint8_t *ft_ddr0(void) { return DDR0; }
int ft_front(void) { set_vmstate(&V, FR_BASE); V.trap_code = 0; fr__1c9d6b(&V); return V.trap_code; }
#ifdef KSTAT
int ft_kop(int i) { return (int)kop[i>>7][i&127]; }
int ft_kck(int i) { return (int)kck[i]; }
int ft_kdet(int i) { return (int)kdet[i]; }
#endif
/* ---- WaveTone (gelifted: Update 0x1c694a, Note-On 0x1c6757+0x1c6c13, Render 0x1c6d4a) ---- */
#include "regtmpl_wt.h"
#include "regtmpl_sw.h"
void wt_u_entry(vm_t *); void wt_t1_entry(vm_t *); void wt_t2_entry(vm_t *); void wt_r_entry(vm_t *);
void sw_u_entry(vm_t *); void sw_t_entry(vm_t *); void sw_r_entry(vm_t *);
static void tmplw(vm_t *vm, const uint32_t *B, const uint32_t *D, int k, int nw) {
    uint32_t w[512];
    for (int r = 0; r < 16; r++) { uint64_t b = ((uint64_t)B[2*r+1] << 32) | B[2*r], d = ((uint64_t)D[2*r+1] << 32) | D[2*r]; uint64_t x = (b + (uint64_t)(int64_t)k * d) & 0xffffffffffull; w[2*r] = (uint32_t)x; w[2*r+1] = (uint32_t)(x >> 32); }
    for (int i = 32; i < nw; i++) w[i] = B[i] + (uint32_t)k * D[i];
    set_vmstate(vm, w);
}
#define WL1(a) (*(uint32_t *)(L1 + ((a) - 0x240000u)))
static void wframe(uint32_t ret1, int n32) { uint32_t i6 = V.I[6]; WL1(i6) = 0x26f670u; WL1(i6 - 4) = ret1; if (n32) WL1(i6 + 4) = 32u; }
int wt_upd(int v) { tmplw(&V, WU_BASE, WU_DELTA, v, sizeof(WU_BASE) / 4); wframe(0x1c91ecu, 0); V.trap_code = 0; wt_u_entry(&V); return V.trap_code; }
int wt_trig(int v, uint32_t note_bits) {
    tmplw(&V, WT1_BASE, WT1_DELTA, v, sizeof(WT1_BASE) / 4); V.pe[0].r[8] = (uint64_t)note_bits << 8; wframe(0x1c91fdu, 0); V.trap_code = 0; wt_t1_entry(&V); if (V.trap_code) return V.trap_code;
    tmplw(&V, WT2_BASE, WT2_DELTA, v, sizeof(WT2_BASE) / 4); wframe(0x1c9207u, 0); V.trap_code = 0; wt_t2_entry(&V); return V.trap_code;
}
int wt_render(int v) { tmplw(&V, WR_BASE, WR_DELTA, v, sizeof(WR_BASE) / 4); wframe(0x1c9617u, 1); V.trap_code = 0; wt_r_entry(&V); return V.trap_code; }
/* SWARMER (Maschine 3): Update 0x1c82c0, Trigger 0x1c8560, Render 0x1c85ad; Zustand 0x2495e0+0x55c*v (Note als Float bei +0x550),
   Record-Wörter 99..106 (rel. 0x2554b8+0x234*v); Rücksprung-1 wie im Stimmen-Code 0x1c923f / 0x1c924f / 0x1c95e7 */
int sw_upd(int v) { tmplw(&V, SU_BASE, SU_DELTA, v, sizeof(SU_BASE) / 4); wframe(0x1c923fu, 0); V.trap_code = 0; sw_u_entry(&V); return V.trap_code; }
int sw_trig(int v) { tmplw(&V, ST_BASE, ST_DELTA, v, sizeof(ST_BASE) / 4); wframe(0x1c924fu, 0); V.trap_code = 0; sw_t_entry(&V); return V.trap_code; }
int sw_render(int v) { tmplw(&V, SR_BASE, SR_DELTA, v, sizeof(SR_BASE) / 4); wframe(0x1c95e7u, 1); V.trap_code = 0; sw_r_entry(&V); return V.trap_code; }
