#include "lift_core_r.c"

static void pp_1c4f04(vm_t *vm);
static void pp_b8b526(vm_t *vm);
static void pp_1c4f04(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  goto L_1c4f04;
L_1c0c76:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{17,12,12,12,0,0}},.mem={{1,1,7,7,1,0,3,2,0,0u}},.pc=0x1c0c76u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c76; return; }
  }
L_1c0c79:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{32,5,4,0,0,0}},.mem={{1,1,7,7,1,0,5,2,0,0u}},.pc=0x1c0c79u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c79; return; }
  }
L_1c0c7c:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,6,2,0,0u}},.pc=0x1c0c7cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c7c; return; }
  }
L_1c0c7d:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{34,2,5,0,0,0}},.mem={{1,1,7,7,1,0,7,2,0,0u}},.pc=0x1c0c7du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c7d; return; }
  }
L_1c0c80:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,7,12,0,0,0}},.mem={{1,1,7,7,1,0,9,2,0,0u}},.pc=0x1c0c80u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c80; return; }
  }
L_1c0c83:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,2,2,0,0,0}},.mem={{1,1,7,7,1,0,10,2,0,0u}},.pc=0x1c0c83u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c83; return; }
  }
L_1c0c86:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,12,7,0,0,0}},.mem={{1,1,7,7,1,0,11,2,0,0u}},.pc=0x1c0c86u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c86; return; }
  }
L_1c0c89:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{9,3,2,0,0,0}},.mem={{1,1,7,7,1,0,13,2,0,0u}},.pc=0x1c0c89u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c89; return; }
  }
L_1c0c8c:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{28,0,12,0,0,0}},.mem={{1,1,7,7,1,0,14,2,0,0u}},.pc=0x1c0c8cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c8c; return; }
  }
L_1c0c8f:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{52,14,0,0,0,4}},.mem={{1,1,7,7,1,0,15,2,0,0u}},.pc=0x1c0c8fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c8f; return; }
  }
L_1c0c92:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{53,0,7,0,0,4}},.mem={{1,1,7,7,1,0,14,2,0,0u}},.pc=0x1c0c92u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c92; return; }
  }
L_1c0c95:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{28,1,8,0,0,0}},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0x1c0c95u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c95; return; }
  }
L_1c0c98:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,114,0,0,0u}},.pc=0x1c0c98u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c98; return; }
  }
L_1c0c9a:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=0,.c=0,.imm=8192,.imm2=0u,.cs={},.mem={},.pc=0x1c0c9au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c9a; return; }
  }
L_1c0c9d:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838517,.imm2=0u,.cs={},.mem={},.pc=0x1c0c9du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0c9d; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c0c9d; return;
    }
  }
L_1c0ca0:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=38,.c=0,.imm=0,.imm2=0u,.cs={{28,0,4,0,0,0}},.mem={},.pc=0x1c0ca0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ca0; return; }
  }
L_1c0ca3:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2363792,.imm2=0u,.cs={},.mem={},.pc=0x1c0ca3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ca3; return; }
  }
L_1c0ca6:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838503,.imm2=0u,.cs={},.mem={},.pc=0x1c0ca6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ca6; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c0ca6; return;
    }
  }
L_1c0ca9:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838551,.imm2=0u,.cs={},.mem={},.pc=0x1c0ca9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ca9; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c0ca9; return;
    }
  }
L_1c0cac:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{34,13,5,0,0,0}},.mem={},.pc=0x1c0cacu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cac; return; }
  }
L_1c0cae:
  { static const insn_t in = {.kind=10,.len=3,.cond=4,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838540,.imm2=0u,.cs={},.mem={},.pc=0x1c0caeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cae; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c0cae; return;
    }
  }
L_1c0cb1:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{25,0,12,5,0,0}},.mem={},.pc=0x1c0cb1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cb1; return; }
  }
L_1c0cb4:
  { static const insn_t in = {.kind=4,.len=3,.cond=16,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{25,0,12,8,0,0}},.mem={},.pc=0x1c0cb4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cb4; return; }
  }
L_1c0cb7:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838513,.imm2=0u,.cs={},.mem={},.pc=0x1c0cb7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cb7; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c0cb7; return;
    }
  }
L_1c0cba:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=5,.c=0,.imm=0,.imm2=0u,.cs={{33,15,5,3,0,0}},.mem={},.pc=0x1c0cbau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cba; return; }
  }
L_1c0cbd:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=44,.b=0,.c=0,.imm=9,.imm2=0u,.cs={},.mem={},.pc=0x1c0cbdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cbd; return; }
  }
L_1c0cbf:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,12,2,9,0u}},.pc=0x1c0cbfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cbf; return; }
  }
L_1c0cc1:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{25,0,12,15,0,0}},.mem={{1,0,4,255,0,0,12,2,5,0u}},.pc=0x1c0cc1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cc1; return; }
  }
L_1c0cc4:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,11,2,13,0u}},.pc=0x1c0cc4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cc4; return; }
  }
L_1c0cc6:
  { static const insn_t in = {.kind=6,.len=3,.cond=17,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=44,.c=0,.imm=0,.imm2=0u,.cs={{28,12,11,0,0,0}},.mem={},.pc=0x1c0cc6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cc6; return; }
  }
L_1c0cc9:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=14,.b=36,.c=0,.imm=0,.imm2=0u,.cs={{1,13,7,7,0,0}},.mem={},.pc=0x1c0cc9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cc9; return; }
  }
L_1c0ccc:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=4,.b=4,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c0cccu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ccc; return; }
  }
L_1c0ccf:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,9,13,13,0,0}},.mem={{1,0,4,255,0,0,11,2,6,0u}},.pc=0x1c0ccfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ccf; return; }
  }
L_1c0cd2:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{25,0,12,15,0,0}},.mem={{1,0,4,255,0,0,12,2,2,0u}},.pc=0x1c0cd2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cd2; return; }
  }
L_1c0cd5:
  { static const insn_t in = {.kind=6,.len=3,.cond=17,.flags=0,.ncomp=1,.ckind=1,.a=12,.b=11,.c=0,.imm=0,.imm2=0u,.cs={{1,14,14,9,0,0}},.mem={},.pc=0x1c0cd5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cd5; return; }
  }
L_1c0cd8:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{25,0,12,15,0,0}},.mem={},.pc=0x1c0cd8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cd8; return; }
  }
L_1c0cd9:
  { static const insn_t in = {.kind=4,.len=3,.cond=17,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,14,14,13,0,0}},.mem={},.pc=0x1c0cd9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cd9; return; }
  }
L_1c0cdc:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=14,.c=0,.imm=0,.imm2=0u,.cs={{12,14,14,0,0,0}},.mem={},.pc=0x1c0cdcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cdc; return; }
  }
L_1c0cdf:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=14,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c0cdfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cdf; return; }
  }
L_1c0ce1:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2363792,.imm2=0u,.cs={},.mem={},.pc=0x1c0ce1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ce1; return; }
  }
L_1c0ce4:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{55,8,14,0,16,4095}},.mem={},.pc=0x1c0ce4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ce4; return; }
  }
L_1c0ce7:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,4,0,0,12,2,0,0u}},.pc=0x1c0ce7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ce7; return; }
  }
L_1c0ce9:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{38,11,13,0,0,0}},.mem={},.pc=0x1c0ce9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0ce9; return; }
  }
L_1c0cec:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2363864,.imm2=0u,.cs={},.mem={},.pc=0x1c0cecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cec; return; }
  }
L_1c0cef:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=3,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,15,12,0,0},{23,14,15,12,0,0}},.mem={{1,0,4,4,0,0,8,2,0,0u}},.pc=0x1c0cefu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cef; return; }
  }
L_1c0cf2:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12104998,.imm2=0u,.cs={},.mem={},.pc=0x1c0cf2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cf2; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c0cf5:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=12,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,7,14,8,0,0}},.mem={},.pc=0x1c0cf5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cf5; return; }
  }
L_1c0cf8:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2363900,.imm2=0u,.cs={},.mem={},.pc=0x1c0cf8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cf8; return; }
  }
  if (pend) { pend = 0;
    pc_push(vm, 0x1c0cfb); pp_b8b526(vm); if (vm->trap_code) return;
  }
L_1c0cfb:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,7,7,7,0,0}},.mem={},.pc=0x1c0cfbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cfb; return; }
  }
L_1c0cfc:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,7,7,0,0}},.mem={{1,0,4,255,0,0,9,2,1,0u}},.pc=0x1c0cfcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cfc; return; }
  }
L_1c0cff:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=3,.b=0,.c=0,.imm=16,.imm2=0u,.cs={},.mem={},.pc=0x1c0cffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0cff; return; }
  }
L_1c0d01:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,8,9,0,0}},.mem={{1,0,4,255,0,0,9,2,0,0u}},.pc=0x1c0d01u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d01; return; }
  }
L_1c0d04:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,2,3,12,0}},.mem={},.pc=0x1c0d04u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d04; return; }
  }
L_1c0d05:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,10,9,0,0}},.mem={},.pc=0x1c0d05u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d05; return; }
  }
L_1c0d06:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,2,2,4,0,0}},.mem={},.pc=0x1c0d06u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d06; return; }
  }
L_1c0d07:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,10,8,0,0}},.mem={},.pc=0x1c0d07u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d07; return; }
  }
L_1c0d08:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=3,.b=0,.c=0,.imm=-4,.imm2=0u,.cs={},.mem={},.pc=0x1c0d08u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d08; return; }
  }
L_1c0d0a:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,10,7,0,0}},.mem={{1,0,4,255,0,0,9,2,7,0u}},.pc=0x1c0d0au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d0a; return; }
  }
L_1c0d0d:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,2,2,3,0,0}},.mem={},.pc=0x1c0d0du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d0d; return; }
  }
L_1c0d0f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,10,9,0,0}},.mem={},.pc=0x1c0d0fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d0f; return; }
  }
L_1c0d11:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=4,.imm2=0u,.cs={},.mem={},.pc=0x1c0d11u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d11; return; }
  }
L_1c0d13:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,11,10,11,0,0}},.mem={},.pc=0x1c0d13u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d13; return; }
  }
L_1c0d15:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,9,9,7,0,0}},.mem={},.pc=0x1c0d15u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d15; return; }
  }
L_1c0d16:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{40,8,1,4,0,0}},.mem={},.pc=0x1c0d16u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d16; return; }
  }
L_1c0d18:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,9,9,11,0,0}},.mem={},.pc=0x1c0d18u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d18; return; }
  }
L_1c0d19:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,8,8,3,0,0}},.mem={},.pc=0x1c0d19u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d19; return; }
  }
L_1c0d1b:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,9,9,7,0,0}},.mem={},.pc=0x1c0d1bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d1b; return; }
  }
L_1c0d1c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,15,1,8,0,0}},.mem={},.pc=0x1c0d1cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d1c; return; }
  }
L_1c0d1e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,9,1,0,0}},.mem={},.pc=0x1c0d1eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d1e; return; }
  }
L_1c0d20:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,14,2,15,0,0}},.mem={},.pc=0x1c0d20u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d20; return; }
  }
L_1c0d22:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,8,0,0}},.mem={},.pc=0x1c0d22u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d22; return; }
  }
L_1c0d24:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,15,14,7,0,0}},.mem={},.pc=0x1c0d24u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d24; return; }
  }
L_1c0d26:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{40,14,15,4,0,0}},.mem={},.pc=0x1c0d26u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d26; return; }
  }
L_1c0d28:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,14,14,3,0,0}},.mem={},.pc=0x1c0d28u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d28; return; }
  }
L_1c0d2a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,13,15,14,0,0}},.mem={},.pc=0x1c0d2au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d2a; return; }
  }
L_1c0d2c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,12,14,12,0,0}},.mem={},.pc=0x1c0d2cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d2c; return; }
  }
L_1c0d2e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{40,14,12,4,0,0}},.mem={},.pc=0x1c0d2eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d2e; return; }
  }
L_1c0d30:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,14,14,3,0,0}},.mem={},.pc=0x1c0d30u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d30; return; }
  }
L_1c0d32:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,11,12,14,0,0}},.mem={},.pc=0x1c0d32u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d32; return; }
  }
L_1c0d34:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,13,11,13,0,0}},.mem={},.pc=0x1c0d34u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d34; return; }
  }
L_1c0d36:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{40,12,13,4,0,0}},.mem={},.pc=0x1c0d36u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d36; return; }
  }
L_1c0d38:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,12,12,3,0,0}},.mem={},.pc=0x1c0d38u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d38; return; }
  }
L_1c0d3a:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=1031798784,.imm2=0u,.cs={},.mem={},.pc=0x1c0d3au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d3a; return; }
  }
L_1c0d3d:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,12,14,0,0}},.mem={},.pc=0x1c0d3du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d3d; return; }
  }
L_1c0d3f:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,13,13,12,0,0}},.mem={{1,0,4,255,0,0,9,2,8,0u}},.pc=0x1c0d3fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d3f; return; }
  }
L_1c0d42:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{40,10,10,4,0,0}},.mem={},.pc=0x1c0d42u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d42; return; }
  }
L_1c0d44:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,10,9,0,0}},.mem={{1,0,4,255,0,0,9,2,9,0u}},.pc=0x1c0d44u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d44; return; }
  }
L_1c0d47:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838510,.imm2=0u,.cs={},.mem={},.pc=0x1c0d47u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d47; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c0d47; return;
    }
  }
L_1c0d4a:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,10,9,0,0}},.mem={},.pc=0x1c0d4au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d4a; return; }
  }
L_1c0d4b:
  { static const insn_t in = {.kind=10,.len=3,.cond=2,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838545,.imm2=0u,.cs={},.mem={},.pc=0x1c0d4bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d4b; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c0d4b; return;
    }
  }
L_1c0d4e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{28,13,13,0,0,0}},.mem={{1,0,4,255,0,0,5,2,6,0u}},.pc=0x1c0d4eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d4e; return; }
  }
L_1c0d51:
  { static const insn_t in = {.kind=10,.len=3,.cond=2,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838422,.imm2=0u,.cs={},.mem={},.pc=0x1c0d51u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d51; return; }
    if (x.taken) {
      goto L_1c0d56;
    }
  }
L_1c0d54:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,13,13,8,0,0}},.mem={},.pc=0x1c0d54u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d54; return; }
  }
L_1c0d55:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,10,10,0,0,0}},.mem={},.pc=0x1c0d55u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d55; return; }
  }
L_1c0d56:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,5,13,0,0}},.mem={{1,0,4,255,0,0,5,2,5,0u}},.pc=0x1c0d56u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d56; return; }
  }
