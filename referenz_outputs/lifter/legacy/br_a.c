#include "lift_core.c"

static void ba_b80c39(vm_t *vm);
static void ba_b80c39(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  goto L_b80c39;
L_b809f2:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb809f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb809f2; return; }
  }
L_b809f4:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-2,.imm2=0u,.cs={},.mem={},.pc=0xb809f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb809f4; return; }
  }
L_b809f7:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-2,0u}},.pc=0xb809f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb809f7; return; }
  }
L_b809f9:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb809f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb809f9; return; }
  }
L_b809fb:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,21,0u}},.pc=0xb809fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb809fb; return; }
  }
L_b809fd:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,8,2,0,0}},.mem={{1,0,4,255,0,0,1,2,24,0u}},.pc=0xb809fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb809fd; return; }
  }
L_b80a00:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,22,0u}},.pc=0xb80a00u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a00; return; }
  }
L_b80a02:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,1,2,0,0}},.mem={{1,0,4,255,0,0,4,2,23,0u}},.pc=0xb80a02u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a02; return; }
  }
L_b80a05:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,25,0u}},.pc=0xb80a05u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a05; return; }
  }
L_b80a07:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,4,0,0},{22,1,11,12,0,0}},.mem={{1,1,4,255,0,0,8,2,24,0u}},.pc=0xb80a07u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a07; return; }
  }
L_b80a0a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,1,2,0,0}},.mem={},.pc=0xb80a0au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a0a; return; }
  }
L_b80a0c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,25,0u}},.pc=0xb80a0cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a0c; return; }
  }
L_b80a0e:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80a0eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a0e; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b80a10:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-2,0u}},.pc=0xb80a10u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a10; return; }
  }
L_b80a12:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80a12u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80a12; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0xb809f2: goto L_b809f2; case 0xb809f4: goto L_b809f4; case 0xb809f7: goto L_b809f7; case 0xb809f9: goto L_b809f9; case 0xb809fb: goto L_b809fb; case 0xb809fd: goto L_b809fd; case 0xb80a00: goto L_b80a00; case 0xb80a02: goto L_b80a02; case 0xb80a05: goto L_b80a05; case 0xb80a07: goto L_b80a07; case 0xb80a0a: goto L_b80a0a; case 0xb80a0c: goto L_b80a0c; case 0xb80a0e: goto L_b80a0e; case 0xb80a10: goto L_b80a10; case 0xb80a12: goto L_b80a12; case 0xb80c39: goto L_b80c39; case 0xb80c3c: goto L_b80c3c; case 0xb80c3e: goto L_b80c3e; case 0xb80c40: goto L_b80c40; case 0xb80c42: goto L_b80c42; case 0xb80c45: goto L_b80c45; case 0xb80c47: goto L_b80c47; case 0xb80c49: goto L_b80c49; case 0xb80c4c: goto L_b80c4c; case 0xb80c4e: goto L_b80c4e; case 0xb80c51: goto L_b80c51; case 0xb80c54: goto L_b80c54; case 0xb80c57: goto L_b80c57; case 0xb80c5a: goto L_b80c5a; case 0xb80c5d: goto L_b80c5d; case 0xb80c60: goto L_b80c60; case 0xb80c63: goto L_b80c63; case 0xb80c65: goto L_b80c65; case 0xb80c67: goto L_b80c67; case 0xb80c69: goto L_b80c69; case 0xb80c6b: goto L_b80c6b; case 0xb80c6d: goto L_b80c6d; case 0xb80c6e: goto L_b80c6e; case 0xb80c71: goto L_b80c71; case 0xb80c74: goto L_b80c74; case 0xb80c76: goto L_b80c76; case 0xb80c78: goto L_b80c78; case 0xb80c7a: goto L_b80c7a; case 0xb80c7c: goto L_b80c7c; case 0xb80c7e: goto L_b80c7e; case 0xb80c80: goto L_b80c80; case 0xb80c82: goto L_b80c82; case 0xb80c84: goto L_b80c84; case 0xb80c87: goto L_b80c87; case 0xb80c89: goto L_b80c89; case 0xb80c8b: goto L_b80c8b; case 0xb80c8e: goto L_b80c8e; case 0xb80c91: goto L_b80c91; case 0xb80c93: goto L_b80c93; case 0xb80c95: goto L_b80c95; case 0xb80c96: goto L_b80c96; case 0xb80c97: goto L_b80c97; case 0xb80c99: goto L_b80c99; case 0xb80c9b: goto L_b80c9b; case 0xb80c9e: goto L_b80c9e; case 0xb80ca1: goto L_b80ca1; case 0xb80ca4: goto L_b80ca4; case 0xb80ca7: goto L_b80ca7; case 0xb80caa: goto L_b80caa; case 0xb80cad: goto L_b80cad; case 0xb80cb0: goto L_b80cb0; case 0xb80cb3: goto L_b80cb3; case 0xb80cb6: goto L_b80cb6; case 0xb80cb9: goto L_b80cb9; case 0xb80cbc: goto L_b80cbc; case 0xb80cbf: goto L_b80cbf; case 0xb80cc2: goto L_b80cc2; case 0xb80cc5: goto L_b80cc5; case 0xb80cc8: goto L_b80cc8; case 0xb80ccb: goto L_b80ccb; case 0xb80cce: goto L_b80cce; case 0xb80cd1: goto L_b80cd1; case 0xb80cd4: goto L_b80cd4; case 0xb80cd7: goto L_b80cd7; case 0xb80cda: goto L_b80cda; case 0xb80cdc: goto L_b80cdc; case 0xb80cde: goto L_b80cde; case 0xb80ce0: goto L_b80ce0; case 0xb80ce2: goto L_b80ce2; case 0xb80ce4: goto L_b80ce4; case 0xb80ce6: goto L_b80ce6; case 0xb80ce8: goto L_b80ce8; case 0xb80cea: goto L_b80cea; default: vm->pc = ptgt; return; }
  }
  vm->trap_code = 97; vm->trap_pc = 0xb80a13; return;
