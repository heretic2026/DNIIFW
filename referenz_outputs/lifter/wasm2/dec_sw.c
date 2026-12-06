
static void dec__b8251b(vm_t *vm);
static int dec__b8251b_pend; static uint32_t dec__b8251b_ptgt;
static int dec__b8251b_c0(vm_t *vm, uint32_t pc_) {
  xfer_t x;
  for (;;) switch (pc_) {
case 0xb8251bu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-18,.imm2=0u,.cs={},.mem={},.pc=0xb8251bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8251b; return -1; }
  }
case 0xb8251eu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=2,.b=35,.c=0,.imm=0,.imm2=0u,.cs={{2,1,1,1,0,0}},.mem={},.pc=0xb8251eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8251e; return -1; }
  }
case 0xb82521u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-9,0u}},.pc=0xb82521u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82521; return -1; }
  }
case 0xb82523u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82523u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82523; return -1; }
  }
case 0xb82525u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82525u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82525; return -1; }
  }
case 0xb82527u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-8,0u}},.pc=0xb82527u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82527; return -1; }
  }
case 0xb82529u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82529u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82529; return -1; }
  }
case 0xb8252bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,3,2,-19,0u}},.pc=0xb8252bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8252b; return -1; }
  }
case 0xb8252du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-18,0u}},.pc=0xb8252du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8252d; return -1; }
  }
case 0xb8252fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-17,0u}},.pc=0xb8252fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8252f; return -1; }
  }
case 0xb82531u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-16,0u}},.pc=0xb82531u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82531; return -1; }
  }
case 0xb82533u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-15,0u}},.pc=0xb82533u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82533; return -1; }
  }
case 0xb82535u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-14,0u}},.pc=0xb82535u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82535; return -1; }
  }
case 0xb82537u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-13,0u}},.pc=0xb82537u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82537; return -1; }
  }
case 0xb82539u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-12,0u}},.pc=0xb82539u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82539; return -1; }
  }
case 0xb8253bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-11,0u}},.pc=0xb8253bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8253b; return -1; }
  }
case 0xb8253du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-10,0u}},.pc=0xb8253du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8253d; return -1; }
  }
case 0xb8253fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-7,0u}},.pc=0xb8253fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8253f; return -1; }
  }
case 0xb82541u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,5,1,0,2,2,0,0u}},.pc=0xb82541u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82541; return -1; }
  }
case 0xb82542u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{25,0,2,1,0,0}},.mem={},.pc=0xb82542u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82542; return -1; }
  }
case 0xb82545u:
  { static const insn_t in = {.kind=10,.len=3,.cond=18,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12068239,.imm2=0u,.cs={},.mem={},.pc=0xb82545u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82545; return -1; }
    if (x.taken) { dec__b8251b_pend = 1; dec__b8251b_ptgt = x.target; }
  }
case 0xb82548u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=12,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82548u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82548; return -1; }
  }
case 0xb8254au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,6,0,0,0,2,0,0u}},.pc=0xb8254au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8254a; return -1; }
  }
  if (dec__b8251b_pend) { dec__b8251b_pend = 0;
    { pc_ = 0xb8258fu; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0xb8254c; return -1;
case 0xb82570u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb82570u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82570; return -1; }
  }
case 0xb82572u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,35,0,-9,0u}},.pc=0xb82572u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82572; return -1; }
  }
case 0xb82574u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-8,0u}},.pc=0xb82574u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82574; return -1; }
  }
case 0xb82576u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-7,0u}},.pc=0xb82576u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82576; return -1; }
  }
case 0xb82578u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,3,2,-19,0u}},.pc=0xb82578u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82578; return -1; }
  }
case 0xb8257au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-18,0u}},.pc=0xb8257au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8257a; return -1; }
  }
case 0xb8257cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-17,0u}},.pc=0xb8257cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8257c; return -1; }
  }
case 0xb8257eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-16,0u}},.pc=0xb8257eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8257e; return -1; }
  }
case 0xb82580u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-15,0u}},.pc=0xb82580u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82580; return -1; }
  }
case 0xb82582u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-14,0u}},.pc=0xb82582u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82582; return -1; }
  }
case 0xb82584u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-13,0u}},.pc=0xb82584u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82584; return -1; }
  }
