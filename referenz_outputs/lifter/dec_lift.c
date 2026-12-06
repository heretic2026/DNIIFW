#include "lift_core_r.c"

static void dec__b8251b(vm_t *vm);
static void dec__b8251b(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  goto L_b8251b;
L_b8251b:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-18,.imm2=0u,.cs={},.mem={},.pc=0xb8251bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8251b; return; }
  }
L_b8251e:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=2,.b=35,.c=0,.imm=0,.imm2=0u,.cs={{2,1,1,1,0,0}},.mem={},.pc=0xb8251eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8251e; return; }
  }
L_b82521:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-9,0u}},.pc=0xb82521u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82521; return; }
  }
L_b82523:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82523u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82523; return; }
  }
L_b82525:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82525u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82525; return; }
  }
L_b82527:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-8,0u}},.pc=0xb82527u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82527; return; }
  }
L_b82529:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82529u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82529; return; }
  }
L_b8252b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,3,2,-19,0u}},.pc=0xb8252bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8252b; return; }
  }
L_b8252d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-18,0u}},.pc=0xb8252du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8252d; return; }
  }
L_b8252f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-17,0u}},.pc=0xb8252fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8252f; return; }
  }
L_b82531:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-16,0u}},.pc=0xb82531u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82531; return; }
  }
L_b82533:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-15,0u}},.pc=0xb82533u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82533; return; }
  }
L_b82535:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-14,0u}},.pc=0xb82535u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82535; return; }
  }
L_b82537:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-13,0u}},.pc=0xb82537u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82537; return; }
  }
L_b82539:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-12,0u}},.pc=0xb82539u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82539; return; }
  }
L_b8253b:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-11,0u}},.pc=0xb8253bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8253b; return; }
  }
L_b8253d:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-10,0u}},.pc=0xb8253du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8253d; return; }
  }
L_b8253f:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-7,0u}},.pc=0xb8253fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8253f; return; }
  }
L_b82541:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,5,1,0,2,2,0,0u}},.pc=0xb82541u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82541; return; }
  }
L_b82542:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{25,0,2,1,0,0}},.mem={},.pc=0xb82542u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82542; return; }
  }
L_b82545:
  { static const insn_t in = {.kind=10,.len=3,.cond=18,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12068239,.imm2=0u,.cs={},.mem={},.pc=0xb82545u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82545; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b82548:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=12,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82548u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82548; return; }
  }
L_b8254a:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,6,0,0,0,2,0,0u}},.pc=0xb8254au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8254a; return; }
  }
  if (pend) { pend = 0;
    goto L_b8258f;
  }
  vm->trap_code = 97; vm->trap_pc = 0xb8254c; return;
L_b82570:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb82570u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82570; return; }
  }
L_b82572:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,35,0,-9,0u}},.pc=0xb82572u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82572; return; }
  }
L_b82574:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-8,0u}},.pc=0xb82574u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82574; return; }
  }
L_b82576:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-7,0u}},.pc=0xb82576u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82576; return; }
  }
L_b82578:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,3,2,-19,0u}},.pc=0xb82578u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82578; return; }
  }
L_b8257a:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-18,0u}},.pc=0xb8257au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8257a; return; }
  }
L_b8257c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-17,0u}},.pc=0xb8257cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8257c; return; }
  }
L_b8257e:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-16,0u}},.pc=0xb8257eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8257e; return; }
  }
L_b82580:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-15,0u}},.pc=0xb82580u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82580; return; }
  }
L_b82582:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-14,0u}},.pc=0xb82582u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82582; return; }
  }
L_b82584:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-13,0u}},.pc=0xb82584u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82584; return; }
  }
L_b82586:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-12,0u}},.pc=0xb82586u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82586; return; }
  }
L_b82588:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-11,0u}},.pc=0xb82588u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82588; return; }
  }
L_b8258a:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8258au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8258a; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_b8258c:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-10,0u}},.pc=0xb8258cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8258c; return; }
  }
