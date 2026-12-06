#include "lift_core.c"

static void lr_1c9bf7(vm_t *vm);
static void lr_1c9bf7(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  goto L_1c9bf7;
L_1c9bf7:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=25,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c9bf7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9bf7; return; }
  }
L_1c9bf9:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c9bf9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9bf9; return; }
  }
L_1c9bfc:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,1,2,-6,0u}},.pc=0x1c9bfcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9bfc; return; }
  }
L_1c9bfe:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=26,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c9bfeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9bfe; return; }
  }
L_1c9c00:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,4,1,2,0,0}},.mem={{1,1,7,7,1,0,9,2,0,0u}},.pc=0x1c9c00u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c00; return; }
  }
L_1c9c03:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c9c03u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c03; return; }
  }
L_1c9c05:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,12,2,19970,0u}},.pc=0x1c9c05u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c05; return; }
  }
L_1c9c08:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12064038,.imm2=0u,.cs={},.mem={},.pc=0x1c9c08u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c08; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c9c0b:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c9c0bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c0b; return; }
  }
L_1c9c0c:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1874958u}},.pc=0x1c9c0cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c0c; return; }
  }
  if (pend) { pend = 0;
    goto L_b81526;
  }
L_1c9c0f:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c9c0fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c0f; return; }
  }
L_1c9c12:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,17,0,19970,0u}},.pc=0x1c9c12u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c12; return; }
  }
L_1c9c15:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,1,9,0,0,0}},.mem={{1,0,0,255,0,0,12,2,2,0u}},.pc=0x1c9c15u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c15; return; }
  }
L_1c9c18:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,0,2,9,0u}},.pc=0x1c9c18u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c18; return; }
  }
L_1c9c1a:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1874105,.imm2=0u,.cs={},.mem={},.pc=0x1c9c1au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c1a; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c9c1d:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,5,1,0,2,2,0,0u}},.pc=0x1c9c1du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c1d; return; }
  }
L_1c9c1e:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,8,2,7,0u}},.pc=0x1c9c1eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c1e; return; }
  }
  if (pend) { pend = 0;
    vm->pc = 0x1c98b9; return;
  }
L_1c9c20:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=1,.ckind=1,.a=4,.b=5,.c=5,.imm=0,.imm2=0u,.cs={{22,1,0,8,0,0}},.mem={},.pc=0x1c9c20u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c20; return; }
  }
L_1c9c23:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{13,6,9,0,0,0}},.mem={{1,0,1,6,1,0,4,2,0,0u}},.pc=0x1c9c23u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c23; return; }
  }
L_1c9c26:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1875007,.imm2=0u,.cs={},.mem={},.pc=0x1c9c26u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c26; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c9c29:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0}},.mem={{1,0,5,6,1,0,3,2,0,0u}},.pc=0x1c9c29u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c29; return; }
  }
L_1c9c2c:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,8,3,0,0}},.mem={},.pc=0x1c9c2cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c2c; return; }
  }
  if (pend) { pend = 0;
    goto L_1c9c3f;
  }
L_1c9c2d:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=6,.c=0,.imm=1875004,.imm2=0u,.cs={},.mem={},.pc=0x1c9c2du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c2d; return; }
  }
L_1c9c30:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,8,4,8,0,0}},.mem={{1,0,5,6,1,0,4,2,0,0u}},.pc=0x1c9c30u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c30; return; }
  }
L_1c9c33:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,12,2,0,0}},.mem={{1,1,4,6,1,0,8,2,0,0u}},.pc=0x1c9c33u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c33; return; }
  }
L_1c9c36:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,4,0,0}},.mem={{1,0,1,6,1,0,4,2,0,0u}},.pc=0x1c9c36u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c36; return; }
  }
L_1c9c39:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0}},.mem={},.pc=0x1c9c39u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c39; return; }
  }
L_1c9c3c:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,0,1,0,0}},.mem={},.pc=0x1c9c3cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c3c; return; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else goto L_1c9c30;
  } }
L_1c9c3f:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1874105,.imm2=0u,.cs={},.mem={},.pc=0x1c9c3fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c3f; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c9c42:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,4,8,0,0}},.mem={},.pc=0x1c9c42u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c42; return; }
  }
L_1c9c44:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,6,1,0,2,2,0,0u}},.pc=0x1c9c44u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9c44; return; }
  }
  if (pend) { pend = 0;
    vm->pc = 0x1c98b9; return;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c9c45; return;
L_b81526:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81526u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81526; return; }
  }
