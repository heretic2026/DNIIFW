#include "lift_core.c"

static void lu_1c06ba(vm_t *vm);
static void lu_1c97d9(vm_t *vm);
static void lu_1c06ba(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  goto L_1c06ba;
L_1c06ba:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=4,.c=0,.imm=65536,.imm2=0u,.cs={},.mem={},.pc=0x1c06bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06ba; return; }
  }
L_1c06bd:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=1,.c=0,.imm=65536,.imm2=0u,.cs={},.mem={},.pc=0x1c06bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06bd; return; }
  }
L_1c06c0:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=1,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{35,12,8,0,0,0}},.mem={},.pc=0x1c06c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06c0; return; }
  }
L_1c06c3:
  { static const insn_t in = {.kind=10,.len=3,.cond=16,.flags=1,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=1836763,.imm2=0u,.cs={{51,4,12,1,0,0}},.mem={},.pc=0x1c06c3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06c3; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c06c6:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,8,0,0}},.mem={},.pc=0x1c06c6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06c6; return; }
  }
L_1c06c9:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=1073741824,.imm2=0u,.cs={},.mem={},.pc=0x1c06c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06c9; return; }
  }
  if (pend) { pend = 0;
    goto L_1c06db;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c06cc; return;
L_1c06db:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{23,2,8,12,0,0}},.mem={},.pc=0x1c06dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06db; return; }
  }
L_1c06de:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c06deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06de; return; }
  }
L_1c06e0:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0},{23,2,8,12,0,0}},.mem={},.pc=0x1c06e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e0; return; }
  }
L_1c06e2:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=1,.b=114,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c06e2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e2; return; }
  }
L_1c06e5:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0},{23,2,8,12,0,0}},.mem={},.pc=0x1c06e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e5; return; }
  }
L_1c06e7:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c06e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e7; return; }
  }
L_1c06e9:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0},{23,2,8,12,0,0}},.mem={},.pc=0x1c06e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e9; return; }
  }
L_1c06eb:
  { static const insn_t in = {.kind=10,.len=3,.cond=29,.flags=17,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=1836799,.imm2=0u,.cs={{23,12,2,12,0,0}},.mem={},.pc=0x1c06ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06eb; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c06ee:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0}},.mem={},.pc=0x1c06eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06ee; return; }
  }
L_1c06f0:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{31,8,0,0,0,0}},.mem={},.pc=0x1c06f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06f0; return; }
  }
  if (pend) { pend = 0;
    vm->trap_code = 95; vm->trap_pc = 0x1c06eb; return;
  }
L_1c06f2:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,12,4,0,0}},.mem={},.pc=0x1c06f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06f2; return; }
  }
L_1c06f4:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{65,1,1,0,16,16}},.mem={},.pc=0x1c06f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06f4; return; }
  }
L_1c06f7:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,2,4,0,0}},.mem={},.pc=0x1c06f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06f7; return; }
  }
L_1c06fa:
  { static const insn_t in = {.kind=11,.len=1,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c06fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06fa; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c06fb:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=114,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{30,0,0,0,0,0}},.mem={},.pc=0x1c06fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06fb; return; }
  }
L_1c06fe:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c06feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06fe; return; }
  }
  if (pend) { pend = 0;
    return;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c06ff; return;
}
static void lu_1c97d9(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  goto L_1c97d9;
L_1c122e:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=29,.b=114,.c=0,.imm=0,.imm2=0u,.cs={{29,1,4,0,0,0}},.mem={},.pc=0x1c122eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c122e; return; }
  }
L_1c1231:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=1,.c=0,.imm=65536,.imm2=0u,.cs={},.mem={},.pc=0x1c1231u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c1231; return; }
  }
L_1c1234:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=16,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=1839699,.imm2=0u,.cs={{36,0,4,0,0,0}},.mem={},.pc=0x1c1234u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c1234; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c1234; return;
    }
  }
L_1c1237:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=16,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=1839699,.imm2=0u,.cs={{51,12,0,1,0,0}},.mem={},.pc=0x1c1237u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c1237; return; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c1237; return;
    }
  }
L_1c123a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,12,0,0}},.mem={},.pc=0x1c123au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c123a; return; }
  }
L_1c123c:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=1077936128,.imm2=0u,.cs={},.mem={},.pc=0x1c123cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c123c; return; }
  }
L_1c123f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{24,12,8,12,0,0}},.mem={},.pc=0x1c123fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c123f; return; }
  }
L_1c1241:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,12,0,0}},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0x1c1241u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c1241; return; }
  }
L_1c1244:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,1,0,0}},.mem={},.pc=0x1c1244u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c1244; return; }
  }
L_1c1246:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,4,0,0}},.mem={},.pc=0x1c1246u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c1246; return; }
  }
L_1c1248:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,0,12,0,0}},.mem={},.pc=0x1c1248u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c1248; return; }
  }
L_1c124a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{24,12,8,12,0,0}},.mem={},.pc=0x1c124au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c124a; return; }
  }
L_1c124c:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=1,.ckind=1,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={{51,0,1,12,0,0}},.mem={},.pc=0x1c124cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c124c; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c124f:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=114,.b=29,.c=0,.imm=0,.imm2=0u,.cs={{30,0,0,0,0,0}},.mem={},.pc=0x1c124fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c124f; return; }
  }