L_1c0d59:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=8,.b=38,.c=0,.imm=0,.imm2=0u,.cs={{8,10,10,0,0,0}},.mem={},.pc=0x1c0d59u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d59; return; }
  }
L_1c0d5c:
  { static const insn_t in = {.kind=4,.len=3,.cond=1,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,8,8,8,0,0}},.mem={},.pc=0x1c0d5cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d5c; return; }
  }
L_1c0d5f:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,4,5,0,0}},.mem={{1,0,4,255,0,0,5,2,4,0u}},.pc=0x1c0d5fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d5f; return; }
  }
L_1c0d62:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{14,6,10,0,0,0}},.mem={},.pc=0x1c0d62u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d62; return; }
  }
L_1c0d64:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,4,13,0,0}},.mem={},.pc=0x1c0d64u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d64; return; }
  }
L_1c0d65:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{55,7,6,0,16,4092}},.mem={},.pc=0x1c0d65u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d65; return; }
  }
L_1c0d68:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,4,5,0,0}},.mem={{1,0,4,255,0,0,5,2,3,0u}},.pc=0x1c0d68u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d68; return; }
  }
L_1c0d6b:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,6,10,0,0,0}},.mem={},.pc=0x1c0d6bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d6b; return; }
  }
L_1c0d6c:
  { static const insn_t in = {.kind=4,.len=3,.cond=1,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{9,7,7,0,0,0}},.mem={},.pc=0x1c0d6cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d6c; return; }
  }
L_1c0d6f:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,4,13,0,0}},.mem={},.pc=0x1c0d6fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d6f; return; }
  }
L_1c0d70:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,7,7,8,0,0}},.mem={{1,0,7,255,0,0,9,2,8,0u}},.pc=0x1c0d70u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d70; return; }
  }
L_1c0d73:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,4,5,0,0}},.mem={{1,0,4,255,0,0,5,2,2,0u}},.pc=0x1c0d73u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d73; return; }
  }
L_1c0d76:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{55,6,7,0,16,4}},.mem={},.pc=0x1c0d76u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d76; return; }
  }
L_1c0d79:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,4,13,0,0}},.mem={},.pc=0x1c0d79u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d79; return; }
  }
L_1c0d7a:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,6,6,10,0,0}},.mem={{1,0,7,255,0,0,10,2,7,0u}},.pc=0x1c0d7au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d7a; return; }
  }
L_1c0d7d:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,6,6,0,0,0}},.mem={{1,0,7,255,0,0,11,2,6,0u}},.pc=0x1c0d7du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d7d; return; }
  }
L_1c0d80:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=6,.c=0,.imm=0,.imm2=0u,.cs={{22,4,4,5,0,0}},.mem={},.pc=0x1c0d80u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d80; return; }
  }
L_1c0d83:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2363792,.imm2=0u,.cs={},.mem={},.pc=0x1c0d83u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d83; return; }
  }
L_1c0d86:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,4,13,0,0}},.mem={{1,0,4,4,0,0,5,2,0,0u}},.pc=0x1c0d86u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d86; return; }
  }
L_1c0d89:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,7,255,0,0,6,2,10,0u}},.pc=0x1c0d89u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d89; return; }
  }
L_1c0d8b:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,4,5,0,0}},.mem={{1,0,7,255,0,0,14,2,4,0u}},.pc=0x1c0d8bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d8b; return; }
  }
L_1c0d8e:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,7,255,0,0,3,2,12,0u}},.pc=0x1c0d8eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d8e; return; }
  }
L_1c0d90:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,4,5,0,0}},.mem={{1,0,7,255,0,0,13,2,5,0u}},.pc=0x1c0d90u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d90; return; }
  }
L_1c0d93:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,7,255,0,0,12,2,1,0u}},.pc=0x1c0d93u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d93; return; }
  }
L_1c0d95:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{33,0,4,7,0,0}},.mem={{1,0,7,255,0,0,7,2,9,0u}},.pc=0x1c0d95u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d95; return; }
  }
L_1c0d98:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{52,15,0,0,0,4}},.mem={},.pc=0x1c0d98u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d98; return; }
  }
L_1c0d9a:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{43,0,0,15,0,0}},.mem={{1,0,7,255,0,0,5,2,11,0u}},.pc=0x1c0d9au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d9a; return; }
  }
L_1c0d9d:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=12,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c0d9du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d9d; return; }
  }
L_1c0d9f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,7,255,0,0,15,2,3,0u}},.pc=0x1c0d9fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0d9f; return; }
  }
L_1c0da1:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c0da1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0da1; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c0da3:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=23,.b=22,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c0da3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0da3; return; }
  }