L_b8258e:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8258eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8258e; return; }
  }
  if (pend) { pend = 0;
    switch (ptgt) { case 0xb8251b: goto L_b8251b; case 0xb8251e: goto L_b8251e; case 0xb82521: goto L_b82521; case 0xb82523: goto L_b82523; case 0xb82525: goto L_b82525; case 0xb82527: goto L_b82527; case 0xb82529: goto L_b82529; case 0xb8252b: goto L_b8252b; case 0xb8252d: goto L_b8252d; case 0xb8252f: goto L_b8252f; case 0xb82531: goto L_b82531; case 0xb82533: goto L_b82533; case 0xb82535: goto L_b82535; case 0xb82537: goto L_b82537; case 0xb82539: goto L_b82539; case 0xb8253b: goto L_b8253b; case 0xb8253d: goto L_b8253d; case 0xb8253f: goto L_b8253f; case 0xb82541: goto L_b82541; case 0xb82542: goto L_b82542; case 0xb82545: goto L_b82545; case 0xb82548: goto L_b82548; case 0xb8254a: goto L_b8254a; case 0xb82570: goto L_b82570; case 0xb82572: goto L_b82572; case 0xb82574: goto L_b82574; case 0xb82576: goto L_b82576; case 0xb82578: goto L_b82578; case 0xb8257a: goto L_b8257a; case 0xb8257c: goto L_b8257c; case 0xb8257e: goto L_b8257e; case 0xb82580: goto L_b82580; case 0xb82582: goto L_b82582; case 0xb82584: goto L_b82584; case 0xb82586: goto L_b82586; case 0xb82588: goto L_b82588; case 0xb8258a: goto L_b8258a; case 0xb8258c: goto L_b8258c; case 0xb8258e: goto L_b8258e; case 0xb8258f: goto L_b8258f; case 0xb82592: goto L_b82592; case 0xb82595: goto L_b82595; case 0xb82598: goto L_b82598; case 0xb8259a: goto L_b8259a; case 0xb8259c: goto L_b8259c; case 0xb8259e: goto L_b8259e; case 0xb825a1: goto L_b825a1; case 0xb825a3: goto L_b825a3; case 0xb825a6: goto L_b825a6; case 0xb825a9: goto L_b825a9; case 0xb825ab: goto L_b825ab; case 0xb825ae: goto L_b825ae; case 0xb825af: goto L_b825af; case 0xb825b1: goto L_b825b1; case 0xb825b3: goto L_b825b3; case 0xb825b5: goto L_b825b5; case 0xb825b7: goto L_b825b7; case 0xb825b8: goto L_b825b8; case 0xb825ba: goto L_b825ba; case 0xb825bc: goto L_b825bc; case 0xb825bd: goto L_b825bd; case 0xb825be: goto L_b825be; case 0xb825c0: goto L_b825c0; case 0xb825c2: goto L_b825c2; case 0xb825c4: goto L_b825c4; case 0xb825c7: goto L_b825c7; case 0xb825c8: goto L_b825c8; case 0xb825c9: goto L_b825c9; case 0xb825cb: goto L_b825cb; case 0xb825ce: goto L_b825ce; case 0xb825d1: goto L_b825d1; case 0xb825d4: goto L_b825d4; case 0xb825d6: goto L_b825d6; case 0xb825d8: goto L_b825d8; case 0xb825da: goto L_b825da; case 0xb825dc: goto L_b825dc; case 0xb825df: goto L_b825df; case 0xb825e0: goto L_b825e0; case 0xb825e3: goto L_b825e3; case 0xb825e6: goto L_b825e6; case 0xb825e9: goto L_b825e9; case 0xb825ec: goto L_b825ec; case 0xb825ef: goto L_b825ef; case 0xb825f2: goto L_b825f2; case 0xb825f5: goto L_b825f5; case 0xb825f7: goto L_b825f7; case 0xb825f8: goto L_b825f8; case 0xb825fa: goto L_b825fa; case 0xb825fc: goto L_b825fc; case 0xb825fe: goto L_b825fe; case 0xb825ff: goto L_b825ff; case 0xb82601: goto L_b82601; case 0xb82603: goto L_b82603; case 0xb82605: goto L_b82605; case 0xb82607: goto L_b82607; case 0xb82609: goto L_b82609; case 0xb8260b: goto L_b8260b; case 0xb8260c: goto L_b8260c; case 0xb8260e: goto L_b8260e; case 0xb82610: goto L_b82610; case 0xb82613: goto L_b82613; case 0xb82616: goto L_b82616; case 0xb82619: goto L_b82619; case 0xb8261c: goto L_b8261c; case 0xb8261d: goto L_b8261d; case 0xb82620: goto L_b82620; case 0xb82623: goto L_b82623; case 0xb82626: goto L_b82626; case 0xb82629: goto L_b82629; case 0xb8262c: goto L_b8262c; case 0xb8262f: goto L_b8262f; case 0xb82632: goto L_b82632; case 0xb82635: goto L_b82635; case 0xb82638: goto L_b82638; case 0xb8263b: goto L_b8263b; case 0xb8263e: goto L_b8263e; case 0xb82640: goto L_b82640; case 0xb82642: goto L_b82642; case 0xb82644: goto L_b82644; case 0xb82646: goto L_b82646; case 0xb82648: goto L_b82648; case 0xb8264a: goto L_b8264a; case 0xb8264b: goto L_b8264b; case 0xb8264c: goto L_b8264c; case 0xb8264e: goto L_b8264e; case 0xb8264f: goto L_b8264f; case 0xb82652: goto L_b82652; case 0xb82653: goto L_b82653; case 0xb82655: goto L_b82655; case 0xb82658: goto L_b82658; default: vm->pc = ptgt; return; }
  }