L_1c1252:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c1252u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c1252; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0x1c122e: goto L_1c122e; case 0x1c1231: goto L_1c1231; case 0x1c1234: goto L_1c1234; case 0x1c1237: goto L_1c1237; case 0x1c123a: goto L_1c123a; case 0x1c123c: goto L_1c123c; case 0x1c123f: goto L_1c123f; case 0x1c1241: goto L_1c1241; case 0x1c1244: goto L_1c1244; case 0x1c1246: goto L_1c1246; case 0x1c1248: goto L_1c1248; case 0x1c124a: goto L_1c124a; case 0x1c124c: goto L_1c124c; case 0x1c124f: goto L_1c124f; case 0x1c1252: goto L_1c1252; case 0x1c97d9: goto L_1c97d9; case 0x1c97db: goto L_1c97db; case 0x1c97de: goto L_1c97de; case 0x1c97e1: goto L_1c97e1; case 0x1c97e4: goto L_1c97e4; case 0x1c97e7: goto L_1c97e7; case 0x1c97ea: goto L_1c97ea; case 0x1c97ec: goto L_1c97ec; case 0x1c97ef: goto L_1c97ef; case 0x1c97f2: goto L_1c97f2; case 0x1c97f5: goto L_1c97f5; case 0x1c97f8: goto L_1c97f8; case 0x1c97fa: goto L_1c97fa; case 0x1c97fd: goto L_1c97fd; case 0x1c97ff: goto L_1c97ff; case 0x1c9802: goto L_1c9802; case 0x1c9804: goto L_1c9804; case 0x1c9807: goto L_1c9807; case 0x1c980a: goto L_1c980a; case 0x1c980d: goto L_1c980d; case 0x1c980f: goto L_1c980f; case 0x1c9812: goto L_1c9812; case 0x1c9814: goto L_1c9814; case 0x1c9816: goto L_1c9816; case 0x1c9818: goto L_1c9818; case 0x1c981a: goto L_1c981a; case 0x1c981b: goto L_1c981b; case 0x1c981d: goto L_1c981d; case 0x1c981e: goto L_1c981e; case 0x1c981f: goto L_1c981f; case 0x1c9822: goto L_1c9822; case 0x1c9824: goto L_1c9824; case 0x1c9826: goto L_1c9826; case 0x1c9829: goto L_1c9829; case 0x1c982c: goto L_1c982c; case 0x1c982f: goto L_1c982f; case 0x1c9831: goto L_1c9831; case 0x1c9834: goto L_1c9834; case 0x1c9835: goto L_1c9835; case 0xb81734: goto L_b81734; case 0xb81737: goto L_b81737; case 0xb81739: goto L_b81739; case 0xb8173b: goto L_b8173b; case 0xb8173d: goto L_b8173d; case 0xb8173f: goto L_b8173f; case 0xb81741: goto L_b81741; case 0xb81743: goto L_b81743; case 0xb81745: goto L_b81745; case 0xb81747: goto L_b81747; case 0xb81749: goto L_b81749; case 0xb8174b: goto L_b8174b; case 0xb8174e: goto L_b8174e; case 0xb81751: goto L_b81751; case 0xb81753: goto L_b81753; case 0xb81755: goto L_b81755; case 0xb81758: goto L_b81758; case 0xb8175b: goto L_b8175b; case 0xb8175e: goto L_b8175e; case 0xb81760: goto L_b81760; case 0xb81763: goto L_b81763; case 0xb81766: goto L_b81766; case 0xb81769: goto L_b81769; case 0xb8176c: goto L_b8176c; case 0xb8176f: goto L_b8176f; case 0xb81772: goto L_b81772; case 0xb81775: goto L_b81775; case 0xb81778: goto L_b81778; case 0xb8177a: goto L_b8177a; case 0xb8177d: goto L_b8177d; case 0xb8177f: goto L_b8177f; case 0xb81782: goto L_b81782; case 0xb81783: goto L_b81783; case 0xb81785: goto L_b81785; case 0xb81787: goto L_b81787; case 0xb81789: goto L_b81789; case 0xb8178a: goto L_b8178a; case 0xb8178d: goto L_b8178d; case 0xb8178f: goto L_b8178f; case 0xb81792: goto L_b81792; case 0xb81793: goto L_b81793; case 0xb81795: goto L_b81795; case 0xb81797: goto L_b81797; case 0xb81799: goto L_b81799; case 0xb8179c: goto L_b8179c; case 0xb8179e: goto L_b8179e; case 0xb817a1: goto L_b817a1; case 0xb817a3: goto L_b817a3; case 0xb817a5: goto L_b817a5; case 0xb817a7: goto L_b817a7; case 0xb817a9: goto L_b817a9; case 0xb817ab: goto L_b817ab; case 0xb817ad: goto L_b817ad; case 0xb817af: goto L_b817af; case 0xb817b1: goto L_b817b1; case 0xb817b4: goto L_b817b4; case 0xb817b5: goto L_b817b5; case 0xb817b7: goto L_b817b7; case 0xb817ba: goto L_b817ba; case 0xb817bc: goto L_b817bc; case 0xb817be: goto L_b817be; case 0xb817c1: goto L_b817c1; case 0xb817c2: goto L_b817c2; case 0xb817c5: goto L_b817c5; case 0xb817c7: goto L_b817c7; case 0xb817ca: goto L_b817ca; case 0xb817cb: goto L_b817cb; case 0xb817cd: goto L_b817cd; case 0xb817d0: goto L_b817d0; case 0xb817d3: goto L_b817d3; case 0xb817d6: goto L_b817d6; case 0xb817d9: goto L_b817d9; case 0xb817dc: goto L_b817dc; case 0xb817de: goto L_b817de; case 0xb817df: goto L_b817df; case 0xb817e1: goto L_b817e1; case 0xb817e3: goto L_b817e3; case 0xb817e6: goto L_b817e6; case 0xb817e8: goto L_b817e8; case 0xb817e9: goto L_b817e9; case 0xb817eb: goto L_b817eb; case 0xb817ee: goto L_b817ee; case 0xb817f1: goto L_b817f1; case 0xb817f4: goto L_b817f4; case 0xb817f6: goto L_b817f6; case 0xb817f8: goto L_b817f8; case 0xb817fb: goto L_b817fb; case 0xb817fe: goto L_b817fe; case 0xb81801: goto L_b81801; case 0xb81803: goto L_b81803; case 0xb81805: goto L_b81805; case 0xb81806: goto L_b81806; case 0xb81807: goto L_b81807; case 0xb81809: goto L_b81809; case 0xb8180a: goto L_b8180a; case 0xb8180c: goto L_b8180c; case 0xb8180d: goto L_b8180d; case 0xb8180f: goto L_b8180f; case 0xb81811: goto L_b81811; case 0xb81814: goto L_b81814; case 0xb81817: goto L_b81817; case 0xb81819: goto L_b81819; case 0xb8181c: goto L_b8181c; case 0xb8181e: goto L_b8181e; case 0xb81821: goto L_b81821; case 0xb81824: goto L_b81824; case 0xb81825: goto L_b81825; case 0xb81827: goto L_b81827; case 0xb81828: goto L_b81828; case 0xb8182a: goto L_b8182a; case 0xb8182c: goto L_b8182c; case 0xb8182e: goto L_b8182e; case 0xb81830: goto L_b81830; case 0xb81831: goto L_b81831; case 0xb81833: goto L_b81833; case 0xb81836: goto L_b81836; case 0xb81838: goto L_b81838; case 0xb8183a: goto L_b8183a; case 0xb8183d: goto L_b8183d; case 0xb8183f: goto L_b8183f; case 0xb81841: goto L_b81841; case 0xb81843: goto L_b81843; case 0xb81845: goto L_b81845; case 0xb81848: goto L_b81848; case 0xb8184b: goto L_b8184b; case 0xb8184e: goto L_b8184e; case 0xb81851: goto L_b81851; case 0xb81854: goto L_b81854; case 0xb81857: goto L_b81857; case 0xb8185a: goto L_b8185a; case 0xb8185d: goto L_b8185d; case 0xb81860: goto L_b81860; case 0xb81863: goto L_b81863; case 0xb81866: goto L_b81866; case 0xb81868: goto L_b81868; case 0xb8186a: goto L_b8186a; case 0xb8186b: goto L_b8186b; case 0xb8186d: goto L_b8186d; case 0xb8186e: goto L_b8186e; case 0xb81871: goto L_b81871; case 0xb81874: goto L_b81874; case 0xb81877: goto L_b81877; case 0xb81878: goto L_b81878; case 0xb81879: goto L_b81879; case 0xb8187c: goto L_b8187c; case 0xb8187e: goto L_b8187e; case 0xb81881: goto L_b81881; case 0xb81882: goto L_b81882; case 0xb81883: goto L_b81883; case 0xb81886: goto L_b81886; case 0xb81888: goto L_b81888; case 0xb8188b: goto L_b8188b; case 0xb8188c: goto L_b8188c; case 0xb8188d: goto L_b8188d; case 0xb81890: goto L_b81890; case 0xb81892: goto L_b81892; case 0xb81895: goto L_b81895; case 0xb81896: goto L_b81896; case 0xb81897: goto L_b81897; case 0xb8189a: goto L_b8189a; case 0xb8189c: goto L_b8189c; case 0xb8189f: goto L_b8189f; case 0xb818a1: goto L_b818a1; case 0xb818a2: goto L_b818a2; case 0xb818a5: goto L_b818a5; case 0xb818a7: goto L_b818a7; case 0xb818aa: goto L_b818aa; case 0xb818ac: goto L_b818ac; case 0xb818ae: goto L_b818ae; case 0xb818b0: goto L_b818b0; case 0xb818b2: goto L_b818b2; case 0xb818b4: goto L_b818b4; case 0xb818b6: goto L_b818b6; case 0xb818b8: goto L_b818b8; case 0xb818ba: goto L_b818ba; case 0xb818bc: goto L_b818bc; case 0xb818be: goto L_b818be; case 0xb818c0: goto L_b818c0; case 0xb818c2: goto L_b818c2; case 0xb818c4: goto L_b818c4; case 0xb818c6: goto L_b818c6; case 0xb818c7: goto L_b818c7; case 0xb818c9: goto L_b818c9; case 0xb818cc: goto L_b818cc; case 0xb818ce: goto L_b818ce; case 0xb818d0: goto L_b818d0; case 0xb818d2: goto L_b818d2; case 0xb818d5: goto L_b818d5; case 0xb818d8: goto L_b818d8; case 0xb818da: goto L_b818da; case 0xb818db: goto L_b818db; case 0xb818dd: goto L_b818dd; case 0xb818de: goto L_b818de; case 0xb818e0: goto L_b818e0; case 0xb818e1: goto L_b818e1; case 0xb818e3: goto L_b818e3; case 0xb818e5: goto L_b818e5; case 0xb818e7: goto L_b818e7; case 0xb818e8: goto L_b818e8; case 0xb818e9: goto L_b818e9; case 0xb818ea: goto L_b818ea; case 0xb818ec: goto L_b818ec; case 0xb818ee: goto L_b818ee; case 0xb818f0: goto L_b818f0; case 0xb818f1: goto L_b818f1; case 0xb818f2: goto L_b818f2; case 0xb818f3: goto L_b818f3; case 0xb818f5: goto L_b818f5; case 0xb818f7: goto L_b818f7; case 0xb818f9: goto L_b818f9; case 0xb818fa: goto L_b818fa; case 0xb818fb: goto L_b818fb; case 0xb818fc: goto L_b818fc; case 0xb818fe: goto L_b818fe; case 0xb81900: goto L_b81900; case 0xb81902: goto L_b81902; case 0xb81903: goto L_b81903; case 0xb81904: goto L_b81904; case 0xb81905: goto L_b81905; case 0xb81907: goto L_b81907; case 0xb81909: goto L_b81909; case 0xb8190b: goto L_b8190b; case 0xb8190c: goto L_b8190c; case 0xb8190e: goto L_b8190e; case 0xb8190f: goto L_b8190f; case 0xb81910: goto L_b81910; case 0xb81912: goto L_b81912; case 0xb81914: goto L_b81914; case 0xb81916: goto L_b81916; case 0xb81918: goto L_b81918; case 0xb8191a: goto L_b8191a; default: vm->pc = ptgt; return; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c1253; return;
L_1c97d9:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-24,0u}},.pc=0x1c97d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97d9; return; }
  }
L_1c97db:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1124073472,.imm2=0u,.cs={},.mem={},.pc=0x1c97dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97db; return; }
  }
L_1c97de:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,1,0,0}},.mem={{1,0,6,255,0,0,15,2,-4,0u}},.pc=0x1c97deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97de; return; }
  }
L_1c97e1:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1073741824,.imm2=0u,.cs={},.mem={},.pc=0x1c97e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97e1; return; }
  }