L_1c0da5:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,22,0,0,0u}},.pc=0x1c0da5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c0da5; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0x1c0c76: goto L_1c0c76; case 0x1c0c79: goto L_1c0c79; case 0x1c0c7c: goto L_1c0c7c; case 0x1c0c7d: goto L_1c0c7d; case 0x1c0c80: goto L_1c0c80; case 0x1c0c83: goto L_1c0c83; case 0x1c0c86: goto L_1c0c86; case 0x1c0c89: goto L_1c0c89; case 0x1c0c8c: goto L_1c0c8c; case 0x1c0c8f: goto L_1c0c8f; case 0x1c0c92: goto L_1c0c92; case 0x1c0c95: goto L_1c0c95; case 0x1c0c98: goto L_1c0c98; case 0x1c0c9a: goto L_1c0c9a; case 0x1c0c9d: goto L_1c0c9d; case 0x1c0ca0: goto L_1c0ca0; case 0x1c0ca3: goto L_1c0ca3; case 0x1c0ca6: goto L_1c0ca6; case 0x1c0ca9: goto L_1c0ca9; case 0x1c0cac: goto L_1c0cac; case 0x1c0cae: goto L_1c0cae; case 0x1c0cb1: goto L_1c0cb1; case 0x1c0cb4: goto L_1c0cb4; case 0x1c0cb7: goto L_1c0cb7; case 0x1c0cba: goto L_1c0cba; case 0x1c0cbd: goto L_1c0cbd; case 0x1c0cbf: goto L_1c0cbf; case 0x1c0cc1: goto L_1c0cc1; case 0x1c0cc4: goto L_1c0cc4; case 0x1c0cc6: goto L_1c0cc6; case 0x1c0cc9: goto L_1c0cc9; case 0x1c0ccc: goto L_1c0ccc; case 0x1c0ccf: goto L_1c0ccf; case 0x1c0cd2: goto L_1c0cd2; case 0x1c0cd5: goto L_1c0cd5; case 0x1c0cd8: goto L_1c0cd8; case 0x1c0cd9: goto L_1c0cd9; case 0x1c0cdc: goto L_1c0cdc; case 0x1c0cdf: goto L_1c0cdf; case 0x1c0ce1: goto L_1c0ce1; case 0x1c0ce4: goto L_1c0ce4; case 0x1c0ce7: goto L_1c0ce7; case 0x1c0ce9: goto L_1c0ce9; case 0x1c0cec: goto L_1c0cec; case 0x1c0cef: goto L_1c0cef; case 0x1c0cf2: goto L_1c0cf2; case 0x1c0cf5: goto L_1c0cf5; case 0x1c0cf8: goto L_1c0cf8; case 0x1c0cfb: goto L_1c0cfb; case 0x1c0cfc: goto L_1c0cfc; case 0x1c0cff: goto L_1c0cff; case 0x1c0d01: goto L_1c0d01; case 0x1c0d04: goto L_1c0d04; case 0x1c0d05: goto L_1c0d05; case 0x1c0d06: goto L_1c0d06; case 0x1c0d07: goto L_1c0d07; case 0x1c0d08: goto L_1c0d08; case 0x1c0d0a: goto L_1c0d0a; case 0x1c0d0d: goto L_1c0d0d; case 0x1c0d0f: goto L_1c0d0f; case 0x1c0d11: goto L_1c0d11; case 0x1c0d13: goto L_1c0d13; case 0x1c0d15: goto L_1c0d15; case 0x1c0d16: goto L_1c0d16; case 0x1c0d18: goto L_1c0d18; case 0x1c0d19: goto L_1c0d19; case 0x1c0d1b: goto L_1c0d1b; case 0x1c0d1c: goto L_1c0d1c; case 0x1c0d1e: goto L_1c0d1e; case 0x1c0d20: goto L_1c0d20; case 0x1c0d22: goto L_1c0d22; case 0x1c0d24: goto L_1c0d24; case 0x1c0d26: goto L_1c0d26; case 0x1c0d28: goto L_1c0d28; case 0x1c0d2a: goto L_1c0d2a; case 0x1c0d2c: goto L_1c0d2c; case 0x1c0d2e: goto L_1c0d2e; case 0x1c0d30: goto L_1c0d30; case 0x1c0d32: goto L_1c0d32; case 0x1c0d34: goto L_1c0d34; case 0x1c0d36: goto L_1c0d36; case 0x1c0d38: goto L_1c0d38; case 0x1c0d3a: goto L_1c0d3a; case 0x1c0d3d: goto L_1c0d3d; case 0x1c0d3f: goto L_1c0d3f; case 0x1c0d42: goto L_1c0d42; case 0x1c0d44: goto L_1c0d44; case 0x1c0d47: goto L_1c0d47; case 0x1c0d4a: goto L_1c0d4a; case 0x1c0d4b: goto L_1c0d4b; case 0x1c0d4e: goto L_1c0d4e; case 0x1c0d51: goto L_1c0d51; case 0x1c0d54: goto L_1c0d54; case 0x1c0d55: goto L_1c0d55; case 0x1c0d56: goto L_1c0d56; case 0x1c0d59: goto L_1c0d59; case 0x1c0d5c: goto L_1c0d5c; case 0x1c0d5f: goto L_1c0d5f; case 0x1c0d62: goto L_1c0d62; case 0x1c0d64: goto L_1c0d64; case 0x1c0d65: goto L_1c0d65; case 0x1c0d68: goto L_1c0d68; case 0x1c0d6b: goto L_1c0d6b; case 0x1c0d6c: goto L_1c0d6c; case 0x1c0d6f: goto L_1c0d6f; case 0x1c0d70: goto L_1c0d70; case 0x1c0d73: goto L_1c0d73; case 0x1c0d76: goto L_1c0d76; case 0x1c0d79: goto L_1c0d79; case 0x1c0d7a: goto L_1c0d7a; case 0x1c0d7d: goto L_1c0d7d; case 0x1c0d80: goto L_1c0d80; case 0x1c0d83: goto L_1c0d83; case 0x1c0d86: goto L_1c0d86; case 0x1c0d89: goto L_1c0d89; case 0x1c0d8b: goto L_1c0d8b; case 0x1c0d8e: goto L_1c0d8e; case 0x1c0d90: goto L_1c0d90; case 0x1c0d93: goto L_1c0d93; case 0x1c0d95: goto L_1c0d95; case 0x1c0d98: goto L_1c0d98; case 0x1c0d9a: goto L_1c0d9a; case 0x1c0d9d: goto L_1c0d9d; case 0x1c0d9f: goto L_1c0d9f; case 0x1c0da1: goto L_1c0da1; case 0x1c0da3: goto L_1c0da3; case 0x1c0da5: goto L_1c0da5; case 0x1c4f04: goto L_1c4f04; case 0x1c4f07: goto L_1c4f07; case 0x1c4f09: goto L_1c4f09; case 0x1c4f0b: goto L_1c4f0b; case 0x1c4f0d: goto L_1c4f0d; case 0x1c4f0f: goto L_1c4f0f; case 0x1c4f11: goto L_1c4f11; case 0x1c4f13: goto L_1c4f13; case 0x1c4f15: goto L_1c4f15; case 0x1c4f17: goto L_1c4f17; case 0x1c4f19: goto L_1c4f19; case 0x1c4f1b: goto L_1c4f1b; case 0x1c4f1d: goto L_1c4f1d; case 0x1c4f1f: goto L_1c4f1f; case 0x1c4f21: goto L_1c4f21; case 0x1c4f23: goto L_1c4f23; case 0x1c4f25: goto L_1c4f25; case 0x1c4f27: goto L_1c4f27; case 0x1c4f29: goto L_1c4f29; case 0x1c4f2b: goto L_1c4f2b; case 0x1c4f2d: goto L_1c4f2d; case 0x1c4f2f: goto L_1c4f2f; case 0x1c4f31: goto L_1c4f31; case 0x1c4f33: goto L_1c4f33; case 0x1c4f35: goto L_1c4f35; case 0x1c4f38: goto L_1c4f38; case 0x1c4f3a: goto L_1c4f3a; case 0x1c4f3c: goto L_1c4f3c; case 0x1c4f3e: goto L_1c4f3e; case 0x1c4f41: goto L_1c4f41; case 0x1c4f42: goto L_1c4f42; case 0x1c4f44: goto L_1c4f44; case 0x1c4f46: goto L_1c4f46; case 0x1c4f48: goto L_1c4f48; case 0x1c4f4a: goto L_1c4f4a; case 0x1c4f4b: goto L_1c4f4b; case 0x1c4f4e: goto L_1c4f4e; case 0x1c4f51: goto L_1c4f51; case 0x1c4f52: goto L_1c4f52; case 0x1c4f54: goto L_1c4f54; case 0x1c4f56: goto L_1c4f56; case 0x1c4f59: goto L_1c4f59; case 0x1c4f5b: goto L_1c4f5b; case 0x1c4f5c: goto L_1c4f5c; case 0x1c4f5d: goto L_1c4f5d; case 0x1c4f5f: goto L_1c4f5f; case 0x1c4f61: goto L_1c4f61; case 0x1c4f63: goto L_1c4f63; case 0x1c4f64: goto L_1c4f64; case 0x1c4f67: goto L_1c4f67; case 0x1c4f69: goto L_1c4f69; case 0x1c4f6c: goto L_1c4f6c; case 0x1c4f6f: goto L_1c4f6f; case 0x1c4f71: goto L_1c4f71; case 0x1c4f73: goto L_1c4f73; case 0x1c4f76: goto L_1c4f76; case 0x1c4f78: goto L_1c4f78; case 0x1c4f7a: goto L_1c4f7a; case 0x1c4f7c: goto L_1c4f7c; case 0x1c4f7e: goto L_1c4f7e; case 0x1c4f81: goto L_1c4f81; case 0x1c4f84: goto L_1c4f84; case 0x1c4f87: goto L_1c4f87; case 0x1c4f88: goto L_1c4f88; case 0x1c4f8b: goto L_1c4f8b; case 0x1c4f8e: goto L_1c4f8e; case 0x1c4f91: goto L_1c4f91; case 0x1c4f94: goto L_1c4f94; case 0x1c4f97: goto L_1c4f97; case 0x1c4f99: goto L_1c4f99; case 0x1c4f9c: goto L_1c4f9c; case 0x1c4f9d: goto L_1c4f9d; case 0x1c4f9f: goto L_1c4f9f; case 0x1c4fa1: goto L_1c4fa1; case 0x1c4fa3: goto L_1c4fa3; case 0x1c4fa5: goto L_1c4fa5; case 0x1c4fa8: goto L_1c4fa8; case 0x1c4fab: goto L_1c4fab; case 0x1c4fae: goto L_1c4fae; case 0x1c4faf: goto L_1c4faf; case 0x1c4fb2: goto L_1c4fb2; case 0x1c4fb5: goto L_1c4fb5; case 0x1c4fb8: goto L_1c4fb8; case 0x1c4fbb: goto L_1c4fbb; case 0x1c4fbe: goto L_1c4fbe; case 0x1c4fc0: goto L_1c4fc0; case 0x1c4fc3: goto L_1c4fc3; case 0x1c4fc6: goto L_1c4fc6; case 0x1c4fc9: goto L_1c4fc9; case 0x1c4fcb: goto L_1c4fcb; case 0x1c4fce: goto L_1c4fce; case 0x1c4fd1: goto L_1c4fd1; case 0x1c4fd4: goto L_1c4fd4; case 0x1c4fd6: goto L_1c4fd6; case 0x1c4fd9: goto L_1c4fd9; case 0x1c4fdc: goto L_1c4fdc; case 0x1c4fdd: goto L_1c4fdd; case 0x1c4fdf: goto L_1c4fdf; case 0x1c4fe2: goto L_1c4fe2; case 0x1c4fe4: goto L_1c4fe4; case 0x1c4fe6: goto L_1c4fe6; case 0x1c4fe8: goto L_1c4fe8; case 0x1c4fea: goto L_1c4fea; case 0x1c4fed: goto L_1c4fed; case 0x1c4ff0: goto L_1c4ff0; case 0x1c4ff3: goto L_1c4ff3; case 0x1c4ff6: goto L_1c4ff6; case 0x1c4ff7: goto L_1c4ff7; case 0x1c4ffa: goto L_1c4ffa; case 0x1c4ffd: goto L_1c4ffd; case 0x1c5000: goto L_1c5000; case 0x1c5001: goto L_1c5001; case 0x1c5002: goto L_1c5002; case 0x1c5004: goto L_1c5004; case 0x1c5005: goto L_1c5005; case 0x1c5007: goto L_1c5007; case 0x1c5009: goto L_1c5009; case 0x1c500b: goto L_1c500b; case 0x1c500e: goto L_1c500e; case 0x1c5010: goto L_1c5010; case 0x1c5012: goto L_1c5012; case 0x1c5015: goto L_1c5015; case 0x1c5016: goto L_1c5016; case 0x1c5019: goto L_1c5019; case 0x1c501c: goto L_1c501c; case 0x1c502b: goto L_1c502b; case 0x1c502d: goto L_1c502d; case 0x1c5030: goto L_1c5030; case 0x1c5031: goto L_1c5031; case 0x1c5034: goto L_1c5034; case 0x1c5036: goto L_1c5036; case 0x1c5038: goto L_1c5038; case 0x1c503a: goto L_1c503a; case 0x1c503c: goto L_1c503c; case 0x1c503f: goto L_1c503f; case 0x1c5042: goto L_1c5042; case 0x1c5045: goto L_1c5045; case 0x1c5048: goto L_1c5048; case 0x1c504a: goto L_1c504a; case 0x1c504c: goto L_1c504c; case 0x1c504d: goto L_1c504d; case 0x1c504f: goto L_1c504f; case 0x1c5051: goto L_1c5051; case 0x1c5054: goto L_1c5054; case 0x1c5057: goto L_1c5057; case 0x1c505a: goto L_1c505a; case 0x1c505d: goto L_1c505d; case 0x1c5060: goto L_1c5060; case 0x1c5063: goto L_1c5063; case 0x1c5066: goto L_1c5066; case 0x1c5069: goto L_1c5069; case 0x1c506c: goto L_1c506c; case 0x1c506f: goto L_1c506f; case 0x1c5071: goto L_1c5071; case 0x1c5073: goto L_1c5073; case 0x1c5076: goto L_1c5076; case 0x1c5078: goto L_1c5078; case 0x1c507a: goto L_1c507a; case 0x1c507c: goto L_1c507c; case 0x1c507e: goto L_1c507e; case 0x1c5081: goto L_1c5081; case 0x1c5083: goto L_1c5083; case 0x1c5086: goto L_1c5086; case 0x1c5088: goto L_1c5088; case 0x1c508b: goto L_1c508b; case 0x1c508e: goto L_1c508e; case 0x1c5091: goto L_1c5091; case 0x1c5092: goto L_1c5092; case 0x1c5095: goto L_1c5095; case 0x1c5096: goto L_1c5096; case 0x1c5097: goto L_1c5097; case 0x1c5099: goto L_1c5099; case 0x1c509c: goto L_1c509c; case 0x1c509d: goto L_1c509d; case 0x1c509e: goto L_1c509e; case 0x1c50a0: goto L_1c50a0; case 0x1c50a1: goto L_1c50a1; case 0x1c50a3: goto L_1c50a3; case 0x1c50a5: goto L_1c50a5; case 0x1c50a8: goto L_1c50a8; case 0x1c50a9: goto L_1c50a9; case 0x1c50aa: goto L_1c50aa; case 0x1c50ad: goto L_1c50ad; case 0x1c50ae: goto L_1c50ae; case 0x1c50b0: goto L_1c50b0; case 0x1c50b2: goto L_1c50b2; case 0x1c50b4: goto L_1c50b4; case 0x1c50b5: goto L_1c50b5; case 0x1c50b6: goto L_1c50b6; case 0x1c50b8: goto L_1c50b8; case 0x1c50b9: goto L_1c50b9; case 0x1c50bb: goto L_1c50bb; case 0x1c50be: goto L_1c50be; case 0x1c50c1: goto L_1c50c1; case 0x1c50c2: goto L_1c50c2; case 0x1c50c4: goto L_1c50c4; case 0x1c50c7: goto L_1c50c7; case 0x1c50c9: goto L_1c50c9; case 0x1c50cb: goto L_1c50cb; case 0x1c50ce: goto L_1c50ce; case 0x1c50d1: goto L_1c50d1; case 0x1c5110: goto L_1c5110; case 0x1c5112: goto L_1c5112; case 0x1c5115: goto L_1c5115; case 0x1c5117: goto L_1c5117; case 0x1c5119: goto L_1c5119; case 0x1c511b: goto L_1c511b; case 0x1c511d: goto L_1c511d; case 0x1c511f: goto L_1c511f; case 0x1c5121: goto L_1c5121; case 0x1c5123: goto L_1c5123; case 0x1c5125: goto L_1c5125; case 0x1c5127: goto L_1c5127; case 0x1c5129: goto L_1c5129; case 0x1c512b: goto L_1c512b; case 0x1c512d: goto L_1c512d; case 0x1c512f: goto L_1c512f; case 0x1c5131: goto L_1c5131; case 0x1c5133: goto L_1c5133; case 0x1c5135: goto L_1c5135; case 0x1c5137: goto L_1c5137; case 0x1c5139: goto L_1c5139; case 0x1c513b: goto L_1c513b; case 0x1c513c: goto L_1c513c; case 0x1c513f: goto L_1c513f; case 0x1c5142: goto L_1c5142; case 0x1c5145: goto L_1c5145; case 0x1c5148: goto L_1c5148; case 0x1c514b: goto L_1c514b; case 0x1c514e: goto L_1c514e; case 0x1c5151: goto L_1c5151; case 0x1c5152: goto L_1c5152; case 0x1c5155: goto L_1c5155; case 0x1c5158: goto L_1c5158; case 0x1c515b: goto L_1c515b; case 0x1c515e: goto L_1c515e; case 0x1c5161: goto L_1c5161; case 0x1c5164: goto L_1c5164; case 0x1c5166: goto L_1c5166; case 0x1c5169: goto L_1c5169; case 0x1c516b: goto L_1c516b; case 0x1c516d: goto L_1c516d; case 0x1c5170: goto L_1c5170; case 0x1c5173: goto L_1c5173; case 0x1c5174: goto L_1c5174; case 0x1c5177: goto L_1c5177; case 0x1c5179: goto L_1c5179; case 0x1c517b: goto L_1c517b; case 0x1c517e: goto L_1c517e; case 0x1c5180: goto L_1c5180; case 0x1c5182: goto L_1c5182; case 0x1c5184: goto L_1c5184; case 0x1c5186: goto L_1c5186; case 0x1c5188: goto L_1c5188; case 0x1c518b: goto L_1c518b; case 0x1c518e: goto L_1c518e; case 0x1c5191: goto L_1c5191; case 0x1c5192: goto L_1c5192; case 0x1c5195: goto L_1c5195; case 0x1c5197: goto L_1c5197; case 0x1c519a: goto L_1c519a; case 0x1c519b: goto L_1c519b; case 0x1c51a1: goto L_1c51a1; case 0x1c51a3: goto L_1c51a3; case 0x1c51a6: goto L_1c51a6; case 0x1c51a9: goto L_1c51a9; case 0x1c51ab: goto L_1c51ab; case 0x1c51ae: goto L_1c51ae; case 0x1c51b1: goto L_1c51b1; case 0x1c51b4: goto L_1c51b4; case 0x1c51b7: goto L_1c51b7; case 0x1c51b9: goto L_1c51b9; case 0x1c533a: goto L_1c533a; case 0x1c533c: goto L_1c533c; case 0x1c533e: goto L_1c533e; case 0x1c5340: goto L_1c5340; case 0x1c5343: goto L_1c5343; case 0x1c5346: goto L_1c5346; case 0x1c5348: goto L_1c5348; case 0x1c534b: goto L_1c534b; case 0x1c534d: goto L_1c534d; case 0x1c53f8: goto L_1c53f8; case 0x1c53fb: goto L_1c53fb; case 0x1c53fe: goto L_1c53fe; case 0xb8b526: goto L_b8b526; case 0xb8b528: goto L_b8b528; case 0xb8b52a: goto L_b8b52a; case 0xb8b52c: goto L_b8b52c; case 0xb8b52e: goto L_b8b52e; case 0xb8b530: goto L_b8b530; case 0xb8b533: goto L_b8b533; case 0xb8b535: goto L_b8b535; default: vm->pc = ptgt; return; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c0da7; return;
L_1c4f04:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-18,.imm2=0u,.cs={},.mem={},.pc=0x1c4f04u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f04; return; }
  }
L_1c4f07:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=33,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f07u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f07; return; }
  }
L_1c4f09:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-8,0u}},.pc=0x1c4f09u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f09; return; }
  }
L_1c4f0b:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=34,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f0bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f0b; return; }
  }
L_1c4f0d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-7,0u}},.pc=0x1c4f0du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f0d; return; }
  }
L_1c4f0f:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=35,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f0fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f0f; return; }
  }
L_1c4f11:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-6,0u}},.pc=0x1c4f11u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f11; return; }
  }
L_1c4f13:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=17,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f13u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f13; return; }
  }
L_1c4f15:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-5,0u}},.pc=0x1c4f15u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f15; return; }
  }
L_1c4f17:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f17u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f17; return; }
  }
L_1c4f19:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-4,0u}},.pc=0x1c4f19u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f19; return; }
  }
L_1c4f1b:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f1bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f1b; return; }
  }
L_1c4f1d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0x1c4f1du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f1d; return; }
  }
L_1c4f1f:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f1fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f1f; return; }
  }
L_1c4f21:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f21u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f21; return; }
  }
L_1c4f23:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,3,2,-18,0u}},.pc=0x1c4f23u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f23; return; }
  }
L_1c4f25:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-17,0u}},.pc=0x1c4f25u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f25; return; }
  }
L_1c4f27:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-16,0u}},.pc=0x1c4f27u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f27; return; }
  }
L_1c4f29:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-15,0u}},.pc=0x1c4f29u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f29; return; }
  }
L_1c4f2b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-14,0u}},.pc=0x1c4f2bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f2b; return; }
  }
L_1c4f2d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-13,0u}},.pc=0x1c4f2du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f2d; return; }
  }
L_1c4f2f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-12,0u}},.pc=0x1c4f2fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f2f; return; }
  }
L_1c4f31:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-11,0u}},.pc=0x1c4f31u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f31; return; }
  }
L_1c4f33:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-10,0u}},.pc=0x1c4f33u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f33; return; }
  }
L_1c4f35:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,15,15,15,0,0}},.mem={{1,1,6,255,0,0,15,2,-9,0u}},.pc=0x1c4f35u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f35; return; }
  }
L_1c4f38:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-2,0u}},.pc=0x1c4f38u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f38; return; }
  }
L_1c4f3a:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c4f3au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f3a; return; }
  }
L_1c4f3c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,31,0u}},.pc=0x1c4f3cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f3c; return; }
  }
L_1c4f3e:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1191182336,.imm2=0u,.cs={},.mem={},.pc=0x1c4f3eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f3e; return; }
  }
L_1c4f41:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,7,0,0}},.mem={},.pc=0x1c4f41u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f41; return; }
  }
L_1c4f42:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=9,.b=0,.c=0,.imm=-16384,.imm2=0u,.cs={},.mem={},.pc=0x1c4f42u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f42; return; }
  }
L_1c4f44:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={},.pc=0x1c4f44u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f44; return; }
  }
L_1c4f46:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=276,.imm2=0u,.cs={},.mem={},.pc=0x1c4f46u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f46; return; }
  }
L_1c4f48:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,4,0,3,0,2,0,0u}},.pc=0x1c4f48u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f48; return; }
  }
L_1c4f4a:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,2,2,9,0,0}},.mem={},.pc=0x1c4f4au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f4a; return; }
  }
L_1c4f4b:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,0,0,0,16,8}},.mem={},.pc=0x1c4f4bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f4b; return; }
  }
L_1c4f4e:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,2,0,16,8}},.mem={},.pc=0x1c4f4eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f4e; return; }
  }
L_1c4f51:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,2,2,0,0,0}},.mem={},.pc=0x1c4f51u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f51; return; }
  }
L_1c4f52:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,4,2,32,0u}},.pc=0x1c4f52u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f52; return; }
  }
L_1c4f54:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{20,2,2,15,0,0}},.mem={},.pc=0x1c4f54u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f54; return; }
  }
L_1c4f56:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=8323072,.imm2=0u,.cs={},.mem={},.pc=0x1c4f56u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f56; return; }
  }