L_b8258f:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1123942400,.imm2=0u,.cs={},.mem={},.pc=0xb8258fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8258f; return; }
  }
L_b82592:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=15,.b=38,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,0,0,0}},.mem={},.pc=0xb82592u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82592; return; }
  }
L_b82595:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=1123942400,.imm2=0u,.cs={},.mem={},.pc=0xb82595u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82595; return; }
  }
L_b82598:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,1,0,0}},.mem={},.pc=0xb82598u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82598; return; }
  }
L_b8259a:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=127,.imm2=0u,.cs={},.mem={},.pc=0xb8259au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8259a; return; }
  }
L_b8259c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,12,0,0}},.mem={},.pc=0xb8259cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8259c; return; }
  }
L_b8259e:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0xb8259eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8259e; return; }
  }
L_b825a1:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0xb825a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825a1; return; }
  }
L_b825a3:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=0,.c=0,.imm=2549704,.imm2=0u,.cs={},.mem={},.pc=0xb825a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825a3; return; }
  }
L_b825a6:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0xb825a6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825a6; return; }
  }
L_b825a9:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,1,1,8,0,0}},.mem={},.pc=0xb825a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825a9; return; }
  }
L_b825ab:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,12,2,0,0,0}},.mem={},.pc=0xb825abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ab; return; }
  }
L_b825ae:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,12,0,0}},.mem={},.pc=0xb825aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ae; return; }
  }
L_b825af:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,4,0,0,4,2,0,0u}},.pc=0xb825afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825af; return; }
  }
L_b825b1:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,12,13,0,0,0}},.mem={},.pc=0xb825b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b1; return; }
  }
L_b825b3:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,3,0,0,1,2,0,0u}},.pc=0xb825b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b3; return; }
  }
L_b825b5:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,1,0,0}},.mem={},.pc=0xb825b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b5; return; }
  }
L_b825b7:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,4,0,0}},.mem={},.pc=0xb825b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b7; return; }
  }
L_b825b8:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,12,1,0,0}},.mem={},.pc=0xb825b8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b8; return; }
  }
L_b825ba:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,8,2,0,0,0}},.mem={},.pc=0xb825bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ba; return; }
  }
L_b825bc:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,1,8,0,0,0}},.mem={},.pc=0xb825bcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825bc; return; }
  }
L_b825bd:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,14,8,0,0,0}},.mem={},.pc=0xb825bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825bd; return; }
  }
L_b825be:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,11,15,14,0,0}},.mem={},.pc=0xb825beu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825be; return; }
  }
L_b825c0:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,2,1,0,0}},.mem={},.pc=0xb825c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c0; return; }
  }
L_b825c2:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,12,15,8,0,0}},.mem={},.pc=0xb825c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c2; return; }
  }
L_b825c4:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=80,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{13,11,11,0,0,0}},.mem={},.pc=0xb825c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c4; return; }
  }