L_1c97e4:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,11,0,0}},.mem={{1,0,6,255,0,0,7,2,-17,0u}},.pc=0x1c97e4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97e4; return; }
  }
L_1c97e7:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=1325400064,.imm2=0u,.cs={},.mem={},.pc=0x1c97e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97e7; return; }
  }
L_1c97ea:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,2,2,0,0,0}},.mem={},.pc=0x1c97eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97ea; return; }
  }
L_1c97ec:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=1325400064,.imm2=0u,.cs={},.mem={},.pc=0x1c97ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97ec; return; }
  }
L_1c97ef:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,2,12,0,0}},.mem={{1,0,5,255,0,0,12,2,-22,0u}},.pc=0x1c97efu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97ef; return; }
  }
L_1c97f2:
  { static const insn_t in = {.kind=4,.len=3,.cond=17,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,1,4,0,0}},.mem={},.pc=0x1c97f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97f2; return; }
  }
L_1c97f5:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={{1,0,4,5,1,0,4,2,0,0u}},.pc=0x1c97f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97f5; return; }
  }
L_1c97f8:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,1,2,0,0,0}},.mem={},.pc=0x1c97f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97f8; return; }
  }
L_1c97fa:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1873935,.imm2=0u,.cs={},.mem={},.pc=0x1c97fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97fa; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c97fd:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=29,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c97fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97fd; return; }
  }
L_1c97ff:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0x1c97ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c97ff; return; }
  }
  if (pend) { pend = 0;
    goto L_1c980f;
  }
L_1c9802:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,2,2,11,0,0}},.mem={},.pc=0x1c9802u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9802; return; }
  }
L_1c9804:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1873935,.imm2=0u,.cs={},.mem={},.pc=0x1c9804u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9804; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c9807:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=-1082130432,.imm2=0u,.cs={},.mem={},.pc=0x1c9807u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9807; return; }
  }
L_1c980a:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=29,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0x1c980au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c980a; return; }
  }
  if (pend) { pend = 0;
    goto L_1c980f;
  }
L_1c980d:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c980du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c980d; return; }
  }
L_1c980f:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=75720,.imm2=0u,.cs={},.mem={},.pc=0x1c980fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c980f; return; }
  }
L_1c9812:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,1,15,1,0,0}},.mem={},.pc=0x1c9812u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9812; return; }
  }
L_1c9814:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,15,1,7,0,0}},.mem={},.pc=0x1c9814u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9814; return; }
  }
L_1c9816:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,5,0,0,28,0,0,0u}},.pc=0x1c9816u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9816; return; }
  }
L_1c9818:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,13,2,7,0u}},.pc=0x1c9818u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9818; return; }
  }
L_1c981a:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,5,1,0,2,2,0,0u}},.pc=0x1c981au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c981a; return; }
  }
L_1c981b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,20,0,-21,0u}},.pc=0x1c981bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c981b; return; }
  }
L_1c981d:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,4,0,0}},.mem={},.pc=0x1c981du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c981d; return; }
  }
L_1c981e:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,5,1,0,14,2,0,0u}},.pc=0x1c981eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c981e; return; }
  }
L_1c981f:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=26,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,14,0,0}},.mem={},.pc=0x1c981fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c981f; return; }
  }
L_1c9822:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,29,0,7,0u}},.pc=0x1c9822u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9822; return; }
  }
L_1c9824:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,7,0u}},.pc=0x1c9824u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9824; return; }
  }
L_1c9826:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,13,0,0}},.mem={{1,1,4,7,0,0,4,2,0,0u}},.pc=0x1c9826u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9826; return; }
  }
L_1c9829:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,4,15,0,0,0}},.mem={{1,1,4,255,0,0,13,2,6,0u}},.pc=0x1c9829u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9829; return; }
  }
L_1c982c:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,14,0,0}},.mem={{1,1,4,6,0,0,2,2,0,0u}},.pc=0x1c982cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c982c; return; }
  }
L_1c982f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,8,0u}},.pc=0x1c982fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c982f; return; }
  }
L_1c9831:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12064564,.imm2=0u,.cs={},.mem={},.pc=0x1c9831u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9831; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c9834:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c9834u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9834; return; }
  }
L_1c9835:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1873975u}},.pc=0x1c9835u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9835; return; }
  }
  if (pend) { pend = 0;
    goto L_b81734;
  }
  vm->pc = 0x1c9838; return;
L_b81734:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-12,.imm2=0u,.cs={},.mem={},.pc=0xb81734u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81734; return; }
  }
L_b81737:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=33,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81737u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81737; return; }
  }
L_b81739:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-6,0u}},.pc=0xb81739u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81739; return; }
  }
L_b8173b:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=34,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8173bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8173b; return; }
  }
L_b8173d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-5,0u}},.pc=0xb8173du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8173d; return; }
  }
L_b8173f:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=35,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8173fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8173f; return; }
  }
L_b81741:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-4,0u}},.pc=0xb81741u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81741; return; }
  }
L_b81743:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81743u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81743; return; }
  }
L_b81745:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0xb81745u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81745; return; }
  }
L_b81747:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81747u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81747; return; }
  }
L_b81749:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-11,0u}},.pc=0xb81749u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81749; return; }
  }
L_b8174b:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=1124073472,.imm2=0u,.cs={},.mem={},.pc=0xb8174bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8174b; return; }
  }
L_b8174e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,12,10,0,0}},.mem={{1,1,6,255,0,0,2,2,-2,0u}},.pc=0xb8174eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8174e; return; }
  }
L_b81751:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-8,0u}},.pc=0xb81751u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81751; return; }
  }
L_b81753:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=14,.b=37,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81753u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81753; return; }
  }
L_b81755:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={{1,1,6,255,0,0,11,2,-10,0u}},.pc=0xb81755u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81755; return; }
  }
L_b81758:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1123942400,.imm2=0u,.cs={},.mem={},.pc=0xb81758u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81758; return; }
  }
L_b8175b:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=21,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{44,11,2,0,0,0}},.mem={},.pc=0xb8175bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8175b; return; }
  }
L_b8175e:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=127,.imm2=0u,.cs={},.mem={},.pc=0xb8175eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8175e; return; }
  }
L_b81760:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,11,0,0,0}},.mem={{1,1,6,255,0,0,15,2,-7,0u}},.pc=0xb81760u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81760; return; }
  }
L_b81763:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=15,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0xb81763u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81763; return; }
  }
L_b81766:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0xb81766u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81766; return; }
  }
L_b81769:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,1,1,4,0,0}},.mem={{1,1,6,255,0,0,7,2,-13,0u}},.pc=0xb81769u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81769; return; }
  }
L_b8176c:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,2,2,0,0,0}},.mem={},.pc=0xb8176cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8176c; return; }
  }
L_b8176f:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1140850688,.imm2=0u,.cs={},.mem={},.pc=0xb8176fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8176f; return; }
  }
L_b81772:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,11,2,0,0}},.mem={{1,1,6,255,0,0,13,2,-9,0u}},.pc=0xb81772u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81772; return; }
  }
L_b81775:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,8,1,0,0}},.mem={{1,1,6,255,0,0,9,2,-12,0u}},.pc=0xb81775u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81775; return; }
  }
L_b81778:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,11,15,2,0,0}},.mem={},.pc=0xb81778u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81778; return; }
  }
L_b8177a:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2922128,.imm2=0u,.cs={},.mem={},.pc=0xb8177au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8177a; return; }
  }
L_b8177d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,4,0,0,1,2,0,0u}},.pc=0xb8177du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8177d; return; }
  }
L_b8177f:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,11,1,0,0}},.mem={{1,0,4,3,0,0,9,2,0,0u}},.pc=0xb8177fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8177f; return; }
  }
L_b81782:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,9,0,0}},.mem={},.pc=0xb81782u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81782; return; }
  }
L_b81783:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=11,.b=0,.c=0,.imm=169,.imm2=0u,.cs={},.mem={},.pc=0xb81783u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81783; return; }
  }
L_b81785:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,2,0,0}},.mem={},.pc=0xb81785u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81785; return; }
  }
L_b81787:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=680,.imm2=0u,.cs={},.mem={},.pc=0xb81787u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81787; return; }
  }
L_b81789:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,7,0,0}},.mem={},.pc=0xb81789u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81789; return; }
  }
L_b8178a:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2919400,.imm2=0u,.cs={},.mem={},.pc=0xb8178au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8178a; return; }
  }
L_b8178d:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={},.pc=0xb8178du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8178d; return; }
  }
L_b8178f:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=0,.c=0,.imm=2914792,.imm2=0u,.cs={},.mem={},.pc=0xb8178fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8178f; return; }
  }
L_b81792:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,2,2,11,0,0}},.mem={},.pc=0xb81792u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81792; return; }
  }
L_b81793:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{20,2,2,14,0,0}},.mem={},.pc=0xb81793u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81793; return; }
  }
L_b81795:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,2,2,1,0,0}},.mem={},.pc=0xb81795u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81795; return; }
  }