L_1c4f59:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,14,2,1,0,0}},.mem={},.pc=0x1c4f59u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f59; return; }
  }
L_1c4f5b:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,4,7,0,0}},.mem={},.pc=0x1c4f5bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f5b; return; }
  }
L_1c4f5c:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,2,14,0,0,0}},.mem={},.pc=0x1c4f5cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f5c; return; }
  }
L_1c4f5d:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=3,.b=0,.c=0,.imm=-16,.imm2=0u,.cs={},.mem={},.pc=0x1c4f5du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f5d; return; }
  }
L_1c4f5f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,4,4,0,0,0}},.mem={},.pc=0x1c4f5fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f5f; return; }
  }
L_1c4f61:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{33,2,2,3,0,0}},.mem={},.pc=0x1c4f61u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f61; return; }
  }
L_1c4f63:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,4,4,9,0,0}},.mem={},.pc=0x1c4f63u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f63; return; }
  }
L_1c4f64:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=1116340224,.imm2=0u,.cs={},.mem={},.pc=0x1c4f64u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f64; return; }
  }
L_1c4f67:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,2,10,0,0}},.mem={},.pc=0x1c4f67u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f67; return; }
  }
L_1c4f69:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,4,4,0,16,8}},.mem={},.pc=0x1c4f69u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f69; return; }
  }
L_1c4f6c:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=6,.b=0,.c=0,.imm=1034594987,.imm2=0u,.cs={},.mem={},.pc=0x1c4f6cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f6c; return; }
  }
L_1c4f6f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,5,14,4,0,0}},.mem={},.pc=0x1c4f6fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f6f; return; }
  }
L_1c4f71:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,0,6,0,0}},.mem={},.pc=0x1c4f71u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f71; return; }
  }
L_1c4f73:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=11,.b=0,.c=0,.imm=1094713344,.imm2=0u,.cs={},.mem={},.pc=0x1c4f73u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f73; return; }
  }
L_1c4f76:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{20,5,5,15,0,0}},.mem={},.pc=0x1c4f76u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f76; return; }
  }
L_1c4f78:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,1,5,1,0,0}},.mem={},.pc=0x1c4f78u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f78; return; }
  }
L_1c4f7a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,8,11,0,0}},.mem={},.pc=0x1c4f7au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f7a; return; }
  }
L_1c4f7c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{31,13,8,0,0,0}},.mem={},.pc=0x1c4f7cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f7c; return; }
  }
L_1c4f7e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,12,2,143,0u}},.pc=0x1c4f7eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f7e; return; }
  }
L_1c4f81:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,0,0,0}},.mem={},.pc=0x1c4f81u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f81; return; }
  }
L_1c4f84:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,255,0,0,13,2,142,0u}},.pc=0x1c4f84u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f84; return; }
  }
L_1c4f87:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,6,0,0}},.mem={},.pc=0x1c4f87u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f87; return; }
  }
L_1c4f88:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=1073741824,.imm2=0u,.cs={},.mem={},.pc=0x1c4f88u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f88; return; }
  }
L_1c4f8b:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,8,2,0,0}},.mem={},.pc=0x1c4f8bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f8b; return; }
  }
L_1c4f8e:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838198,.imm2=0u,.cs={},.mem={},.pc=0x1c4f8eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f8e; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c4f91:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,5,1,0,0,0}},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c4f91u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f91; return; }
  }
L_1c4f94:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1855382u}},.pc=0x1c4f94u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f94; return; }
  }
  if (pend) { pend = 0;
    goto L_1c0c76;
  }
L_1c4f97:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{33,1,5,3,0,0}},.mem={},.pc=0x1c4f97u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f97; return; }
  }
L_1c4f99:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=1073741824,.imm2=0u,.cs={},.mem={},.pc=0x1c4f99u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f99; return; }
  }
L_1c4f9c:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,1,10,0,0}},.mem={},.pc=0x1c4f9cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f9c; return; }
  }
L_1c4f9d:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,6,0,0}},.mem={},.pc=0x1c4f9du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f9d; return; }
  }
L_1c4f9f:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=18,.imm2=0u,.cs={},.mem={},.pc=0x1c4f9fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4f9f; return; }
  }
L_1c4fa1:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,8,11,0,0}},.mem={},.pc=0x1c4fa1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fa1; return; }
  }
L_1c4fa3:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{31,12,8,0,0,0}},.mem={},.pc=0x1c4fa3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fa3; return; }
  }
L_1c4fa5:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=11,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0x1c4fa5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fa5; return; }
  }
L_1c4fa8:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,1,0,0}},.mem={},.pc=0x1c4fa8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fa8; return; }
  }
L_1c4fab:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=0,.c=0,.imm=2512576,.imm2=0u,.cs={},.mem={},.pc=0x1c4fabu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fab; return; }
  }
L_1c4fae:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,6,0,0}},.mem={},.pc=0x1c4faeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fae; return; }
  }
L_1c4faf:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2512656,.imm2=0u,.cs={},.mem={},.pc=0x1c4fafu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4faf; return; }
  }
L_1c4fb2:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,8,2,0,0}},.mem={},.pc=0x1c4fb2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fb2; return; }
  }
L_1c4fb5:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1838198,.imm2=0u,.cs={},.mem={},.pc=0x1c4fb5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fb5; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c4fb8:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,3,13,0,0,0}},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c4fb8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fb8; return; }
  }
L_1c4fbb:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1855421u}},.pc=0x1c4fbbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fbb; return; }
  }
  if (pend) { pend = 0;
    goto L_1c0c76;
  }
L_1c4fbe:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,33,0u}},.pc=0x1c4fbeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fbe; return; }
  }
L_1c4fc0:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,7,0,0}},.mem={{1,0,5,6,0,0,1,2,0,0u}},.pc=0x1c4fc0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fc0; return; }
  }
L_1c4fc3:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,13,0,0,0}},.mem={{1,0,5,255,0,0,4,2,2,0u}},.pc=0x1c4fc3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fc3; return; }
  }
L_1c4fc6:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={{1,0,5,255,0,0,8,2,3,0u}},.pc=0x1c4fc6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fc6; return; }
  }
L_1c4fc9:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=-8,.imm2=0u,.cs={},.mem={},.pc=0x1c4fc9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fc9; return; }
  }
L_1c4fcb:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,2,2,9,0,0}},.mem={{1,0,5,255,0,0,12,2,4,0u}},.pc=0x1c4fcbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fcb; return; }
  }
L_1c4fce:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{55,9,2,0,0,0}},.mem={{1,0,5,255,0,0,5,2,17,0u}},.pc=0x1c4fceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fce; return; }
  }
L_1c4fd1:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,1,1,9,0,0}},.mem={{1,0,5,255,0,0,6,2,18,0u}},.pc=0x1c4fd1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fd1; return; }
  }
L_1c4fd4:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{20,1,1,15,0,0}},.mem={},.pc=0x1c4fd4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fd4; return; }
  }
L_1c4fd6:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,0,8,9,0,0}},.mem={{1,0,5,255,0,0,8,2,19,0u}},.pc=0x1c4fd6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fd6; return; }
  }
L_1c4fd9:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,2,4,9,0,0}},.mem={{1,0,5,255,0,0,4,2,20,0u}},.pc=0x1c4fd9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fd9; return; }
  }
L_1c4fdc:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,12,9,0,0}},.mem={},.pc=0x1c4fdcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fdc; return; }
  }
L_1c4fdd:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,1,1,10,0,0}},.mem={},.pc=0x1c4fddu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fdd; return; }
  }
L_1c4fdf:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{20,0,0,15,0,0}},.mem={},.pc=0x1c4fdfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fdf; return; }
  }
L_1c4fe2:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{20,2,2,15,0,0}},.mem={},.pc=0x1c4fe2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fe2; return; }
  }
L_1c4fe4:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{20,12,12,15,0,0}},.mem={},.pc=0x1c4fe4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fe4; return; }
  }
L_1c4fe6:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=9,.b=0,.c=0,.imm=35,.imm2=0u,.cs={},.mem={},.pc=0x1c4fe6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fe6; return; }
  }
L_1c4fe8:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,0,0,10,0,0}},.mem={},.pc=0x1c4fe8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fe8; return; }
  }
L_1c4fea:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,12,12,10,0,0}},.mem={},.pc=0x1c4feau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fea; return; }
  }
L_1c4fed:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=33,.b=12,.c=0,.imm=0,.imm2=0u,.cs={{19,2,2,9,0,0}},.mem={},.pc=0x1c4fedu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4fed; return; }
  }
L_1c4ff0:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{22,9,5,5,0,0}},.mem={},.pc=0x1c4ff0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4ff0; return; }
  }
L_1c4ff3:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,6,6,6,0,0}},.mem={{1,0,1,3,0,0,2,2,0,0u}},.pc=0x1c4ff3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4ff3; return; }
  }
L_1c4ff6:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,8,8,8,0,0}},.mem={},.pc=0x1c4ff6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4ff6; return; }
  }
L_1c4ff7:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,4,4,0,0}},.mem={{1,0,1,2,0,0,1,2,0,0u}},.pc=0x1c4ff7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4ff7; return; }
  }
L_1c4ffa:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,9,9,11,0,0}},.mem={{1,0,1,1,0,0,12,2,0,0u}},.pc=0x1c4ffau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4ffa; return; }
  }
L_1c4ffd:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,6,6,11,0,0}},.mem={{1,0,2,4,0,0,10,2,0,0u}},.pc=0x1c4ffdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c4ffd; return; }
  }
L_1c5000:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,8,11,0,0}},.mem={},.pc=0x1c5000u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5000; return; }
  }
L_1c5001:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,11,0,0}},.mem={},.pc=0x1c5001u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5001; return; }
  }
L_1c5002:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,9,2,0,0}},.mem={},.pc=0x1c5002u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5002; return; }
  }
L_1c5004:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,0,12,0,0}},.mem={},.pc=0x1c5004u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5004; return; }
  }
L_1c5005:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,6,10,0,0}},.mem={},.pc=0x1c5005u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5005; return; }
  }
L_1c5007:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,8,1,0,0}},.mem={},.pc=0x1c5007u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5007; return; }
  }
L_1c5009:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,15,0,0}},.mem={},.pc=0x1c5009u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5009; return; }
  }
L_1c500b:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,0,0,15,0,0}},.mem={{1,1,3,255,0,0,2,2,3,0u}},.pc=0x1c500bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c500b; return; }
  }
L_1c500e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,15,0,0}},.mem={},.pc=0x1c500eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c500e; return; }
  }
L_1c5010:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,12,10,15,0,0}},.mem={},.pc=0x1c5010u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5010; return; }
  }
L_1c5012:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1572864,.imm2=0u,.cs={},.mem={},.pc=0x1c5012u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5012; return; }
  }
L_1c5015:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,14,2,0,0}},.mem={},.pc=0x1c5015u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5015; return; }
  }
L_1c5016:
  { static const insn_t in = {.kind=10,.len=3,.cond=18,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1855804,.imm2=0u,.cs={},.mem={},.pc=0x1c5016u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5016; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c5019:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,0,2,102,0u}},.pc=0x1c5019u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5019; return; }
  }
L_1c501c:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,1,2,69,0u}},.pc=0x1c501cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c501c; return; }
  }
  if (pend) { pend = 0;
    goto L_1c513c;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c501f; return;
L_1c502b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,6,0u}},.pc=0x1c502bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c502b; return; }
  }
L_1c502d:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=1124073472,.imm2=0u,.cs={},.mem={},.pc=0x1c502du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c502d; return; }
  }
L_1c5030:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,8,0,0}},.mem={},.pc=0x1c5030u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5030; return; }
  }
L_1c5031:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=14,.b=0,.c=0,.imm=1123942400,.imm2=0u,.cs={},.mem={},.pc=0x1c5031u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5031; return; }
  }
L_1c5034:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,15,0,0}},.mem={},.pc=0x1c5034u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5034; return; }
  }
L_1c5036:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=127,.imm2=0u,.cs={},.mem={},.pc=0x1c5036u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5036; return; }
  }
L_1c5038:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,14,0,0}},.mem={},.pc=0x1c5038u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5038; return; }
  }
L_1c503a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0x1c503au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c503a; return; }
  }
L_1c503c:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2513320,.imm2=0u,.cs={},.mem={},.pc=0x1c503cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c503c; return; }
  }
L_1c503f:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{38,4,2,0,0,0}},.mem={},.pc=0x1c503fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c503f; return; }
  }
L_1c5042:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,2,1,0,0}},.mem={{1,0,5,255,0,0,1,2,5,0u}},.pc=0x1c5042u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5042; return; }
  }
L_1c5045:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1855567,.imm2=0u,.cs={},.mem={},.pc=0x1c5045u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5045; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c5048:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=127,.imm2=0u,.cs={},.mem={},.pc=0x1c5048u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5048; return; }
  }
L_1c504a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,4,0,4,0,0}},.mem={},.pc=0x1c504au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c504a; return; }
  }
  if (pend) { pend = 0;
    goto L_1c504f;
  }
L_1c504c:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,2,2,0,0,0}},.mem={},.pc=0x1c504cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c504c; return; }
  }
L_1c504d:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c504du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c504d; return; }
  }
L_1c504f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,11,4,0,0}},.mem={},.pc=0x1c504fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c504f; return; }
  }
L_1c5051:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=0,.c=0,.imm=2513832,.imm2=0u,.cs={},.mem={},.pc=0x1c5051u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5051; return; }
  }
L_1c5054:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,8,0,0}},.mem={{1,0,2,3,0,0,6,2,0,0u}},.pc=0x1c5054u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5054; return; }
  }
L_1c5057:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,2,6,0,0}},.mem={{1,0,1,3,0,0,9,2,0,0u}},.pc=0x1c5057u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5057; return; }
  }
L_1c505a:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,2,9,0,0}},.mem={{1,0,2,4,0,0,0,2,0,0u}},.pc=0x1c505au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c505a; return; }
  }
L_1c505d:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=3,.c=0,.imm=16,.imm2=0u,.cs={},.mem={},.pc=0x1c505du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c505d; return; }
  }
L_1c5060:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,4,0,0},{45,8,8,15,0,0}},.mem={{1,0,1,4,0,0,2,2,0,0u}},.pc=0x1c5060u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5060; return; }
  }
L_1c5063:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,15,2,98,0u}},.pc=0x1c5063u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5063; return; }
  }
L_1c5066:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,9,2,4,0,0},{22,12,10,12,0,0}},.mem={{1,0,4,7,0,0,5,2,0,0u}},.pc=0x1c5066u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5066; return; }
  }