case 0xb82586u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-12,0u}},.pc=0xb82586u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82586; return -1; }
  }
case 0xb82588u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-11,0u}},.pc=0xb82588u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82588; return -1; }
  }
case 0xb8258au:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8258au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8258a; return -1; }
    if (x.taken) { dec__b8251b_pend = 1; dec__b8251b_ptgt = x.target; }
  }
case 0xb8258cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-10,0u}},.pc=0xb8258cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8258c; return -1; }
  }
case 0xb8258eu:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8258eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8258e; return -1; }
  }
  if (dec__b8251b_pend) { dec__b8251b_pend = 0;
    switch (dec__b8251b_ptgt) { case 0xb8251b: { pc_ = 0xb8251bu; continue; } case 0xb8251e: { pc_ = 0xb8251eu; continue; } case 0xb82521: { pc_ = 0xb82521u; continue; } case 0xb82523: { pc_ = 0xb82523u; continue; } case 0xb82525: { pc_ = 0xb82525u; continue; } case 0xb82527: { pc_ = 0xb82527u; continue; } case 0xb82529: { pc_ = 0xb82529u; continue; } case 0xb8252b: { pc_ = 0xb8252bu; continue; } case 0xb8252d: { pc_ = 0xb8252du; continue; } case 0xb8252f: { pc_ = 0xb8252fu; continue; } case 0xb82531: { pc_ = 0xb82531u; continue; } case 0xb82533: { pc_ = 0xb82533u; continue; } case 0xb82535: { pc_ = 0xb82535u; continue; } case 0xb82537: { pc_ = 0xb82537u; continue; } case 0xb82539: { pc_ = 0xb82539u; continue; } case 0xb8253b: { pc_ = 0xb8253bu; continue; } case 0xb8253d: { pc_ = 0xb8253du; continue; } case 0xb8253f: { pc_ = 0xb8253fu; continue; } case 0xb82541: { pc_ = 0xb82541u; continue; } case 0xb82542: { pc_ = 0xb82542u; continue; } case 0xb82545: { pc_ = 0xb82545u; continue; } case 0xb82548: { pc_ = 0xb82548u; continue; } case 0xb8254a: { pc_ = 0xb8254au; continue; } case 0xb82570: { pc_ = 0xb82570u; continue; } case 0xb82572: { pc_ = 0xb82572u; continue; } case 0xb82574: { pc_ = 0xb82574u; continue; } case 0xb82576: { pc_ = 0xb82576u; continue; } case 0xb82578: { pc_ = 0xb82578u; continue; } case 0xb8257a: { pc_ = 0xb8257au; continue; } case 0xb8257c: { pc_ = 0xb8257cu; continue; } case 0xb8257e: { pc_ = 0xb8257eu; continue; } case 0xb82580: { pc_ = 0xb82580u; continue; } case 0xb82582: { pc_ = 0xb82582u; continue; } case 0xb82584: { pc_ = 0xb82584u; continue; } case 0xb82586: { pc_ = 0xb82586u; continue; } case 0xb82588: { pc_ = 0xb82588u; continue; } case 0xb8258a: { pc_ = 0xb8258au; continue; } case 0xb8258c: { pc_ = 0xb8258cu; continue; } case 0xb8258e: { pc_ = 0xb8258eu; continue; } case 0xb8258f: { pc_ = 0xb8258fu; continue; } case 0xb82592: { pc_ = 0xb82592u; continue; } case 0xb82595: { pc_ = 0xb82595u; continue; } case 0xb82598: { pc_ = 0xb82598u; continue; } case 0xb8259a: { pc_ = 0xb8259au; continue; } case 0xb8259c: { pc_ = 0xb8259cu; continue; } case 0xb8259e: { pc_ = 0xb8259eu; continue; } case 0xb825a1: { pc_ = 0xb825a1u; continue; } case 0xb825a3: { pc_ = 0xb825a3u; continue; } case 0xb825a6: { pc_ = 0xb825a6u; continue; } case 0xb825a9: { pc_ = 0xb825a9u; continue; } case 0xb825ab: { pc_ = 0xb825abu; continue; } case 0xb825ae: { pc_ = 0xb825aeu; continue; } case 0xb825af: { pc_ = 0xb825afu; continue; } case 0xb825b1: { pc_ = 0xb825b1u; continue; } case 0xb825b3: { pc_ = 0xb825b3u; continue; } case 0xb825b5: { pc_ = 0xb825b5u; continue; } case 0xb825b7: { pc_ = 0xb825b7u; continue; } case 0xb825b8: { pc_ = 0xb825b8u; continue; } case 0xb825ba: { pc_ = 0xb825bau; continue; } case 0xb825bc: { pc_ = 0xb825bcu; continue; } case 0xb825bd: { pc_ = 0xb825bdu; continue; } case 0xb825be: { pc_ = 0xb825beu; continue; } case 0xb825c0: { pc_ = 0xb825c0u; continue; } case 0xb825c2: { pc_ = 0xb825c2u; continue; } case 0xb825c4: { pc_ = 0xb825c4u; continue; } case 0xb825c7: { pc_ = 0xb825c7u; continue; } case 0xb825c8: { pc_ = 0xb825c8u; continue; } case 0xb825c9: { pc_ = 0xb825c9u; continue; } case 0xb825cb: { pc_ = 0xb825cbu; continue; } case 0xb825ce: { pc_ = 0xb825ceu; continue; } case 0xb825d1: { pc_ = 0xb825d1u; continue; } case 0xb825d4: { pc_ = 0xb825d4u; continue; } case 0xb825d6: { pc_ = 0xb825d6u; continue; } case 0xb825d8: { pc_ = 0xb825d8u; continue; } case 0xb825da: { pc_ = 0xb825dau; continue; } case 0xb825dc: { pc_ = 0xb825dcu; continue; } case 0xb825df: { pc_ = 0xb825dfu; continue; } case 0xb825e0: { pc_ = 0xb825e0u; continue; } case 0xb825e3: { pc_ = 0xb825e3u; continue; } case 0xb825e6: { pc_ = 0xb825e6u; continue; } case 0xb825e9: { pc_ = 0xb825e9u; continue; } case 0xb825ec: { pc_ = 0xb825ecu; continue; } case 0xb825ef: { pc_ = 0xb825efu; continue; } case 0xb825f2: { pc_ = 0xb825f2u; continue; } case 0xb825f5: { pc_ = 0xb825f5u; continue; } case 0xb825f7: { pc_ = 0xb825f7u; continue; } case 0xb825f8: { pc_ = 0xb825f8u; continue; } case 0xb825fa: { pc_ = 0xb825fau; continue; } case 0xb825fc: { pc_ = 0xb825fcu; continue; } case 0xb825fe: { pc_ = 0xb825feu; continue; } case 0xb825ff: { pc_ = 0xb825ffu; continue; } case 0xb82601: { pc_ = 0xb82601u; continue; } case 0xb82603: { pc_ = 0xb82603u; continue; } case 0xb82605: { pc_ = 0xb82605u; continue; } case 0xb82607: { pc_ = 0xb82607u; continue; } case 0xb82609: { pc_ = 0xb82609u; continue; } case 0xb8260b: { pc_ = 0xb8260bu; continue; } case 0xb8260c: { pc_ = 0xb8260cu; continue; } case 0xb8260e: { pc_ = 0xb8260eu; continue; } case 0xb82610: { pc_ = 0xb82610u; continue; } case 0xb82613: { pc_ = 0xb82613u; continue; } case 0xb82616: { pc_ = 0xb82616u; continue; } case 0xb82619: { pc_ = 0xb82619u; continue; } case 0xb8261c: { pc_ = 0xb8261cu; continue; } case 0xb8261d: { pc_ = 0xb8261du; continue; } case 0xb82620: { pc_ = 0xb82620u; continue; } case 0xb82623: { pc_ = 0xb82623u; continue; } case 0xb82626: { pc_ = 0xb82626u; continue; } case 0xb82629: { pc_ = 0xb82629u; continue; } case 0xb8262c: { pc_ = 0xb8262cu; continue; } case 0xb8262f: { pc_ = 0xb8262fu; continue; } case 0xb82632: { pc_ = 0xb82632u; continue; } case 0xb82635: { pc_ = 0xb82635u; continue; } case 0xb82638: { pc_ = 0xb82638u; continue; } case 0xb8263b: { pc_ = 0xb8263bu; continue; } case 0xb8263e: { pc_ = 0xb8263eu; continue; } case 0xb82640: { pc_ = 0xb82640u; continue; } case 0xb82642: { pc_ = 0xb82642u; continue; } case 0xb82644: { pc_ = 0xb82644u; continue; } case 0xb82646: { pc_ = 0xb82646u; continue; } case 0xb82648: { pc_ = 0xb82648u; continue; } case 0xb8264a: { pc_ = 0xb8264au; continue; } case 0xb8264b: { pc_ = 0xb8264bu; continue; } case 0xb8264c: { pc_ = 0xb8264cu; continue; } case 0xb8264e: { pc_ = 0xb8264eu; continue; } case 0xb8264f: { pc_ = 0xb8264fu; continue; } case 0xb82652: { pc_ = 0xb82652u; continue; } case 0xb82653: { pc_ = 0xb82653u; continue; } case 0xb82655: { pc_ = 0xb82655u; continue; } case 0xb82658: { pc_ = 0xb82658u; continue; } default: vm->pc = dec__b8251b_ptgt; return -1; }
  }