L_b80c39:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-4,.imm2=0u,.cs={},.mem={},.pc=0xb80c39u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c39; return; }
  }
L_b80c3c:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c3cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c3c; return; }
  }
L_b80c3e:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0xb80c3eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c3e; return; }
  }
L_b80c40:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c40u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c40; return; }
  }
L_b80c42:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,15,4,0,0,0}},.mem={{1,1,6,255,0,0,15,2,-4,0u}},.pc=0xb80c42u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c42; return; }
  }
L_b80c45:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-2,0u}},.pc=0xb80c45u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c45; return; }
  }
L_b80c47:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,6,0,0,2,2,0,0u}},.pc=0xb80c47u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c47; return; }
  }
L_b80c49:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=12,.c=0,.imm=0,.imm2=0u,.cs={{71,1,2,0,0,0}},.mem={},.pc=0xb80c49u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c49; return; }
  }
L_b80c4c:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c4cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c4c; return; }
  }
L_b80c4e:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12061795,.imm2=0u,.cs={},.mem={},.pc=0xb80c4eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c4e; return; }
    if (x.taken) {
      goto L_b80c63;
    }
  }
L_b80c51:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=2,.c=0,.imm=12061792,.imm2=0u,.cs={},.mem={},.pc=0xb80c51u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c51; return; }
  }
L_b80c54:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,4,15,0,0,0}},.mem={{1,0,5,6,1,0,8,2,0,0u}},.pc=0xb80c54u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c54; return; }
  }
L_b80c57:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12061170,.imm2=0u,.cs={},.mem={},.pc=0xb80c57u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c57; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b80c5a:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0xb80c5au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c5a; return; }
  }
L_b80c5d:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,12061791u}},.pc=0xb80c5du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c5d; return; }
  }
  if (pend) { pend = 0;
    goto L_b809f2;
  }
L_b80c60:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,6,1,0,0,2,0,0u}},.pc=0xb80c60u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c60; return; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else goto L_b80c54;
  } }
L_b80c63:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb80c63u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c63; return; }
  }
L_b80c65:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-3,0u}},.pc=0xb80c65u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c65; return; }
  }
L_b80c67:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-2,0u}},.pc=0xb80c67u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c67; return; }
  }
L_b80c69:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c69u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c69; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b80c6b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-4,0u}},.pc=0xb80c6bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c6b; return; }
  }