L_1c5069:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,6,3,5,0,0},{22,15,11,15,0,0}},.mem={{1,0,4,255,0,0,11,2,-2,0u}},.pc=0x1c5069u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5069; return; }
  }
L_1c506c:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,0,12,0,0}},.mem={{1,1,4,5,1,0,6,2,0,0u}},.pc=0x1c506cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c506c; return; }
  }
L_1c506f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,7,0,0},{22,2,9,15,0,0}},.mem={},.pc=0x1c506fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c506f; return; }
  }
L_1c5071:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,8,8,14,0,0}},.mem={},.pc=0x1c5071u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5071; return; }
  }
L_1c5073:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,14,2,65,0u}},.pc=0x1c5073u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5073; return; }
  }
L_1c5076:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,13,0,0}},.mem={},.pc=0x1c5076u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5076; return; }
  }
L_1c5078:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,15,2,13,0,0}},.mem={},.pc=0x1c5078u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5078; return; }
  }
L_1c507a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,3,14,0,0}},.mem={},.pc=0x1c507au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c507a; return; }
  }
L_1c507c:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=33,.imm2=0u,.cs={},.mem={},.pc=0x1c507cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c507c; return; }
  }
L_1c507e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,4,2,66,0u}},.pc=0x1c507eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c507e; return; }
  }
L_1c5081:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,12,2,33,0u}},.pc=0x1c5081u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5081; return; }
  }
L_1c5083:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,15,2,99,0u}},.pc=0x1c5083u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5083; return; }
  }
L_1c5086:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,32,0u}},.pc=0x1c5086u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5086; return; }
  }
L_1c5088:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,98,0u}},.pc=0x1c5088u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5088; return; }
  }
L_1c508b:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=1266679808,.imm2=0u,.cs={},.mem={},.pc=0x1c508bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c508b; return; }
  }
L_1c508e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,1,1,0,0,0}},.mem={{1,0,4,4,1,0,2,2,0,0u}},.pc=0x1c508eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c508e; return; }
  }
L_1c5091:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c5091u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5091; return; }
  }
L_1c5092:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,1,1,0,16,512}},.mem={},.pc=0x1c5092u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5092; return; }
  }
L_1c5095:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,11,0,0}},.mem={},.pc=0x1c5095u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5095; return; }
  }
L_1c5096:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,1,1,0,0,0}},.mem={},.pc=0x1c5096u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5096; return; }
  }
L_1c5097:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={},.pc=0x1c5097u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5097; return; }
  }
L_1c5099:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,8,8,0,0,0}},.mem={{1,1,4,255,0,0,2,2,-31,0u}},.pc=0x1c5099u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5099; return; }
  }
L_1c509c:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,4,1,0,2,2,0,0u}},.pc=0x1c509cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c509c; return; }
  }
L_1c509d:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c509du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c509d; return; }
  }
L_1c509e:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=-8,.imm2=0u,.cs={},.mem={},.pc=0x1c509eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c509e; return; }
  }
L_1c50a0:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,11,0,0}},.mem={},.pc=0x1c50a0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50a0; return; }
  }
L_1c50a1:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c50a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50a1; return; }
  }
L_1c50a3:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={},.pc=0x1c50a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50a3; return; }
  }
L_1c50a5:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{33,1,1,0,0,0}},.mem={{1,1,4,255,0,0,2,2,-31,0u}},.pc=0x1c50a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50a5; return; }
  }
L_1c50a8:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,4,1,0,2,2,0,0u}},.pc=0x1c50a8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50a8; return; }
  }
L_1c50a9:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c50a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50a9; return; }
  }
L_1c50aa:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=2484712,.imm2=0u,.cs={},.mem={},.pc=0x1c50aau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50aa; return; }
  }
L_1c50ad:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,11,0,0}},.mem={},.pc=0x1c50adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50ad; return; }
  }
L_1c50ae:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=29,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c50aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50ae; return; }
  }
L_1c50b0:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={},.pc=0x1c50b0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50b0; return; }
  }
L_1c50b2:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,-31,0u}},.pc=0x1c50b2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50b2; return; }
  }
L_1c50b4:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,4,1,0,2,2,0,0u}},.pc=0x1c50b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50b4; return; }
  }
L_1c50b5:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c50b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50b5; return; }
  }
L_1c50b6:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=27,.imm2=0u,.cs={},.mem={},.pc=0x1c50b6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50b6; return; }
  }
L_1c50b8:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,11,0,0}},.mem={},.pc=0x1c50b8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50b8; return; }
  }
L_1c50b9:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={},.pc=0x1c50b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50b9; return; }
  }
L_1c50bb:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,8,4,0,0}},.mem={{1,1,4,255,0,0,2,2,-31,0u}},.pc=0x1c50bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50bb; return; }
  }
L_1c50be:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1855707,.imm2=0u,.cs={},.mem={},.pc=0x1c50beu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50be; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c50be; return;
    }
  }
L_1c50c1:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,4,4,8,0,0}},.mem={},.pc=0x1c50c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50c1; return; }
  }
L_1c50c2:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=62,.imm2=0u,.cs={},.mem={},.pc=0x1c50c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50c2; return; }
  }
L_1c50c4:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{2,8,2,8,0,0}},.mem={},.pc=0x1c50c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50c4; return; }
  }
L_1c50c7:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=27,.imm2=0u,.cs={},.mem={},.pc=0x1c50c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50c7; return; }
  }
L_1c50c9:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{7,0,4,12,0,0}},.mem={},.pc=0x1c50c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50c9; return; }
  }
L_1c50cb:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1855905,.imm2=0u,.cs={},.mem={},.pc=0x1c50cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50cb; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c50ce:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=2484712,.imm2=0u,.cs={},.mem={},.pc=0x1c50ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50ce; return; }
  }
L_1c50d1:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=2484712,.imm2=0u,.cs={},.mem={},.pc=0x1c50d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c50d1; return; }
  }
  if (pend) { pend = 0;
    goto L_1c51a1;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c50d4; return;
L_1c5110:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5110u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5110; return; }
  }
L_1c5112:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,117,0u}},.pc=0x1c5112u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5112; return; }
  }
L_1c5115:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0x1c5115u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5115; return; }
  }
L_1c5117:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,33,0,-8,0u}},.pc=0x1c5117u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5117; return; }
  }
L_1c5119:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,34,0,-7,0u}},.pc=0x1c5119u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5119; return; }
  }
L_1c511b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,35,0,-6,0u}},.pc=0x1c511bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c511b; return; }
  }
L_1c511d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,17,0,-5,0u}},.pc=0x1c511du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c511d; return; }
  }
L_1c511f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-4,0u}},.pc=0x1c511fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c511f; return; }
  }
L_1c5121:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-3,0u}},.pc=0x1c5121u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5121; return; }
  }
L_1c5123:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-2,0u}},.pc=0x1c5123u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5123; return; }
  }
L_1c5125:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,3,2,-18,0u}},.pc=0x1c5125u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5125; return; }
  }
L_1c5127:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-17,0u}},.pc=0x1c5127u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5127; return; }
  }
L_1c5129:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-16,0u}},.pc=0x1c5129u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5129; return; }
  }
L_1c512b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-15,0u}},.pc=0x1c512bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c512b; return; }
  }
L_1c512d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-14,0u}},.pc=0x1c512du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c512d; return; }
  }
L_1c512f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-13,0u}},.pc=0x1c512fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c512f; return; }
  }
L_1c5131:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-12,0u}},.pc=0x1c5131u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5131; return; }
  }
L_1c5133:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-11,0u}},.pc=0x1c5133u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5133; return; }
  }
L_1c5135:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-10,0u}},.pc=0x1c5135u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5135; return; }
  }
L_1c5137:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5137u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5137; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c5139:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-9,0u}},.pc=0x1c5139u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5139; return; }
  }