L_b81528:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-28,.imm2=0u,.cs={},.mem={},.pc=0xb81528u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81528; return; }
  }
L_b8152b:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=17,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8152bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8152b; return; }
  }
L_b8152d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-18,0u}},.pc=0xb8152du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8152d; return; }
  }
L_b8152f:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8152fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8152f; return; }
  }
L_b81531:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-17,0u}},.pc=0xb81531u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81531; return; }
  }
L_b81533:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81533u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81533; return; }
  }
L_b81535:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-16,0u}},.pc=0xb81535u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81535; return; }
  }
L_b81537:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81537u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81537; return; }
  }
L_b81539:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-26,0u}},.pc=0xb81539u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81539; return; }
  }
L_b8153b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-25,0u}},.pc=0xb8153bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8153b; return; }
  }
L_b8153d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-24,0u}},.pc=0xb8153du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8153d; return; }
  }
L_b8153f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-23,0u}},.pc=0xb8153fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8153f; return; }
  }
L_b81541:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-22,0u}},.pc=0xb81541u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81541; return; }
  }
L_b81543:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,2,12,0,0,0}},.mem={{1,1,6,255,0,0,2,2,-15,0u}},.pc=0xb81543u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81543; return; }
  }
L_b81546:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,3,2,-28,0u}},.pc=0xb81546u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81546; return; }
  }
L_b81548:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-27,0u}},.pc=0xb81548u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81548; return; }
  }
L_b8154a:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-21,0u}},.pc=0xb8154au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8154a; return; }
  }
L_b8154c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-20,0u}},.pc=0xb8154cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8154c; return; }
  }
L_b8154e:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-19,0u}},.pc=0xb8154eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8154e; return; }
  }
L_b81550:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=3,.b=4,.c=0,.imm=44,.imm2=0u,.cs={},.mem={},.pc=0xb81550u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81550; return; }
  }
L_b81553:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,1,0,0,2,7,0u}},.pc=0xb81553u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81553; return; }
  }
L_b81555:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=1,.b=6,.c=0,.imm=-14,.imm2=0u,.cs={},.mem={},.pc=0xb81555u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81555; return; }
  }
L_b81558:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,0,0,1,2,-5,0u}},.pc=0xb81558u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81558; return; }
  }
L_b8155a:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,1,0,12,2,7,0u}},.pc=0xb8155au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8155a; return; }
  }
L_b8155c:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=2,.b=1,.c=0,.imm=24,.imm2=0u,.cs={},.mem={},.pc=0xb8155cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8155c; return; }
  }
L_b8155f:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,1,6,1,0,0,2,0,0u}},.pc=0xb8155fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8155f; return; }
  }
L_b81560:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81560u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81560; return; }
  }
L_b81562:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,0,0,8,2,-5,0u}},.pc=0xb81562u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81562; return; }
  }
L_b81564:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,1,0,4,2,7,0u}},.pc=0xb81564u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81564; return; }
  }
L_b81566:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,1,6,1,0,12,2,0,0u}},.pc=0xb81566u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81566; return; }
  }
L_b81567:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,6,1,0,1,2,0,0u}},.pc=0xb81567u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81567; return; }
  }
L_b81568:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,0,0,1,2,-5,0u}},.pc=0xb81568u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81568; return; }
  }
L_b8156a:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,1,6,1,0,4,2,0,0u}},.pc=0xb8156au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8156a; return; }
  }
L_b8156b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,1,0,15,2,7,0u}},.pc=0xb8156bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8156b; return; }
  }
L_b8156d:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,1,6,1,0,15,2,0,0u}},.pc=0xb8156du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8156d; return; }
  }
L_b8156e:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,6,1,0,8,2,0,0u}},.pc=0xb8156eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8156e; return; }
  }
L_b8156f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,0,0,12,2,-5,0u}},.pc=0xb8156fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8156f; return; }
  }
L_b81571:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,1,0,8,2,7,0u}},.pc=0xb81571u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81571; return; }
  }
L_b81573:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-11,0u}},.pc=0xb81573u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81573; return; }
  }
L_b81575:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,15,10,0,0,0}},.mem={{1,1,1,6,1,0,8,2,0,0u}},.pc=0xb81575u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81575; return; }
  }