L_b81797:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81797u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81797; return; }
  }
L_b81799:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1149239296,.imm2=0u,.cs={},.mem={},.pc=0xb81799u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81799; return; }
  }
L_b8179c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,8,2,0,0}},.mem={},.pc=0xb8179cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8179c; return; }
  }
L_b8179e:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=11,.b=0,.c=0,.imm=1149222912,.imm2=0u,.cs={},.mem={},.pc=0xb8179eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8179e; return; }
  }
L_b817a1:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0xb817a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817a1; return; }
  }
L_b817a3:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,4,0,0,1,2,0,0u}},.pc=0xb817a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817a3; return; }
  }
L_b817a5:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,12,1,0,0}},.mem={},.pc=0xb817a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817a5; return; }
  }
L_b817a7:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,12,2,11,0,0}},.mem={},.pc=0xb817a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817a7; return; }
  }
L_b817a9:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,14,0,0}},.mem={},.pc=0xb817a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817a9; return; }
  }
L_b817ab:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,12,0,0,0}},.mem={},.pc=0xb817abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817ab; return; }
  }
L_b817ad:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,1,1,15,0,0}},.mem={},.pc=0xb817adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817ad; return; }
  }
L_b817af:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=1023,.imm2=0u,.cs={},.mem={},.pc=0xb817afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817af; return; }
  }
L_b817b1:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,10,0,0}},.mem={},.pc=0xb817b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817b1; return; }
  }
L_b817b4:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,10,2,0,0,0}},.mem={},.pc=0xb817b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817b4; return; }
  }
L_b817b5:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,14,0,0}},.mem={},.pc=0xb817b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817b5; return; }
  }
L_b817b7:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2918888,.imm2=0u,.cs={},.mem={},.pc=0xb817b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817b7; return; }
  }
L_b817ba:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,9,1,0,0,0}},.mem={},.pc=0xb817bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817ba; return; }
  }
L_b817bc:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,1,10,8,0,0}},.mem={},.pc=0xb817bcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817bc; return; }
  }
L_b817be:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{39,0,9,0,0,0}},.mem={},.pc=0xb817beu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817be; return; }
  }
L_b817c1:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,1,2,0,0,0}},.mem={},.pc=0xb817c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817c1; return; }
  }
L_b817c2:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,2,0,0,0,0}},.mem={},.pc=0xb817c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817c2; return; }
  }
L_b817c5:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,2,2,4,0,0}},.mem={},.pc=0xb817c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817c5; return; }
  }
L_b817c7:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=33,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{23,4,12,1,0,0}},.mem={},.pc=0xb817c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817c7; return; }
  }
L_b817ca:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,1,0,0,0,0}},.mem={},.pc=0xb817cau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817ca; return; }
  }
L_b817cb:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,15,4,0,0}},.mem={},.pc=0xb817cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817cb; return; }
  }
L_b817cd:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,9,1,0,0}},.mem={{1,0,4,2,0,0,10,2,0,0u}},.pc=0xb817cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817cd; return; }
  }
L_b817d0:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1126355141,.imm2=0u,.cs={},.mem={},.pc=0xb817d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817d0; return; }
  }
L_b817d3:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,12,15,1,0,0}},.mem={{1,0,4,1,0,0,0,2,0,0u}},.pc=0xb817d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817d3; return; }
  }
L_b817d6:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,0,0,0}},.mem={{1,0,3,3,0,0,1,2,0,0u}},.pc=0xb817d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817d6; return; }
  }
L_b817d9:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,4,1,0,0}},.mem={{1,0,3,4,0,0,4,2,0,0u}},.pc=0xb817d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817d9; return; }
  }
L_b817dc:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,4,0,0},{22,0,8,15,0,0}},.mem={},.pc=0xb817dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817dc; return; }
  }
L_b817de:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,10,0,0}},.mem={},.pc=0xb817deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817de; return; }
  }
L_b817df:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,9,2,1,0,0}},.mem={},.pc=0xb817dfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817df; return; }
  }
L_b817e1:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,12,0,0,0}},.mem={},.pc=0xb817e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817e1; return; }
  }
L_b817e3:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1836730,.imm2=0u,.cs={},.mem={},.pc=0xb817e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817e3; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b817e6:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,4,9,0,0,0}},.mem={},.pc=0xb817e6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817e6; return; }
  }
L_b817e8:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,8,10,0,0,0}},.mem={},.pc=0xb817e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817e8; return; }
  }
  if (pend) { pend = 0;
    pc_push(vm, 0xb817e9); lu_1c06ba(vm); if (vm->trap_code) return;
  }
L_b817e9:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,10,10,0,0}},.mem={},.pc=0xb817e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817e9; return; }
  }
L_b817eb:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=998244352,.imm2=0u,.cs={},.mem={},.pc=0xb817ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817eb; return; }
  }
L_b817ee:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1836730,.imm2=0u,.cs={},.mem={},.pc=0xb817eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817ee; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b817f1:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0xb817f1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817f1; return; }
  }
L_b817f4:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,0,2,0,0}},.mem={},.pc=0xb817f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817f4; return; }
  }
  if (pend) { pend = 0;
    pc_push(vm, 0xb817f6); lu_1c06ba(vm); if (vm->trap_code) return;
  }
L_b817f6:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,4,15,0,0,0}},.mem={},.pc=0xb817f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817f6; return; }
  }
L_b817f8:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1839662,.imm2=0u,.cs={},.mem={},.pc=0xb817f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817f8; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b817fb:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,10,15,0,0}},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0xb817fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817fb; return; }
  }
L_b817fe:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,12064768u}},.pc=0xb817feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb817fe; return; }
  }
  if (pend) { pend = 0;
    goto L_1c122e;
  }
L_b81801:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,9,0,0,0}},.mem={},.pc=0xb81801u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81801; return; }
  }
L_b81803:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,10,10,0,0}},.mem={},.pc=0xb81803u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81803; return; }
  }
L_b81805:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,7,0,0}},.mem={},.pc=0xb81805u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81805; return; }
  }
L_b81806:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,1,0,0}},.mem={},.pc=0xb81806u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81806; return; }
  }
L_b81807:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0xb81807u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81807; return; }
  }
L_b81809:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,1,0,0}},.mem={},.pc=0xb81809u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81809; return; }
  }
L_b8180a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,11,0,0}},.mem={},.pc=0xb8180au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8180a; return; }
  }
L_b8180c:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,1,0,0}},.mem={},.pc=0xb8180cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8180c; return; }
  }
L_b8180d:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0xb8180du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8180d; return; }
  }
L_b8180f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,1,1,0,0}},.mem={},.pc=0xb8180fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8180f; return; }
  }
L_b81811:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0xb81811u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81811; return; }
  }
L_b81814:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,2,2,0,0,0}},.mem={},.pc=0xb81814u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81814; return; }
  }
L_b81817:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,12,12,0,0}},.mem={},.pc=0xb81817u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81817; return; }
  }
L_b81819:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2910680,.imm2=0u,.cs={},.mem={},.pc=0xb81819u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81819; return; }
  }
L_b8181c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,0,2,0,0}},.mem={},.pc=0xb8181cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8181c; return; }
  }
L_b8181e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,1,1,0,0}},.mem={{1,0,4,4,0,0,1,2,0,0u}},.pc=0xb8181eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8181e; return; }
  }
L_b81821:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,12,1,0,0,0}},.mem={{1,0,4,3,0,0,8,2,0,0u}},.pc=0xb81821u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81821; return; }
  }
L_b81824:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,0,0,0}},.mem={},.pc=0xb81824u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81824; return; }
  }
L_b81825:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0xb81825u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81825; return; }
  }
L_b81827:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,8,0,0}},.mem={},.pc=0xb81827u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81827; return; }
  }
L_b81828:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,12,1,0,0}},.mem={},.pc=0xb81828u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81828; return; }
  }
L_b8182a:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,12,0,0,0,0}},.mem={},.pc=0xb8182au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8182a; return; }
  }
L_b8182c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,2,0,0}},.mem={},.pc=0xb8182cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8182c; return; }
  }
L_b8182e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,0,0,0,0}},.mem={},.pc=0xb8182eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8182e; return; }
  }
L_b81830:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,12,0,0}},.mem={},.pc=0xb81830u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81830; return; }
  }
L_b81831:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,8,10,15,0,0}},.mem={},.pc=0xb81831u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81831; return; }
  }
L_b81833:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1836730,.imm2=0u,.cs={},.mem={},.pc=0xb81833u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81833; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b81836:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,4,2,0,0,0}},.mem={},.pc=0xb81836u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81836; return; }
  }
L_b81838:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,11,10,0,0,0}},.mem={},.pc=0xb81838u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81838; return; }
  }
  if (pend) { pend = 0;
    pc_push(vm, 0xb8183a); lu_1c06ba(vm); if (vm->trap_code) return;
  }
L_b8183a:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=14,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,0,0,0,0}},.mem={},.pc=0xb8183au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8183a; return; }
  }
L_b8183d:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,0,15,0,0}},.mem={},.pc=0xb8183du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8183d; return; }
  }