L_b825c7:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{13,12,12,0,0,0}},.mem={},.pc=0xb825c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c7; return; }
  }
L_b825c8:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,5,11,0,0,0}},.mem={},.pc=0xb825c8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c8; return; }
  }
L_b825c9:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,7,13,0,0,0}},.mem={},.pc=0xb825c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c9; return; }
  }
L_b825cb:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,4,12,0,0,0}},.mem={{1,1,6,255,0,0,7,2,-6,0u}},.pc=0xb825cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825cb; return; }
  }
L_b825ce:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{9,9,8,0,0,0}},.mem={{1,1,6,255,0,0,7,2,-5,0u}},.pc=0xb825ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ce; return; }
  }
L_b825d1:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=85,.b=5,.c=0,.imm=0,.imm2=0u,.cs={{9,14,14,0,0,0}},.mem={},.pc=0xb825d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825d1; return; }
  }
L_b825d4:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,4,2,-4,0u}},.pc=0xb825d4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825d4; return; }
  }
L_b825d6:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,4,2,-3,0u}},.pc=0xb825d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825d6; return; }
  }
L_b825d8:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=89,.b=9,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb825d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825d8; return; }
  }
L_b825da:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=94,.b=14,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb825dau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825da; return; }
  }
L_b825dc:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=0,.c=0,.imm=2097152,.imm2=0u,.cs={},.mem={},.pc=0xb825dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825dc; return; }
  }
L_b825df:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb825dfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825df; return; }
  }
L_b825e0:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0xb825e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825e0; return; }
  }
L_b825e3:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,13,13,13,0,0}},.mem={{1,0,4,255,1,0,2,2,2,0u}},.pc=0xb825e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825e3; return; }
  }
L_b825e6:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,12,0,0}},.mem={{1,0,4,255,1,0,8,2,2,0u}},.pc=0xb825e6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825e6; return; }
  }
L_b825e9:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1056964608,.imm2=0u,.cs={},.mem={},.pc=0xb825e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825e9; return; }
  }
L_b825ec:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,2,7,0,0},{22,1,8,12,0,0}},.mem={{1,0,6,255,0,0,6,2,-4,0u}},.pc=0xb825ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ec; return; }
  }
L_b825ef:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=15,.b=0,.c=0,.imm=1056964608,.imm2=0u,.cs={},.mem={},.pc=0xb825efu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ef; return; }
  }
L_b825f2:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,7,0,0},{45,2,11,13,0,0}},.mem={{1,0,6,255,0,0,4,2,-4,0u}},.pc=0xb825f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825f2; return; }
  }
L_b825f5:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,2,2,12,0,0}},.mem={},.pc=0xb825f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825f5; return; }
  }
L_b825f7:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,3,3,3,0,0}},.mem={},.pc=0xb825f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825f7; return; }
  }
L_b825f8:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,2,5,0,0}},.mem={},.pc=0xb825f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825f8; return; }
  }
L_b825fa:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,8,1,3,0,0}},.mem={},.pc=0xb825fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825fa; return; }
  }
L_b825fc:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,2,6,0,0}},.mem={},.pc=0xb825fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825fc; return; }
  }
L_b825fe:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,13,13,15,0,0}},.mem={},.pc=0xb825feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825fe; return; }
  }
L_b825ff:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,1,8,12,0,0}},.mem={},.pc=0xb825ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ff; return; }
  }
L_b82601:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,6,10,15,0,0}},.mem={},.pc=0xb82601u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82601; return; }
  }
L_b82603:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,11,13,0,0,0}},.mem={},.pc=0xb82603u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82603; return; }
  }
L_b82605:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,1,5,0,0}},.mem={},.pc=0xb82605u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82605; return; }
  }
L_b82607:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,6,6,0,0,0}},.mem={},.pc=0xb82607u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82607; return; }
  }
L_b82609:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,4,0,0},{41,13,11,14,0,0}},.mem={},.pc=0xb82609u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82609; return; }
  }
L_b8260b:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,10,15,0,0}},.mem={},.pc=0xb8260bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8260b; return; }
  }
L_b8260c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,2,6,9,0,0}},.mem={},.pc=0xb8260cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8260c; return; }
  }