case 0xb8258fu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1123942400,.imm2=0u,.cs={},.mem={},.pc=0xb8258fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8258f; return -1; }
  }
case 0xb82592u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=15,.b=38,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,0,0,0}},.mem={},.pc=0xb82592u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82592; return -1; }
  }
case 0xb82595u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=1123942400,.imm2=0u,.cs={},.mem={},.pc=0xb82595u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82595; return -1; }
  }
case 0xb82598u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,1,0,0}},.mem={},.pc=0xb82598u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82598; return -1; }
  }
case 0xb8259au:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=127,.imm2=0u,.cs={},.mem={},.pc=0xb8259au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8259a; return -1; }
  }
case 0xb8259cu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,12,0,0}},.mem={},.pc=0xb8259cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8259c; return -1; }
  }
case 0xb8259eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0xb8259eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8259e; return -1; }
  }
case 0xb825a1u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0xb825a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825a1; return -1; }
  }
case 0xb825a3u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=0,.c=0,.imm=2549704,.imm2=0u,.cs={},.mem={},.pc=0xb825a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825a3; return -1; }
  }
case 0xb825a6u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0xb825a6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825a6; return -1; }
  }
case 0xb825a9u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{19,1,1,8,0,0}},.mem={},.pc=0xb825a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825a9; return -1; }
  }