L_1c513b:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c513bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c513b; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0x1c0c76: goto L_1c0c76; case 0x1c0c79: goto L_1c0c79; case 0x1c0c7c: goto L_1c0c7c; case 0x1c0c7d: goto L_1c0c7d; case 0x1c0c80: goto L_1c0c80; case 0x1c0c83: goto L_1c0c83; case 0x1c0c86: goto L_1c0c86; case 0x1c0c89: goto L_1c0c89; case 0x1c0c8c: goto L_1c0c8c; case 0x1c0c8f: goto L_1c0c8f; case 0x1c0c92: goto L_1c0c92; case 0x1c0c95: goto L_1c0c95; case 0x1c0c98: goto L_1c0c98; case 0x1c0c9a: goto L_1c0c9a; case 0x1c0c9d: goto L_1c0c9d; case 0x1c0ca0: goto L_1c0ca0; case 0x1c0ca3: goto L_1c0ca3; case 0x1c0ca6: goto L_1c0ca6; case 0x1c0ca9: goto L_1c0ca9; case 0x1c0cac: goto L_1c0cac; case 0x1c0cae: goto L_1c0cae; case 0x1c0cb1: goto L_1c0cb1; case 0x1c0cb4: goto L_1c0cb4; case 0x1c0cb7: goto L_1c0cb7; case 0x1c0cba: goto L_1c0cba; case 0x1c0cbd: goto L_1c0cbd; case 0x1c0cbf: goto L_1c0cbf; case 0x1c0cc1: goto L_1c0cc1; case 0x1c0cc4: goto L_1c0cc4; case 0x1c0cc6: goto L_1c0cc6; case 0x1c0cc9: goto L_1c0cc9; case 0x1c0ccc: goto L_1c0ccc; case 0x1c0ccf: goto L_1c0ccf; case 0x1c0cd2: goto L_1c0cd2; case 0x1c0cd5: goto L_1c0cd5; case 0x1c0cd8: goto L_1c0cd8; case 0x1c0cd9: goto L_1c0cd9; case 0x1c0cdc: goto L_1c0cdc; case 0x1c0cdf: goto L_1c0cdf; case 0x1c0ce1: goto L_1c0ce1; case 0x1c0ce4: goto L_1c0ce4; case 0x1c0ce7: goto L_1c0ce7; case 0x1c0ce9: goto L_1c0ce9; case 0x1c0cec: goto L_1c0cec; case 0x1c0cef: goto L_1c0cef; case 0x1c0cf2: goto L_1c0cf2; case 0x1c0cf5: goto L_1c0cf5; case 0x1c0cf8: goto L_1c0cf8; case 0x1c0cfb: goto L_1c0cfb; case 0x1c0cfc: goto L_1c0cfc; case 0x1c0cff: goto L_1c0cff; case 0x1c0d01: goto L_1c0d01; case 0x1c0d04: goto L_1c0d04; case 0x1c0d05: goto L_1c0d05; case 0x1c0d06: goto L_1c0d06; case 0x1c0d07: goto L_1c0d07; case 0x1c0d08: goto L_1c0d08; case 0x1c0d0a: goto L_1c0d0a; case 0x1c0d0d: goto L_1c0d0d; case 0x1c0d0f: goto L_1c0d0f; case 0x1c0d11: goto L_1c0d11; case 0x1c0d13: goto L_1c0d13; case 0x1c0d15: goto L_1c0d15; case 0x1c0d16: goto L_1c0d16; case 0x1c0d18: goto L_1c0d18; case 0x1c0d19: goto L_1c0d19; case 0x1c0d1b: goto L_1c0d1b; case 0x1c0d1c: goto L_1c0d1c; case 0x1c0d1e: goto L_1c0d1e; case 0x1c0d20: goto L_1c0d20; case 0x1c0d22: goto L_1c0d22; case 0x1c0d24: goto L_1c0d24; case 0x1c0d26: goto L_1c0d26; case 0x1c0d28: goto L_1c0d28; case 0x1c0d2a: goto L_1c0d2a; case 0x1c0d2c: goto L_1c0d2c; case 0x1c0d2e: goto L_1c0d2e; case 0x1c0d30: goto L_1c0d30; case 0x1c0d32: goto L_1c0d32; case 0x1c0d34: goto L_1c0d34; case 0x1c0d36: goto L_1c0d36; case 0x1c0d38: goto L_1c0d38; case 0x1c0d3a: goto L_1c0d3a; case 0x1c0d3d: goto L_1c0d3d; case 0x1c0d3f: goto L_1c0d3f; case 0x1c0d42: goto L_1c0d42; case 0x1c0d44: goto L_1c0d44; case 0x1c0d47: goto L_1c0d47; case 0x1c0d4a: goto L_1c0d4a; case 0x1c0d4b: goto L_1c0d4b; case 0x1c0d4e: goto L_1c0d4e; case 0x1c0d51: goto L_1c0d51; case 0x1c0d54: goto L_1c0d54; case 0x1c0d55: goto L_1c0d55; case 0x1c0d56: goto L_1c0d56; case 0x1c0d59: goto L_1c0d59; case 0x1c0d5c: goto L_1c0d5c; case 0x1c0d5f: goto L_1c0d5f; case 0x1c0d62: goto L_1c0d62; case 0x1c0d64: goto L_1c0d64; case 0x1c0d65: goto L_1c0d65; case 0x1c0d68: goto L_1c0d68; case 0x1c0d6b: goto L_1c0d6b; case 0x1c0d6c: goto L_1c0d6c; case 0x1c0d6f: goto L_1c0d6f; case 0x1c0d70: goto L_1c0d70; case 0x1c0d73: goto L_1c0d73; case 0x1c0d76: goto L_1c0d76; case 0x1c0d79: goto L_1c0d79; case 0x1c0d7a: goto L_1c0d7a; case 0x1c0d7d: goto L_1c0d7d; case 0x1c0d80: goto L_1c0d80; case 0x1c0d83: goto L_1c0d83; case 0x1c0d86: goto L_1c0d86; case 0x1c0d89: goto L_1c0d89; case 0x1c0d8b: goto L_1c0d8b; case 0x1c0d8e: goto L_1c0d8e; case 0x1c0d90: goto L_1c0d90; case 0x1c0d93: goto L_1c0d93; case 0x1c0d95: goto L_1c0d95; case 0x1c0d98: goto L_1c0d98; case 0x1c0d9a: goto L_1c0d9a; case 0x1c0d9d: goto L_1c0d9d; case 0x1c0d9f: goto L_1c0d9f; case 0x1c0da1: goto L_1c0da1; case 0x1c0da3: goto L_1c0da3; case 0x1c0da5: goto L_1c0da5; case 0x1c4f04: goto L_1c4f04; case 0x1c4f07: goto L_1c4f07; case 0x1c4f09: goto L_1c4f09; case 0x1c4f0b: goto L_1c4f0b; case 0x1c4f0d: goto L_1c4f0d; case 0x1c4f0f: goto L_1c4f0f; case 0x1c4f11: goto L_1c4f11; case 0x1c4f13: goto L_1c4f13; case 0x1c4f15: goto L_1c4f15; case 0x1c4f17: goto L_1c4f17; case 0x1c4f19: goto L_1c4f19; case 0x1c4f1b: goto L_1c4f1b; case 0x1c4f1d: goto L_1c4f1d; case 0x1c4f1f: goto L_1c4f1f; case 0x1c4f21: goto L_1c4f21; case 0x1c4f23: goto L_1c4f23; case 0x1c4f25: goto L_1c4f25; case 0x1c4f27: goto L_1c4f27; case 0x1c4f29: goto L_1c4f29; case 0x1c4f2b: goto L_1c4f2b; case 0x1c4f2d: goto L_1c4f2d; case 0x1c4f2f: goto L_1c4f2f; case 0x1c4f31: goto L_1c4f31; case 0x1c4f33: goto L_1c4f33; case 0x1c4f35: goto L_1c4f35; case 0x1c4f38: goto L_1c4f38; case 0x1c4f3a: goto L_1c4f3a; case 0x1c4f3c: goto L_1c4f3c; case 0x1c4f3e: goto L_1c4f3e; case 0x1c4f41: goto L_1c4f41; case 0x1c4f42: goto L_1c4f42; case 0x1c4f44: goto L_1c4f44; case 0x1c4f46: goto L_1c4f46; case 0x1c4f48: goto L_1c4f48; case 0x1c4f4a: goto L_1c4f4a; case 0x1c4f4b: goto L_1c4f4b; case 0x1c4f4e: goto L_1c4f4e; case 0x1c4f51: goto L_1c4f51; case 0x1c4f52: goto L_1c4f52; case 0x1c4f54: goto L_1c4f54; case 0x1c4f56: goto L_1c4f56; case 0x1c4f59: goto L_1c4f59; case 0x1c4f5b: goto L_1c4f5b; case 0x1c4f5c: goto L_1c4f5c; case 0x1c4f5d: goto L_1c4f5d; case 0x1c4f5f: goto L_1c4f5f; case 0x1c4f61: goto L_1c4f61; case 0x1c4f63: goto L_1c4f63; case 0x1c4f64: goto L_1c4f64; case 0x1c4f67: goto L_1c4f67; case 0x1c4f69: goto L_1c4f69; case 0x1c4f6c: goto L_1c4f6c; case 0x1c4f6f: goto L_1c4f6f; case 0x1c4f71: goto L_1c4f71; case 0x1c4f73: goto L_1c4f73; case 0x1c4f76: goto L_1c4f76; case 0x1c4f78: goto L_1c4f78; case 0x1c4f7a: goto L_1c4f7a; case 0x1c4f7c: goto L_1c4f7c; case 0x1c4f7e: goto L_1c4f7e; case 0x1c4f81: goto L_1c4f81; case 0x1c4f84: goto L_1c4f84; case 0x1c4f87: goto L_1c4f87; case 0x1c4f88: goto L_1c4f88; case 0x1c4f8b: goto L_1c4f8b; case 0x1c4f8e: goto L_1c4f8e; case 0x1c4f91: goto L_1c4f91; case 0x1c4f94: goto L_1c4f94; case 0x1c4f97: goto L_1c4f97; case 0x1c4f99: goto L_1c4f99; case 0x1c4f9c: goto L_1c4f9c; case 0x1c4f9d: goto L_1c4f9d; case 0x1c4f9f: goto L_1c4f9f; case 0x1c4fa1: goto L_1c4fa1; case 0x1c4fa3: goto L_1c4fa3; case 0x1c4fa5: goto L_1c4fa5; case 0x1c4fa8: goto L_1c4fa8; case 0x1c4fab: goto L_1c4fab; case 0x1c4fae: goto L_1c4fae; case 0x1c4faf: goto L_1c4faf; case 0x1c4fb2: goto L_1c4fb2; case 0x1c4fb5: goto L_1c4fb5; case 0x1c4fb8: goto L_1c4fb8; case 0x1c4fbb: goto L_1c4fbb; case 0x1c4fbe: goto L_1c4fbe; case 0x1c4fc0: goto L_1c4fc0; case 0x1c4fc3: goto L_1c4fc3; case 0x1c4fc6: goto L_1c4fc6; case 0x1c4fc9: goto L_1c4fc9; case 0x1c4fcb: goto L_1c4fcb; case 0x1c4fce: goto L_1c4fce; case 0x1c4fd1: goto L_1c4fd1; case 0x1c4fd4: goto L_1c4fd4; case 0x1c4fd6: goto L_1c4fd6; case 0x1c4fd9: goto L_1c4fd9; case 0x1c4fdc: goto L_1c4fdc; case 0x1c4fdd: goto L_1c4fdd; case 0x1c4fdf: goto L_1c4fdf; case 0x1c4fe2: goto L_1c4fe2; case 0x1c4fe4: goto L_1c4fe4; case 0x1c4fe6: goto L_1c4fe6; case 0x1c4fe8: goto L_1c4fe8; case 0x1c4fea: goto L_1c4fea; case 0x1c4fed: goto L_1c4fed; case 0x1c4ff0: goto L_1c4ff0; case 0x1c4ff3: goto L_1c4ff3; case 0x1c4ff6: goto L_1c4ff6; case 0x1c4ff7: goto L_1c4ff7; case 0x1c4ffa: goto L_1c4ffa; case 0x1c4ffd: goto L_1c4ffd; case 0x1c5000: goto L_1c5000; case 0x1c5001: goto L_1c5001; case 0x1c5002: goto L_1c5002; case 0x1c5004: goto L_1c5004; case 0x1c5005: goto L_1c5005; case 0x1c5007: goto L_1c5007; case 0x1c5009: goto L_1c5009; case 0x1c500b: goto L_1c500b; case 0x1c500e: goto L_1c500e; case 0x1c5010: goto L_1c5010; case 0x1c5012: goto L_1c5012; case 0x1c5015: goto L_1c5015; case 0x1c5016: goto L_1c5016; case 0x1c5019: goto L_1c5019; case 0x1c501c: goto L_1c501c; case 0x1c502b: goto L_1c502b; case 0x1c502d: goto L_1c502d; case 0x1c5030: goto L_1c5030; case 0x1c5031: goto L_1c5031; case 0x1c5034: goto L_1c5034; case 0x1c5036: goto L_1c5036; case 0x1c5038: goto L_1c5038; case 0x1c503a: goto L_1c503a; case 0x1c503c: goto L_1c503c; case 0x1c503f: goto L_1c503f; case 0x1c5042: goto L_1c5042; case 0x1c5045: goto L_1c5045; case 0x1c5048: goto L_1c5048; case 0x1c504a: goto L_1c504a; case 0x1c504c: goto L_1c504c; case 0x1c504d: goto L_1c504d; case 0x1c504f: goto L_1c504f; case 0x1c5051: goto L_1c5051; case 0x1c5054: goto L_1c5054; case 0x1c5057: goto L_1c5057; case 0x1c505a: goto L_1c505a; case 0x1c505d: goto L_1c505d; case 0x1c5060: goto L_1c5060; case 0x1c5063: goto L_1c5063; case 0x1c5066: goto L_1c5066; case 0x1c5069: goto L_1c5069; case 0x1c506c: goto L_1c506c; case 0x1c506f: goto L_1c506f; case 0x1c5071: goto L_1c5071; case 0x1c5073: goto L_1c5073; case 0x1c5076: goto L_1c5076; case 0x1c5078: goto L_1c5078; case 0x1c507a: goto L_1c507a; case 0x1c507c: goto L_1c507c; case 0x1c507e: goto L_1c507e; case 0x1c5081: goto L_1c5081; case 0x1c5083: goto L_1c5083; case 0x1c5086: goto L_1c5086; case 0x1c5088: goto L_1c5088; case 0x1c508b: goto L_1c508b; case 0x1c508e: goto L_1c508e; case 0x1c5091: goto L_1c5091; case 0x1c5092: goto L_1c5092; case 0x1c5095: goto L_1c5095; case 0x1c5096: goto L_1c5096; case 0x1c5097: goto L_1c5097; case 0x1c5099: goto L_1c5099; case 0x1c509c: goto L_1c509c; case 0x1c509d: goto L_1c509d; case 0x1c509e: goto L_1c509e; case 0x1c50a0: goto L_1c50a0; case 0x1c50a1: goto L_1c50a1; case 0x1c50a3: goto L_1c50a3; case 0x1c50a5: goto L_1c50a5; case 0x1c50a8: goto L_1c50a8; case 0x1c50a9: goto L_1c50a9; case 0x1c50aa: goto L_1c50aa; case 0x1c50ad: goto L_1c50ad; case 0x1c50ae: goto L_1c50ae; case 0x1c50b0: goto L_1c50b0; case 0x1c50b2: goto L_1c50b2; case 0x1c50b4: goto L_1c50b4; case 0x1c50b5: goto L_1c50b5; case 0x1c50b6: goto L_1c50b6; case 0x1c50b8: goto L_1c50b8; case 0x1c50b9: goto L_1c50b9; case 0x1c50bb: goto L_1c50bb; case 0x1c50be: goto L_1c50be; case 0x1c50c1: goto L_1c50c1; case 0x1c50c2: goto L_1c50c2; case 0x1c50c4: goto L_1c50c4; case 0x1c50c7: goto L_1c50c7; case 0x1c50c9: goto L_1c50c9; case 0x1c50cb: goto L_1c50cb; case 0x1c50ce: goto L_1c50ce; case 0x1c50d1: goto L_1c50d1; case 0x1c5110: goto L_1c5110; case 0x1c5112: goto L_1c5112; case 0x1c5115: goto L_1c5115; case 0x1c5117: goto L_1c5117; case 0x1c5119: goto L_1c5119; case 0x1c511b: goto L_1c511b; case 0x1c511d: goto L_1c511d; case 0x1c511f: goto L_1c511f; case 0x1c5121: goto L_1c5121; case 0x1c5123: goto L_1c5123; case 0x1c5125: goto L_1c5125; case 0x1c5127: goto L_1c5127; case 0x1c5129: goto L_1c5129; case 0x1c512b: goto L_1c512b; case 0x1c512d: goto L_1c512d; case 0x1c512f: goto L_1c512f; case 0x1c5131: goto L_1c5131; case 0x1c5133: goto L_1c5133; case 0x1c5135: goto L_1c5135; case 0x1c5137: goto L_1c5137; case 0x1c5139: goto L_1c5139; case 0x1c513b: goto L_1c513b; case 0x1c513c: goto L_1c513c; case 0x1c513f: goto L_1c513f; case 0x1c5142: goto L_1c5142; case 0x1c5145: goto L_1c5145; case 0x1c5148: goto L_1c5148; case 0x1c514b: goto L_1c514b; case 0x1c514e: goto L_1c514e; case 0x1c5151: goto L_1c5151; case 0x1c5152: goto L_1c5152; case 0x1c5155: goto L_1c5155; case 0x1c5158: goto L_1c5158; case 0x1c515b: goto L_1c515b; case 0x1c515e: goto L_1c515e; case 0x1c5161: goto L_1c5161; case 0x1c5164: goto L_1c5164; case 0x1c5166: goto L_1c5166; case 0x1c5169: goto L_1c5169; case 0x1c516b: goto L_1c516b; case 0x1c516d: goto L_1c516d; case 0x1c5170: goto L_1c5170; case 0x1c5173: goto L_1c5173; case 0x1c5174: goto L_1c5174; case 0x1c5177: goto L_1c5177; case 0x1c5179: goto L_1c5179; case 0x1c517b: goto L_1c517b; case 0x1c517e: goto L_1c517e; case 0x1c5180: goto L_1c5180; case 0x1c5182: goto L_1c5182; case 0x1c5184: goto L_1c5184; case 0x1c5186: goto L_1c5186; case 0x1c5188: goto L_1c5188; case 0x1c518b: goto L_1c518b; case 0x1c518e: goto L_1c518e; case 0x1c5191: goto L_1c5191; case 0x1c5192: goto L_1c5192; case 0x1c5195: goto L_1c5195; case 0x1c5197: goto L_1c5197; case 0x1c519a: goto L_1c519a; case 0x1c519b: goto L_1c519b; case 0x1c51a1: goto L_1c51a1; case 0x1c51a3: goto L_1c51a3; case 0x1c51a6: goto L_1c51a6; case 0x1c51a9: goto L_1c51a9; case 0x1c51ab: goto L_1c51ab; case 0x1c51ae: goto L_1c51ae; case 0x1c51b1: goto L_1c51b1; case 0x1c51b4: goto L_1c51b4; case 0x1c51b7: goto L_1c51b7; case 0x1c51b9: goto L_1c51b9; case 0x1c533a: goto L_1c533a; case 0x1c533c: goto L_1c533c; case 0x1c533e: goto L_1c533e; case 0x1c5340: goto L_1c5340; case 0x1c5343: goto L_1c5343; case 0x1c5346: goto L_1c5346; case 0x1c5348: goto L_1c5348; case 0x1c534b: goto L_1c534b; case 0x1c534d: goto L_1c534d; case 0x1c53f8: goto L_1c53f8; case 0x1c53fb: goto L_1c53fb; case 0x1c53fe: goto L_1c53fe; case 0xb8b526: goto L_b8b526; case 0xb8b528: goto L_b8b528; case 0xb8b52a: goto L_b8b52a; case 0xb8b52c: goto L_b8b52c; case 0xb8b52e: goto L_b8b52e; case 0xb8b530: goto L_b8b530; case 0xb8b533: goto L_b8b533; case 0xb8b535: goto L_b8b535; default: vm->pc = ptgt; return; }
  }
L_1c513c:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=6291456,.imm2=0u,.cs={},.mem={},.pc=0x1c513cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c513c; return; }
  }
L_1c513f:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,14,2,0,0}},.mem={{1,0,5,255,0,0,9,2,21,0u}},.pc=0x1c513fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c513f; return; }
  }
L_1c5142:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1855835,.imm2=0u,.cs={},.mem={},.pc=0x1c5142u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5142; return; }
    if (x.taken) {
      goto L_1c515b;
    }
  }
L_1c5145:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1065222144,.imm2=0u,.cs={},.mem={},.pc=0x1c5145u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5145; return; }
  }
L_1c5148:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,2,9,0,0}},.mem={{1,0,5,255,0,0,1,2,22,0u}},.pc=0x1c5148u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5148; return; }
  }
L_1c514b:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,0,2,139,0u}},.pc=0x1c514bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c514b; return; }
  }
L_1c514e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,2,1,0,0}},.mem={{1,0,5,255,0,0,1,2,23,0u}},.pc=0x1c514eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c514e; return; }
  }