L_b80c6d:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c6du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c6d; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0xb809f2: goto L_b809f2; case 0xb809f4: goto L_b809f4; case 0xb809f7: goto L_b809f7; case 0xb809f9: goto L_b809f9; case 0xb809fb: goto L_b809fb; case 0xb809fd: goto L_b809fd; case 0xb80a00: goto L_b80a00; case 0xb80a02: goto L_b80a02; case 0xb80a05: goto L_b80a05; case 0xb80a07: goto L_b80a07; case 0xb80a0a: goto L_b80a0a; case 0xb80a0c: goto L_b80a0c; case 0xb80a0e: goto L_b80a0e; case 0xb80a10: goto L_b80a10; case 0xb80a12: goto L_b80a12; case 0xb80c39: goto L_b80c39; case 0xb80c3c: goto L_b80c3c; case 0xb80c3e: goto L_b80c3e; case 0xb80c40: goto L_b80c40; case 0xb80c42: goto L_b80c42; case 0xb80c45: goto L_b80c45; case 0xb80c47: goto L_b80c47; case 0xb80c49: goto L_b80c49; case 0xb80c4c: goto L_b80c4c; case 0xb80c4e: goto L_b80c4e; case 0xb80c51: goto L_b80c51; case 0xb80c54: goto L_b80c54; case 0xb80c57: goto L_b80c57; case 0xb80c5a: goto L_b80c5a; case 0xb80c5d: goto L_b80c5d; case 0xb80c60: goto L_b80c60; case 0xb80c63: goto L_b80c63; case 0xb80c65: goto L_b80c65; case 0xb80c67: goto L_b80c67; case 0xb80c69: goto L_b80c69; case 0xb80c6b: goto L_b80c6b; case 0xb80c6d: goto L_b80c6d; case 0xb80c6e: goto L_b80c6e; case 0xb80c71: goto L_b80c71; case 0xb80c74: goto L_b80c74; case 0xb80c76: goto L_b80c76; case 0xb80c78: goto L_b80c78; case 0xb80c7a: goto L_b80c7a; case 0xb80c7c: goto L_b80c7c; case 0xb80c7e: goto L_b80c7e; case 0xb80c80: goto L_b80c80; case 0xb80c82: goto L_b80c82; case 0xb80c84: goto L_b80c84; case 0xb80c87: goto L_b80c87; case 0xb80c89: goto L_b80c89; case 0xb80c8b: goto L_b80c8b; case 0xb80c8e: goto L_b80c8e; case 0xb80c91: goto L_b80c91; case 0xb80c93: goto L_b80c93; case 0xb80c95: goto L_b80c95; case 0xb80c96: goto L_b80c96; case 0xb80c97: goto L_b80c97; case 0xb80c99: goto L_b80c99; case 0xb80c9b: goto L_b80c9b; case 0xb80c9e: goto L_b80c9e; case 0xb80ca1: goto L_b80ca1; case 0xb80ca4: goto L_b80ca4; case 0xb80ca7: goto L_b80ca7; case 0xb80caa: goto L_b80caa; case 0xb80cad: goto L_b80cad; case 0xb80cb0: goto L_b80cb0; case 0xb80cb3: goto L_b80cb3; case 0xb80cb6: goto L_b80cb6; case 0xb80cb9: goto L_b80cb9; case 0xb80cbc: goto L_b80cbc; case 0xb80cbf: goto L_b80cbf; case 0xb80cc2: goto L_b80cc2; case 0xb80cc5: goto L_b80cc5; case 0xb80cc8: goto L_b80cc8; case 0xb80ccb: goto L_b80ccb; case 0xb80cce: goto L_b80cce; case 0xb80cd1: goto L_b80cd1; case 0xb80cd4: goto L_b80cd4; case 0xb80cd7: goto L_b80cd7; case 0xb80cda: goto L_b80cda; case 0xb80cdc: goto L_b80cdc; case 0xb80cde: goto L_b80cde; case 0xb80ce0: goto L_b80ce0; case 0xb80ce2: goto L_b80ce2; case 0xb80ce4: goto L_b80ce4; case 0xb80ce6: goto L_b80ce6; case 0xb80ce8: goto L_b80ce8; case 0xb80cea: goto L_b80cea; default: vm->pc = ptgt; return; }
  }
L_b80c6e:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-6,.imm2=0u,.cs={},.mem={},.pc=0xb80c6eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c6e; return; }
  }
L_b80c71:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=2,.b=35,.c=0,.imm=0,.imm2=0u,.cs={{2,1,8,12,0,0}},.mem={},.pc=0xb80c71u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c71; return; }
  }
L_b80c74:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-6,0u}},.pc=0xb80c74u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c74; return; }
  }
L_b80c76:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=17,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c76u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c76; return; }
  }
L_b80c78:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-5,0u}},.pc=0xb80c78u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c78; return; }
  }
L_b80c7a:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c7au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c7a; return; }
  }
L_b80c7c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-4,0u}},.pc=0xb80c7cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c7c; return; }
  }
L_b80c7e:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c7eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c7e; return; }
  }
L_b80c80:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0xb80c80u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c80; return; }
  }
L_b80c82:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c82u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c82; return; }
  }