case 0xb825abu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,12,2,0,0,0}},.mem={},.pc=0xb825abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ab; return -1; }
  }
case 0xb825aeu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,12,0,0}},.mem={},.pc=0xb825aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ae; return -1; }
  }
case 0xb825afu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,4,0,0,4,2,0,0u}},.pc=0xb825afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825af; return -1; }
  }
case 0xb825b1u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,12,13,0,0,0}},.mem={},.pc=0xb825b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b1; return -1; }
  }
case 0xb825b3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,3,0,0,1,2,0,0u}},.pc=0xb825b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b3; return -1; }
  }
case 0xb825b5u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,1,0,0}},.mem={},.pc=0xb825b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b5; return -1; }
  }
case 0xb825b7u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,4,0,0}},.mem={},.pc=0xb825b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b7; return -1; }
  }
case 0xb825b8u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,12,1,0,0}},.mem={},.pc=0xb825b8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825b8; return -1; }
  }
case 0xb825bau:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,8,2,0,0,0}},.mem={},.pc=0xb825bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ba; return -1; }
  }
case 0xb825bcu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,1,8,0,0,0}},.mem={},.pc=0xb825bcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825bc; return -1; }
  }
case 0xb825bdu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,14,8,0,0,0}},.mem={},.pc=0xb825bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825bd; return -1; }
  }
case 0xb825beu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,11,15,14,0,0}},.mem={},.pc=0xb825beu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825be; return -1; }
  }
case 0xb825c0u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,2,1,0,0}},.mem={},.pc=0xb825c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c0; return -1; }
  }
case 0xb825c2u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,12,15,8,0,0}},.mem={},.pc=0xb825c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c2; return -1; }
  }
case 0xb825c4u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=80,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{13,11,11,0,0,0}},.mem={},.pc=0xb825c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c4; return -1; }
  }
  return (int)0xb825c7u;
  default: return (int)pc_;
  }
}
static int dec__b8251b_c1(vm_t *vm, uint32_t pc_) {
  xfer_t x;
  for (;;) switch (pc_) {
case 0xb825c7u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{13,12,12,0,0,0}},.mem={},.pc=0xb825c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c7; return -1; }
  }