L_b81578:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,0,0,14,2,-5,0u}},.pc=0xb81578u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81578; return; }
  }
L_b8157a:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,5,2,9,0u}},.pc=0xb8157au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8157a; return; }
  }
L_b8157c:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,6,1,0,11,2,0,0u}},.pc=0xb8157cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8157c; return; }
  }
L_b8157d:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,9,15,11,0,0}},.mem={{1,0,6,255,0,0,4,2,-10,0u}},.pc=0xb8157du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8157d; return; }
  }
L_b81580:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,11,0,0}},.mem={{1,0,3,255,1,0,13,2,7,0u}},.pc=0xb81580u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81580; return; }
  }
L_b81583:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,5,4,0,0}},.mem={{1,1,2,6,1,0,1,2,0,0u}},.pc=0xb81583u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81583; return; }
  }
L_b81586:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,1,6,1,0,13,2,0,0u}},.pc=0xb81586u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81586; return; }
  }
L_b81587:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,9,9,1,0,0}},.mem={{1,0,6,255,0,0,6,2,-13,0u}},.pc=0xb81587u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81587; return; }
  }
L_b8158a:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,5,6,0,0}},.mem={{1,0,4,255,0,0,3,2,10,0u}},.pc=0xb8158au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8158a; return; }
  }
L_b8158d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,8,2,-9,0u}},.pc=0xb8158du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8158d; return; }
  }
L_b8158f:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,5,3,8,0,0}},.mem={{1,1,2,6,1,0,12,2,0,0u}},.pc=0xb8158fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8158f; return; }
  }
L_b81592:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,7,7,13,0,0}},.mem={{1,1,2,6,1,0,14,2,0,0u}},.pc=0xb81592u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81592; return; }
  }
L_b81595:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,5,9,5,0,0}},.mem={{1,0,3,255,0,0,12,2,-5,0u}},.pc=0xb81595u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81595; return; }
  }
L_b81598:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,6,1,0,12,2,0,0u}},.pc=0xb81598u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81598; return; }
  }
L_b81599:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,12,2,-5,0u}},.pc=0xb81599u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81599; return; }
  }
L_b8159b:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{22,10,10,12,0,0}},.mem={},.pc=0xb8159bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8159b; return; }
  }
L_b8159e:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-12,0u}},.pc=0xb8159eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8159e; return; }
  }
L_b815a0:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,3,11,0,0}},.mem={{1,0,6,255,0,0,1,2,-4,0u}},.pc=0xb815a0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815a0; return; }
  }
L_b815a3:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,1,4,0,0}},.mem={{1,0,6,255,0,0,9,2,-8,0u}},.pc=0xb815a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815a3; return; }
  }
L_b815a6:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,2,2,-7,0u}},.pc=0xb815a6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815a6; return; }
  }
L_b815a8:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-6,0u}},.pc=0xb815a8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815a8; return; }
  }
L_b815aa:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-3,0u}},.pc=0xb815aau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815aa; return; }
  }
L_b815ac:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-2,0u}},.pc=0xb815acu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815ac; return; }
  }
L_b815ae:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,6,0,0,2,2,0,0u}},.pc=0xb815aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815ae; return; }
  }
L_b815b0:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12064215,.imm2=31u,.cs={},.mem={},.pc=0xb815b0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815b0; return; }
  }
L_b815b3:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,3,10,0,0,0}},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb815b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815b3; return; }
  }
L_b815b6:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,7,13,0,0}},.mem={{1,0,5,6,1,0,7,2,0,0u}},.pc=0xb815b6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815b6; return; }
  }
L_b815b9:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,9,3,7,0,0},{22,8,8,15,0,0}},.mem={{1,0,6,255,0,0,13,2,-2,0u}},.pc=0xb815b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815b9; return; }
  }
L_b815bc:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,3,2,4,0,0},{22,11,11,14,0,0}},.mem={{1,1,3,6,1,0,2,2,0,0u}},.pc=0xb815bcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815bc; return; }
  }
L_b815bf:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,13,0,0,0}},.mem={},.pc=0xb815bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815bf; return; }
  }
L_b815c2:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,9,9,3,0,0}},.mem={{1,0,6,6,0,0,3,2,0,0u}},.pc=0xb815c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815c2; return; }
  }