L_b80c84:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,15,4,0,0,0}},.mem={{1,1,6,255,0,0,15,2,-7,0u}},.pc=0xb80c84u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c84; return; }
  }
L_b80c87:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-2,0u}},.pc=0xb80c87u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c87; return; }
  }
L_b80c89:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,6,0,0,0,2,0,0u}},.pc=0xb80c89u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c89; return; }
  }
L_b80c8b:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=12,.c=0,.imm=0,.imm2=0u,.cs={{71,2,0,0,0,0}},.mem={},.pc=0xb80c8bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c8b; return; }
  }
L_b80c8e:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12061914,.imm2=0u,.cs={},.mem={},.pc=0xb80c8eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c8e; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b80c91:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c91u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c91; return; }
  }
L_b80c93:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=4,.imm2=0u,.cs={},.mem={},.pc=0xb80c93u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c93; return; }
  }
  if (pend) { pend = 0;
    goto L_b80cda;
  }
L_b80c95:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,2,2,8,0,0}},.mem={},.pc=0xb80c95u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c95; return; }
  }
L_b80c96:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,2,2,12,0,0}},.mem={},.pc=0xb80c96u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c96; return; }
  }
L_b80c97:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c97u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c97; return; }
  }
L_b80c99:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80c99u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c99; return; }
  }
L_b80c9b:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=5,.c=0,.imm=84,.imm2=0u,.cs={},.mem={},.pc=0xb80c9bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c9b; return; }
  }
L_b80c9e:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=12061911,.imm2=0u,.cs={},.mem={},.pc=0xb80c9eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80c9e; return; }
  }
L_b80ca1:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=3,.b=5,.c=5,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80ca1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ca1; return; }
  }
L_b80ca4:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=2,.b=1,.c=5,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80ca4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ca4; return; }
  }
L_b80ca7:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12061890,.imm2=3u,.cs={},.mem={},.pc=0xb80ca7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ca7; return; }
  }
L_b80caa:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,1,0,2,2,7,0u}},.pc=0xb80caau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80caa; return; }
  }
L_b80cad:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,0,0,1,2,-2,0u}},.pc=0xb80cadu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cad; return; }
  }
L_b80cb0:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,0,0,0,2,-3,0u}},.pc=0xb80cb0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cb0; return; }
  }
L_b80cb3:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{7,0,1,0,0,0}},.mem={},.pc=0xb80cb3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cb3; return; }
  }
L_b80cb6:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12061890,.imm2=0u,.cs={},.mem={},.pc=0xb80cb6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cb6; return; }
    if (x.taken) {
      goto L_b80cc2;
    }
  }
L_b80cb9:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,0,1,0,0,0}},.mem={{1,0,3,255,0,0,1,2,-5,0u}},.pc=0xb80cb9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cb9; return; }
  }
L_b80cbc:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,1,2,0,0}},.mem={{1,1,3,255,0,0,0,2,-2,0u}},.pc=0xb80cbcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cbc; return; }
  }
L_b80cbf:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,1,2,-7,0u}},.pc=0xb80cbfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cbf; return; }
  }
L_b80cc2:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,4,15,0,0,0}},.mem={{1,1,2,6,1,0,2,2,0,0u}},.pc=0xb80cc2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cc2; return; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else goto L_b80caa;
  } }
L_b80cc5:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=3,.b=4,.c=3,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80cc5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cc5; return; }
  }
L_b80cc8:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,5,1,0,8,2,0,0u}},.pc=0xb80cc8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cc8; return; }
  }
L_b80ccb:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12061170,.imm2=0u,.cs={},.mem={},.pc=0xb80ccbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ccb; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b80cce:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0xb80cceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cce; return; }
  }
L_b80cd1:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,12061907u}},.pc=0xb80cd1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cd1; return; }
  }
  if (pend) { pend = 0;
    goto L_b809f2;
  }
L_b80cd4:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=3,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80cd4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cd4; return; }
  }
L_b80cd7:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,7,0,0,0,2,0,0u}},.pc=0xb80cd7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cd7; return; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else goto L_b80ca1;
  } }
L_b80cda:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb80cdau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cda; return; }
  }
L_b80cdc:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,35,0,-6,0u}},.pc=0xb80cdcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cdc; return; }
  }
L_b80cde:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,17,0,-5,0u}},.pc=0xb80cdeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cde; return; }
  }
L_b80ce0:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-4,0u}},.pc=0xb80ce0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ce0; return; }
  }
L_b80ce2:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-3,0u}},.pc=0xb80ce2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ce2; return; }
  }
L_b80ce4:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-2,0u}},.pc=0xb80ce4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ce4; return; }
  }