L_1c5151:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,1,0,0}},.mem={},.pc=0x1c5151u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5151; return; }
  }
L_1c5152:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1855531,.imm2=0u,.cs={},.mem={},.pc=0x1c5152u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5152; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c5155:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,2,2,141,0u}},.pc=0x1c5155u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5155; return; }
  }
L_1c5158:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,0,2,140,0u}},.pc=0x1c5158u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5158; return; }
  }
  if (pend) { pend = 0;
    goto L_1c502b;
  }
L_1c515b:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=6,.b=0,.c=0,.imm=1107479757,.imm2=0u,.cs={},.mem={},.pc=0x1c515bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c515b; return; }
  }
L_1c515e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,10,3,6,0,0}},.mem={{1,0,5,255,0,0,14,2,23,0u}},.pc=0x1c515eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c515e; return; }
  }
L_1c5161:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=972978368,.imm2=0u,.cs={},.mem={},.pc=0x1c5161u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5161; return; }
  }
L_1c5164:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,10,4,0,0}},.mem={},.pc=0x1c5164u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5164; return; }
  }
L_1c5166:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1157678285,.imm2=0u,.cs={},.mem={},.pc=0x1c5166u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5166; return; }
  }
L_1c5169:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,8,0,0,0}},.mem={},.pc=0x1c5169u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5169; return; }
  }
L_1c516b:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{31,5,8,0,0,0}},.mem={},.pc=0x1c516bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c516b; return; }
  }
L_1c516d:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1065222144,.imm2=0u,.cs={},.mem={},.pc=0x1c516du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c516d; return; }
  }
L_1c5170:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,10,0,0}},.mem={},.pc=0x1c5170u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5170; return; }
  }
L_1c5173:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,4,0,0}},.mem={},.pc=0x1c5173u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5173; return; }
  }
L_1c5174:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,8,2,0,0}},.mem={},.pc=0x1c5174u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5174; return; }
  }
L_1c5177:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,6,13,6,0,0}},.mem={},.pc=0x1c5177u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5177; return; }
  }
L_1c5179:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,8,14,0,0}},.mem={},.pc=0x1c5179u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5179; return; }
  }
L_1c517b:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,9,9,8,0,0}},.mem={{1,0,5,255,0,0,8,2,22,0u}},.pc=0x1c517bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c517b; return; }
  }
L_1c517e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,6,4,0,0}},.mem={},.pc=0x1c517eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c517e; return; }
  }
L_1c5180:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,1,2,0,0}},.mem={},.pc=0x1c5180u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5180; return; }
  }
L_1c5182:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,9,1,9,0,0}},.mem={},.pc=0x1c5182u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5182; return; }
  }
L_1c5184:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,10,0,0,0}},.mem={},.pc=0x1c5184u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5184; return; }
  }
L_1c5186:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{31,5,10,0,0,0}},.mem={},.pc=0x1c5186u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5186; return; }
  }
L_1c5188:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,2,2,141,0u}},.pc=0x1c5188u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5188; return; }
  }
L_1c518b:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,6,0,0}},.mem={},.pc=0x1c518bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c518b; return; }
  }
L_1c518e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,9,2,139,0u}},.pc=0x1c518eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c518e; return; }
  }
L_1c5191:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,4,0,0}},.mem={},.pc=0x1c5191u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5191; return; }
  }
L_1c5192:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,10,10,0,0,0}},.mem={},.pc=0x1c5192u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5192; return; }
  }
L_1c5195:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,10,8,0,0}},.mem={},.pc=0x1c5195u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5195; return; }
  }
L_1c5197:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1855531,.imm2=0u,.cs={},.mem={},.pc=0x1c5197u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5197; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c519a:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,1,0,0,0}},.mem={},.pc=0x1c519au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c519a; return; }
  }
L_1c519b:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,1,2,140,0u}},.pc=0x1c519bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c519b; return; }
  }
  if (pend) { pend = 0;
    goto L_1c502b;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c519e; return;
L_1c51a1:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c51a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51a1; return; }
  }
L_1c51a3:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{7,0,8,12,0,0}},.mem={{1,1,3,255,0,0,0,2,24,0u}},.pc=0x1c51a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51a3; return; }
  }
L_1c51a6:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=2484712,.imm2=0u,.cs={},.mem={},.pc=0x1c51a6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51a6; return; }
  }
L_1c51a9:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,57,0u}},.pc=0x1c51a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51a9; return; }
  }
L_1c51ab:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1856314,.imm2=0u,.cs={},.mem={},.pc=0x1c51abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51ab; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c51ae:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,90,0u}},.pc=0x1c51aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51ae; return; }
  }
L_1c51b1:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,123,0u}},.pc=0x1c51b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51b1; return; }
  }
  if (pend) { pend = 0;
    goto L_1c533a;
  }
L_1c51b4:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2515988,.imm2=0u,.cs={},.mem={},.pc=0x1c51b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51b4; return; }
  }
L_1c51b7:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,4,0,0,29,0,0,0u}},.pc=0x1c51b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51b7; return; }
  }