L_b815c5:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=3,.b=5,.c=0,.imm=0,.imm2=0u,.cs={{22,6,3,6,0,0}},.mem={},.pc=0xb815c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815c5; return; }
  }
L_b815c8:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,5,8,0,0}},.mem={},.pc=0xb815c8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815c8; return; }
  }
L_b815cb:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0},{22,10,10,12,0,0}},.mem={},.pc=0xb815cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815cb; return; }
  }
L_b815ce:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,6,0,0},{22,5,9,13,0,0}},.mem={},.pc=0xb815ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815ce; return; }
  }
L_b815d1:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,3,11,0,0}},.mem={},.pc=0xb815d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815d1; return; }
  }
L_b815d4:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,7,7,2,0,0}},.mem={},.pc=0xb815d4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815d4; return; }
  }
L_b815d7:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,1,4,0,0}},.mem={},.pc=0xb815d7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815d7; return; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else goto L_b815b3;
  } }
L_b815da:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,7,13,0,0}},.mem={},.pc=0xb815dau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815da; return; }
  }
L_b815dc:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,5,2,10,0u}},.pc=0xb815dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815dc; return; }
  }
L_b815de:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,9,0u}},.pc=0xb815deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815de; return; }
  }
L_b815e0:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,6,1,0,2,2,0,0u}},.pc=0xb815e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815e0; return; }
  }
L_b815e1:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,17,0,-18,0u}},.pc=0xb815e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815e1; return; }
  }
L_b815e3:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-17,0u}},.pc=0xb815e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815e3; return; }
  }
L_b815e5:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-15,0u}},.pc=0xb815e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815e5; return; }
  }
L_b815e7:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,3,2,-28,0u}},.pc=0xb815e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815e7; return; }
  }
L_b815e9:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-27,0u}},.pc=0xb815e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815e9; return; }
  }
L_b815eb:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-26,0u}},.pc=0xb815ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815eb; return; }
  }
L_b815ed:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-25,0u}},.pc=0xb815edu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815ed; return; }
  }
L_b815ef:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-24,0u}},.pc=0xb815efu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815ef; return; }
  }
L_b815f1:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-23,0u}},.pc=0xb815f1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815f1; return; }
  }
L_b815f3:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-22,0u}},.pc=0xb815f3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815f3; return; }
  }
L_b815f5:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-21,0u}},.pc=0xb815f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815f5; return; }
  }
L_b815f7:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-20,0u}},.pc=0xb815f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815f7; return; }
  }
L_b815f9:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-19,0u}},.pc=0xb815f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815f9; return; }
  }
L_b815fb:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb815fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815fb; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b815fd:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-16,0u}},.pc=0xb815fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815fd; return; }
  }