case 0xb825c8u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,5,11,0,0,0}},.mem={},.pc=0xb825c8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c8; return -1; }
  }
case 0xb825c9u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,7,13,0,0,0}},.mem={},.pc=0xb825c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825c9; return -1; }
  }
case 0xb825cbu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,4,12,0,0,0}},.mem={{1,1,6,255,0,0,7,2,-6,0u}},.pc=0xb825cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825cb; return -1; }
  }
case 0xb825ceu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{9,9,8,0,0,0}},.mem={{1,1,6,255,0,0,7,2,-5,0u}},.pc=0xb825ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ce; return -1; }
  }
case 0xb825d1u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=85,.b=5,.c=0,.imm=0,.imm2=0u,.cs={{9,14,14,0,0,0}},.mem={},.pc=0xb825d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825d1; return -1; }
  }
case 0xb825d4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,4,2,-4,0u}},.pc=0xb825d4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825d4; return -1; }
  }
case 0xb825d6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,4,2,-3,0u}},.pc=0xb825d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825d6; return -1; }
  }
case 0xb825d8u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=89,.b=9,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb825d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825d8; return -1; }
  }
case 0xb825dau:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=94,.b=14,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb825dau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825da; return -1; }
  }
case 0xb825dcu:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=0,.c=0,.imm=2097152,.imm2=0u,.cs={},.mem={},.pc=0xb825dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825dc; return -1; }
  }
case 0xb825dfu:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb825dfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825df; return -1; }
  }
case 0xb825e0u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0xb825e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825e0; return -1; }
  }
case 0xb825e3u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,13,13,13,0,0}},.mem={{1,0,4,255,1,0,2,2,2,0u}},.pc=0xb825e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825e3; return -1; }
  }
case 0xb825e6u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,12,0,0}},.mem={{1,0,4,255,1,0,8,2,2,0u}},.pc=0xb825e6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825e6; return -1; }
  }
case 0xb825e9u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1056964608,.imm2=0u,.cs={},.mem={},.pc=0xb825e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825e9; return -1; }
  }
case 0xb825ecu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,2,7,0,0},{22,1,8,12,0,0}},.mem={{1,0,6,255,0,0,6,2,-4,0u}},.pc=0xb825ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ec; return -1; }
  }
case 0xb825efu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=15,.b=0,.c=0,.imm=1056964608,.imm2=0u,.cs={},.mem={},.pc=0xb825efu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ef; return -1; }
  }
case 0xb825f2u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,7,0,0},{45,2,11,13,0,0}},.mem={{1,0,6,255,0,0,4,2,-4,0u}},.pc=0xb825f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825f2; return -1; }
  }
case 0xb825f5u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,2,2,12,0,0}},.mem={},.pc=0xb825f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825f5; return -1; }
  }
case 0xb825f7u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,3,3,3,0,0}},.mem={},.pc=0xb825f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825f7; return -1; }
  }
case 0xb825f8u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,2,5,0,0}},.mem={},.pc=0xb825f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825f8; return -1; }
  }
case 0xb825fau:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,8,1,3,0,0}},.mem={},.pc=0xb825fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825fa; return -1; }
  }
case 0xb825fcu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,2,6,0,0}},.mem={},.pc=0xb825fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825fc; return -1; }
  }
case 0xb825feu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,13,13,15,0,0}},.mem={},.pc=0xb825feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825fe; return -1; }
  }
case 0xb825ffu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,1,8,12,0,0}},.mem={},.pc=0xb825ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb825ff; return -1; }
  }
case 0xb82601u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,6,10,15,0,0}},.mem={},.pc=0xb82601u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82601; return -1; }
  }
case 0xb82603u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,11,13,0,0,0}},.mem={},.pc=0xb82603u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82603; return -1; }
  }
case 0xb82605u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,1,5,0,0}},.mem={},.pc=0xb82605u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82605; return -1; }
  }
case 0xb82607u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,6,6,0,0,0}},.mem={},.pc=0xb82607u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82607; return -1; }
  }
case 0xb82609u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,4,0,0},{41,13,11,14,0,0}},.mem={},.pc=0xb82609u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82609; return -1; }
  }