L_1c51b9:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=13,.c=13,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c51b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c51b9; return; }
    if (x.taken) {
      switch (x.target) { case 0x1c0c76: goto L_1c0c76; case 0x1c0c79: goto L_1c0c79; case 0x1c0c7c: goto L_1c0c7c; case 0x1c0c7d: goto L_1c0c7d; case 0x1c0c80: goto L_1c0c80; case 0x1c0c83: goto L_1c0c83; case 0x1c0c86: goto L_1c0c86; case 0x1c0c89: goto L_1c0c89; case 0x1c0c8c: goto L_1c0c8c; case 0x1c0c8f: goto L_1c0c8f; case 0x1c0c92: goto L_1c0c92; case 0x1c0c95: goto L_1c0c95; case 0x1c0c98: goto L_1c0c98; case 0x1c0c9a: goto L_1c0c9a; case 0x1c0c9d: goto L_1c0c9d; case 0x1c0ca0: goto L_1c0ca0; case 0x1c0ca3: goto L_1c0ca3; case 0x1c0ca6: goto L_1c0ca6; case 0x1c0ca9: goto L_1c0ca9; case 0x1c0cac: goto L_1c0cac; case 0x1c0cae: goto L_1c0cae; case 0x1c0cb1: goto L_1c0cb1; case 0x1c0cb4: goto L_1c0cb4; case 0x1c0cb7: goto L_1c0cb7; case 0x1c0cba: goto L_1c0cba; case 0x1c0cbd: goto L_1c0cbd; case 0x1c0cbf: goto L_1c0cbf; case 0x1c0cc1: goto L_1c0cc1; case 0x1c0cc4: goto L_1c0cc4; case 0x1c0cc6: goto L_1c0cc6; case 0x1c0cc9: goto L_1c0cc9; case 0x1c0ccc: goto L_1c0ccc; case 0x1c0ccf: goto L_1c0ccf; case 0x1c0cd2: goto L_1c0cd2; case 0x1c0cd5: goto L_1c0cd5; case 0x1c0cd8: goto L_1c0cd8; case 0x1c0cd9: goto L_1c0cd9; case 0x1c0cdc: goto L_1c0cdc; case 0x1c0cdf: goto L_1c0cdf; case 0x1c0ce1: goto L_1c0ce1; case 0x1c0ce4: goto L_1c0ce4; case 0x1c0ce7: goto L_1c0ce7; case 0x1c0ce9: goto L_1c0ce9; case 0x1c0cec: goto L_1c0cec; case 0x1c0cef: goto L_1c0cef; case 0x1c0cf2: goto L_1c0cf2; case 0x1c0cf5: goto L_1c0cf5; case 0x1c0cf8: goto L_1c0cf8; case 0x1c0cfb: goto L_1c0cfb; case 0x1c0cfc: goto L_1c0cfc; case 0x1c0cff: goto L_1c0cff; case 0x1c0d01: goto L_1c0d01; case 0x1c0d04: goto L_1c0d04; case 0x1c0d05: goto L_1c0d05; case 0x1c0d06: goto L_1c0d06; case 0x1c0d07: goto L_1c0d07; case 0x1c0d08: goto L_1c0d08; case 0x1c0d0a: goto L_1c0d0a; case 0x1c0d0d: goto L_1c0d0d; case 0x1c0d0f: goto L_1c0d0f; case 0x1c0d11: goto L_1c0d11; case 0x1c0d13: goto L_1c0d13; case 0x1c0d15: goto L_1c0d15; case 0x1c0d16: goto L_1c0d16; case 0x1c0d18: goto L_1c0d18; case 0x1c0d19: goto L_1c0d19; case 0x1c0d1b: goto L_1c0d1b; case 0x1c0d1c: goto L_1c0d1c; case 0x1c0d1e: goto L_1c0d1e; case 0x1c0d20: goto L_1c0d20; case 0x1c0d22: goto L_1c0d22; case 0x1c0d24: goto L_1c0d24; case 0x1c0d26: goto L_1c0d26; case 0x1c0d28: goto L_1c0d28; case 0x1c0d2a: goto L_1c0d2a; case 0x1c0d2c: goto L_1c0d2c; case 0x1c0d2e: goto L_1c0d2e; case 0x1c0d30: goto L_1c0d30; case 0x1c0d32: goto L_1c0d32; case 0x1c0d34: goto L_1c0d34; case 0x1c0d36: goto L_1c0d36; case 0x1c0d38: goto L_1c0d38; case 0x1c0d3a: goto L_1c0d3a; case 0x1c0d3d: goto L_1c0d3d; case 0x1c0d3f: goto L_1c0d3f; case 0x1c0d42: goto L_1c0d42; case 0x1c0d44: goto L_1c0d44; case 0x1c0d47: goto L_1c0d47; case 0x1c0d4a: goto L_1c0d4a; case 0x1c0d4b: goto L_1c0d4b; case 0x1c0d4e: goto L_1c0d4e; case 0x1c0d51: goto L_1c0d51; case 0x1c0d54: goto L_1c0d54; case 0x1c0d55: goto L_1c0d55; case 0x1c0d56: goto L_1c0d56; case 0x1c0d59: goto L_1c0d59; case 0x1c0d5c: goto L_1c0d5c; case 0x1c0d5f: goto L_1c0d5f; case 0x1c0d62: goto L_1c0d62; case 0x1c0d64: goto L_1c0d64; case 0x1c0d65: goto L_1c0d65; case 0x1c0d68: goto L_1c0d68; case 0x1c0d6b: goto L_1c0d6b; case 0x1c0d6c: goto L_1c0d6c; case 0x1c0d6f: goto L_1c0d6f; case 0x1c0d70: goto L_1c0d70; case 0x1c0d73: goto L_1c0d73; case 0x1c0d76: goto L_1c0d76; case 0x1c0d79: goto L_1c0d79; case 0x1c0d7a: goto L_1c0d7a; case 0x1c0d7d: goto L_1c0d7d; case 0x1c0d80: goto L_1c0d80; case 0x1c0d83: goto L_1c0d83; case 0x1c0d86: goto L_1c0d86; case 0x1c0d89: goto L_1c0d89; case 0x1c0d8b: goto L_1c0d8b; case 0x1c0d8e: goto L_1c0d8e; case 0x1c0d90: goto L_1c0d90; case 0x1c0d93: goto L_1c0d93; case 0x1c0d95: goto L_1c0d95; case 0x1c0d98: goto L_1c0d98; case 0x1c0d9a: goto L_1c0d9a; case 0x1c0d9d: goto L_1c0d9d; case 0x1c0d9f: goto L_1c0d9f; case 0x1c0da1: goto L_1c0da1; case 0x1c0da3: goto L_1c0da3; case 0x1c0da5: goto L_1c0da5; case 0x1c4f04: goto L_1c4f04; case 0x1c4f07: goto L_1c4f07; case 0x1c4f09: goto L_1c4f09; case 0x1c4f0b: goto L_1c4f0b; case 0x1c4f0d: goto L_1c4f0d; case 0x1c4f0f: goto L_1c4f0f; case 0x1c4f11: goto L_1c4f11; case 0x1c4f13: goto L_1c4f13; case 0x1c4f15: goto L_1c4f15; case 0x1c4f17: goto L_1c4f17; case 0x1c4f19: goto L_1c4f19; case 0x1c4f1b: goto L_1c4f1b; case 0x1c4f1d: goto L_1c4f1d; case 0x1c4f1f: goto L_1c4f1f; case 0x1c4f21: goto L_1c4f21; case 0x1c4f23: goto L_1c4f23; case 0x1c4f25: goto L_1c4f25; case 0x1c4f27: goto L_1c4f27; case 0x1c4f29: goto L_1c4f29; case 0x1c4f2b: goto L_1c4f2b; case 0x1c4f2d: goto L_1c4f2d; case 0x1c4f2f: goto L_1c4f2f; case 0x1c4f31: goto L_1c4f31; case 0x1c4f33: goto L_1c4f33; case 0x1c4f35: goto L_1c4f35; case 0x1c4f38: goto L_1c4f38; case 0x1c4f3a: goto L_1c4f3a; case 0x1c4f3c: goto L_1c4f3c; case 0x1c4f3e: goto L_1c4f3e; case 0x1c4f41: goto L_1c4f41; case 0x1c4f42: goto L_1c4f42; case 0x1c4f44: goto L_1c4f44; case 0x1c4f46: goto L_1c4f46; case 0x1c4f48: goto L_1c4f48; case 0x1c4f4a: goto L_1c4f4a; case 0x1c4f4b: goto L_1c4f4b; case 0x1c4f4e: goto L_1c4f4e; case 0x1c4f51: goto L_1c4f51; case 0x1c4f52: goto L_1c4f52; case 0x1c4f54: goto L_1c4f54; case 0x1c4f56: goto L_1c4f56; case 0x1c4f59: goto L_1c4f59; case 0x1c4f5b: goto L_1c4f5b; case 0x1c4f5c: goto L_1c4f5c; case 0x1c4f5d: goto L_1c4f5d; case 0x1c4f5f: goto L_1c4f5f; case 0x1c4f61: goto L_1c4f61; case 0x1c4f63: goto L_1c4f63; case 0x1c4f64: goto L_1c4f64; case 0x1c4f67: goto L_1c4f67; case 0x1c4f69: goto L_1c4f69; case 0x1c4f6c: goto L_1c4f6c; case 0x1c4f6f: goto L_1c4f6f; case 0x1c4f71: goto L_1c4f71; case 0x1c4f73: goto L_1c4f73; case 0x1c4f76: goto L_1c4f76; case 0x1c4f78: goto L_1c4f78; case 0x1c4f7a: goto L_1c4f7a; case 0x1c4f7c: goto L_1c4f7c; case 0x1c4f7e: goto L_1c4f7e; case 0x1c4f81: goto L_1c4f81; case 0x1c4f84: goto L_1c4f84; case 0x1c4f87: goto L_1c4f87; case 0x1c4f88: goto L_1c4f88; case 0x1c4f8b: goto L_1c4f8b; case 0x1c4f8e: goto L_1c4f8e; case 0x1c4f91: goto L_1c4f91; case 0x1c4f94: goto L_1c4f94; case 0x1c4f97: goto L_1c4f97; case 0x1c4f99: goto L_1c4f99; case 0x1c4f9c: goto L_1c4f9c; case 0x1c4f9d: goto L_1c4f9d; case 0x1c4f9f: goto L_1c4f9f; case 0x1c4fa1: goto L_1c4fa1; case 0x1c4fa3: goto L_1c4fa3; case 0x1c4fa5: goto L_1c4fa5; case 0x1c4fa8: goto L_1c4fa8; case 0x1c4fab: goto L_1c4fab; case 0x1c4fae: goto L_1c4fae; case 0x1c4faf: goto L_1c4faf; case 0x1c4fb2: goto L_1c4fb2; case 0x1c4fb5: goto L_1c4fb5; case 0x1c4fb8: goto L_1c4fb8; case 0x1c4fbb: goto L_1c4fbb; case 0x1c4fbe: goto L_1c4fbe; case 0x1c4fc0: goto L_1c4fc0; case 0x1c4fc3: goto L_1c4fc3; case 0x1c4fc6: goto L_1c4fc6; case 0x1c4fc9: goto L_1c4fc9; case 0x1c4fcb: goto L_1c4fcb; case 0x1c4fce: goto L_1c4fce; case 0x1c4fd1: goto L_1c4fd1; case 0x1c4fd4: goto L_1c4fd4; case 0x1c4fd6: goto L_1c4fd6; case 0x1c4fd9: goto L_1c4fd9; case 0x1c4fdc: goto L_1c4fdc; case 0x1c4fdd: goto L_1c4fdd; case 0x1c4fdf: goto L_1c4fdf; case 0x1c4fe2: goto L_1c4fe2; case 0x1c4fe4: goto L_1c4fe4; case 0x1c4fe6: goto L_1c4fe6; case 0x1c4fe8: goto L_1c4fe8; case 0x1c4fea: goto L_1c4fea; case 0x1c4fed: goto L_1c4fed; case 0x1c4ff0: goto L_1c4ff0; case 0x1c4ff3: goto L_1c4ff3; case 0x1c4ff6: goto L_1c4ff6; case 0x1c4ff7: goto L_1c4ff7; case 0x1c4ffa: goto L_1c4ffa; case 0x1c4ffd: goto L_1c4ffd; case 0x1c5000: goto L_1c5000; case 0x1c5001: goto L_1c5001; case 0x1c5002: goto L_1c5002; case 0x1c5004: goto L_1c5004; case 0x1c5005: goto L_1c5005; case 0x1c5007: goto L_1c5007; case 0x1c5009: goto L_1c5009; case 0x1c500b: goto L_1c500b; case 0x1c500e: goto L_1c500e; case 0x1c5010: goto L_1c5010; case 0x1c5012: goto L_1c5012; case 0x1c5015: goto L_1c5015; case 0x1c5016: goto L_1c5016; case 0x1c5019: goto L_1c5019; case 0x1c501c: goto L_1c501c; case 0x1c502b: goto L_1c502b; case 0x1c502d: goto L_1c502d; case 0x1c5030: goto L_1c5030; case 0x1c5031: goto L_1c5031; case 0x1c5034: goto L_1c5034; case 0x1c5036: goto L_1c5036; case 0x1c5038: goto L_1c5038; case 0x1c503a: goto L_1c503a; case 0x1c503c: goto L_1c503c; case 0x1c503f: goto L_1c503f; case 0x1c5042: goto L_1c5042; case 0x1c5045: goto L_1c5045; case 0x1c5048: goto L_1c5048; case 0x1c504a: goto L_1c504a; case 0x1c504c: goto L_1c504c; case 0x1c504d: goto L_1c504d; case 0x1c504f: goto L_1c504f; case 0x1c5051: goto L_1c5051; case 0x1c5054: goto L_1c5054; case 0x1c5057: goto L_1c5057; case 0x1c505a: goto L_1c505a; case 0x1c505d: goto L_1c505d; case 0x1c5060: goto L_1c5060; case 0x1c5063: goto L_1c5063; case 0x1c5066: goto L_1c5066; case 0x1c5069: goto L_1c5069; case 0x1c506c: goto L_1c506c; case 0x1c506f: goto L_1c506f; case 0x1c5071: goto L_1c5071; case 0x1c5073: goto L_1c5073; case 0x1c5076: goto L_1c5076; case 0x1c5078: goto L_1c5078; case 0x1c507a: goto L_1c507a; case 0x1c507c: goto L_1c507c; case 0x1c507e: goto L_1c507e; case 0x1c5081: goto L_1c5081; case 0x1c5083: goto L_1c5083; case 0x1c5086: goto L_1c5086; case 0x1c5088: goto L_1c5088; case 0x1c508b: goto L_1c508b; case 0x1c508e: goto L_1c508e; case 0x1c5091: goto L_1c5091; case 0x1c5092: goto L_1c5092; case 0x1c5095: goto L_1c5095; case 0x1c5096: goto L_1c5096; case 0x1c5097: goto L_1c5097; case 0x1c5099: goto L_1c5099; case 0x1c509c: goto L_1c509c; case 0x1c509d: goto L_1c509d; case 0x1c509e: goto L_1c509e; case 0x1c50a0: goto L_1c50a0; case 0x1c50a1: goto L_1c50a1; case 0x1c50a3: goto L_1c50a3; case 0x1c50a5: goto L_1c50a5; case 0x1c50a8: goto L_1c50a8; case 0x1c50a9: goto L_1c50a9; case 0x1c50aa: goto L_1c50aa; case 0x1c50ad: goto L_1c50ad; case 0x1c50ae: goto L_1c50ae; case 0x1c50b0: goto L_1c50b0; case 0x1c50b2: goto L_1c50b2; case 0x1c50b4: goto L_1c50b4; case 0x1c50b5: goto L_1c50b5; case 0x1c50b6: goto L_1c50b6; case 0x1c50b8: goto L_1c50b8; case 0x1c50b9: goto L_1c50b9; case 0x1c50bb: goto L_1c50bb; case 0x1c50be: goto L_1c50be; case 0x1c50c1: goto L_1c50c1; case 0x1c50c2: goto L_1c50c2; case 0x1c50c4: goto L_1c50c4; case 0x1c50c7: goto L_1c50c7; case 0x1c50c9: goto L_1c50c9; case 0x1c50cb: goto L_1c50cb; case 0x1c50ce: goto L_1c50ce; case 0x1c50d1: goto L_1c50d1; case 0x1c5110: goto L_1c5110; case 0x1c5112: goto L_1c5112; case 0x1c5115: goto L_1c5115; case 0x1c5117: goto L_1c5117; case 0x1c5119: goto L_1c5119; case 0x1c511b: goto L_1c511b; case 0x1c511d: goto L_1c511d; case 0x1c511f: goto L_1c511f; case 0x1c5121: goto L_1c5121; case 0x1c5123: goto L_1c5123; case 0x1c5125: goto L_1c5125; case 0x1c5127: goto L_1c5127; case 0x1c5129: goto L_1c5129; case 0x1c512b: goto L_1c512b; case 0x1c512d: goto L_1c512d; case 0x1c512f: goto L_1c512f; case 0x1c5131: goto L_1c5131; case 0x1c5133: goto L_1c5133; case 0x1c5135: goto L_1c5135; case 0x1c5137: goto L_1c5137; case 0x1c5139: goto L_1c5139; case 0x1c513b: goto L_1c513b; case 0x1c513c: goto L_1c513c; case 0x1c513f: goto L_1c513f; case 0x1c5142: goto L_1c5142; case 0x1c5145: goto L_1c5145; case 0x1c5148: goto L_1c5148; case 0x1c514b: goto L_1c514b; case 0x1c514e: goto L_1c514e; case 0x1c5151: goto L_1c5151; case 0x1c5152: goto L_1c5152; case 0x1c5155: goto L_1c5155; case 0x1c5158: goto L_1c5158; case 0x1c515b: goto L_1c515b; case 0x1c515e: goto L_1c515e; case 0x1c5161: goto L_1c5161; case 0x1c5164: goto L_1c5164; case 0x1c5166: goto L_1c5166; case 0x1c5169: goto L_1c5169; case 0x1c516b: goto L_1c516b; case 0x1c516d: goto L_1c516d; case 0x1c5170: goto L_1c5170; case 0x1c5173: goto L_1c5173; case 0x1c5174: goto L_1c5174; case 0x1c5177: goto L_1c5177; case 0x1c5179: goto L_1c5179; case 0x1c517b: goto L_1c517b; case 0x1c517e: goto L_1c517e; case 0x1c5180: goto L_1c5180; case 0x1c5182: goto L_1c5182; case 0x1c5184: goto L_1c5184; case 0x1c5186: goto L_1c5186; case 0x1c5188: goto L_1c5188; case 0x1c518b: goto L_1c518b; case 0x1c518e: goto L_1c518e; case 0x1c5191: goto L_1c5191; case 0x1c5192: goto L_1c5192; case 0x1c5195: goto L_1c5195; case 0x1c5197: goto L_1c5197; case 0x1c519a: goto L_1c519a; case 0x1c519b: goto L_1c519b; case 0x1c51a1: goto L_1c51a1; case 0x1c51a3: goto L_1c51a3; case 0x1c51a6: goto L_1c51a6; case 0x1c51a9: goto L_1c51a9; case 0x1c51ab: goto L_1c51ab; case 0x1c51ae: goto L_1c51ae; case 0x1c51b1: goto L_1c51b1; case 0x1c51b4: goto L_1c51b4; case 0x1c51b7: goto L_1c51b7; case 0x1c51b9: goto L_1c51b9; case 0x1c533a: goto L_1c533a; case 0x1c533c: goto L_1c533c; case 0x1c533e: goto L_1c533e; case 0x1c5340: goto L_1c5340; case 0x1c5343: goto L_1c5343; case 0x1c5346: goto L_1c5346; case 0x1c5348: goto L_1c5348; case 0x1c534b: goto L_1c534b; case 0x1c534d: goto L_1c534d; case 0x1c53f8: goto L_1c53f8; case 0x1c53fb: goto L_1c53fb; case 0x1c53fe: goto L_1c53fe; case 0xb8b526: goto L_b8b526; case 0xb8b528: goto L_b8b528; case 0xb8b52a: goto L_b8b52a; case 0xb8b52c: goto L_b8b52c; case 0xb8b52e: goto L_b8b52e; case 0xb8b530: goto L_b8b530; case 0xb8b533: goto L_b8b533; case 0xb8b535: goto L_b8b535; default: vm->pc = x.target; return; }
    }
  }
L_1c533a:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,2,2,25,0u}},.pc=0x1c533au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c533a; return; }
  }
L_1c533c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,1,2,18,0u}},.pc=0x1c533cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c533c; return; }
  }
L_1c533e:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,58,0u}},.pc=0x1c533eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c533e; return; }
  }
L_1c5340:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,91,0u}},.pc=0x1c5340u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5340; return; }
  }
L_1c5343:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,124,0u}},.pc=0x1c5343u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5343; return; }
  }
L_1c5346:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5346u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5346; return; }
  }
L_1c5348:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1855760,.imm2=0u,.cs={},.mem={},.pc=0x1c5348u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5348; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c534b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,51,0u}},.pc=0x1c534bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c534b; return; }
  }
L_1c534d:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,28,0,84,0u}},.pc=0x1c534du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c534d; return; }
  }
  if (pend) { pend = 0;
    goto L_1c5110;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c5350; return;
L_1c53f8:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1856314,.imm2=0u,.cs={},.mem={},.pc=0x1c53f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c53f8; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c53fb:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=2511544,.imm2=0u,.cs={},.mem={},.pc=0x1c53fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c53fb; return; }
  }
L_1c53fe:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c53feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c53fe; return; }
  }
  if (pend) { pend = 0;
    goto L_1c533a;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c53ff; return;
L_b8b526:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{35,0,12,0,0,0}},.mem={},.pc=0xb8b526u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b526; return; }
  }
L_b8b528:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,12,0,0}},.mem={},.pc=0xb8b528u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b528; return; }
  }
L_b8b52a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0},{23,0,11,12,0,0}},.mem={},.pc=0xb8b52au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b52a; return; }
  }
L_b8b52c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,12,0,0}},.mem={},.pc=0xb8b52cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b52c; return; }
  }
L_b8b52e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0},{23,0,11,12,0,0}},.mem={},.pc=0xb8b52eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b52e; return; }
  }
L_b8b530:
  { static const insn_t in = {.kind=11,.len=3,.cond=31,.flags=1,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,12,0,0}},.mem={},.pc=0xb8b530u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b530; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b8b533:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0},{23,0,11,12,0,0}},.mem={},.pc=0xb8b533u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b533; return; }
  }
L_b8b535:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0}},.mem={},.pc=0xb8b535u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b535; return; }
  }
  if (pend) { pend = 0;
    return;
  }
  vm->trap_code = 97; vm->trap_pc = 0xb8b537; return;
}
static void pp_b8b526(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  goto L_b8b526;
L_b8b526:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{35,0,12,0,0,0}},.mem={},.pc=0xb8b526u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b526; return; }
  }
L_b8b528:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,12,0,0}},.mem={},.pc=0xb8b528u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b528; return; }
  }
L_b8b52a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0},{23,0,11,12,0,0}},.mem={},.pc=0xb8b52au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b52a; return; }
  }
L_b8b52c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,12,0,0}},.mem={},.pc=0xb8b52cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b52c; return; }
  }
L_b8b52e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0},{23,0,11,12,0,0}},.mem={},.pc=0xb8b52eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b52e; return; }
  }
L_b8b530:
  { static const insn_t in = {.kind=11,.len=3,.cond=31,.flags=1,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,12,0,0}},.mem={},.pc=0xb8b530u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b530; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b8b533:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0},{23,0,11,12,0,0}},.mem={},.pc=0xb8b533u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b533; return; }
  }
L_b8b535:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,0,7,0,0}},.mem={},.pc=0xb8b535u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8b535; return; }
  }
  if (pend) { pend = 0;
    return;
  }
  vm->trap_code = 97; vm->trap_pc = 0xb8b537; return;
}