L_b8183f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,4,15,2,0,0}},.mem={},.pc=0xb8183fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8183f; return; }
  }
L_b81841:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,10,1,0,0}},.mem={},.pc=0xb81841u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81841; return; }
  }
L_b81843:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,15,2,15,0,0}},.mem={},.pc=0xb81843u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81843; return; }
  }
L_b81845:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1839662,.imm2=0u,.cs={},.mem={},.pc=0xb81845u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81845; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b81848:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,9,0,0,0,0}},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0xb81848u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81848; return; }
  }
L_b8184b:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,12064845u}},.pc=0xb8184bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8184b; return; }
  }
  if (pend) { pend = 0;
    goto L_1c122e;
  }
L_b8184e:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=15,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,15,14,0,0}},.mem={},.pc=0xb8184eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8184e; return; }
  }
L_b81851:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=4,.b=5,.c=0,.imm=3,.imm2=0u,.cs={},.mem={},.pc=0xb81851u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81851; return; }
  }
L_b81854:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=8,.b=15,.c=0,.imm=0,.imm2=0u,.cs={{51,1,2,14,0,0}},.mem={},.pc=0xb81854u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81854; return; }
  }
L_b81857:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,14,11,0,0}},.mem={{1,1,4,5,1,0,2,2,0,0u}},.pc=0xb81857u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81857; return; }
  }
L_b8185a:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1836730,.imm2=0u,.cs={},.mem={},.pc=0xb8185au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8185a; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b8185d:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,4,1,0,0,0}},.mem={{1,1,4,6,0,0,9,2,0,0u}},.pc=0xb8185du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8185d; return; }
  }
L_b81860:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=5,.b=4,.c=0,.imm=36,.imm2=0u,.cs={},.mem={},.pc=0xb81860u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81860; return; }
  }
  if (pend) { pend = 0;
    pc_push(vm, 0xb81863); lu_1c06ba(vm); if (vm->trap_code) return;
  }
L_b81863:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,14,10,15,0,0}},.mem={{1,1,4,255,0,0,0,2,3,0u}},.pc=0xb81863u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81863; return; }
  }
L_b81866:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,15,2,4,0u}},.pc=0xb81866u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81866; return; }
  }
L_b81868:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,14,2,2,0u}},.pc=0xb81868u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81868; return; }
  }
L_b8186a:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,5,1,0,1,2,0,0u}},.pc=0xb8186au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8186a; return; }
  }
L_b8186b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,11,2,5,0u}},.pc=0xb8186bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8186b; return; }
  }
L_b8186d:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,2,2,0,0u}},.pc=0xb8186du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8186d; return; }
  }
L_b8186e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,2,1,0,0}},.mem={{1,1,5,7,0,0,1,2,0,0u}},.pc=0xb8186eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8186e; return; }
  }
L_b81871:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=1023410176,.imm2=0u,.cs={},.mem={},.pc=0xb81871u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81871; return; }
  }
L_b81874:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,13,0,0}},.mem={{1,1,5,255,1,0,2,2,7,0u}},.pc=0xb81874u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81874; return; }
  }
L_b81877:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,2,2,0,0u}},.pc=0xb81877u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81877; return; }
  }
L_b81878:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,5,1,0,8,2,0,0u}},.pc=0xb81878u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81878; return; }
  }
L_b81879:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,2,8,0,0}},.mem={{1,1,5,255,0,0,1,2,-6,0u}},.pc=0xb81879u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81879; return; }
  }
L_b8187c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,7,0,0,8,2,0,0u}},.pc=0xb8187cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8187c; return; }
  }
L_b8187e:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,1,13,0,0}},.mem={{1,1,5,255,1,0,2,2,7,0u}},.pc=0xb8187eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8187e; return; }
  }
L_b81881:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,0,2,0,0u}},.pc=0xb81881u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81881; return; }
  }
L_b81882:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,5,1,0,1,2,0,0u}},.pc=0xb81882u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81882; return; }
  }
L_b81883:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,0,1,0,0}},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0xb81883u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81883; return; }
  }
L_b81886:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,7,0,0,1,2,0,0u}},.pc=0xb81886u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81886; return; }
  }
L_b81888:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={{1,1,5,255,1,0,0,2,7,0u}},.pc=0xb81888u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81888; return; }
  }
L_b8188b:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,12,2,0,0u}},.pc=0xb8188bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8188b; return; }
  }
L_b8188c:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,5,1,0,1,2,0,0u}},.pc=0xb8188cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8188c; return; }
  }
L_b8188d:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,12,1,0,0}},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0xb8188du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8188d; return; }
  }
L_b81890:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,7,0,0,1,2,0,0u}},.pc=0xb81890u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81890; return; }
  }
L_b81892:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={{1,1,5,255,1,0,12,2,7,0u}},.pc=0xb81892u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81892; return; }
  }
L_b81895:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,4,2,0,0u}},.pc=0xb81895u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81895; return; }
  }
L_b81896:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,5,1,0,1,2,0,0u}},.pc=0xb81896u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81896; return; }
  }
L_b81897:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,4,1,0,0}},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0xb81897u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81897; return; }
  }
L_b8189a:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb8189au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8189a; return; }
  }
L_b8189c:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={{1,1,5,7,0,0,1,2,0,0u}},.pc=0xb8189cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8189c; return; }
  }
L_b8189f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,1,0,4,2,7,0u}},.pc=0xb8189fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8189f; return; }
  }
L_b818a1:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,5,1,0,1,2,0,0u}},.pc=0xb818a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818a1; return; }
  }
L_b818a2:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,11,1,0,0}},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0xb818a2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818a2; return; }
  }
L_b818a5:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,7,0,0,1,2,0,0u}},.pc=0xb818a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818a5; return; }
  }
L_b818a7:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={{1,1,5,255,1,0,11,2,7,0u}},.pc=0xb818a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818a7; return; }
  }
L_b818aa:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0xb818aau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818aa; return; }
  }
L_b818ac:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,33,0,-6,0u}},.pc=0xb818acu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818ac; return; }
  }
L_b818ae:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,34,0,-5,0u}},.pc=0xb818aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818ae; return; }
  }
L_b818b0:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,35,0,-4,0u}},.pc=0xb818b0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818b0; return; }
  }
L_b818b2:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-3,0u}},.pc=0xb818b2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818b2; return; }
  }
L_b818b4:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-2,0u}},.pc=0xb818b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818b4; return; }
  }
L_b818b6:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-13,0u}},.pc=0xb818b6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818b6; return; }
  }
L_b818b8:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-12,0u}},.pc=0xb818b8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818b8; return; }
  }
L_b818ba:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-11,0u}},.pc=0xb818bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818ba; return; }
  }
L_b818bc:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-10,0u}},.pc=0xb818bcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818bc; return; }
  }
L_b818be:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-9,0u}},.pc=0xb818beu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818be; return; }
  }
L_b818c0:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-8,0u}},.pc=0xb818c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818c0; return; }
  }
L_b818c2:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb818c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818c2; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b818c4:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-7,0u}},.pc=0xb818c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818c4; return; }
  }