case 0xb8260bu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,10,15,0,0}},.mem={},.pc=0xb8260bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8260b; return -1; }
  }
case 0xb8260cu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,2,6,9,0,0}},.mem={},.pc=0xb8260cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8260c; return -1; }
  }
case 0xb8260eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,0,13,0,0}},.mem={},.pc=0xb8260eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8260e; return -1; }
  }
case 0xb82610u:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12068411,.imm2=14u,.cs={},.mem={},.pc=0xb82610u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82610; return -1; }
  }
case 0xb82613u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,10,10,0,0,0}},.mem={{1,0,4,255,1,0,1,2,2,0u}},.pc=0xb82613u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82613; return -1; }
  }
case 0xb82616u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,1,12,0,0}},.mem={{1,0,6,255,0,0,4,2,-6,0u}},.pc=0xb82616u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82616; return -1; }
  }
case 0xb82619u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,2,4,0,0},{22,8,8,15,0,0}},.mem={{1,0,6,255,0,0,4,2,-4,0u}},.pc=0xb82619u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82619; return -1; }
  }
case 0xb8261cu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,7,0,0}},.mem={},.pc=0xb8261cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8261c; return -1; }
  }
case 0xb8261du:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,13,11,13,0,0}},.mem={},.pc=0xb8261du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8261d; return -1; }
  }
case 0xb82620u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,3,0,0}},.mem={},.pc=0xb82620u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82620; return -1; }
  }
case 0xb82623u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,6,10,14,0,0}},.mem={},.pc=0xb82623u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82623; return -1; }
  }
case 0xb82626u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,1,1,12,0,0}},.mem={},.pc=0xb82626u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82626; return -1; }
  }
case 0xb82629u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,11,13,13,0,0}},.mem={},.pc=0xb82629u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82629; return -1; }
  }
case 0xb8262cu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,1,5,0,0}},.mem={},.pc=0xb8262cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8262c; return -1; }
  }
case 0xb8262fu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,8,0,0,0}},.mem={},.pc=0xb8262fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8262f; return -1; }
  }
case 0xb82632u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,4,0,0},{23,13,11,12,0,0}},.mem={{1,0,6,255,0,0,4,2,-6,0u}},.pc=0xb82632u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82632; return -1; }
  }
case 0xb82635u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,0,6,0,0},{22,10,10,15,0,0}},.mem={{1,1,5,255,1,0,13,2,2,0u}},.pc=0xb82635u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82635; return -1; }
  }
case 0xb82638u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-6,0u}},.pc=0xb82638u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82638; return -1; }
  }
case 0xb8263bu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,2,2,9,0,0}},.mem={},.pc=0xb8263bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8263b; return -1; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else { pc_ = 0xb82613u; continue; }
  } }
case 0xb8263eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,8,15,0,0}},.mem={},.pc=0xb8263eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8263e; return -1; }
  }
case 0xb82640u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,10,10,0,0,0}},.mem={},.pc=0xb82640u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82640; return -1; }
  }
case 0xb82642u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,1,1,0,0,0}},.mem={},.pc=0xb82642u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82642; return -1; }
  }
case 0xb82644u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,2,4,0,0},{41,7,10,14,0,0}},.mem={},.pc=0xb82644u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82644; return -1; }
  }
case 0xb82646u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{41,1,1,9,0,0}},.mem={},.pc=0xb82646u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82646; return -1; }
  }
case 0xb82648u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,7,0,0},{22,2,11,13,0,0}},.mem={},.pc=0xb82648u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82648; return -1; }
  }
case 0xb8264au:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,6,0,0}},.mem={},.pc=0xb8264au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264a; return -1; }
  }
case 0xb8264bu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,2,0,0}},.mem={},.pc=0xb8264bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264b; return -1; }
  }
case 0xb8264cu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,0,1,0,0}},.mem={},.pc=0xb8264cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264c; return -1; }
  }
case 0xb8264eu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,12,0,0}},.mem={},.pc=0xb8264eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264e; return -1; }
  }
case 0xb8264fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,1,1,0,0}},.mem={{1,1,5,255,1,0,2,2,2,0u}},.pc=0xb8264fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8264f; return -1; }
  }
