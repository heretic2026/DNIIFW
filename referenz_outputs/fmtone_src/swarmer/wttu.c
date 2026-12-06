#define WSHIM 1
#include "lift_core_w3.c"
#include "accel_rt.h"
#include "wt_kern.c"
#include "wt_U_sw.c"
#include "wt_T1_sw.c"
#include "wt_T2_sw.c"
#include "wt_R_sw.c"
#include "wt_R_accel.c"
#include "sw_U_sw.c"
#include "sw_T_sw.c"
#include "sw_R_sw.c"
#include "sw_R_accel.c"
void wt_u_entry(vm_t *v) { wtu_1c694a(v); }
void wt_t1_entry(vm_t *v) { wtt1_1c6757(v); }
void wt_t2_entry(vm_t *v) { wtt2_1c6c13(v); }
void wt_r_entry(vm_t *v) { wtr_1c6d4a(v); }
void sw_u_entry(vm_t *v) { swu_1c82c0(v); }
void sw_t_entry(vm_t *v) { swt_1c8560(v); }
void sw_r_entry(vm_t *v) { swr_1c85ad(v); }
#ifdef OOLSTAT
uint32_t wt_ooln(int i) { return i < 0 ? ool_n : ool_pc[i & 63]; }
#endif