L_b80ce6:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80ce6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ce6; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b80ce8:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-7,0u}},.pc=0xb80ce8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80ce8; return; }
  }
L_b80cea:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb80ceau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb80cea; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0xb809f2: goto L_b809f2; case 0xb809f4: goto L_b809f4; case 0xb809f7: goto L_b809f7; case 0xb809f9: goto L_b809f9; case 0xb809fb: goto L_b809fb; case 0xb809fd: goto L_b809fd; case 0xb80a00: goto L_b80a00; case 0xb80a02: goto L_b80a02; case 0xb80a05: goto L_b80a05; case 0xb80a07: goto L_b80a07; case 0xb80a0a: goto L_b80a0a; case 0xb80a0c: goto L_b80a0c; case 0xb80a0e: goto L_b80a0e; case 0xb80a10: goto L_b80a10; case 0xb80a12: goto L_b80a12; case 0xb80c39: goto L_b80c39; case 0xb80c3c: goto L_b80c3c; case 0xb80c3e: goto L_b80c3e; case 0xb80c40: goto L_b80c40; case 0xb80c42: goto L_b80c42; case 0xb80c45: goto L_b80c45; case 0xb80c47: goto L_b80c47; case 0xb80c49: goto L_b80c49; case 0xb80c4c: goto L_b80c4c; case 0xb80c4e: goto L_b80c4e; case 0xb80c51: goto L_b80c51; case 0xb80c54: goto L_b80c54; case 0xb80c57: goto L_b80c57; case 0xb80c5a: goto L_b80c5a; case 0xb80c5d: goto L_b80c5d; case 0xb80c60: goto L_b80c60; case 0xb80c63: goto L_b80c63; case 0xb80c65: goto L_b80c65; case 0xb80c67: goto L_b80c67; case 0xb80c69: goto L_b80c69; case 0xb80c6b: goto L_b80c6b; case 0xb80c6d: goto L_b80c6d; case 0xb80c6e: goto L_b80c6e; case 0xb80c71: goto L_b80c71; case 0xb80c74: goto L_b80c74; case 0xb80c76: goto L_b80c76; case 0xb80c78: goto L_b80c78; case 0xb80c7a: goto L_b80c7a; case 0xb80c7c: goto L_b80c7c; case 0xb80c7e: goto L_b80c7e; case 0xb80c80: goto L_b80c80; case 0xb80c82: goto L_b80c82; case 0xb80c84: goto L_b80c84; case 0xb80c87: goto L_b80c87; case 0xb80c89: goto L_b80c89; case 0xb80c8b: goto L_b80c8b; case 0xb80c8e: goto L_b80c8e; case 0xb80c91: goto L_b80c91; case 0xb80c93: goto L_b80c93; case 0xb80c95: goto L_b80c95; case 0xb80c96: goto L_b80c96; case 0xb80c97: goto L_b80c97; case 0xb80c99: goto L_b80c99; case 0xb80c9b: goto L_b80c9b; case 0xb80c9e: goto L_b80c9e; case 0xb80ca1: goto L_b80ca1; case 0xb80ca4: goto L_b80ca4; case 0xb80ca7: goto L_b80ca7; case 0xb80caa: goto L_b80caa; case 0xb80cad: goto L_b80cad; case 0xb80cb0: goto L_b80cb0; case 0xb80cb3: goto L_b80cb3; case 0xb80cb6: goto L_b80cb6; case 0xb80cb9: goto L_b80cb9; case 0xb80cbc: goto L_b80cbc; case 0xb80cbf: goto L_b80cbf; case 0xb80cc2: goto L_b80cc2; case 0xb80cc5: goto L_b80cc5; case 0xb80cc8: goto L_b80cc8; case 0xb80ccb: goto L_b80ccb; case 0xb80cce: goto L_b80cce; case 0xb80cd1: goto L_b80cd1; case 0xb80cd4: goto L_b80cd4; case 0xb80cd7: goto L_b80cd7; case 0xb80cda: goto L_b80cda; case 0xb80cdc: goto L_b80cdc; case 0xb80cde: goto L_b80cde; case 0xb80ce0: goto L_b80ce0; case 0xb80ce2: goto L_b80ce2; case 0xb80ce4: goto L_b80ce4; case 0xb80ce6: goto L_b80ce6; case 0xb80ce8: goto L_b80ce8; case 0xb80cea: goto L_b80cea; default: vm->pc = ptgt; return; }
  }
  vm->trap_code = 97; vm->trap_pc = 0xb80ceb; return;
}