case 0xb82652u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,1,12,0,0}},.mem={},.pc=0xb82652u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82652; return -1; }
  }
case 0xb82653u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,1,0,1,2,2,0u}},.pc=0xb82653u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82653; return -1; }
  }
case 0xb82655u:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=1,.c=0,.imm=2097152,.imm2=0u,.cs={},.mem={},.pc=0xb82655u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82655; return -1; }
  }
case 0xb82658u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12068208,.imm2=0u,.cs={},.mem={},.pc=0xb82658u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82658; return -1; }
    if (x.taken) {
      { pc_ = 0xb82570u; continue; }
    }
  }
  return (int)0u;
  default: return (int)pc_;
  }
}
static void dec__b8251b(vm_t *vm) {
  uint32_t pc_ = 0xb8251bu; dec__b8251b_pend = 0; dec__b8251b_ptgt = 0;
  for (;;) {
    int r;
    switch (pc_) {
      case 0xb8251bu: case 0xb8251eu: case 0xb82521u: case 0xb82523u: case 0xb82525u: case 0xb82527u: case 0xb82529u: case 0xb8252bu: case 0xb8252du: case 0xb8252fu: case 0xb82531u: case 0xb82533u: case 0xb82535u: case 0xb82537u: case 0xb82539u: case 0xb8253bu: case 0xb8253du: case 0xb8253fu: case 0xb82541u: case 0xb82542u: case 0xb82545u: case 0xb82548u: case 0xb8254au: case 0xb82570u: case 0xb82572u: case 0xb82574u: case 0xb82576u: case 0xb82578u: case 0xb8257au: case 0xb8257cu: case 0xb8257eu: case 0xb82580u: case 0xb82582u: case 0xb82584u: case 0xb82586u: case 0xb82588u: case 0xb8258au: case 0xb8258cu: case 0xb8258eu: case 0xb8258fu: case 0xb82592u: case 0xb82595u: case 0xb82598u: case 0xb8259au: case 0xb8259cu: case 0xb8259eu: case 0xb825a1u: case 0xb825a3u: case 0xb825a6u: case 0xb825a9u: case 0xb825abu: case 0xb825aeu: case 0xb825afu: case 0xb825b1u: case 0xb825b3u: case 0xb825b5u: case 0xb825b7u: case 0xb825b8u: case 0xb825bau: case 0xb825bcu: case 0xb825bdu: case 0xb825beu: case 0xb825c0u: case 0xb825c2u: case 0xb825c4u: r = dec__b8251b_c0(vm, pc_); break;
      case 0xb825c7u: case 0xb825c8u: case 0xb825c9u: case 0xb825cbu: case 0xb825ceu: case 0xb825d1u: case 0xb825d4u: case 0xb825d6u: case 0xb825d8u: case 0xb825dau: case 0xb825dcu: case 0xb825dfu: case 0xb825e0u: case 0xb825e3u: case 0xb825e6u: case 0xb825e9u: case 0xb825ecu: case 0xb825efu: case 0xb825f2u: case 0xb825f5u: case 0xb825f7u: case 0xb825f8u: case 0xb825fau: case 0xb825fcu: case 0xb825feu: case 0xb825ffu: case 0xb82601u: case 0xb82603u: case 0xb82605u: case 0xb82607u: case 0xb82609u: case 0xb8260bu: case 0xb8260cu: case 0xb8260eu: case 0xb82610u: case 0xb82613u: case 0xb82616u: case 0xb82619u: case 0xb8261cu: case 0xb8261du: case 0xb82620u: case 0xb82623u: case 0xb82626u: case 0xb82629u: case 0xb8262cu: case 0xb8262fu: case 0xb82632u: case 0xb82635u: case 0xb82638u: case 0xb8263bu: case 0xb8263eu: case 0xb82640u: case 0xb82642u: case 0xb82644u: case 0xb82646u: case 0xb82648u: case 0xb8264au: case 0xb8264bu: case 0xb8264cu: case 0xb8264eu: case 0xb8264fu: case 0xb82652u: case 0xb82653u: case 0xb82655u: case 0xb82658u: r = dec__b8251b_c1(vm, pc_); break;
      default: vm->trap_code = 98; vm->trap_pc = pc_; return;
    }
    if (r < 0) return;
    pc_ = (uint32_t)r;
  }
}