L_b818c6:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb818c6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818c6; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0x1c122e: goto L_1c122e; case 0x1c1231: goto L_1c1231; case 0x1c1234: goto L_1c1234; case 0x1c1237: goto L_1c1237; case 0x1c123a: goto L_1c123a; case 0x1c123c: goto L_1c123c; case 0x1c123f: goto L_1c123f; case 0x1c1241: goto L_1c1241; case 0x1c1244: goto L_1c1244; case 0x1c1246: goto L_1c1246; case 0x1c1248: goto L_1c1248; case 0x1c124a: goto L_1c124a; case 0x1c124c: goto L_1c124c; case 0x1c124f: goto L_1c124f; case 0x1c1252: goto L_1c1252; case 0x1c97d9: goto L_1c97d9; case 0x1c97db: goto L_1c97db; case 0x1c97de: goto L_1c97de; case 0x1c97e1: goto L_1c97e1; case 0x1c97e4: goto L_1c97e4; case 0x1c97e7: goto L_1c97e7; case 0x1c97ea: goto L_1c97ea; case 0x1c97ec: goto L_1c97ec; case 0x1c97ef: goto L_1c97ef; case 0x1c97f2: goto L_1c97f2; case 0x1c97f5: goto L_1c97f5; case 0x1c97f8: goto L_1c97f8; case 0x1c97fa: goto L_1c97fa; case 0x1c97fd: goto L_1c97fd; case 0x1c97ff: goto L_1c97ff; case 0x1c9802: goto L_1c9802; case 0x1c9804: goto L_1c9804; case 0x1c9807: goto L_1c9807; case 0x1c980a: goto L_1c980a; case 0x1c980d: goto L_1c980d; case 0x1c980f: goto L_1c980f; case 0x1c9812: goto L_1c9812; case 0x1c9814: goto L_1c9814; case 0x1c9816: goto L_1c9816; case 0x1c9818: goto L_1c9818; case 0x1c981a: goto L_1c981a; case 0x1c981b: goto L_1c981b; case 0x1c981d: goto L_1c981d; case 0x1c981e: goto L_1c981e; case 0x1c981f: goto L_1c981f; case 0x1c9822: goto L_1c9822; case 0x1c9824: goto L_1c9824; case 0x1c9826: goto L_1c9826; case 0x1c9829: goto L_1c9829; case 0x1c982c: goto L_1c982c; case 0x1c982f: goto L_1c982f; case 0x1c9831: goto L_1c9831; case 0x1c9834: goto L_1c9834; case 0x1c9835: goto L_1c9835; case 0xb81734: goto L_b81734; case 0xb81737: goto L_b81737; case 0xb81739: goto L_b81739; case 0xb8173b: goto L_b8173b; case 0xb8173d: goto L_b8173d; case 0xb8173f: goto L_b8173f; case 0xb81741: goto L_b81741; case 0xb81743: goto L_b81743; case 0xb81745: goto L_b81745; case 0xb81747: goto L_b81747; case 0xb81749: goto L_b81749; case 0xb8174b: goto L_b8174b; case 0xb8174e: goto L_b8174e; case 0xb81751: goto L_b81751; case 0xb81753: goto L_b81753; case 0xb81755: goto L_b81755; case 0xb81758: goto L_b81758; case 0xb8175b: goto L_b8175b; case 0xb8175e: goto L_b8175e; case 0xb81760: goto L_b81760; case 0xb81763: goto L_b81763; case 0xb81766: goto L_b81766; case 0xb81769: goto L_b81769; case 0xb8176c: goto L_b8176c; case 0xb8176f: goto L_b8176f; case 0xb81772: goto L_b81772; case 0xb81775: goto L_b81775; case 0xb81778: goto L_b81778; case 0xb8177a: goto L_b8177a; case 0xb8177d: goto L_b8177d; case 0xb8177f: goto L_b8177f; case 0xb81782: goto L_b81782; case 0xb81783: goto L_b81783; case 0xb81785: goto L_b81785; case 0xb81787: goto L_b81787; case 0xb81789: goto L_b81789; case 0xb8178a: goto L_b8178a; case 0xb8178d: goto L_b8178d; case 0xb8178f: goto L_b8178f; case 0xb81792: goto L_b81792; case 0xb81793: goto L_b81793; case 0xb81795: goto L_b81795; case 0xb81797: goto L_b81797; case 0xb81799: goto L_b81799; case 0xb8179c: goto L_b8179c; case 0xb8179e: goto L_b8179e; case 0xb817a1: goto L_b817a1; case 0xb817a3: goto L_b817a3; case 0xb817a5: goto L_b817a5; case 0xb817a7: goto L_b817a7; case 0xb817a9: goto L_b817a9; case 0xb817ab: goto L_b817ab; case 0xb817ad: goto L_b817ad; case 0xb817af: goto L_b817af; case 0xb817b1: goto L_b817b1; case 0xb817b4: goto L_b817b4; case 0xb817b5: goto L_b817b5; case 0xb817b7: goto L_b817b7; case 0xb817ba: goto L_b817ba; case 0xb817bc: goto L_b817bc; case 0xb817be: goto L_b817be; case 0xb817c1: goto L_b817c1; case 0xb817c2: goto L_b817c2; case 0xb817c5: goto L_b817c5; case 0xb817c7: goto L_b817c7; case 0xb817ca: goto L_b817ca; case 0xb817cb: goto L_b817cb; case 0xb817cd: goto L_b817cd; case 0xb817d0: goto L_b817d0; case 0xb817d3: goto L_b817d3; case 0xb817d6: goto L_b817d6; case 0xb817d9: goto L_b817d9; case 0xb817dc: goto L_b817dc; case 0xb817de: goto L_b817de; case 0xb817df: goto L_b817df; case 0xb817e1: goto L_b817e1; case 0xb817e3: goto L_b817e3; case 0xb817e6: goto L_b817e6; case 0xb817e8: goto L_b817e8; case 0xb817e9: goto L_b817e9; case 0xb817eb: goto L_b817eb; case 0xb817ee: goto L_b817ee; case 0xb817f1: goto L_b817f1; case 0xb817f4: goto L_b817f4; case 0xb817f6: goto L_b817f6; case 0xb817f8: goto L_b817f8; case 0xb817fb: goto L_b817fb; case 0xb817fe: goto L_b817fe; case 0xb81801: goto L_b81801; case 0xb81803: goto L_b81803; case 0xb81805: goto L_b81805; case 0xb81806: goto L_b81806; case 0xb81807: goto L_b81807; case 0xb81809: goto L_b81809; case 0xb8180a: goto L_b8180a; case 0xb8180c: goto L_b8180c; case 0xb8180d: goto L_b8180d; case 0xb8180f: goto L_b8180f; case 0xb81811: goto L_b81811; case 0xb81814: goto L_b81814; case 0xb81817: goto L_b81817; case 0xb81819: goto L_b81819; case 0xb8181c: goto L_b8181c; case 0xb8181e: goto L_b8181e; case 0xb81821: goto L_b81821; case 0xb81824: goto L_b81824; case 0xb81825: goto L_b81825; case 0xb81827: goto L_b81827; case 0xb81828: goto L_b81828; case 0xb8182a: goto L_b8182a; case 0xb8182c: goto L_b8182c; case 0xb8182e: goto L_b8182e; case 0xb81830: goto L_b81830; case 0xb81831: goto L_b81831; case 0xb81833: goto L_b81833; case 0xb81836: goto L_b81836; case 0xb81838: goto L_b81838; case 0xb8183a: goto L_b8183a; case 0xb8183d: goto L_b8183d; case 0xb8183f: goto L_b8183f; case 0xb81841: goto L_b81841; case 0xb81843: goto L_b81843; case 0xb81845: goto L_b81845; case 0xb81848: goto L_b81848; case 0xb8184b: goto L_b8184b; case 0xb8184e: goto L_b8184e; case 0xb81851: goto L_b81851; case 0xb81854: goto L_b81854; case 0xb81857: goto L_b81857; case 0xb8185a: goto L_b8185a; case 0xb8185d: goto L_b8185d; case 0xb81860: goto L_b81860; case 0xb81863: goto L_b81863; case 0xb81866: goto L_b81866; case 0xb81868: goto L_b81868; case 0xb8186a: goto L_b8186a; case 0xb8186b: goto L_b8186b; case 0xb8186d: goto L_b8186d; case 0xb8186e: goto L_b8186e; case 0xb81871: goto L_b81871; case 0xb81874: goto L_b81874; case 0xb81877: goto L_b81877; case 0xb81878: goto L_b81878; case 0xb81879: goto L_b81879; case 0xb8187c: goto L_b8187c; case 0xb8187e: goto L_b8187e; case 0xb81881: goto L_b81881; case 0xb81882: goto L_b81882; case 0xb81883: goto L_b81883; case 0xb81886: goto L_b81886; case 0xb81888: goto L_b81888; case 0xb8188b: goto L_b8188b; case 0xb8188c: goto L_b8188c; case 0xb8188d: goto L_b8188d; case 0xb81890: goto L_b81890; case 0xb81892: goto L_b81892; case 0xb81895: goto L_b81895; case 0xb81896: goto L_b81896; case 0xb81897: goto L_b81897; case 0xb8189a: goto L_b8189a; case 0xb8189c: goto L_b8189c; case 0xb8189f: goto L_b8189f; case 0xb818a1: goto L_b818a1; case 0xb818a2: goto L_b818a2; case 0xb818a5: goto L_b818a5; case 0xb818a7: goto L_b818a7; case 0xb818aa: goto L_b818aa; case 0xb818ac: goto L_b818ac; case 0xb818ae: goto L_b818ae; case 0xb818b0: goto L_b818b0; case 0xb818b2: goto L_b818b2; case 0xb818b4: goto L_b818b4; case 0xb818b6: goto L_b818b6; case 0xb818b8: goto L_b818b8; case 0xb818ba: goto L_b818ba; case 0xb818bc: goto L_b818bc; case 0xb818be: goto L_b818be; case 0xb818c0: goto L_b818c0; case 0xb818c2: goto L_b818c2; case 0xb818c4: goto L_b818c4; case 0xb818c6: goto L_b818c6; case 0xb818c7: goto L_b818c7; case 0xb818c9: goto L_b818c9; case 0xb818cc: goto L_b818cc; case 0xb818ce: goto L_b818ce; case 0xb818d0: goto L_b818d0; case 0xb818d2: goto L_b818d2; case 0xb818d5: goto L_b818d5; case 0xb818d8: goto L_b818d8; case 0xb818da: goto L_b818da; case 0xb818db: goto L_b818db; case 0xb818dd: goto L_b818dd; case 0xb818de: goto L_b818de; case 0xb818e0: goto L_b818e0; case 0xb818e1: goto L_b818e1; case 0xb818e3: goto L_b818e3; case 0xb818e5: goto L_b818e5; case 0xb818e7: goto L_b818e7; case 0xb818e8: goto L_b818e8; case 0xb818e9: goto L_b818e9; case 0xb818ea: goto L_b818ea; case 0xb818ec: goto L_b818ec; case 0xb818ee: goto L_b818ee; case 0xb818f0: goto L_b818f0; case 0xb818f1: goto L_b818f1; case 0xb818f2: goto L_b818f2; case 0xb818f3: goto L_b818f3; case 0xb818f5: goto L_b818f5; case 0xb818f7: goto L_b818f7; case 0xb818f9: goto L_b818f9; case 0xb818fa: goto L_b818fa; case 0xb818fb: goto L_b818fb; case 0xb818fc: goto L_b818fc; case 0xb818fe: goto L_b818fe; case 0xb81900: goto L_b81900; case 0xb81902: goto L_b81902; case 0xb81903: goto L_b81903; case 0xb81904: goto L_b81904; case 0xb81905: goto L_b81905; case 0xb81907: goto L_b81907; case 0xb81909: goto L_b81909; case 0xb8190b: goto L_b8190b; case 0xb8190c: goto L_b8190c; case 0xb8190e: goto L_b8190e; case 0xb8190f: goto L_b8190f; case 0xb81910: goto L_b81910; case 0xb81912: goto L_b81912; case 0xb81914: goto L_b81914; case 0xb81916: goto L_b81916; case 0xb81918: goto L_b81918; case 0xb8191a: goto L_b8191a; default: vm->pc = ptgt; return; }
  }