L_b8260e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,0,13,0,0}},.mem={},.pc=0xb8260eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8260e; return; }
  }
L_b82610:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12068411,.imm2=14u,.cs={},.mem={},.pc=0xb82610u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82610; return; }
  }
L_b82613:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,10,10,0,0,0}},.mem={{1,0,4,255,1,0,1,2,2,0u}},.pc=0xb82613u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82613; return; }
  }
L_b82616:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,1,12,0,0}},.mem={{1,0,6,255,0,0,4,2,-6,0u}},.pc=0xb82616u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82616; return; }
  }
L_b82619:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,2,4,0,0},{22,8,8,15,0,0}},.mem={{1,0,6,255,0,0,4,2,-4,0u}},.pc=0xb82619u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82619; return; }
  }
L_b8261c:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,7,0,0}},.mem={},.pc=0xb8261cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8261c; return; }
  }
L_b8261d:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,13,11,13,0,0}},.mem={},.pc=0xb8261du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8261d; return; }
  }
L_b82620:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,3,0,0}},.mem={},.pc=0xb82620u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82620; return; }
  }
L_b82623:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,6,10,14,0,0}},.mem={},.pc=0xb82623u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82623; return; }
  }
L_b82626:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,1,1,12,0,0}},.mem={},.pc=0xb82626u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82626; return; }
  }
L_b82629:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,11,13,13,0,0}},.mem={},.pc=0xb82629u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82629; return; }
  }
L_b8262c:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,1,5,0,0}},.mem={},.pc=0xb8262cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8262c; return; }
  }
L_b8262f:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,8,0,0,0}},.mem={},.pc=0xb8262fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8262f; return; }
  }
L_b82632:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,4,0,0},{23,13,11,12,0,0}},.mem={{1,0,6,255,0,0,4,2,-6,0u}},.pc=0xb82632u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82632; return; }
  }
L_b82635:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,0,6,0,0},{22,10,10,15,0,0}},.mem={{1,1,5,255,1,0,13,2,2,0u}},.pc=0xb82635u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82635; return; }
  }
L_b82638:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-6,0u}},.pc=0xb82638u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82638; return; }
  }
L_b8263b:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,2,2,9,0,0}},.mem={},.pc=0xb8263bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8263b; return; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else goto L_b82613;
  } }
L_b8263e:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,8,15,0,0}},.mem={},.pc=0xb8263eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8263e; return; }
  }
L_b82640:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,10,10,0,0,0}},.mem={},.pc=0xb82640u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82640; return; }
  }
L_b82642:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,1,1,0,0,0}},.mem={},.pc=0xb82642u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82642; return; }
  }
L_b82644:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,2,4,0,0},{41,7,10,14,0,0}},.mem={},.pc=0xb82644u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82644; return; }
  }
L_b82646:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,1,1,9,0,0}},.mem={},.pc=0xb82646u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82646; return; }
  }
L_b82648:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,7,0,0},{22,2,11,13,0,0}},.mem={},.pc=0xb82648u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82648; return; }
  }
L_b8264a:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,6,0,0}},.mem={},.pc=0xb8264au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264a; return; }
  }
L_b8264b:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,2,0,0}},.mem={},.pc=0xb8264bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264b; return; }
  }
L_b8264c:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,0,1,0,0}},.mem={},.pc=0xb8264cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264c; return; }
  }
L_b8264e:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,12,0,0}},.mem={},.pc=0xb8264eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264e; return; }
  }
L_b8264f:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,1,1,0,0}},.mem={{1,1,5,255,1,0,2,2,2,0u}},.pc=0xb8264fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264f; return; }
  }
L_b82652:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,1,12,0,0}},.mem={},.pc=0xb82652u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82652; return; }
  }
L_b82653:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,1,0,1,2,2,0u}},.pc=0xb82653u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82653; return; }
  }
L_b82655:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=1,.c=0,.imm=2097152,.imm2=0u,.cs={},.mem={},.pc=0xb82655u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82655; return; }
  }
L_b82658:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12068208,.imm2=0u,.cs={},.mem={},.pc=0xb82658u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82658; return; }
    if (x.taken) {
      goto L_b82570;
    }
  }
}