L_b815ff:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb815ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb815ff; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0x1c9bf7: goto L_1c9bf7; case 0x1c9bf9: goto L_1c9bf9; case 0x1c9bfc: goto L_1c9bfc; case 0x1c9bfe: goto L_1c9bfe; case 0x1c9c00: goto L_1c9c00; case 0x1c9c03: goto L_1c9c03; case 0x1c9c05: goto L_1c9c05; case 0x1c9c08: goto L_1c9c08; case 0x1c9c0b: goto L_1c9c0b; case 0x1c9c0c: goto L_1c9c0c; case 0x1c9c0f: goto L_1c9c0f; case 0x1c9c12: goto L_1c9c12; case 0x1c9c15: goto L_1c9c15; case 0x1c9c18: goto L_1c9c18; case 0x1c9c1a: goto L_1c9c1a; case 0x1c9c1d: goto L_1c9c1d; case 0x1c9c1e: goto L_1c9c1e; case 0x1c9c20: goto L_1c9c20; case 0x1c9c23: goto L_1c9c23; case 0x1c9c26: goto L_1c9c26; case 0x1c9c29: goto L_1c9c29; case 0x1c9c2c: goto L_1c9c2c; case 0x1c9c2d: goto L_1c9c2d; case 0x1c9c30: goto L_1c9c30; case 0x1c9c33: goto L_1c9c33; case 0x1c9c36: goto L_1c9c36; case 0x1c9c39: goto L_1c9c39; case 0x1c9c3c: goto L_1c9c3c; case 0x1c9c3f: goto L_1c9c3f; case 0x1c9c42: goto L_1c9c42; case 0x1c9c44: goto L_1c9c44; case 0xb81526: goto L_b81526; case 0xb81528: goto L_b81528; case 0xb8152b: goto L_b8152b; case 0xb8152d: goto L_b8152d; case 0xb8152f: goto L_b8152f; case 0xb81531: goto L_b81531; case 0xb81533: goto L_b81533; case 0xb81535: goto L_b81535; case 0xb81537: goto L_b81537; case 0xb81539: goto L_b81539; case 0xb8153b: goto L_b8153b; case 0xb8153d: goto L_b8153d; case 0xb8153f: goto L_b8153f; case 0xb81541: goto L_b81541; case 0xb81543: goto L_b81543; case 0xb81546: goto L_b81546; case 0xb81548: goto L_b81548; case 0xb8154a: goto L_b8154a; case 0xb8154c: goto L_b8154c; case 0xb8154e: goto L_b8154e; case 0xb81550: goto L_b81550; case 0xb81553: goto L_b81553; case 0xb81555: goto L_b81555; case 0xb81558: goto L_b81558; case 0xb8155a: goto L_b8155a; case 0xb8155c: goto L_b8155c; case 0xb8155f: goto L_b8155f; case 0xb81560: goto L_b81560; case 0xb81562: goto L_b81562; case 0xb81564: goto L_b81564; case 0xb81566: goto L_b81566; case 0xb81567: goto L_b81567; case 0xb81568: goto L_b81568; case 0xb8156a: goto L_b8156a; case 0xb8156b: goto L_b8156b; case 0xb8156d: goto L_b8156d; case 0xb8156e: goto L_b8156e; case 0xb8156f: goto L_b8156f; case 0xb81571: goto L_b81571; case 0xb81573: goto L_b81573; case 0xb81575: goto L_b81575; case 0xb81578: goto L_b81578; case 0xb8157a: goto L_b8157a; case 0xb8157c: goto L_b8157c; case 0xb8157d: goto L_b8157d; case 0xb81580: goto L_b81580; case 0xb81583: goto L_b81583; case 0xb81586: goto L_b81586; case 0xb81587: goto L_b81587; case 0xb8158a: goto L_b8158a; case 0xb8158d: goto L_b8158d; case 0xb8158f: goto L_b8158f; case 0xb81592: goto L_b81592; case 0xb81595: goto L_b81595; case 0xb81598: goto L_b81598; case 0xb81599: goto L_b81599; case 0xb8159b: goto L_b8159b; case 0xb8159e: goto L_b8159e; case 0xb815a0: goto L_b815a0; case 0xb815a3: goto L_b815a3; case 0xb815a6: goto L_b815a6; case 0xb815a8: goto L_b815a8; case 0xb815aa: goto L_b815aa; case 0xb815ac: goto L_b815ac; case 0xb815ae: goto L_b815ae; case 0xb815b0: goto L_b815b0; case 0xb815b3: goto L_b815b3; case 0xb815b6: goto L_b815b6; case 0xb815b9: goto L_b815b9; case 0xb815bc: goto L_b815bc; case 0xb815bf: goto L_b815bf; case 0xb815c2: goto L_b815c2; case 0xb815c5: goto L_b815c5; case 0xb815c8: goto L_b815c8; case 0xb815cb: goto L_b815cb; case 0xb815ce: goto L_b815ce; case 0xb815d1: goto L_b815d1; case 0xb815d4: goto L_b815d4; case 0xb815d7: goto L_b815d7; case 0xb815da: goto L_b815da; case 0xb815dc: goto L_b815dc; case 0xb815de: goto L_b815de; case 0xb815e0: goto L_b815e0; case 0xb815e1: goto L_b815e1; case 0xb815e3: goto L_b815e3; case 0xb815e5: goto L_b815e5; case 0xb815e7: goto L_b815e7; case 0xb815e9: goto L_b815e9; case 0xb815eb: goto L_b815eb; case 0xb815ed: goto L_b815ed; case 0xb815ef: goto L_b815ef; case 0xb815f1: goto L_b815f1; case 0xb815f3: goto L_b815f3; case 0xb815f5: goto L_b815f5; case 0xb815f7: goto L_b815f7; case 0xb815f9: goto L_b815f9; case 0xb815fb: goto L_b815fb; case 0xb815fd: goto L_b815fd; case 0xb815ff: goto L_b815ff; default: vm->pc = ptgt; return; }
  }
  vm->trap_code = 97; vm->trap_pc = 0xb81600; return;
}