L_b818c7:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb818c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818c7; return; }
  }
L_b818c9:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-2,.imm2=0u,.cs={},.mem={},.pc=0xb818c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818c9; return; }
  }
L_b818cc:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb818ccu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818cc; return; }
  }
L_b818ce:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-2,0u}},.pc=0xb818ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818ce; return; }
  }
L_b818d0:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb818d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818d0; return; }
  }
L_b818d2:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=5,.b=4,.c=0,.imm=40,.imm2=0u,.cs={},.mem={},.pc=0xb818d2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818d2; return; }
  }
L_b818d5:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=4,.c=0,.imm=12,.imm2=0u,.cs={},.mem={},.pc=0xb818d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818d5; return; }
  }
L_b818d8:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,7,0,0,28,0,0,0u}},.pc=0xb818d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818d8; return; }
  }
L_b818da:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,2,2,0,0u}},.pc=0xb818dau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818da; return; }
  }
L_b818db:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,0,1,0,0u}},.pc=0xb818dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818db; return; }
  }
L_b818dd:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb818ddu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818dd; return; }
  }
L_b818de:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=5,.imm2=0u,.cs={},.mem={},.pc=0xb818deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818de; return; }
  }
L_b818e0:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb818e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818e0; return; }
  }
L_b818e1:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,4,1,0,0,1,0,0u}},.pc=0xb818e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818e1; return; }
  }
L_b818e3:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-3,0u}},.pc=0xb818e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818e3; return; }
  }
L_b818e5:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-2,0u}},.pc=0xb818e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818e5; return; }
  }
L_b818e7:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,2,2,0,0u}},.pc=0xb818e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818e7; return; }
  }
L_b818e8:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb818e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818e8; return; }
  }
L_b818e9:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb818e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818e9; return; }
  }
L_b818ea:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,4,1,0,0,1,0,0u}},.pc=0xb818eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818ea; return; }
  }
L_b818ec:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-3,0u}},.pc=0xb818ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818ec; return; }
  }
L_b818ee:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-2,0u}},.pc=0xb818eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818ee; return; }
  }
L_b818f0:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,2,2,0,0u}},.pc=0xb818f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818f0; return; }
  }
L_b818f1:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb818f1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818f1; return; }
  }
L_b818f2:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb818f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818f2; return; }
  }
L_b818f3:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,4,1,0,0,1,0,0u}},.pc=0xb818f3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818f3; return; }
  }
L_b818f5:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-3,0u}},.pc=0xb818f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818f5; return; }
  }
L_b818f7:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-2,0u}},.pc=0xb818f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818f7; return; }
  }
L_b818f9:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,2,2,0,0u}},.pc=0xb818f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818f9; return; }
  }
L_b818fa:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb818fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818fa; return; }
  }
L_b818fb:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb818fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818fb; return; }
  }
L_b818fc:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,4,1,0,0,1,0,0u}},.pc=0xb818fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818fc; return; }
  }
L_b818fe:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-3,0u}},.pc=0xb818feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb818fe; return; }
  }
L_b81900:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-2,0u}},.pc=0xb81900u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81900; return; }
  }
L_b81902:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,2,2,0,0u}},.pc=0xb81902u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81902; return; }
  }
L_b81903:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb81903u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81903; return; }
  }
L_b81904:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb81904u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81904; return; }
  }
L_b81905:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,4,1,0,0,1,0,0u}},.pc=0xb81905u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81905; return; }
  }
L_b81907:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb81907u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81907; return; }
  }
L_b81909:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,1,2,-3,0u}},.pc=0xb81909u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81909; return; }
  }
L_b8190b:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,2,2,0,0u}},.pc=0xb8190bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8190b; return; }
  }
L_b8190c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,1,2,-2,0u}},.pc=0xb8190cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8190c; return; }
  }
L_b8190e:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb8190eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8190e; return; }
  }
L_b8190f:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,2,2,0,0u}},.pc=0xb8190fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8190f; return; }
  }
L_b81910:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,4,1,0,0,1,0,0u}},.pc=0xb81910u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81910; return; }
  }
L_b81912:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-3,0u}},.pc=0xb81912u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81912; return; }
  }
L_b81914:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-2,0u}},.pc=0xb81914u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81914; return; }
  }
L_b81916:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb81916u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81916; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b81918:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-2,0u}},.pc=0xb81918u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb81918; return; }
  }
L_b8191a:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8191au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8191a; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0x1c122e: goto L_1c122e; case 0x1c1231: goto L_1c1231; case 0x1c1234: goto L_1c1234; case 0x1c1237: goto L_1c1237; case 0x1c123a: goto L_1c123a; case 0x1c123c: goto L_1c123c; case 0x1c123f: goto L_1c123f; case 0x1c1241: goto L_1c1241; case 0x1c1244: goto L_1c1244; case 0x1c1246: goto L_1c1246; case 0x1c1248: goto L_1c1248; case 0x1c124a: goto L_1c124a; case 0x1c124c: goto L_1c124c; case 0x1c124f: goto L_1c124f; case 0x1c1252: goto L_1c1252; case 0x1c97d9: goto L_1c97d9; case 0x1c97db: goto L_1c97db; case 0x1c97de: goto L_1c97de; case 0x1c97e1: goto L_1c97e1; case 0x1c97e4: goto L_1c97e4; case 0x1c97e7: goto L_1c97e7; case 0x1c97ea: goto L_1c97ea; case 0x1c97ec: goto L_1c97ec; case 0x1c97ef: goto L_1c97ef; case 0x1c97f2: goto L_1c97f2; case 0x1c97f5: goto L_1c97f5; case 0x1c97f8: goto L_1c97f8; case 0x1c97fa: goto L_1c97fa; case 0x1c97fd: goto L_1c97fd; case 0x1c97ff: goto L_1c97ff; case 0x1c9802: goto L_1c9802; case 0x1c9804: goto L_1c9804; case 0x1c9807: goto L_1c9807; case 0x1c980a: goto L_1c980a; case 0x1c980d: goto L_1c980d; case 0x1c980f: goto L_1c980f; case 0x1c9812: goto L_1c9812; case 0x1c9814: goto L_1c9814; case 0x1c9816: goto L_1c9816; case 0x1c9818: goto L_1c9818; case 0x1c981a: goto L_1c981a; case 0x1c981b: goto L_1c981b; case 0x1c981d: goto L_1c981d; case 0x1c981e: goto L_1c981e; case 0x1c981f: goto L_1c981f; case 0x1c9822: goto L_1c9822; case 0x1c9824: goto L_1c9824; case 0x1c9826: goto L_1c9826; case 0x1c9829: goto L_1c9829; case 0x1c982c: goto L_1c982c; case 0x1c982f: goto L_1c982f; case 0x1c9831: goto L_1c9831; case 0x1c9834: goto L_1c9834; case 0x1c9835: goto L_1c9835; case 0xb81734: goto L_b81734; case 0xb81737: goto L_b81737; case 0xb81739: goto L_b81739; case 0xb8173b: goto L_b8173b; case 0xb8173d: goto L_b8173d; case 0xb8173f: goto L_b8173f; case 0xb81741: goto L_b81741; case 0xb81743: goto L_b81743; case 0xb81745: goto L_b81745; case 0xb81747: goto L_b81747; case 0xb81749: goto L_b81749; case 0xb8174b: goto L_b8174b; case 0xb8174e: goto L_b8174e; case 0xb81751: goto L_b81751; case 0xb81753: goto L_b81753; case 0xb81755: goto L_b81755; case 0xb81758: goto L_b81758; case 0xb8175b: goto L_b8175b; case 0xb8175e: goto L_b8175e; case 0xb81760: goto L_b81760; case 0xb81763: goto L_b81763; case 0xb81766: goto L_b81766; case 0xb81769: goto L_b81769; case 0xb8176c: goto L_b8176c; case 0xb8176f: goto L_b8176f; case 0xb81772: goto L_b81772; case 0xb81775: goto L_b81775; case 0xb81778: goto L_b81778; case 0xb8177a: goto L_b8177a; case 0xb8177d: goto L_b8177d; case 0xb8177f: goto L_b8177f; case 0xb81782: goto L_b81782; case 0xb81783: goto L_b81783; case 0xb81785: goto L_b81785; case 0xb81787: goto L_b81787; case 0xb81789: goto L_b81789; case 0xb8178a: goto L_b8178a; case 0xb8178d: goto L_b8178d; case 0xb8178f: goto L_b8178f; case 0xb81792: goto L_b81792; case 0xb81793: goto L_b81793; case 0xb81795: goto L_b81795; case 0xb81797: goto L_b81797; case 0xb81799: goto L_b81799; case 0xb8179c: goto L_b8179c; case 0xb8179e: goto L_b8179e; case 0xb817a1: goto L_b817a1; case 0xb817a3: goto L_b817a3; case 0xb817a5: goto L_b817a5; case 0xb817a7: goto L_b817a7; case 0xb817a9: goto L_b817a9; case 0xb817ab: goto L_b817ab; case 0xb817ad: goto L_b817ad; case 0xb817af: goto L_b817af; case 0xb817b1: goto L_b817b1; case 0xb817b4: goto L_b817b4; case 0xb817b5: goto L_b817b5; case 0xb817b7: goto L_b817b7; case 0xb817ba: goto L_b817ba; case 0xb817bc: goto L_b817bc; case 0xb817be: goto L_b817be; case 0xb817c1: goto L_b817c1; case 0xb817c2: goto L_b817c2; case 0xb817c5: goto L_b817c5; case 0xb817c7: goto L_b817c7; case 0xb817ca: goto L_b817ca; case 0xb817cb: goto L_b817cb; case 0xb817cd: goto L_b817cd; case 0xb817d0: goto L_b817d0; case 0xb817d3: goto L_b817d3; case 0xb817d6: goto L_b817d6; case 0xb817d9: goto L_b817d9; case 0xb817dc: goto L_b817dc; case 0xb817de: goto L_b817de; case 0xb817df: goto L_b817df; case 0xb817e1: goto L_b817e1; case 0xb817e3: goto L_b817e3; case 0xb817e6: goto L_b817e6; case 0xb817e8: goto L_b817e8; case 0xb817e9: goto L_b817e9; case 0xb817eb: goto L_b817eb; case 0xb817ee: goto L_b817ee; case 0xb817f1: goto L_b817f1; case 0xb817f4: goto L_b817f4; case 0xb817f6: goto L_b817f6; case 0xb817f8: goto L_b817f8; case 0xb817fb: goto L_b817fb; case 0xb817fe: goto L_b817fe; case 0xb81801: goto L_b81801; case 0xb81803: goto L_b81803; case 0xb81805: goto L_b81805; case 0xb81806: goto L_b81806; case 0xb81807: goto L_b81807; case 0xb81809: goto L_b81809; case 0xb8180a: goto L_b8180a; case 0xb8180c: goto L_b8180c; case 0xb8180d: goto L_b8180d; case 0xb8180f: goto L_b8180f; case 0xb81811: goto L_b81811; case 0xb81814: goto L_b81814; case 0xb81817: goto L_b81817; case 0xb81819: goto L_b81819; case 0xb8181c: goto L_b8181c; case 0xb8181e: goto L_b8181e; case 0xb81821: goto L_b81821; case 0xb81824: goto L_b81824; case 0xb81825: goto L_b81825; case 0xb81827: goto L_b81827; case 0xb81828: goto L_b81828; case 0xb8182a: goto L_b8182a; case 0xb8182c: goto L_b8182c; case 0xb8182e: goto L_b8182e; case 0xb81830: goto L_b81830; case 0xb81831: goto L_b81831; case 0xb81833: goto L_b81833; case 0xb81836: goto L_b81836; case 0xb81838: goto L_b81838; case 0xb8183a: goto L_b8183a; case 0xb8183d: goto L_b8183d; case 0xb8183f: goto L_b8183f; case 0xb81841: goto L_b81841; case 0xb81843: goto L_b81843; case 0xb81845: goto L_b81845; case 0xb81848: goto L_b81848; case 0xb8184b: goto L_b8184b; case 0xb8184e: goto L_b8184e; case 0xb81851: goto L_b81851; case 0xb81854: goto L_b81854; case 0xb81857: goto L_b81857; case 0xb8185a: goto L_b8185a; case 0xb8185d: goto L_b8185d; case 0xb81860: goto L_b81860; case 0xb81863: goto L_b81863; case 0xb81866: goto L_b81866; case 0xb81868: goto L_b81868; case 0xb8186a: goto L_b8186a; case 0xb8186b: goto L_b8186b; case 0xb8186d: goto L_b8186d; case 0xb8186e: goto L_b8186e; case 0xb81871: goto L_b81871; case 0xb81874: goto L_b81874; case 0xb81877: goto L_b81877; case 0xb81878: goto L_b81878; case 0xb81879: goto L_b81879; case 0xb8187c: goto L_b8187c; case 0xb8187e: goto L_b8187e; case 0xb81881: goto L_b81881; case 0xb81882: goto L_b81882; case 0xb81883: goto L_b81883; case 0xb81886: goto L_b81886; case 0xb81888: goto L_b81888; case 0xb8188b: goto L_b8188b; case 0xb8188c: goto L_b8188c; case 0xb8188d: goto L_b8188d; case 0xb81890: goto L_b81890; case 0xb81892: goto L_b81892; case 0xb81895: goto L_b81895; case 0xb81896: goto L_b81896; case 0xb81897: goto L_b81897; case 0xb8189a: goto L_b8189a; case 0xb8189c: goto L_b8189c; case 0xb8189f: goto L_b8189f; case 0xb818a1: goto L_b818a1; case 0xb818a2: goto L_b818a2; case 0xb818a5: goto L_b818a5; case 0xb818a7: goto L_b818a7; case 0xb818aa: goto L_b818aa; case 0xb818ac: goto L_b818ac; case 0xb818ae: goto L_b818ae; case 0xb818b0: goto L_b818b0; case 0xb818b2: goto L_b818b2; case 0xb818b4: goto L_b818b4; case 0xb818b6: goto L_b818b6; case 0xb818b8: goto L_b818b8; case 0xb818ba: goto L_b818ba; case 0xb818bc: goto L_b818bc; case 0xb818be: goto L_b818be; case 0xb818c0: goto L_b818c0; case 0xb818c2: goto L_b818c2; case 0xb818c4: goto L_b818c4; case 0xb818c6: goto L_b818c6; case 0xb818c7: goto L_b818c7; case 0xb818c9: goto L_b818c9; case 0xb818cc: goto L_b818cc; case 0xb818ce: goto L_b818ce; case 0xb818d0: goto L_b818d0; case 0xb818d2: goto L_b818d2; case 0xb818d5: goto L_b818d5; case 0xb818d8: goto L_b818d8; case 0xb818da: goto L_b818da; case 0xb818db: goto L_b818db; case 0xb818dd: goto L_b818dd; case 0xb818de: goto L_b818de; case 0xb818e0: goto L_b818e0; case 0xb818e1: goto L_b818e1; case 0xb818e3: goto L_b818e3; case 0xb818e5: goto L_b818e5; case 0xb818e7: goto L_b818e7; case 0xb818e8: goto L_b818e8; case 0xb818e9: goto L_b818e9; case 0xb818ea: goto L_b818ea; case 0xb818ec: goto L_b818ec; case 0xb818ee: goto L_b818ee; case 0xb818f0: goto L_b818f0; case 0xb818f1: goto L_b818f1; case 0xb818f2: goto L_b818f2; case 0xb818f3: goto L_b818f3; case 0xb818f5: goto L_b818f5; case 0xb818f7: goto L_b818f7; case 0xb818f9: goto L_b818f9; case 0xb818fa: goto L_b818fa; case 0xb818fb: goto L_b818fb; case 0xb818fc: goto L_b818fc; case 0xb818fe: goto L_b818fe; case 0xb81900: goto L_b81900; case 0xb81902: goto L_b81902; case 0xb81903: goto L_b81903; case 0xb81904: goto L_b81904; case 0xb81905: goto L_b81905; case 0xb81907: goto L_b81907; case 0xb81909: goto L_b81909; case 0xb8190b: goto L_b8190b; case 0xb8190c: goto L_b8190c; case 0xb8190e: goto L_b8190e; case 0xb8190f: goto L_b8190f; case 0xb81910: goto L_b81910; case 0xb81912: goto L_b81912; case 0xb81914: goto L_b81914; case 0xb81916: goto L_b81916; case 0xb81918: goto L_b81918; case 0xb8191a: goto L_b8191a; default: vm->pc = ptgt; return; }
  }
  vm->trap_code = 97; vm->trap_pc = 0xb8191b; return;
}
