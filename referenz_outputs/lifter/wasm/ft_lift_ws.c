#include "../lift_core_w.c"

static void fn_1c06ba(vm_t *vm);
static void fn_1c54c7(vm_t *vm);
static void fn_1c06ba(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  uint32_t pc_ = 0x1c06bau;
  for (;;) switch (pc_) {
case 0x1c06bau:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=4,.c=0,.imm=65536,.imm2=0u,.cs={},.mem={},.pc=0x1c06bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06ba; return; }
  }
case 0x1c06bdu:
  { static const insn_t in = {.kind=13,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=114,.b=1,.c=0,.imm=65536,.imm2=0u,.cs={},.mem={},.pc=0x1c06bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06bd; return; }
  }
case 0x1c06c0u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=1,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{35,12,8,0,0,0}},.mem={},.pc=0x1c06c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06c0; return; }
  }
case 0x1c06c3u:
  { static const insn_t in = {.kind=10,.len=3,.cond=16,.flags=1,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=1836763,.imm2=0u,.cs={{51,4,12,1,0,0}},.mem={},.pc=0x1c06c3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06c3; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
case 0x1c06c6u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,8,0,0}},.mem={},.pc=0x1c06c6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06c6; return; }
  }
case 0x1c06c9u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=1073741824,.imm2=0u,.cs={},.mem={},.pc=0x1c06c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06c9; return; }
  }
  if (pend) { pend = 0;
    { pc_ = 0x1c06dbu; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c06cc; return;
case 0x1c06dbu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{23,2,8,12,0,0}},.mem={},.pc=0x1c06dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06db; return; }
  }
case 0x1c06deu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c06deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06de; return; }
  }
case 0x1c06e0u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0},{23,2,8,12,0,0}},.mem={},.pc=0x1c06e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e0; return; }
  }
case 0x1c06e2u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=1,.b=114,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c06e2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e2; return; }
  }
case 0x1c06e5u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0},{23,2,8,12,0,0}},.mem={},.pc=0x1c06e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e5; return; }
  }
case 0x1c06e7u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c06e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e7; return; }
  }
case 0x1c06e9u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0},{23,2,8,12,0,0}},.mem={},.pc=0x1c06e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06e9; return; }
  }
case 0x1c06ebu:
  { static const insn_t in = {.kind=10,.len=3,.cond=29,.flags=17,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=1836799,.imm2=0u,.cs={{23,12,2,12,0,0}},.mem={},.pc=0x1c06ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06eb; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
case 0x1c06eeu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0}},.mem={},.pc=0x1c06eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06ee; return; }
  }
case 0x1c06f0u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{31,8,0,0,0,0}},.mem={},.pc=0x1c06f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06f0; return; }
  }
  if (pend) { pend = 0;
    vm->trap_code = 95; vm->trap_pc = 0x1c06eb; return;
  }
case 0x1c06f2u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,12,4,0,0}},.mem={},.pc=0x1c06f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06f2; return; }
  }
case 0x1c06f4u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{65,1,1,0,16,16}},.mem={},.pc=0x1c06f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06f4; return; }
  }
case 0x1c06f7u:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,2,4,0,0}},.mem={},.pc=0x1c06f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06f7; return; }
  }
case 0x1c06fau:
  { static const insn_t in = {.kind=11,.len=1,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c06fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06fa; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
case 0x1c06fbu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=114,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{30,0,0,0,0,0}},.mem={},.pc=0x1c06fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06fb; return; }
  }
case 0x1c06feu:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c06feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c06fe; return; }
  }
  if (pend) { pend = 0;
    return;
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c06ff; return;
  default: vm->pc = pc_; return;
  }
}
static int g_pend; static uint32_t g_ptgt;
#define EXITPC 0xffffffffu
static uint32_t chunk_0(vm_t *vm, uint32_t pc_) {
  xfer_t x; (void)x;
  for (;;) switch (pc_) {
case 0x1c35a7u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35a7; return EXITPC; }
  }
case 0x1c35a9u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-18,.imm2=0u,.cs={},.mem={},.pc=0x1c35a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35a9; return EXITPC; }
  }
case 0x1c35acu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=16,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35acu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ac; return EXITPC; }
  }
case 0x1c35aeu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ae; return EXITPC; }
  }
case 0x1c35b0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-8,0u}},.pc=0x1c35b0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35b0; return EXITPC; }
  }
case 0x1c35b2u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=17,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35b2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35b2; return EXITPC; }
  }
case 0x1c35b4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-7,0u}},.pc=0x1c35b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35b4; return EXITPC; }
  }
case 0x1c35b6u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35b6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35b6; return EXITPC; }
  }
case 0x1c35b8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-6,0u}},.pc=0x1c35b8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35b8; return EXITPC; }
  }
case 0x1c35bau:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ba; return EXITPC; }
  }
case 0x1c35bcu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-5,0u}},.pc=0x1c35bcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35bc; return EXITPC; }
  }
case 0x1c35beu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35beu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35be; return EXITPC; }
  }
case 0x1c35c0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,3,2,-18,0u}},.pc=0x1c35c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35c0; return EXITPC; }
  }
case 0x1c35c2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-17,0u}},.pc=0x1c35c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35c2; return EXITPC; }
  }
case 0x1c35c4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-16,0u}},.pc=0x1c35c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35c4; return EXITPC; }
  }
case 0x1c35c6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-15,0u}},.pc=0x1c35c6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35c6; return EXITPC; }
  }
case 0x1c35c8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-14,0u}},.pc=0x1c35c8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35c8; return EXITPC; }
  }
case 0x1c35cau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-13,0u}},.pc=0x1c35cau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ca; return EXITPC; }
  }
case 0x1c35ccu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-12,0u}},.pc=0x1c35ccu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35cc; return EXITPC; }
  }
case 0x1c35ceu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-11,0u}},.pc=0x1c35ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ce; return EXITPC; }
  }
case 0x1c35d0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-10,0u}},.pc=0x1c35d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35d0; return EXITPC; }
  }
case 0x1c35d2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-9,0u}},.pc=0x1c35d2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35d2; return EXITPC; }
  }
case 0x1c35d4u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=4,.c=0,.imm=128,.imm2=0u,.cs={},.mem={},.pc=0x1c35d4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35d4; return EXITPC; }
  }
case 0x1c35d7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-4,0u}},.pc=0x1c35d7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35d7; return EXITPC; }
  }
case 0x1c35d9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,5,0,4,2,2,0,0u}},.pc=0x1c35d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35d9; return EXITPC; }
  }
case 0x1c35dbu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=12,.c=0,.imm=0,.imm2=0u,.cs={{71,2,2,0,0,0}},.mem={},.pc=0x1c35dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35db; return EXITPC; }
  }
case 0x1c35deu:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1848839,.imm2=0u,.cs={},.mem={},.pc=0x1c35deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35de; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c35e1u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35e1; return EXITPC; }
  }
case 0x1c35e3u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35e3; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3607u; continue; }
  }
case 0x1c35e5u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c35e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35e5; return EXITPC; }
  }
case 0x1c35e7u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1260583296,.imm2=0u,.cs={},.mem={},.pc=0x1c35e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35e7; return EXITPC; }
  }
case 0x1c35eau:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=128,.imm2=0u,.cs={},.mem={},.pc=0x1c35eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ea; return EXITPC; }
  }
case 0x1c35ecu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,27,0u}},.pc=0x1c35ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ec; return EXITPC; }
  }
case 0x1c35eeu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,29,0u}},.pc=0x1c35eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ee; return EXITPC; }
  }
case 0x1c35f0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,15,0u}},.pc=0x1c35f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35f0; return EXITPC; }
  }
case 0x1c35f2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,16,0u}},.pc=0x1c35f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35f2; return EXITPC; }
  }
case 0x1c35f4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,7,0u}},.pc=0x1c35f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35f4; return EXITPC; }
  }
case 0x1c35f6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,8,0u}},.pc=0x1c35f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35f6; return EXITPC; }
  }
case 0x1c35f8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,5,0u}},.pc=0x1c35f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35f8; return EXITPC; }
  }
case 0x1c35fau:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,1,0,0}},.mem={{1,0,4,255,0,0,0,2,26,0u}},.pc=0x1c35fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35fa; return EXITPC; }
  }
case 0x1c35fdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,45,0,4,0u}},.pc=0x1c35fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35fd; return EXITPC; }
  }
case 0x1c35ffu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,4,0,4,45,0,0,0u}},.pc=0x1c35ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c35ff; return EXITPC; }
  }
case 0x1c3601u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,6,0u}},.pc=0x1c3601u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3601; return EXITPC; }
  }
case 0x1c3603u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,28,0u}},.pc=0x1c3603u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3603; return EXITPC; }
  }
case 0x1c3605u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3605u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3605; return EXITPC; }
  }
case 0x1c3607u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3607u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3607; return EXITPC; }
  }
case 0x1c3609u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3609u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3609; return EXITPC; }
  }
case 0x1c360bu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1260583296,.imm2=0u,.cs={},.mem={},.pc=0x1c360bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c360b; return EXITPC; }
  }
case 0x1c360eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=1015021568,.imm2=0u,.cs={},.mem={},.pc=0x1c360eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c360e; return EXITPC; }
  }
case 0x1c3611u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,5,0u}},.pc=0x1c3611u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3611; return EXITPC; }
  }
case 0x1c3613u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,1,0,0}},.mem={{1,0,2,255,0,0,11,2,6,0u}},.pc=0x1c3613u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3613; return EXITPC; }
  }
case 0x1c3616u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,0,2,7,0u}},.pc=0x1c3616u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3616; return EXITPC; }
  }
case 0x1c3618u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,2,11,0,0}},.mem={{1,0,4,255,0,0,13,2,8,0u}},.pc=0x1c3618u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3618; return EXITPC; }
  }
case 0x1c361bu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,0,13,0,0}},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0x1c361bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c361b; return EXITPC; }
  }
case 0x1c361eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,14,1,10,0,0}},.mem={{1,1,6,255,0,0,0,2,-2,0u}},.pc=0x1c361eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c361e; return EXITPC; }
  }
case 0x1c3621u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,15,2,10,0,0}},.mem={{1,0,1,255,0,0,4,2,21,0u}},.pc=0x1c3621u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3621; return EXITPC; }
  }
case 0x1c3624u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,23,0u}},.pc=0x1c3624u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3624; return EXITPC; }
  }
case 0x1c3626u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,4,0,0,0}},.mem={{1,0,4,255,0,0,12,2,15,0u}},.pc=0x1c3626u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3626; return EXITPC; }
  }
case 0x1c3629u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,255,0,0,8,2,22,0u}},.pc=0x1c3629u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3629; return EXITPC; }
  }
case 0x1c362bu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c362bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c362b; return EXITPC; }
  }
case 0x1c362du:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849046,.imm2=0u,.cs={},.mem={},.pc=0x1c362du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c362d; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c3630u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,1,12,0,0,0}},.mem={{1,1,6,6,0,0,12,2,0,0u}},.pc=0x1c3630u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3630; return EXITPC; }
  }
case 0x1c3633u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3633u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3633; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c36d6u; continue; }
  }
case 0x1c3635u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1065222144,.imm2=0u,.cs={},.mem={},.pc=0x1c3635u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3635; return EXITPC; }
  }
case 0x1c3638u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=37,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3638u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3638; return EXITPC; }
  }
case 0x1c363au:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=12,.b=37,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,12,0,0}},.mem={},.pc=0x1c363au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c363a; return EXITPC; }
  }
case 0x1c363du:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c363du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c363d; return EXITPC; }
  }
case 0x1c363fu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=9,.b=0,.c=0,.imm=931135488,.imm2=0u,.cs={},.mem={},.pc=0x1c363fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c363f; return EXITPC; }
  }
case 0x1c3642u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,4,2,23,0u}},.pc=0x1c3642u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3642; return EXITPC; }
  }
case 0x1c3644u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,8,2,24,0u}},.pc=0x1c3644u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3644; return EXITPC; }
  }
case 0x1c3646u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,10,2,4,0u}},.pc=0x1c3646u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3646; return EXITPC; }
  }
case 0x1c3648u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,4,2,3,0u}},.pc=0x1c3648u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3648; return EXITPC; }
  }
case 0x1c364au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,8,2,2,0u}},.pc=0x1c364au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c364a; return EXITPC; }
  }
case 0x1c364cu:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1848984,.imm2=64u,.cs={},.mem={},.pc=0x1c364cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c364c; return EXITPC; }
  }
case 0x1c364fu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,10,10,8,0,0}},.mem={},.pc=0x1c364fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c364f; return EXITPC; }
  }
case 0x1c3650u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,7,10,0,16,1536}},.mem={},.pc=0x1c3650u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3650; return EXITPC; }
  }
case 0x1c3653u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,10,7,0,16,4080}},.mem={},.pc=0x1c3653u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3653; return EXITPC; }
  }
case 0x1c3656u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=10,.c=0,.imm=0,.imm2=0u,.cs={{1,6,4,8,0,0}},.mem={},.pc=0x1c3656u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3656; return EXITPC; }
  }
case 0x1c3659u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,8,7,0,16,1024}},.mem={},.pc=0x1c3659u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3659; return EXITPC; }
  }
case 0x1c365cu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,8,8,0,0,0}},.mem={},.pc=0x1c365cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c365c; return EXITPC; }
  }
case 0x1c365du:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,5,8,9,0,0}},.mem={},.pc=0x1c365du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c365d; return EXITPC; }
  }
case 0x1c365fu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=4,.b=1,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c365fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c365f; return EXITPC; }
  }
case 0x1c3662u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=0,.b=2,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3662u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3662; return EXITPC; }
  }
case 0x1c3665u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,5,1,0,7,2,0,0u}},.pc=0x1c3665u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3665; return EXITPC; }
  }
case 0x1c3666u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,5,1,0,10,2,0,0u}},.pc=0x1c3666u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3666; return EXITPC; }
  }
case 0x1c3667u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,6,0,0,8,2,0,0u}},.pc=0x1c3667u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3667; return EXITPC; }
  }
case 0x1c3669u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,3,8,10,0,0}},.mem={{1,0,4,6,0,0,8,2,0,0u}},.pc=0x1c3669u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3669; return EXITPC; }
  }
case 0x1c366cu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={{23,8,8,7,0,0}},.mem={},.pc=0x1c366cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c366c; return EXITPC; }
  }
case 0x1c366fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,3,5,3,0,0}},.mem={},.pc=0x1c366fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c366f; return EXITPC; }
  }
case 0x1c3671u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,5,8,0,0}},.mem={},.pc=0x1c3671u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3671; return EXITPC; }
  }
case 0x1c3673u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,3,10,0,0}},.mem={},.pc=0x1c3673u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3673; return EXITPC; }
  }
case 0x1c3675u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,8,8,7,0,0}},.mem={},.pc=0x1c3675u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3675; return EXITPC; }
  }
case 0x1c3676u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,1,10,0,0}},.mem={},.pc=0x1c3676u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3676; return EXITPC; }
  }
case 0x1c3678u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,2,8,0,0}},.mem={},.pc=0x1c3678u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3678; return EXITPC; }
  }
case 0x1c367au:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,8,10,8,0,0}},.mem={},.pc=0x1c367au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c367a; return EXITPC; }
  }
case 0x1c367du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,8,2,0,0u}},.pc=0x1c367du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c367d; return EXITPC; }
  }
case 0x1c3680u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,8,8,0,0,0}},.mem={},.pc=0x1c3680u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3680; return EXITPC; }
  }
case 0x1c3683u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,12,1,0,0}},.mem={},.pc=0x1c3683u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3683; return EXITPC; }
  }
case 0x1c3686u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,13,8,0,0}},.mem={},.pc=0x1c3686u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3686; return EXITPC; }
  }
case 0x1c3689u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,8,6,0,16,1536}},.mem={{1,1,3,6,1,0,10,2,0,0u}},.pc=0x1c3689u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3689; return EXITPC; }
  }
case 0x1c368cu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,11,10,0,0}},.mem={},.pc=0x1c368cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c368c; return EXITPC; }
  }
case 0x1c368fu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,0,2,0,0}},.mem={},.pc=0x1c368fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c368f; return EXITPC; }
  }
case 0x1c3692u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,10,10,0,0,0}},.mem={},.pc=0x1c3692u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3692; return EXITPC; }
  }
case 0x1c3695u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,13,15,13,0,0}},.mem={},.pc=0x1c3695u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3695; return EXITPC; }
  }
case 0x1c3698u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,11,14,11,0,0}},.mem={},.pc=0x1c3698u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3698; return EXITPC; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else { pc_ = 0x1c364fu; continue; }
  } }
case 0x1c369bu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c369bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c369b; return EXITPC; }
  }
case 0x1c369du:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c369du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c369d; return EXITPC; }
  }
case 0x1c369fu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c369fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c369f; return EXITPC; }
  }
case 0x1c36a1u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c36a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36a1; return EXITPC; }
  }
case 0x1c36a3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0x1c36a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36a3; return EXITPC; }
  }
case 0x1c36a5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,1,2,-2,0u}},.pc=0x1c36a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36a5; return EXITPC; }
  }
case 0x1c36a7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,6,0,0,2,2,0,0u}},.pc=0x1c36a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36a7; return EXITPC; }
  }
case 0x1c36a9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,0,2,-3,0u}},.pc=0x1c36a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36a9; return EXITPC; }
  }
case 0x1c36abu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,1,2,8,0u}},.pc=0x1c36abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36ab; return EXITPC; }
  }
case 0x1c36adu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,16,0u}},.pc=0x1c36adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36ad; return EXITPC; }
  }
case 0x1c36afu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,255,0,0,10,2,4,0u}},.pc=0x1c36afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36af; return EXITPC; }
  }
case 0x1c36b1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,0,2,6,0u}},.pc=0x1c36b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36b1; return EXITPC; }
  }
case 0x1c36b3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,1,255,0,0,8,2,2,0u}},.pc=0x1c36b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36b3; return EXITPC; }
  }
case 0x1c36b5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,16,0,-8,0u}},.pc=0x1c36b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36b5; return EXITPC; }
  }
case 0x1c36b7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,17,0,-7,0u}},.pc=0x1c36b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36b7; return EXITPC; }
  }
case 0x1c36b9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-6,0u}},.pc=0x1c36b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36b9; return EXITPC; }
  }
case 0x1c36bbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-5,0u}},.pc=0x1c36bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36bb; return EXITPC; }
  }
case 0x1c36bdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-4,0u}},.pc=0x1c36bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36bd; return EXITPC; }
  }
case 0x1c36bfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,3,2,-18,0u}},.pc=0x1c36bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36bf; return EXITPC; }
  }
case 0x1c36c1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-17,0u}},.pc=0x1c36c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36c1; return EXITPC; }
  }
case 0x1c36c3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-16,0u}},.pc=0x1c36c3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36c3; return EXITPC; }
  }
case 0x1c36c5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-15,0u}},.pc=0x1c36c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36c5; return EXITPC; }
  }
case 0x1c36c7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-14,0u}},.pc=0x1c36c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36c7; return EXITPC; }
  }
case 0x1c36c9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-13,0u}},.pc=0x1c36c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36c9; return EXITPC; }
  }
case 0x1c36cbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-12,0u}},.pc=0x1c36cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36cb; return EXITPC; }
  }
case 0x1c36cdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-11,0u}},.pc=0x1c36cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36cd; return EXITPC; }
  }
case 0x1c36cfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-10,0u}},.pc=0x1c36cfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36cf; return EXITPC; }
  }
case 0x1c36d1u:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c36d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36d1; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c36d3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-9,0u}},.pc=0x1c36d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36d3; return EXITPC; }
  }
case 0x1c36d5u:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c36d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36d5; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = g_ptgt; continue; }
  }
case 0x1c36d6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,24,0u}},.pc=0x1c36d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36d6; return EXITPC; }
  }
case 0x1c36d8u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,8,2,0,0}},.mem={},.pc=0x1c36d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36d8; return EXITPC; }
  }
case 0x1c36d9u:
  { static const insn_t in = {.kind=10,.len=3,.cond=16,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1848885,.imm2=0u,.cs={},.mem={},.pc=0x1c36d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36d9; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c3635u; continue; }
    }
  }
case 0x1c36dcu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,1,2,16,0u}},.pc=0x1c36dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36dc; return EXITPC; }
  }
case 0x1c36deu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1065222144,.imm2=0u,.cs={},.mem={},.pc=0x1c36deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36de; return EXITPC; }
  }
case 0x1c36e1u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,9,0,12,0,0}},.mem={},.pc=0x1c36e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36e1; return EXITPC; }
  }
case 0x1c36e3u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,0,1,0,0}},.mem={},.pc=0x1c36e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36e3; return EXITPC; }
  }
case 0x1c36e5u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,12,12,1,0,0}},.mem={},.pc=0x1c36e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36e5; return EXITPC; }
  }
case 0x1c36e6u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,9,2,0,0}},.mem={},.pc=0x1c36e6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36e6; return EXITPC; }
  }
case 0x1c36e8u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1848893,.imm2=0u,.cs={},.mem={},.pc=0x1c36e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36e8; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c36ebu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,10,0,0}},.mem={},.pc=0x1c36ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36eb; return EXITPC; }
  }
case 0x1c36ecu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,10,0,0}},.mem={},.pc=0x1c36ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36ec; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c363du; continue; }
  }
case 0x1c36edu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c36edu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36ed; return EXITPC; }
  }
case 0x1c36efu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-10,.imm2=0u,.cs={},.mem={},.pc=0x1c36efu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36ef; return EXITPC; }
  }
case 0x1c36f2u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=17,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c36f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36f2; return EXITPC; }
  }
case 0x1c36f4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-5,0u}},.pc=0x1c36f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36f4; return EXITPC; }
  }
case 0x1c36f6u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c36f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36f6; return EXITPC; }
  }
case 0x1c36f8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-4,0u}},.pc=0x1c36f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36f8; return EXITPC; }
  }
case 0x1c36fau:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c36fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36fa; return EXITPC; }
  }
case 0x1c36fcu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0x1c36fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36fc; return EXITPC; }
  }
case 0x1c36feu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c36feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c36fe; return EXITPC; }
  }
case 0x1c3700u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-11,0u}},.pc=0x1c3700u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3700; return EXITPC; }
  }
case 0x1c3702u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-10,0u}},.pc=0x1c3702u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3702; return EXITPC; }
  }
case 0x1c3704u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-9,0u}},.pc=0x1c3704u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3704; return EXITPC; }
  }
case 0x1c3706u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-8,0u}},.pc=0x1c3706u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3706; return EXITPC; }
  }
case 0x1c3708u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-7,0u}},.pc=0x1c3708u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3708; return EXITPC; }
  }
case 0x1c370au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-6,0u}},.pc=0x1c370au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c370a; return EXITPC; }
  }
case 0x1c370cu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=2,.b=4,.c=0,.imm=128,.imm2=0u,.cs={},.mem={},.pc=0x1c370cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c370c; return EXITPC; }
  }
case 0x1c370fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-2,0u}},.pc=0x1c370fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c370f; return EXITPC; }
  }
case 0x1c3711u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,5,0,4,2,2,0,0u}},.pc=0x1c3711u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3711; return EXITPC; }
  }
case 0x1c3713u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{71,2,2,0,0,0}},.mem={},.pc=0x1c3713u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3713; return EXITPC; }
  }
case 0x1c3716u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849149,.imm2=0u,.cs={},.mem={},.pc=0x1c3716u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3716; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c3719u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=12,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3719u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3719; return EXITPC; }
  }
case 0x1c371bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,5,0u}},.pc=0x1c371bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c371b; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c373du; continue; }
  }
case 0x1c371du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,45,0,4,0u}},.pc=0x1c371du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c371d; return EXITPC; }
  }
case 0x1c371fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,27,0u}},.pc=0x1c371fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c371f; return EXITPC; }
  }
case 0x1c3721u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,29,0u}},.pc=0x1c3721u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3721; return EXITPC; }
  }
case 0x1c3723u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,15,0u}},.pc=0x1c3723u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3723; return EXITPC; }
  }
case 0x1c3725u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,16,0u}},.pc=0x1c3725u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3725; return EXITPC; }
  }
case 0x1c3727u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,7,0u}},.pc=0x1c3727u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3727; return EXITPC; }
  }
case 0x1c3729u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,8,0u}},.pc=0x1c3729u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3729; return EXITPC; }
  }
case 0x1c372bu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=128,.imm2=0u,.cs={},.mem={},.pc=0x1c372bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c372b; return EXITPC; }
  }
case 0x1c372du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,4,0,4,45,0,0,0u}},.pc=0x1c372du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c372d; return EXITPC; }
  }
case 0x1c372fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,5,0u}},.pc=0x1c372fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c372f; return EXITPC; }
  }
case 0x1c3731u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1260583296,.imm2=0u,.cs={},.mem={},.pc=0x1c3731u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3731; return EXITPC; }
  }
case 0x1c3734u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,1,0,0}},.mem={{1,0,4,255,0,0,1,2,26,0u}},.pc=0x1c3734u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3734; return EXITPC; }
  }
case 0x1c3737u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,6,0u}},.pc=0x1c3737u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3737; return EXITPC; }
  }
case 0x1c3739u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,1,2,28,0u}},.pc=0x1c3739u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3739; return EXITPC; }
  }
case 0x1c373bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,5,0u}},.pc=0x1c373bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c373b; return EXITPC; }
  }
case 0x1c373du:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1260583296,.imm2=0u,.cs={},.mem={},.pc=0x1c373du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c373d; return EXITPC; }
  }
case 0x1c3740u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,2,1,0,0}},.mem={{1,0,4,255,0,0,2,2,6,0u}},.pc=0x1c3740u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3740; return EXITPC; }
  }
case 0x1c3743u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,13,2,7,0u}},.pc=0x1c3743u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3743; return EXITPC; }
  }
case 0x1c3745u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,18,0,21,0u}},.pc=0x1c3745u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3745; return EXITPC; }
  }
case 0x1c3747u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=14,.b=0,.c=0,.imm=931135488,.imm2=0u,.cs={},.mem={},.pc=0x1c3747u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3747; return EXITPC; }
  }
case 0x1c374au:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,12,11,2,0,0}},.mem={{1,0,4,255,0,0,1,2,8,0u}},.pc=0x1c374au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c374a; return EXITPC; }
  }
case 0x1c374du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,13,1,0,0}},.mem={{1,0,4,255,0,0,0,2,2,0u}},.pc=0x1c374du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c374d; return EXITPC; }
  }
case 0x1c3750u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=1015021568,.imm2=0u,.cs={},.mem={},.pc=0x1c3750u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3750; return EXITPC; }
  }
case 0x1c3753u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,12,10,0,0}},.mem={{1,0,4,255,0,0,15,2,3,0u}},.pc=0x1c3753u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3753; return EXITPC; }
  }
case 0x1c3756u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,8,10,0,0}},.mem={{1,0,4,255,0,0,12,2,4,0u}},.pc=0x1c3756u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3756; return EXITPC; }
  }
case 0x1c3759u:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849234,.imm2=64u,.cs={},.mem={},.pc=0x1c3759u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3759; return EXITPC; }
  }
  pc_ = 0x1c375cu; return pc_;
  default: if (pc_ >= 0x1c35a7u && pc_ <= 0x1c3759u) { vm->pc = pc_; return EXITPC; } return pc_;
  }
}
static uint32_t chunk_1(vm_t *vm, uint32_t pc_) {
  xfer_t x; (void)x;
  for (;;) switch (pc_) {
case 0x1c375cu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,12,0,0,0}},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0x1c375cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c375c; return EXITPC; }
  }
case 0x1c375fu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,10,12,0,16,1536}},.mem={},.pc=0x1c375fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c375f; return EXITPC; }
  }
case 0x1c3762u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,12,10,0,16,4080}},.mem={},.pc=0x1c3762u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3762; return EXITPC; }
  }
case 0x1c3765u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=12,.c=0,.imm=0,.imm2=0u,.cs={{1,0,15,0,0,0}},.mem={},.pc=0x1c3765u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3765; return EXITPC; }
  }
case 0x1c3768u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,12,10,0,16,1024}},.mem={},.pc=0x1c3768u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3768; return EXITPC; }
  }
case 0x1c376bu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,12,12,0,0,0}},.mem={},.pc=0x1c376bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c376b; return EXITPC; }
  }
case 0x1c376cu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,0,0,0,16,1536}},.mem={},.pc=0x1c376cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c376c; return EXITPC; }
  }
case 0x1c376fu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,14,0,0}},.mem={},.pc=0x1c376fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c376f; return EXITPC; }
  }
case 0x1c3770u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=1,.b=2,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3770u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3770; return EXITPC; }
  }
case 0x1c3773u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,5,1,0,10,2,0,0u}},.pc=0x1c3773u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3773; return EXITPC; }
  }
case 0x1c3774u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,6,0,0,9,2,0,0u}},.pc=0x1c3774u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3774; return EXITPC; }
  }
case 0x1c3777u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,9,9,10,0,0}},.mem={},.pc=0x1c3777u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3777; return EXITPC; }
  }
case 0x1c377au:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,9,0,0}},.mem={},.pc=0x1c377au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c377a; return EXITPC; }
  }
case 0x1c377du:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,12,12,10,0,0}},.mem={},.pc=0x1c377du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c377d; return EXITPC; }
  }
case 0x1c3780u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,6,1,0,12,2,0,0u}},.pc=0x1c3780u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3780; return EXITPC; }
  }
case 0x1c3783u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,12,12,0,0,0}},.mem={},.pc=0x1c3783u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3783; return EXITPC; }
  }
case 0x1c3786u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,1,12,0,0}},.mem={},.pc=0x1c3786u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3786; return EXITPC; }
  }
case 0x1c3789u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,8,1,0,0}},.mem={{1,1,5,6,1,0,12,2,0,0u}},.pc=0x1c3789u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3789; return EXITPC; }
  }
case 0x1c378cu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c378cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c378c; return EXITPC; }
  }
case 0x1c378fu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,4,2,0,0}},.mem={},.pc=0x1c378fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c378f; return EXITPC; }
  }
case 0x1c3792u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,12,12,0,0,0}},.mem={},.pc=0x1c3792u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3792; return EXITPC; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else { pc_ = 0x1c375cu; continue; }
  } }
case 0x1c3795u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,13,2,8,0u}},.pc=0x1c3795u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3795; return EXITPC; }
  }
case 0x1c3797u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,11,2,6,0u}},.pc=0x1c3797u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3797; return EXITPC; }
  }
case 0x1c3799u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,12,2,4,0u}},.pc=0x1c3799u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3799; return EXITPC; }
  }
case 0x1c379bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,2,0u}},.pc=0x1c379bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c379b; return EXITPC; }
  }
case 0x1c379du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,17,0,-5,0u}},.pc=0x1c379du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c379d; return EXITPC; }
  }
case 0x1c379fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-4,0u}},.pc=0x1c379fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c379f; return EXITPC; }
  }
case 0x1c37a1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-3,0u}},.pc=0x1c37a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37a1; return EXITPC; }
  }
case 0x1c37a3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-2,0u}},.pc=0x1c37a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37a3; return EXITPC; }
  }
case 0x1c37a5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-11,0u}},.pc=0x1c37a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37a5; return EXITPC; }
  }
case 0x1c37a7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-10,0u}},.pc=0x1c37a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37a7; return EXITPC; }
  }
case 0x1c37a9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-9,0u}},.pc=0x1c37a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37a9; return EXITPC; }
  }
case 0x1c37abu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-8,0u}},.pc=0x1c37abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37ab; return EXITPC; }
  }
case 0x1c37adu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-7,0u}},.pc=0x1c37adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37ad; return EXITPC; }
  }
case 0x1c37afu:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37af; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c37b1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-6,0u}},.pc=0x1c37b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37b1; return EXITPC; }
  }
case 0x1c37b3u:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37b3; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = g_ptgt; continue; }
  }
case 0x1c37b4u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37b4; return EXITPC; }
  }
case 0x1c37b6u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-20,.imm2=0u,.cs={},.mem={},.pc=0x1c37b6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37b6; return EXITPC; }
  }
case 0x1c37b9u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=16,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37b9; return EXITPC; }
  }
case 0x1c37bbu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37bb; return EXITPC; }
  }
case 0x1c37bdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-11,0u}},.pc=0x1c37bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37bd; return EXITPC; }
  }
case 0x1c37bfu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=17,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37bf; return EXITPC; }
  }
case 0x1c37c1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-10,0u}},.pc=0x1c37c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37c1; return EXITPC; }
  }
case 0x1c37c3u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37c3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37c3; return EXITPC; }
  }
case 0x1c37c5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-9,0u}},.pc=0x1c37c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37c5; return EXITPC; }
  }
case 0x1c37c7u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37c7; return EXITPC; }
  }
case 0x1c37c9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-8,0u}},.pc=0x1c37c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37c9; return EXITPC; }
  }
case 0x1c37cbu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37cb; return EXITPC; }
  }
case 0x1c37cdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,3,2,-21,0u}},.pc=0x1c37cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37cd; return EXITPC; }
  }
case 0x1c37cfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-20,0u}},.pc=0x1c37cfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37cf; return EXITPC; }
  }
case 0x1c37d1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-19,0u}},.pc=0x1c37d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37d1; return EXITPC; }
  }
case 0x1c37d3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-18,0u}},.pc=0x1c37d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37d3; return EXITPC; }
  }
case 0x1c37d5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-17,0u}},.pc=0x1c37d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37d5; return EXITPC; }
  }
case 0x1c37d7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-16,0u}},.pc=0x1c37d7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37d7; return EXITPC; }
  }
case 0x1c37d9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-15,0u}},.pc=0x1c37d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37d9; return EXITPC; }
  }
case 0x1c37dbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-14,0u}},.pc=0x1c37dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37db; return EXITPC; }
  }
case 0x1c37ddu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-13,0u}},.pc=0x1c37ddu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37dd; return EXITPC; }
  }
case 0x1c37dfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-12,0u}},.pc=0x1c37dfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37df; return EXITPC; }
  }
case 0x1c37e1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,31,0,-6,0u}},.pc=0x1c37e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37e1; return EXITPC; }
  }
case 0x1c37e3u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=4,.c=0,.imm=128,.imm2=0u,.cs={},.mem={},.pc=0x1c37e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37e3; return EXITPC; }
  }
case 0x1c37e6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-7,0u}},.pc=0x1c37e6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37e6; return EXITPC; }
  }
case 0x1c37e8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,5,0,4,2,2,0,0u}},.pc=0x1c37e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37e8; return EXITPC; }
  }
case 0x1c37eau:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=12,.c=0,.imm=0,.imm2=0u,.cs={{71,2,2,0,0,0}},.mem={},.pc=0x1c37eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37ea; return EXITPC; }
  }
case 0x1c37edu:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849366,.imm2=0u,.cs={},.mem={},.pc=0x1c37edu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37ed; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c37f0u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37f0; return EXITPC; }
  }
case 0x1c37f2u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37f2; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3816u; continue; }
  }
case 0x1c37f4u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c37f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37f4; return EXITPC; }
  }
case 0x1c37f6u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1260583296,.imm2=0u,.cs={},.mem={},.pc=0x1c37f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37f6; return EXITPC; }
  }
case 0x1c37f9u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=128,.imm2=0u,.cs={},.mem={},.pc=0x1c37f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37f9; return EXITPC; }
  }
case 0x1c37fbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,27,0u}},.pc=0x1c37fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37fb; return EXITPC; }
  }
case 0x1c37fdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,29,0u}},.pc=0x1c37fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37fd; return EXITPC; }
  }
case 0x1c37ffu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,15,0u}},.pc=0x1c37ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c37ff; return EXITPC; }
  }
case 0x1c3801u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,16,0u}},.pc=0x1c3801u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3801; return EXITPC; }
  }
case 0x1c3803u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,7,0u}},.pc=0x1c3803u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3803; return EXITPC; }
  }
case 0x1c3805u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,8,0u}},.pc=0x1c3805u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3805; return EXITPC; }
  }
case 0x1c3807u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,5,0u}},.pc=0x1c3807u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3807; return EXITPC; }
  }
case 0x1c3809u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,1,0,0}},.mem={{1,0,4,255,0,0,0,2,26,0u}},.pc=0x1c3809u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3809; return EXITPC; }
  }
case 0x1c380cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,45,0,4,0u}},.pc=0x1c380cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c380c; return EXITPC; }
  }
case 0x1c380eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,4,0,4,45,0,0,0u}},.pc=0x1c380eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c380e; return EXITPC; }
  }
case 0x1c3810u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,6,0u}},.pc=0x1c3810u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3810; return EXITPC; }
  }
case 0x1c3812u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,28,0u}},.pc=0x1c3812u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3812; return EXITPC; }
  }
case 0x1c3814u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3814u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3814; return EXITPC; }
  }
case 0x1c3816u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1015021568,.imm2=0u,.cs={},.mem={},.pc=0x1c3816u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3816; return EXITPC; }
  }
case 0x1c3819u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,27,0u}},.pc=0x1c3819u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3819; return EXITPC; }
  }
case 0x1c381bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,0,2,-3,0u}},.pc=0x1c381bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c381b; return EXITPC; }
  }
case 0x1c381du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,7,0u}},.pc=0x1c381du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c381d; return EXITPC; }
  }
case 0x1c381fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,1,2,26,0u}},.pc=0x1c381fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c381f; return EXITPC; }
  }
case 0x1c3821u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,9,2,8,0u}},.pc=0x1c3821u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3821; return EXITPC; }
  }
case 0x1c3823u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,10,2,28,0u}},.pc=0x1c3823u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3823; return EXITPC; }
  }
case 0x1c3825u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,13,2,29,0u}},.pc=0x1c3825u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3825; return EXITPC; }
  }
case 0x1c3827u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-3,0u}},.pc=0x1c3827u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3827; return EXITPC; }
  }
case 0x1c3829u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,14,14,13,0,0}},.mem={{1,1,6,255,0,0,2,2,-5,0u}},.pc=0x1c3829u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3829; return EXITPC; }
  }
case 0x1c382cu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,9,0,0}},.mem={{1,1,6,255,0,0,1,2,-4,0u}},.pc=0x1c382cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c382c; return EXITPC; }
  }
case 0x1c382fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,1,10,0,0}},.mem={{1,0,4,255,0,0,8,2,21,0u}},.pc=0x1c382fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c382f; return EXITPC; }
  }
case 0x1c3832u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,14,14,7,0,0}},.mem={{1,0,4,255,0,0,0,2,23,0u}},.pc=0x1c3832u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3832; return EXITPC; }
  }
case 0x1c3835u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,8,0,0,0}},.mem={{1,0,4,255,0,0,12,2,15,0u}},.pc=0x1c3835u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3835; return EXITPC; }
  }
case 0x1c3838u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,2,7,0,0}},.mem={{1,0,4,255,0,0,4,2,22,0u}},.pc=0x1c3838u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3838; return EXITPC; }
  }
case 0x1c383bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,18,0,30,0u}},.pc=0x1c383bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c383b; return EXITPC; }
  }
case 0x1c383du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,17,0,31,0u}},.pc=0x1c383du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c383d; return EXITPC; }
  }
case 0x1c383fu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=29,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{51,15,1,7,0,0}},.mem={},.pc=0x1c383fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c383f; return EXITPC; }
  }
case 0x1c3842u:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849594,.imm2=0u,.cs={},.mem={},.pc=0x1c3842u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3842; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c3845u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,1,12,0,0,0}},.mem={{1,1,6,255,0,0,12,2,-2,0u}},.pc=0x1c3845u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3845; return EXITPC; }
  }
case 0x1c3848u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=31,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3848u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3848; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c38fau; continue; }
  }
case 0x1c384au:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1065222144,.imm2=0u,.cs={},.mem={},.pc=0x1c384au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c384a; return EXITPC; }
  }
case 0x1c384du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-2,0u}},.pc=0x1c384du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c384d; return EXITPC; }
  }
case 0x1c384fu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=37,.c=0,.imm=0,.imm2=0u,.cs={{2,12,12,12,0,0}},.mem={},.pc=0x1c384fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c384f; return EXITPC; }
  }
case 0x1c3852u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,7,0,0}},.mem={},.pc=0x1c3852u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3852; return EXITPC; }
  }
case 0x1c3853u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3853u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3853; return EXITPC; }
  }
case 0x1c3855u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,4,2,24,0u}},.pc=0x1c3855u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3855; return EXITPC; }
  }
case 0x1c3857u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,4,2,3,0u}},.pc=0x1c3857u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3857; return EXITPC; }
  }
case 0x1c3859u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,8,2,23,0u}},.pc=0x1c3859u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3859; return EXITPC; }
  }
case 0x1c385bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,6,0,0,4,2,0,0u}},.pc=0x1c385bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c385b; return EXITPC; }
  }
case 0x1c385du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,8,2,2,0u}},.pc=0x1c385du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c385d; return EXITPC; }
  }
case 0x1c385fu:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849528,.imm2=64u,.cs={},.mem={},.pc=0x1c385fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c385f; return EXITPC; }
  }
case 0x1c3862u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,6,1,0,4,2,0,0u}},.pc=0x1c3862u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3862; return EXITPC; }
  }
case 0x1c3863u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,6,10,4,0,0}},.mem={{1,0,1,6,1,0,4,2,0,0u}},.pc=0x1c3863u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3863; return EXITPC; }
  }
case 0x1c3866u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,13,4,0,0}},.mem={{1,0,6,6,0,0,7,2,0,0u}},.pc=0x1c3866u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3866; return EXITPC; }
  }
case 0x1c3869u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=29,.c=0,.imm=0,.imm2=0u,.cs={{1,7,8,7,0,0}},.mem={},.pc=0x1c3869u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3869; return EXITPC; }
  }
case 0x1c386cu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,4,6,0,0}},.mem={},.pc=0x1c386cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c386c; return EXITPC; }
  }
case 0x1c386du:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=3,.b=0,.c=0,.imm=931135488,.imm2=0u,.cs={},.mem={},.pc=0x1c386du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c386d; return EXITPC; }
  }
case 0x1c3870u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,4,4,0,0,0}},.mem={},.pc=0x1c3870u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3870; return EXITPC; }
  }
case 0x1c3872u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,15,10,0,0}},.mem={},.pc=0x1c3872u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3872; return EXITPC; }
  }
case 0x1c3874u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,4,8,4,0,0}},.mem={},.pc=0x1c3874u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3874; return EXITPC; }
  }
case 0x1c3876u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,4,4,0,16,1536}},.mem={},.pc=0x1c3876u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3876; return EXITPC; }
  }
case 0x1c3879u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,8,4,0,16,4080}},.mem={},.pc=0x1c3879u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3879; return EXITPC; }
  }
case 0x1c387cu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{22,13,14,13,0,0}},.mem={},.pc=0x1c387cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c387c; return EXITPC; }
  }
case 0x1c387fu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,6,4,0,16,1024}},.mem={},.pc=0x1c387fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c387f; return EXITPC; }
  }
case 0x1c3882u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,6,6,0,0,0}},.mem={},.pc=0x1c3882u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3882; return EXITPC; }
  }
case 0x1c3883u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,3,6,3,0,0}},.mem={},.pc=0x1c3883u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3883; return EXITPC; }
  }
case 0x1c3885u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=0,.b=4,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3885u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3885; return EXITPC; }
  }
case 0x1c3888u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3888u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3888; return EXITPC; }
  }
case 0x1c388au:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,5,1,0,5,2,0,0u}},.pc=0x1c388au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c388a; return EXITPC; }
  }
case 0x1c388bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,6,0,0,4,2,0,0u}},.pc=0x1c388bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c388b; return EXITPC; }
  }
case 0x1c388du:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,4,4,5,0,0}},.mem={},.pc=0x1c388du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c388d; return EXITPC; }
  }
case 0x1c388eu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=1,.ckind=1,.a=4,.b=4,.c=4,.imm=0,.imm2=0u,.cs={{51,4,3,4,0,0}},.mem={},.pc=0x1c388eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c388e; return EXITPC; }
  }
case 0x1c3891u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,5,1,0,6,2,0,0u}},.pc=0x1c3891u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3891; return EXITPC; }
  }
case 0x1c3892u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,4,5,0,0}},.mem={{1,0,4,6,0,0,8,2,0,0u}},.pc=0x1c3892u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3892; return EXITPC; }
  }
case 0x1c3895u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={{23,8,8,6,0,0}},.mem={},.pc=0x1c3895u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3895; return EXITPC; }
  }
case 0x1c3898u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0}},.mem={},.pc=0x1c3898u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3898; return EXITPC; }
  }
case 0x1c389au:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,3,8,0,0}},.mem={},.pc=0x1c389au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c389a; return EXITPC; }
  }
case 0x1c389du:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,0,2,0,0}},.mem={},.pc=0x1c389du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c389d; return EXITPC; }
  }
case 0x1c38a0u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,6,8,6,0,0}},.mem={},.pc=0x1c38a0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38a0; return EXITPC; }
  }
case 0x1c38a3u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,8,7,0,16,1536}},.mem={},.pc=0x1c38a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38a3; return EXITPC; }
  }
case 0x1c38a6u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,6,1,6,0,0}},.mem={},.pc=0x1c38a6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38a6; return EXITPC; }
  }
case 0x1c38a9u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,12,1,0,0}},.mem={},.pc=0x1c38a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38a9; return EXITPC; }
  }
case 0x1c38acu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,6,4,0,0}},.mem={},.pc=0x1c38acu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38ac; return EXITPC; }
  }
case 0x1c38afu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,4,2,0,0u}},.pc=0x1c38afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38af; return EXITPC; }
  }
case 0x1c38b2u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,6,4,0,0,0}},.mem={},.pc=0x1c38b2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38b2; return EXITPC; }
  }
case 0x1c38b5u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,6,9,6,0,0}},.mem={},.pc=0x1c38b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38b5; return EXITPC; }
  }
case 0x1c38b8u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,9,11,9,0,0}},.mem={{1,1,3,6,1,0,6,2,0,0u}},.pc=0x1c38b8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38b8; return EXITPC; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else { pc_ = 0x1c3862u; continue; }
  } }
case 0x1c38bbu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c38bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38bb; return EXITPC; }
  }
case 0x1c38bdu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c38bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38bd; return EXITPC; }
  }
case 0x1c38bfu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c38bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38bf; return EXITPC; }
  }
case 0x1c38c1u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c38c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38c1; return EXITPC; }
  }
case 0x1c38c3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0x1c38c3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38c3; return EXITPC; }
  }
case 0x1c38c5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,12,2,-5,0u}},.pc=0x1c38c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38c5; return EXITPC; }
  }
case 0x1c38c7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,0,2,-4,0u}},.pc=0x1c38c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38c7; return EXITPC; }
  }
case 0x1c38c9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,1,2,-3,0u}},.pc=0x1c38c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38c9; return EXITPC; }
  }
case 0x1c38cbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,2,2,-2,0u}},.pc=0x1c38cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38cb; return EXITPC; }
  }
case 0x1c38cdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,12,2,8,0u}},.pc=0x1c38cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38cd; return EXITPC; }
  }
case 0x1c38cfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,0,2,28,0u}},.pc=0x1c38cfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38cf; return EXITPC; }
  }
case 0x1c38d1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,1,2,29,0u}},.pc=0x1c38d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38d1; return EXITPC; }
  }
case 0x1c38d3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,1,255,0,0,8,2,2,0u}},.pc=0x1c38d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38d3; return EXITPC; }
  }
case 0x1c38d5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,255,0,0,2,2,16,0u}},.pc=0x1c38d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38d5; return EXITPC; }
  }
case 0x1c38d7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,16,0,-11,0u}},.pc=0x1c38d7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38d7; return EXITPC; }
  }
case 0x1c38d9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,17,0,-10,0u}},.pc=0x1c38d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38d9; return EXITPC; }
  }
case 0x1c38dbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-9,0u}},.pc=0x1c38dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38db; return EXITPC; }
  }
case 0x1c38ddu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-8,0u}},.pc=0x1c38ddu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38dd; return EXITPC; }
  }
case 0x1c38dfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-7,0u}},.pc=0x1c38dfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38df; return EXITPC; }
  }
case 0x1c38e1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,31,0,-6,0u}},.pc=0x1c38e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38e1; return EXITPC; }
  }
case 0x1c38e3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,3,2,-21,0u}},.pc=0x1c38e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38e3; return EXITPC; }
  }
case 0x1c38e5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-20,0u}},.pc=0x1c38e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38e5; return EXITPC; }
  }
case 0x1c38e7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-19,0u}},.pc=0x1c38e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38e7; return EXITPC; }
  }
case 0x1c38e9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-18,0u}},.pc=0x1c38e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38e9; return EXITPC; }
  }
case 0x1c38ebu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-17,0u}},.pc=0x1c38ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38eb; return EXITPC; }
  }
case 0x1c38edu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-16,0u}},.pc=0x1c38edu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38ed; return EXITPC; }
  }
case 0x1c38efu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-15,0u}},.pc=0x1c38efu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38ef; return EXITPC; }
  }
case 0x1c38f1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-14,0u}},.pc=0x1c38f1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38f1; return EXITPC; }
  }
case 0x1c38f3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-13,0u}},.pc=0x1c38f3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38f3; return EXITPC; }
  }
case 0x1c38f5u:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c38f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38f5; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c38f7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-12,0u}},.pc=0x1c38f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38f7; return EXITPC; }
  }
case 0x1c38f9u:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c38f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38f9; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = g_ptgt; continue; }
  }
case 0x1c38fau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,24,0u}},.pc=0x1c38fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38fa; return EXITPC; }
  }
case 0x1c38fcu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,4,2,0,0}},.mem={},.pc=0x1c38fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38fc; return EXITPC; }
  }
case 0x1c38fdu:
  { static const insn_t in = {.kind=10,.len=3,.cond=16,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849418,.imm2=0u,.cs={},.mem={},.pc=0x1c38fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c38fd; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c384au; continue; }
    }
  }
case 0x1c3900u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,1,2,16,0u}},.pc=0x1c3900u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3900; return EXITPC; }
  }
case 0x1c3902u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1065222144,.imm2=0u,.cs={},.mem={},.pc=0x1c3902u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3902; return EXITPC; }
  }
case 0x1c3905u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,6,0,12,0,0}},.mem={},.pc=0x1c3905u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3905; return EXITPC; }
  }
case 0x1c3907u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,0,1,0,0}},.mem={},.pc=0x1c3907u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3907; return EXITPC; }
  }
case 0x1c3909u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,12,12,1,0,0}},.mem={},.pc=0x1c3909u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3909; return EXITPC; }
  }
case 0x1c390au:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,6,2,0,0}},.mem={},.pc=0x1c390au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c390a; return EXITPC; }
  }
case 0x1c390cu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849427,.imm2=0u,.cs={},.mem={},.pc=0x1c390cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c390c; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c390fu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,7,0,0}},.mem={},.pc=0x1c390fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c390f; return EXITPC; }
  }
case 0x1c3910u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,7,0,0}},.mem={},.pc=0x1c3910u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3910; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3853u; continue; }
  }
  pc_ = 0x1c3911u; return pc_;
  default: if (pc_ >= 0x1c375cu && pc_ <= 0x1c3910u) { vm->pc = pc_; return EXITPC; } return pc_;
  }
}
static uint32_t chunk_2(vm_t *vm, uint32_t pc_) {
  xfer_t x; (void)x;
  for (;;) switch (pc_) {
case 0x1c3911u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3911u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3911; return EXITPC; }
  }
case 0x1c3913u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-16,.imm2=0u,.cs={},.mem={},.pc=0x1c3913u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3913; return EXITPC; }
  }
case 0x1c3916u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=16,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3916u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3916; return EXITPC; }
  }
case 0x1c3918u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3918u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3918; return EXITPC; }
  }
case 0x1c391au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-6,0u}},.pc=0x1c391au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c391a; return EXITPC; }
  }
case 0x1c391cu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=17,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c391cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c391c; return EXITPC; }
  }
case 0x1c391eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-5,0u}},.pc=0x1c391eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c391e; return EXITPC; }
  }
case 0x1c3920u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3920u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3920; return EXITPC; }
  }
case 0x1c3922u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-4,0u}},.pc=0x1c3922u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3922; return EXITPC; }
  }
case 0x1c3924u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3924u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3924; return EXITPC; }
  }
case 0x1c3926u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0x1c3926u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3926; return EXITPC; }
  }
case 0x1c3928u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3928u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3928; return EXITPC; }
  }
case 0x1c392au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,3,2,-16,0u}},.pc=0x1c392au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c392a; return EXITPC; }
  }
case 0x1c392cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-15,0u}},.pc=0x1c392cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c392c; return EXITPC; }
  }
case 0x1c392eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-14,0u}},.pc=0x1c392eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c392e; return EXITPC; }
  }
case 0x1c3930u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-13,0u}},.pc=0x1c3930u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3930; return EXITPC; }
  }
case 0x1c3932u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-12,0u}},.pc=0x1c3932u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3932; return EXITPC; }
  }
case 0x1c3934u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-11,0u}},.pc=0x1c3934u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3934; return EXITPC; }
  }
case 0x1c3936u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-10,0u}},.pc=0x1c3936u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3936; return EXITPC; }
  }
case 0x1c3938u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-9,0u}},.pc=0x1c3938u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3938; return EXITPC; }
  }
case 0x1c393au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-8,0u}},.pc=0x1c393au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c393a; return EXITPC; }
  }
case 0x1c393cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-7,0u}},.pc=0x1c393cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c393c; return EXITPC; }
  }
case 0x1c393eu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=4,.c=0,.imm=128,.imm2=0u,.cs={},.mem={},.pc=0x1c393eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c393e; return EXITPC; }
  }
case 0x1c3941u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-2,0u}},.pc=0x1c3941u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3941; return EXITPC; }
  }
case 0x1c3943u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,5,0,4,2,2,0,0u}},.pc=0x1c3943u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3943; return EXITPC; }
  }
case 0x1c3945u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=12,.c=0,.imm=0,.imm2=0u,.cs={{71,2,2,0,0,0}},.mem={},.pc=0x1c3945u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3945; return EXITPC; }
  }
case 0x1c3948u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849713,.imm2=0u,.cs={},.mem={},.pc=0x1c3948u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3948; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c394bu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c394bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c394b; return EXITPC; }
  }
case 0x1c394du:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c394du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c394d; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3971u; continue; }
  }
case 0x1c394fu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c394fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c394f; return EXITPC; }
  }
case 0x1c3951u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1260583296,.imm2=0u,.cs={},.mem={},.pc=0x1c3951u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3951; return EXITPC; }
  }
case 0x1c3954u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=128,.imm2=0u,.cs={},.mem={},.pc=0x1c3954u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3954; return EXITPC; }
  }
case 0x1c3956u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,27,0u}},.pc=0x1c3956u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3956; return EXITPC; }
  }
case 0x1c3958u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,29,0u}},.pc=0x1c3958u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3958; return EXITPC; }
  }
case 0x1c395au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,15,0u}},.pc=0x1c395au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c395a; return EXITPC; }
  }
case 0x1c395cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,16,0u}},.pc=0x1c395cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c395c; return EXITPC; }
  }
case 0x1c395eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,7,0u}},.pc=0x1c395eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c395e; return EXITPC; }
  }
case 0x1c3960u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,8,0u}},.pc=0x1c3960u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3960; return EXITPC; }
  }
case 0x1c3962u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,5,0u}},.pc=0x1c3962u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3962; return EXITPC; }
  }
case 0x1c3964u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,1,0,0}},.mem={{1,0,4,255,0,0,0,2,26,0u}},.pc=0x1c3964u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3964; return EXITPC; }
  }
case 0x1c3967u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,45,0,4,0u}},.pc=0x1c3967u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3967; return EXITPC; }
  }
case 0x1c3969u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,4,0,4,45,0,0,0u}},.pc=0x1c3969u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3969; return EXITPC; }
  }
case 0x1c396bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,6,0u}},.pc=0x1c396bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c396b; return EXITPC; }
  }
case 0x1c396du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,28,0u}},.pc=0x1c396du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c396d; return EXITPC; }
  }
case 0x1c396fu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c396fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c396f; return EXITPC; }
  }
case 0x1c3971u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3971u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3971; return EXITPC; }
  }
case 0x1c3973u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3973u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3973; return EXITPC; }
  }
case 0x1c3975u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=1015021568,.imm2=0u,.cs={},.mem={},.pc=0x1c3975u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3975; return EXITPC; }
  }
case 0x1c3978u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=931135488,.imm2=0u,.cs={},.mem={},.pc=0x1c3978u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3978; return EXITPC; }
  }
case 0x1c397bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,1,2,28,0u}},.pc=0x1c397bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c397b; return EXITPC; }
  }
case 0x1c397du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,18,0,21,0u}},.pc=0x1c397du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c397d; return EXITPC; }
  }
case 0x1c397fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,20,0,30,0u}},.pc=0x1c397fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c397f; return EXITPC; }
  }
case 0x1c3981u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,14,2,7,0u}},.pc=0x1c3981u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3981; return EXITPC; }
  }
case 0x1c3983u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,2,2,8,0u}},.pc=0x1c3983u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3983; return EXITPC; }
  }
case 0x1c3985u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,9,14,2,0,0}},.mem={{1,0,1,255,0,0,15,2,26,0u}},.pc=0x1c3985u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3985; return EXITPC; }
  }
case 0x1c3988u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,11,15,1,0,0}},.mem={{1,0,1,255,0,0,4,2,27,0u}},.pc=0x1c3988u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3988; return EXITPC; }
  }
case 0x1c398bu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,9,9,8,0,0}},.mem={{1,0,1,255,0,0,0,2,29,0u}},.pc=0x1c398bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c398b; return EXITPC; }
  }
case 0x1c398eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,17,0,31,0u}},.pc=0x1c398eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c398e; return EXITPC; }
  }
case 0x1c3990u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,10,4,0,0,0}},.mem={{1,0,0,255,0,0,12,2,2,0u}},.pc=0x1c3990u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3990; return EXITPC; }
  }
case 0x1c3993u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,11,11,8,0,0}},.mem={{1,0,0,255,0,0,7,2,3,0u}},.pc=0x1c3993u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3993; return EXITPC; }
  }
case 0x1c3996u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,10,8,0,0}},.mem={},.pc=0x1c3996u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3996; return EXITPC; }
  }
case 0x1c3997u:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849817,.imm2=64u,.cs={},.mem={},.pc=0x1c3997u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3997; return EXITPC; }
  }
case 0x1c399au:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,5,12,7,0,0}},.mem={{1,0,4,6,1,0,8,2,0,0u}},.pc=0x1c399au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c399a; return EXITPC; }
  }
case 0x1c399du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,6,1,8,0,0}},.mem={{1,0,1,6,1,0,8,2,0,0u}},.pc=0x1c399du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c399d; return EXITPC; }
  }
case 0x1c39a0u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,3,0,8,0,0}},.mem={},.pc=0x1c39a0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39a0; return EXITPC; }
  }
case 0x1c39a2u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,8,5,0,16,1536}},.mem={},.pc=0x1c39a2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39a2; return EXITPC; }
  }
case 0x1c39a5u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,6,3,6,0,0}},.mem={},.pc=0x1c39a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39a5; return EXITPC; }
  }
case 0x1c39a7u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,11,1,0,0}},.mem={},.pc=0x1c39a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39a7; return EXITPC; }
  }
case 0x1c39a9u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,6,6,0,0,0}},.mem={},.pc=0x1c39a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39a9; return EXITPC; }
  }
case 0x1c39abu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,10,0,0,0}},.mem={},.pc=0x1c39abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39ab; return EXITPC; }
  }
case 0x1c39adu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,6,12,6,0,0}},.mem={},.pc=0x1c39adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39ad; return EXITPC; }
  }
case 0x1c39afu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,6,6,0,16,1536}},.mem={},.pc=0x1c39afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39af; return EXITPC; }
  }
case 0x1c39b2u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,12,6,0,16,4080}},.mem={},.pc=0x1c39b2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39b2; return EXITPC; }
  }
case 0x1c39b5u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=12,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c39b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39b5; return EXITPC; }
  }
case 0x1c39b7u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,3,6,0,16,1024}},.mem={},.pc=0x1c39b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39b7; return EXITPC; }
  }
case 0x1c39bau:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,3,3,0,0,0}},.mem={},.pc=0x1c39bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39ba; return EXITPC; }
  }
case 0x1c39bbu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,5,3,13,0,0}},.mem={},.pc=0x1c39bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39bb; return EXITPC; }
  }
case 0x1c39beu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=0,.b=2,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c39beu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39be; return EXITPC; }
  }
case 0x1c39c1u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,5,1,0,3,2,0,0u}},.pc=0x1c39c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39c1; return EXITPC; }
  }
case 0x1c39c4u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,6,0,0,12,2,0,0u}},.pc=0x1c39c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39c4; return EXITPC; }
  }
case 0x1c39c7u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=12,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{23,6,12,3,0,0}},.mem={},.pc=0x1c39c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39c7; return EXITPC; }
  }
case 0x1c39cau:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,6,5,6,0,0}},.mem={},.pc=0x1c39cau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39ca; return EXITPC; }
  }
case 0x1c39cdu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,6,6,3,0,0}},.mem={},.pc=0x1c39cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39cd; return EXITPC; }
  }
case 0x1c39d0u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,1,0,6,2,0,0u}},.pc=0x1c39d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39d0; return EXITPC; }
  }
case 0x1c39d3u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,5,6,0,0,0}},.mem={},.pc=0x1c39d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39d3; return EXITPC; }
  }
case 0x1c39d6u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,5,2,5,0,0}},.mem={},.pc=0x1c39d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39d6; return EXITPC; }
  }
case 0x1c39d9u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,9,2,0,0}},.mem={{1,1,3,6,1,0,5,2,0,0u}},.pc=0x1c39d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39d9; return EXITPC; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else { pc_ = 0x1c399au; continue; }
  } }
case 0x1c39dcu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c39dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39dc; return EXITPC; }
  }
case 0x1c39deu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c39deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39de; return EXITPC; }
  }
case 0x1c39e0u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c39e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39e0; return EXITPC; }
  }
case 0x1c39e2u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=28,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c39e2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39e2; return EXITPC; }
  }
case 0x1c39e4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0x1c39e4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39e4; return EXITPC; }
  }
case 0x1c39e6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,14,2,8,0u}},.pc=0x1c39e6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39e6; return EXITPC; }
  }
case 0x1c39e8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,15,2,28,0u}},.pc=0x1c39e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39e8; return EXITPC; }
  }
case 0x1c39eau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,255,0,0,4,2,29,0u}},.pc=0x1c39eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39ea; return EXITPC; }
  }
case 0x1c39ecu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,255,0,0,8,2,2,0u}},.pc=0x1c39ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39ec; return EXITPC; }
  }
case 0x1c39eeu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,16,0,-6,0u}},.pc=0x1c39eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39ee; return EXITPC; }
  }
case 0x1c39f0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,17,0,-5,0u}},.pc=0x1c39f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39f0; return EXITPC; }
  }
case 0x1c39f2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-4,0u}},.pc=0x1c39f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39f2; return EXITPC; }
  }
case 0x1c39f4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-3,0u}},.pc=0x1c39f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39f4; return EXITPC; }
  }
case 0x1c39f6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-2,0u}},.pc=0x1c39f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39f6; return EXITPC; }
  }
case 0x1c39f8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,3,2,-16,0u}},.pc=0x1c39f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39f8; return EXITPC; }
  }
case 0x1c39fau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-15,0u}},.pc=0x1c39fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39fa; return EXITPC; }
  }
case 0x1c39fcu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-14,0u}},.pc=0x1c39fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39fc; return EXITPC; }
  }
case 0x1c39feu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-13,0u}},.pc=0x1c39feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c39fe; return EXITPC; }
  }
case 0x1c3a00u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-12,0u}},.pc=0x1c3a00u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3a00; return EXITPC; }
  }
case 0x1c3a02u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-11,0u}},.pc=0x1c3a02u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3a02; return EXITPC; }
  }
case 0x1c3a04u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-10,0u}},.pc=0x1c3a04u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3a04; return EXITPC; }
  }
case 0x1c3a06u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-9,0u}},.pc=0x1c3a06u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3a06; return EXITPC; }
  }
case 0x1c3a08u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-8,0u}},.pc=0x1c3a08u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3a08; return EXITPC; }
  }
case 0x1c3a0au:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3a0au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3a0a; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c3a0cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-7,0u}},.pc=0x1c3a0cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3a0c; return EXITPC; }
  }
case 0x1c3a0eu:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c3a0eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c3a0e; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = g_ptgt; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c3a0f; return EXITPC;
case 0x1c54c7u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-26,.imm2=0u,.cs={},.mem={},.pc=0x1c54c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54c7; return EXITPC; }
  }
case 0x1c54cau:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=34,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c54cau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54ca; return EXITPC; }
  }
case 0x1c54ccu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-16,0u}},.pc=0x1c54ccu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54cc; return EXITPC; }
  }
case 0x1c54ceu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=35,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c54ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54ce; return EXITPC; }
  }
case 0x1c54d0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-15,0u}},.pc=0x1c54d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54d0; return EXITPC; }
  }
case 0x1c54d2u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=16,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c54d2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54d2; return EXITPC; }
  }
case 0x1c54d4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-14,0u}},.pc=0x1c54d4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54d4; return EXITPC; }
  }
case 0x1c54d6u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=17,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c54d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54d6; return EXITPC; }
  }
case 0x1c54d8u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=17,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c54d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54d8; return EXITPC; }
  }
case 0x1c54dau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-13,0u}},.pc=0x1c54dau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54da; return EXITPC; }
  }
case 0x1c54dcu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c54dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54dc; return EXITPC; }
  }
case 0x1c54deu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-12,0u}},.pc=0x1c54deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54de; return EXITPC; }
  }
case 0x1c54e0u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c54e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54e0; return EXITPC; }
  }
case 0x1c54e2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-11,0u}},.pc=0x1c54e2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54e2; return EXITPC; }
  }
case 0x1c54e4u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c54e4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54e4; return EXITPC; }
  }
case 0x1c54e6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,3,2,-26,0u}},.pc=0x1c54e6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54e6; return EXITPC; }
  }
case 0x1c54e8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-25,0u}},.pc=0x1c54e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54e8; return EXITPC; }
  }
case 0x1c54eau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-23,0u}},.pc=0x1c54eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54ea; return EXITPC; }
  }
case 0x1c54ecu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-20,0u}},.pc=0x1c54ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54ec; return EXITPC; }
  }
case 0x1c54eeu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-19,0u}},.pc=0x1c54eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54ee; return EXITPC; }
  }
case 0x1c54f0u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,14,14,14,0,0}},.mem={{1,1,6,255,0,0,14,2,-18,0u}},.pc=0x1c54f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54f0; return EXITPC; }
  }
case 0x1c54f3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,31,0,-6,0u}},.pc=0x1c54f3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54f3; return EXITPC; }
  }
case 0x1c54f5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-24,0u}},.pc=0x1c54f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54f5; return EXITPC; }
  }
case 0x1c54f7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-22,0u}},.pc=0x1c54f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54f7; return EXITPC; }
  }
case 0x1c54f9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-21,0u}},.pc=0x1c54f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54f9; return EXITPC; }
  }
case 0x1c54fbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-17,0u}},.pc=0x1c54fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54fb; return EXITPC; }
  }
case 0x1c54fdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,26,0,-9,0u}},.pc=0x1c54fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54fd; return EXITPC; }
  }
case 0x1c54ffu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,27,0,-8,0u}},.pc=0x1c54ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c54ff; return EXITPC; }
  }
case 0x1c5501u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,30,0,-7,0u}},.pc=0x1c5501u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5501; return EXITPC; }
  }
case 0x1c5503u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-10,0u}},.pc=0x1c5503u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5503; return EXITPC; }
  }
case 0x1c5505u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=1056964608,.imm2=0u,.cs={},.mem={},.pc=0x1c5505u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5505; return EXITPC; }
  }
case 0x1c5508u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,0,2,36,0u}},.pc=0x1c5508u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5508; return EXITPC; }
  }
case 0x1c550au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,2,2,35,0u}},.pc=0x1c550au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c550a; return EXITPC; }
  }
case 0x1c550cu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,13,0,0}},.mem={{1,0,1,255,0,0,6,2,10,0u}},.pc=0x1c550cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c550c; return EXITPC; }
  }
case 0x1c550fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,2,13,0,0}},.mem={{1,0,1,255,0,0,15,2,9,0u}},.pc=0x1c550fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c550f; return EXITPC; }
  }
case 0x1c5512u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=31,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{22,11,0,0,0,0}},.mem={},.pc=0x1c5512u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5512; return EXITPC; }
  }
case 0x1c5515u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,8,1,1,0,0}},.mem={{1,0,1,255,0,0,4,2,14,0u}},.pc=0x1c5515u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5515; return EXITPC; }
  }
case 0x1c5518u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=80,.b=12,.c=0,.imm=0,.imm2=0u,.cs={{22,0,11,6,0,0}},.mem={},.pc=0x1c5518u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5518; return EXITPC; }
  }
case 0x1c551bu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,8,15,0,0}},.mem={{1,0,1,255,0,0,12,2,13,0u}},.pc=0x1c551bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c551b; return EXITPC; }
  }
case 0x1c551eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1124073472,.imm2=0u,.cs={},.mem={},.pc=0x1c551eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c551e; return EXITPC; }
  }
case 0x1c5521u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,3,11,4,0,0}},.mem={{1,0,1,255,0,0,2,2,27,0u}},.pc=0x1c5521u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5521; return EXITPC; }
  }
case 0x1c5524u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,7,0,0}},.mem={},.pc=0x1c5524u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5524; return EXITPC; }
  }
case 0x1c5527u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=80,.c=0,.imm=0,.imm2=0u,.cs={{51,11,1,7,0,0}},.mem={},.pc=0x1c5527u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5527; return EXITPC; }
  }
case 0x1c552au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,10,2,37,0u}},.pc=0x1c552au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c552a; return EXITPC; }
  }
case 0x1c552cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,9,2,38,0u}},.pc=0x1c552cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c552c; return EXITPC; }
  }
case 0x1c552eu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=21,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{51,4,3,7,0,0},{23,10,10,13,0,0}},.mem={},.pc=0x1c552eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c552e; return EXITPC; }
  }
case 0x1c5531u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=18,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{23,6,9,13,0,0}},.mem={},.pc=0x1c5531u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5531; return EXITPC; }
  }
case 0x1c5534u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,3,8,12,0,0}},.mem={{1,0,1,255,0,0,8,2,28,0u}},.pc=0x1c5534u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5534; return EXITPC; }
  }
case 0x1c5537u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{45,0,0,14,0,0}},.mem={},.pc=0x1c5537u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5537; return EXITPC; }
  }
case 0x1c553au:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,3,7,0,0},{45,11,11,14,0,0}},.mem={},.pc=0x1c553au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c553a; return EXITPC; }
  }
case 0x1c553cu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=15,.b=0,.c=0,.imm=1123942400,.imm2=0u,.cs={},.mem={},.pc=0x1c553cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c553c; return EXITPC; }
  }
case 0x1c553fu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,10,10,0,0}},.mem={},.pc=0x1c553fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c553f; return EXITPC; }
  }
case 0x1c5540u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=5,.b=0,.c=0,.imm=1082130432,.imm2=0u,.cs={},.mem={},.pc=0x1c5540u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5540; return EXITPC; }
  }
case 0x1c5543u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,6,6,6,0,0}},.mem={},.pc=0x1c5543u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5543; return EXITPC; }
  }
case 0x1c5544u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,1,0,15,0,0}},.mem={{1,0,1,255,0,0,0,2,11,0u}},.pc=0x1c5544u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5544; return EXITPC; }
  }
case 0x1c5547u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,5,0,0},{44,3,11,15,0,0}},.mem={{1,0,1,255,0,0,11,2,24,0u}},.pc=0x1c5547u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5547; return EXITPC; }
  }
case 0x1c554au:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,10,0,0,0}},.mem={{1,0,1,255,0,0,5,2,15,0u}},.pc=0x1c554au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c554a; return EXITPC; }
  }
case 0x1c554du:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,4,4,14,0,0}},.mem={},.pc=0x1c554du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c554d; return EXITPC; }
  }
case 0x1c554fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,9,12,14,0,0}},.mem={},.pc=0x1c554fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c554f; return EXITPC; }
  }
case 0x1c5551u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,8,6,8,0,0}},.mem={},.pc=0x1c5551u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5551; return EXITPC; }
  }
case 0x1c5553u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,11,6,11,0,0}},.mem={},.pc=0x1c5553u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5553; return EXITPC; }
  }
case 0x1c5555u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,5,10,5,0,0}},.mem={},.pc=0x1c5555u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5555; return EXITPC; }
  }
case 0x1c5557u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,12,4,15,0,0}},.mem={},.pc=0x1c5557u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5557; return EXITPC; }
  }
case 0x1c5559u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,6,0,14,0,0}},.mem={},.pc=0x1c5559u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5559; return EXITPC; }
  }
case 0x1c555bu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,4,11,14,0,0}},.mem={},.pc=0x1c555bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c555b; return EXITPC; }
  }
case 0x1c555du:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,9,9,15,0,0}},.mem={},.pc=0x1c555du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c555d; return EXITPC; }
  }
case 0x1c555fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,8,8,14,0,0}},.mem={},.pc=0x1c555fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c555f; return EXITPC; }
  }
case 0x1c5561u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,0,5,14,0,0}},.mem={},.pc=0x1c5561u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5561; return EXITPC; }
  }
case 0x1c5563u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=11,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0x1c5563u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5563; return EXITPC; }
  }
case 0x1c5566u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,10,1,0,0,0}},.mem={},.pc=0x1c5566u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5566; return EXITPC; }
  }
case 0x1c5568u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,12,12,0,0,0}},.mem={},.pc=0x1c5568u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5568; return EXITPC; }
  }
case 0x1c556au:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,8,8,11,0,0}},.mem={{1,1,6,255,0,0,12,2,-2,0u}},.pc=0x1c556au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c556a; return EXITPC; }
  }
case 0x1c556du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,5,0,11,0,0}},.mem={{1,1,6,255,0,0,8,2,-5,0u}},.pc=0x1c556du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c556d; return EXITPC; }
  }
case 0x1c5570u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,3,3,0,0,0}},.mem={},.pc=0x1c5570u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5570; return EXITPC; }
  }
case 0x1c5572u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,9,9,0,0,0}},.mem={},.pc=0x1c5572u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5572; return EXITPC; }
  }
case 0x1c5574u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,6,6,11,0,0}},.mem={},.pc=0x1c5574u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5574; return EXITPC; }
  }
case 0x1c5576u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1325400064,.imm2=0u,.cs={},.mem={},.pc=0x1c5576u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5576; return EXITPC; }
  }
case 0x1c5579u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,2,1,0,0}},.mem={},.pc=0x1c5579u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5579; return EXITPC; }
  }
case 0x1c557bu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1325400064,.imm2=0u,.cs={},.mem={},.pc=0x1c557bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c557b; return EXITPC; }
  }
case 0x1c557eu:
  { static const insn_t in = {.kind=4,.len=3,.cond=17,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,1,0,0,0}},.mem={},.pc=0x1c557eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c557e; return EXITPC; }
  }
case 0x1c5581u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=4,.c=0,.imm=572,.imm2=0u,.cs={},.mem={},.pc=0x1c5581u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5581; return EXITPC; }
  }
case 0x1c5584u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,4,12,2,-23,0u}},.pc=0x1c5584u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5584; return EXITPC; }
  }
  pc_ = 0x1c5586u; return pc_;
  default: if (pc_ >= 0x1c3911u && pc_ <= 0x1c5584u) { vm->pc = pc_; return EXITPC; } return pc_;
  }
}
static uint32_t chunk_3(vm_t *vm, uint32_t pc_) {
  xfer_t x; (void)x;
  for (;;) switch (pc_) {
case 0x1c5586u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,2,0,0,0}},.mem={{1,0,4,5,1,0,8,2,0,0u}},.pc=0x1c5586u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5586; return EXITPC; }
  }
case 0x1c5589u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,12,12,0,0,0}},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0x1c5589u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5589; return EXITPC; }
  }
case 0x1c558cu:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1856992,.imm2=0u,.cs={},.mem={},.pc=0x1c558cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c558c; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c558fu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{44,4,4,11,0,0}},.mem={},.pc=0x1c558fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c558f; return EXITPC; }
  }
case 0x1c5592u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,8,2,-4,0u}},.pc=0x1c5592u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5592; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c55e0u; continue; }
  }
case 0x1c5594u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1836730,.imm2=0u,.cs={},.mem={},.pc=0x1c5594u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5594; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5597u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1219479552,.imm2=0u,.cs={},.mem={},.pc=0x1c5597u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5597; return EXITPC; }
  }
case 0x1c559au:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,4,2,0,0}},.mem={},.pc=0x1c559au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c559a; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    pc_push(vm, 0x1c559b); fn_1c06ba(vm); if (vm->trap_code) return EXITPC;
  }
case 0x1c559bu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=4,.c=0,.imm=48,.imm2=0u,.cs={},.mem={},.pc=0x1c559bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c559b; return EXITPC; }
  }
case 0x1c559eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={{1,1,4,255,1,0,3,2,3,0u}},.pc=0x1c559eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c559e; return EXITPC; }
  }
case 0x1c55a1u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1219479552,.imm2=0u,.cs={},.mem={},.pc=0x1c55a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55a1; return EXITPC; }
  }
case 0x1c55a4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,4,2,-5,0u}},.pc=0x1c55a4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55a4; return EXITPC; }
  }
case 0x1c55a6u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,4,1,0,0}},.mem={{1,1,4,255,0,0,10,2,-2,0u}},.pc=0x1c55a6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55a6; return EXITPC; }
  }
case 0x1c55a9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,1,0,2,2,30,0u}},.pc=0x1c55a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55a9; return EXITPC; }
  }
case 0x1c55abu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,12,2,-4,0u}},.pc=0x1c55abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55ab; return EXITPC; }
  }
case 0x1c55adu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{8,8,12,0,0,0}},.mem={{1,1,4,255,1,0,3,2,3,0u}},.pc=0x1c55adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55ad; return EXITPC; }
  }
case 0x1c55b0u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1836730,.imm2=0u,.cs={},.mem={},.pc=0x1c55b0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55b0; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c55b3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,10,2,-2,0u}},.pc=0x1c55b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55b3; return EXITPC; }
  }
case 0x1c55b5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,1,0,2,2,30,0u}},.pc=0x1c55b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55b5; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    pc_push(vm, 0x1c55b7); fn_1c06ba(vm); if (vm->trap_code) return EXITPC;
  }
case 0x1c55b7u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,1,0,0,0,0}},.mem={{1,0,6,255,0,0,3,2,-2,0u}},.pc=0x1c55b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55b7; return EXITPC; }
  }
case 0x1c55bau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,1,0,9,2,3,0u}},.pc=0x1c55bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55ba; return EXITPC; }
  }
case 0x1c55bcu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,3,2,-2,0u}},.pc=0x1c55bcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55bc; return EXITPC; }
  }
case 0x1c55beu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,1,0,1,2,30,0u}},.pc=0x1c55beu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55be; return EXITPC; }
  }
case 0x1c55c0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-3,0u}},.pc=0x1c55c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55c0; return EXITPC; }
  }
case 0x1c55c2u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,10,0,0,0}},.mem={{1,1,4,255,1,0,9,2,3,0u}},.pc=0x1c55c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55c2; return EXITPC; }
  }
case 0x1c55c5u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1856992,.imm2=0u,.cs={},.mem={},.pc=0x1c55c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55c5; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c55c8u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,2,10,14,0,0}},.mem={{1,1,4,255,0,0,3,2,-2,0u}},.pc=0x1c55c8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55c8; return EXITPC; }
  }
case 0x1c55cbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,1,0,1,2,30,0u}},.pc=0x1c55cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55cb; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c55e0u; continue; }
  }
case 0x1c55cdu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c55cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55cd; return EXITPC; }
  }
case 0x1c55cfu:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861123,.imm2=0u,.cs={},.mem={},.pc=0x1c55cfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55cf; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6603u; continue; }
    }
  }
case 0x1c55d2u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c55d2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55d2; return EXITPC; }
  }
case 0x1c55d4u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,2,10,0,16,1}},.mem={},.pc=0x1c55d4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55d4; return EXITPC; }
  }
case 0x1c55d7u:
  { static const insn_t in = {.kind=10,.len=3,.cond=24,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861068,.imm2=0u,.cs={},.mem={},.pc=0x1c55d7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55d7; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c65ccu; continue; }
    }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c55da; return EXITPC;
case 0x1c55e0u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=21,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{2,1,1,1,0,0}},.mem={},.pc=0x1c55e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55e0; return EXITPC; }
  }
case 0x1c55e3u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c55e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55e3; return EXITPC; }
  }
case 0x1c55e5u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c55e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55e5; return EXITPC; }
  }
case 0x1c55e7u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c55e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55e7; return EXITPC; }
  }
case 0x1c55e9u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=549,.imm2=0u,.cs={},.mem={},.pc=0x1c55e9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55e9; return EXITPC; }
  }
case 0x1c55ebu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,5,2,80,0u}},.pc=0x1c55ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55eb; return EXITPC; }
  }
case 0x1c55eeu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,255,0,0,5,2,113,0u}},.pc=0x1c55eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55ee; return EXITPC; }
  }
case 0x1c55f1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,2,2,26,0u}},.pc=0x1c55f1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55f1; return EXITPC; }
  }
case 0x1c55f3u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,8,2,0,0,0}},.mem={{1,0,1,255,0,0,12,2,30,0u}},.pc=0x1c55f3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55f3; return EXITPC; }
  }
case 0x1c55f6u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,12,12,0,0,0}},.mem={{1,0,1,255,0,0,0,2,25,0u}},.pc=0x1c55f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55f6; return EXITPC; }
  }
case 0x1c55f9u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,0,0,0,0,0}},.mem={{1,0,1,255,0,0,5,2,29,0u}},.pc=0x1c55f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55f9; return EXITPC; }
  }
case 0x1c55fcu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,6,2,47,0u}},.pc=0x1c55fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55fc; return EXITPC; }
  }
case 0x1c55feu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=-1082130432,.imm2=0u,.cs={},.mem={},.pc=0x1c55feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c55fe; return EXITPC; }
  }
case 0x1c5601u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=1056964608,.imm2=0u,.cs={},.mem={},.pc=0x1c5601u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5601; return EXITPC; }
  }
case 0x1c5604u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=-1082130432,.imm2=0u,.cs={},.mem={},.pc=0x1c5604u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5604; return EXITPC; }
  }
case 0x1c5607u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=26,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5607u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5607; return EXITPC; }
  }
case 0x1c5609u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=35,.b=0,.c=0,.imm=33,.imm2=0u,.cs={},.mem={},.pc=0x1c5609u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5609; return EXITPC; }
  }
case 0x1c560bu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=5,.b=5,.c=0,.imm=64,.imm2=0u,.cs={},.mem={},.pc=0x1c560bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c560b; return EXITPC; }
  }
case 0x1c560eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,5,5,0,0,0}},.mem={{1,1,2,255,0,0,6,2,14,0u}},.pc=0x1c560eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c560e; return EXITPC; }
  }
case 0x1c5611u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,4,0,4,9,2,0,0u}},.pc=0x1c5611u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5611; return EXITPC; }
  }
case 0x1c5613u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=4,.c=0,.imm=550,.imm2=0u,.cs={},.mem={},.pc=0x1c5613u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5613; return EXITPC; }
  }
case 0x1c5616u:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857142,.imm2=4u,.cs={},.mem={},.pc=0x1c5616u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5616; return EXITPC; }
  }
case 0x1c5619u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=2,.b=5,.c=5,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5619u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5619; return EXITPC; }
  }
case 0x1c561cu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,1,0,6,2,0,0u}},.pc=0x1c561cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c561c; return EXITPC; }
  }
case 0x1c561du:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,2,6,0,16,2}},.mem={},.pc=0x1c561du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c561d; return EXITPC; }
  }
case 0x1c5620u:
  { static const insn_t in = {.kind=10,.len=3,.cond=24,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860975,.imm2=0u,.cs={},.mem={},.pc=0x1c5620u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5620; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c656fu; continue; }
    }
  }
case 0x1c5623u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,6,0,0,2,2,0,0u}},.pc=0x1c5623u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5623; return EXITPC; }
  }
case 0x1c5625u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,2,2,0,0,0}},.mem={{1,0,5,7,0,0,6,2,0,0u}},.pc=0x1c5625u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5625; return EXITPC; }
  }
case 0x1c5628u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,6,2,0,0}},.mem={{1,1,5,6,0,0,2,2,0,0u}},.pc=0x1c5628u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5628; return EXITPC; }
  }
case 0x1c562bu:
  { static const insn_t in = {.kind=10,.len=3,.cond=18,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857118,.imm2=0u,.cs={},.mem={},.pc=0x1c562bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c562b; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c565eu; continue; }
    }
  }
case 0x1c562eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,8,0,0,0}},.mem={},.pc=0x1c562eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c562e; return EXITPC; }
  }
case 0x1c5630u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857081,.imm2=0u,.cs={},.mem={},.pc=0x1c5630u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5630; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5639u; continue; }
    }
  }
case 0x1c5633u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,1,0,16,4095}},.mem={},.pc=0x1c5633u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5633; return EXITPC; }
  }
case 0x1c5636u:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857092,.imm2=0u,.cs={},.mem={},.pc=0x1c5636u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5636; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5644u; continue; }
    }
  }
case 0x1c5639u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,12,0,0,0}},.mem={},.pc=0x1c5639u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5639; return EXITPC; }
  }
case 0x1c563bu:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857115,.imm2=0u,.cs={},.mem={},.pc=0x1c563bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c563b; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c565bu; continue; }
    }
  }
case 0x1c563eu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,1,0,16,4095}},.mem={},.pc=0x1c563eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c563e; return EXITPC; }
  }
case 0x1c5641u:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857115,.imm2=0u,.cs={},.mem={},.pc=0x1c5641u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5641; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c565bu; continue; }
    }
  }
case 0x1c5644u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-4,0u}},.pc=0x1c5644u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5644; return EXITPC; }
  }
case 0x1c5646u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{71,6,2,0,0,0}},.mem={},.pc=0x1c5646u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5646; return EXITPC; }
  }
case 0x1c5649u:
  { static const insn_t in = {.kind=10,.len=3,.cond=23,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857106,.imm2=0u,.cs={},.mem={},.pc=0x1c5649u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5649; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5652u; continue; }
    }
  }
case 0x1c564cu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857115,.imm2=0u,.cs={},.mem={},.pc=0x1c564cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c564c; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c564fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,28,0,-6,0u}},.pc=0x1c564fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c564f; return EXITPC; }
  }
case 0x1c5651u:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5651u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5651; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c565bu; continue; }
  }
case 0x1c5652u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=0,.c=0,.imm=2514344,.imm2=0u,.cs={},.mem={},.pc=0x1c5652u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5652; return EXITPC; }
  }
case 0x1c5655u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,4,0,0,2,2,0,0u}},.pc=0x1c5655u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5655; return EXITPC; }
  }
case 0x1c5657u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c5657u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5657; return EXITPC; }
  }
case 0x1c5658u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0x1c5658u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5658; return EXITPC; }
  }
case 0x1c565bu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,5,1,0,0,1,0,2u}},.pc=0x1c565bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c565b; return EXITPC; }
  }
case 0x1c565eu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,9,0,0,0}},.mem={},.pc=0x1c565eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c565e; return EXITPC; }
  }
case 0x1c5661u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860940,.imm2=0u,.cs={},.mem={},.pc=0x1c5661u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5661; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c654cu; continue; }
    }
  }
case 0x1c5664u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,7,0,0,2,2,0,0u}},.pc=0x1c5664u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5664; return EXITPC; }
  }
case 0x1c5667u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,2,0,0,0}},.mem={},.pc=0x1c5667u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5667; return EXITPC; }
  }
case 0x1c566au:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860890,.imm2=0u,.cs={},.mem={},.pc=0x1c566au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c566a; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c651au; continue; }
    }
  }
case 0x1c566du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,5,1,0,0,1,0,4u}},.pc=0x1c566du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c566d; return EXITPC; }
  }
case 0x1c5670u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,6,0,0,45,0,0,0u}},.pc=0x1c5670u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5670; return EXITPC; }
  }
case 0x1c5673u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,26,0,-6,0u}},.pc=0x1c5673u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5673; return EXITPC; }
  }
case 0x1c5676u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=1,.ckind=1,.a=5,.b=2,.c=5,.imm=0,.imm2=0u,.cs={{12,1,1,0,0,0}},.mem={},.pc=0x1c5676u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5676; return EXITPC; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else { pc_ = 0x1c5619u; continue; }
  } }
case 0x1c5679u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5679u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5679; return EXITPC; }
  }
case 0x1c567bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,2,2,34,0u}},.pc=0x1c567bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c567b; return EXITPC; }
  }
case 0x1c567du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,13,0,0}},.mem={{1,0,1,255,0,0,1,2,12,0u}},.pc=0x1c567du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c567d; return EXITPC; }
  }
case 0x1c5680u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,8,2,16,0u}},.pc=0x1c5680u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5680; return EXITPC; }
  }
case 0x1c5682u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,2,0,0}},.mem={{1,0,1,5,1,0,0,2,0,0u}},.pc=0x1c5682u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5682; return EXITPC; }
  }
case 0x1c5685u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,12,2,139,0u}},.pc=0x1c5685u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5685; return EXITPC; }
  }
case 0x1c5688u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=21,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,12,0,0}},.mem={},.pc=0x1c5688u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5688; return EXITPC; }
  }
case 0x1c568bu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,8,8,2,0,0}},.mem={},.pc=0x1c568bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c568b; return EXITPC; }
  }
case 0x1c568cu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,9,1,2,0,0}},.mem={},.pc=0x1c568cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c568c; return EXITPC; }
  }
case 0x1c568eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,8,8,14,0,0}},.mem={},.pc=0x1c568eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c568e; return EXITPC; }
  }
case 0x1c5690u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=1088421888,.imm2=0u,.cs={},.mem={},.pc=0x1c5690u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5690; return EXITPC; }
  }
case 0x1c5693u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,4,0,0},{45,1,9,14,0,0}},.mem={},.pc=0x1c5693u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5693; return EXITPC; }
  }
case 0x1c5695u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,13,8,11,0,0}},.mem={},.pc=0x1c5695u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5695; return EXITPC; }
  }
case 0x1c5697u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,1,1,11,0,0}},.mem={},.pc=0x1c5697u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5697; return EXITPC; }
  }
case 0x1c5699u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=1052770304,.imm2=0u,.cs={},.mem={},.pc=0x1c5699u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5699; return EXITPC; }
  }
case 0x1c569cu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{25,0,13,12,0,0}},.mem={{1,1,6,255,0,0,1,2,-2,0u}},.pc=0x1c569cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c569c; return EXITPC; }
  }
case 0x1c569fu:
  { static const insn_t in = {.kind=10,.len=3,.cond=18,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860832,.imm2=0u,.cs={},.mem={},.pc=0x1c569fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c569f; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c56a2u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=1,.b=37,.c=0,.imm=0,.imm2=0u,.cs={{39,0,0,0,0,0}},.mem={},.pc=0x1c56a2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56a2; return EXITPC; }
  }
case 0x1c56a5u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,135,0u}},.pc=0x1c56a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56a5; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c64e0u; continue; }
  }
case 0x1c56a8u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1059760811,.imm2=0u,.cs={},.mem={},.pc=0x1c56a8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56a8; return EXITPC; }
  }
case 0x1c56abu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,12,13,13,0,0}},.mem={},.pc=0x1c56abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56ab; return EXITPC; }
  }
case 0x1c56adu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,13,2,0,0}},.mem={},.pc=0x1c56adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56ad; return EXITPC; }
  }
case 0x1c56afu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,12,2,0,0}},.mem={},.pc=0x1c56afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56af; return EXITPC; }
  }
case 0x1c56b1u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,10,0,0,0,0}},.mem={{1,0,1,255,0,0,12,2,5,0u}},.pc=0x1c56b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56b1; return EXITPC; }
  }
case 0x1c56b4u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=37,.c=0,.imm=0,.imm2=0u,.cs={{51,8,12,7,0,0}},.mem={},.pc=0x1c56b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56b4; return EXITPC; }
  }
case 0x1c56b7u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,6,2,140,0u}},.pc=0x1c56b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56b7; return EXITPC; }
  }
case 0x1c56bau:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{51,13,2,6,0,0},{45,8,8,14,0,0}},.mem={},.pc=0x1c56bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56ba; return EXITPC; }
  }
case 0x1c56bdu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=132,.imm2=0u,.cs={},.mem={},.pc=0x1c56bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56bd; return EXITPC; }
  }
case 0x1c56bfu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,12,8,15,0,0}},.mem={},.pc=0x1c56bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56bf; return EXITPC; }
  }
case 0x1c56c1u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,4,2,141,0u}},.pc=0x1c56c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56c1; return EXITPC; }
  }
case 0x1c56c4u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860425,.imm2=0u,.cs={},.mem={},.pc=0x1c56c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56c4; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c56c7u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,3,1,4,0,0}},.mem={},.pc=0x1c56c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56c7; return EXITPC; }
  }
case 0x1c56c9u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,9,12,0,0,0}},.mem={},.pc=0x1c56c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56c9; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c6349u; continue; }
  }
case 0x1c56cbu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,2,0,14,0,0}},.mem={},.pc=0x1c56cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56cb; return EXITPC; }
  }
case 0x1c56cdu:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860033,.imm2=0u,.cs={},.mem={},.pc=0x1c56cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56cd; return EXITPC; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c56cd; return EXITPC;
    }
  }
case 0x1c56d0u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,2,0,0,16,1}},.mem={},.pc=0x1c56d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56d0; return EXITPC; }
  }
case 0x1c56d3u:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1859580,.imm2=0u,.cs={},.mem={},.pc=0x1c56d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56d3; return EXITPC; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c56d3; return EXITPC;
    }
  }
case 0x1c56d6u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=3,.imm2=0u,.cs={},.mem={},.pc=0x1c56d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56d6; return EXITPC; }
  }
case 0x1c56d8u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,0,2,0,0}},.mem={},.pc=0x1c56d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56d8; return EXITPC; }
  }
case 0x1c56d9u:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1859114,.imm2=0u,.cs={},.mem={},.pc=0x1c56d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56d9; return EXITPC; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c56d9; return EXITPC;
    }
  }
case 0x1c56dcu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c56dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56dc; return EXITPC; }
  }
case 0x1c56deu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,2,0,2,0,0}},.mem={},.pc=0x1c56deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56de; return EXITPC; }
  }
case 0x1c56e0u:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1858647,.imm2=0u,.cs={},.mem={},.pc=0x1c56e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56e0; return EXITPC; }
    if (x.taken) {
      vm->trap_code = 95; vm->trap_pc = 0x1c56e0; return EXITPC;
    }
  }
case 0x1c56e3u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=6,.b=0,.c=0,.imm=5,.imm2=0u,.cs={},.mem={},.pc=0x1c56e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56e3; return EXITPC; }
  }
case 0x1c56e5u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{6,0,0,6,0,0}},.mem={},.pc=0x1c56e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56e5; return EXITPC; }
  }
case 0x1c56e8u:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1858230,.imm2=0u,.cs={},.mem={},.pc=0x1c56e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56e8; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5ab6u; continue; }
    }
  }
case 0x1c56ebu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=6,.imm2=0u,.cs={},.mem={},.pc=0x1c56ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56eb; return EXITPC; }
  }
case 0x1c56edu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,135,0u}},.pc=0x1c56edu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56ed; return EXITPC; }
  }
case 0x1c56f0u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,2,1,0,0}},.mem={},.pc=0x1c56f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56f0; return EXITPC; }
  }
case 0x1c56f1u:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857814,.imm2=0u,.cs={},.mem={},.pc=0x1c56f1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56f1; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5916u; continue; }
    }
  }
case 0x1c56f4u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=7,.imm2=0u,.cs={},.mem={},.pc=0x1c56f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56f4; return EXITPC; }
  }
case 0x1c56f6u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,2,1,0,0}},.mem={},.pc=0x1c56f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56f6; return EXITPC; }
  }
case 0x1c56f7u:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857490,.imm2=0u,.cs={},.mem={},.pc=0x1c56f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56f7; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c57d2u; continue; }
    }
  }
case 0x1c56fau:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c56fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56fa; return EXITPC; }
  }
case 0x1c56fcu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=29,.b=19,.c=0,.imm=0,.imm2=0u,.cs={{13,2,2,0,0,0}},.mem={},.pc=0x1c56fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56fc; return EXITPC; }
  }
case 0x1c56ffu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=0,.c=0,.imm=2483176,.imm2=0u,.cs={},.mem={},.pc=0x1c56ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c56ff; return EXITPC; }
  }
case 0x1c5702u:
  { static const insn_t in = {.kind=10,.len=3,.cond=2,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857349,.imm2=0u,.cs={},.mem={},.pc=0x1c5702u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5702; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5705u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2482664,.imm2=0u,.cs={},.mem={},.pc=0x1c5705u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5705; return EXITPC; }
  }
case 0x1c5708u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2483176,.imm2=0u,.cs={},.mem={},.pc=0x1c5708u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5708; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5745u; continue; }
  }
case 0x1c570bu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=3,.imm2=0u,.cs={},.mem={},.pc=0x1c570bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c570b; return EXITPC; }
  }
case 0x1c570du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,2,2,135,0u}},.pc=0x1c570du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c570d; return EXITPC; }
  }
case 0x1c5710u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,2,1,0,0}},.mem={},.pc=0x1c5710u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5710; return EXITPC; }
  }
case 0x1c5711u:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857349,.imm2=0u,.cs={},.mem={},.pc=0x1c5711u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5711; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5745u; continue; }
    }
  }
case 0x1c5714u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,2,6,0,0}},.mem={},.pc=0x1c5714u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5714; return EXITPC; }
  }
case 0x1c5715u:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857349,.imm2=0u,.cs={},.mem={},.pc=0x1c5715u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5715; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5745u; continue; }
    }
  }
case 0x1c5718u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,1,2,0,16,1}},.mem={},.pc=0x1c5718u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5718; return EXITPC; }
  }
case 0x1c571bu:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857349,.imm2=0u,.cs={},.mem={},.pc=0x1c571bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c571b; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c571eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2483432,.imm2=0u,.cs={},.mem={},.pc=0x1c571eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c571e; return EXITPC; }
  }
case 0x1c5721u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,1,2,0,16,2}},.mem={},.pc=0x1c5721u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5721; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5745u; continue; }
  }
case 0x1c5724u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=0,.c=0,.imm=2482920,.imm2=0u,.cs={},.mem={},.pc=0x1c5724u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5724; return EXITPC; }
  }
case 0x1c5727u:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857349,.imm2=0u,.cs={},.mem={},.pc=0x1c5727u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5727; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c572au:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2482664,.imm2=0u,.cs={},.mem={},.pc=0x1c572au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c572a; return EXITPC; }
  }
case 0x1c572du:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2482920,.imm2=0u,.cs={},.mem={},.pc=0x1c572du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c572d; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5745u; continue; }
  }
case 0x1c5730u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=6,.imm2=0u,.cs={},.mem={},.pc=0x1c5730u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5730; return EXITPC; }
  }
case 0x1c5732u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,2,1,0,0}},.mem={},.pc=0x1c5732u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5732; return EXITPC; }
  }
case 0x1c5733u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2483944,.imm2=0u,.cs={},.mem={},.pc=0x1c5733u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5733; return EXITPC; }
  }
case 0x1c5736u:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857349,.imm2=0u,.cs={},.mem={},.pc=0x1c5736u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5736; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5739u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=0,.c=0,.imm=2484200,.imm2=0u,.cs={},.mem={},.pc=0x1c5739u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5739; return EXITPC; }
  }
case 0x1c573cu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2484456,.imm2=0u,.cs={},.mem={},.pc=0x1c573cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c573c; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5745u; continue; }
  }
case 0x1c573fu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2484456,.imm2=0u,.cs={},.mem={},.pc=0x1c573fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c573f; return EXITPC; }
  }
case 0x1c5742u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2484200,.imm2=0u,.cs={},.mem={},.pc=0x1c5742u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5742; return EXITPC; }
  }
case 0x1c5745u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5745u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5745; return EXITPC; }
  }
case 0x1c5747u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,1,255,0,0,0,2,8,0u}},.pc=0x1c5747u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5747; return EXITPC; }
  }
case 0x1c5749u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=1050797303,.imm2=0u,.cs={},.mem={},.pc=0x1c5749u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5749; return EXITPC; }
  }
case 0x1c574cu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=28,.b=18,.c=0,.imm=0,.imm2=0u,.cs={{51,4,0,12,0,0}},.mem={},.pc=0x1c574cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c574c; return EXITPC; }
  }
case 0x1c574fu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1050714413,.imm2=0u,.cs={},.mem={},.pc=0x1c574fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c574f; return EXITPC; }
  }
case 0x1c5752u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,2,2,136,0u}},.pc=0x1c5752u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5752; return EXITPC; }
  }
case 0x1c5755u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,4,2,0,0}},.mem={{1,0,0,6,0,0,8,2,0,0u}},.pc=0x1c5755u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5755; return EXITPC; }
  }
case 0x1c5758u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,1,2,0,0}},.mem={},.pc=0x1c5758u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5758; return EXITPC; }
  }
case 0x1c5759u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=1,.ckind=1,.a=1,.b=3,.c=5,.imm=0,.imm2=0u,.cs={{51,8,0,8,0,0}},.mem={},.pc=0x1c5759u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5759; return EXITPC; }
  }
case 0x1c575cu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=2,.b=3,.c=5,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c575cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c575c; return EXITPC; }
  }
case 0x1c575fu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=0,.c=0,.imm=2482664,.imm2=0u,.cs={},.mem={},.pc=0x1c575fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c575f; return EXITPC; }
  }
case 0x1c5762u:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857427,.imm2=64u,.cs={},.mem={},.pc=0x1c5762u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5762; return EXITPC; }
  }
case 0x1c5765u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,6,1,0,0,2,0,0u}},.pc=0x1c5765u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5765; return EXITPC; }
  }
case 0x1c5766u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=30,.b=16,.c=0,.imm=0,.imm2=0u,.cs={{51,0,1,0,0,0}},.mem={},.pc=0x1c5766u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5766; return EXITPC; }
  }
case 0x1c5769u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,6,1,0,0,2,0,0u}},.pc=0x1c5769u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5769; return EXITPC; }
  }
case 0x1c576au:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,12,2,0,0u}},.pc=0x1c576au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c576a; return EXITPC; }
  }
case 0x1c576bu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=27,.b=19,.c=0,.imm=0,.imm2=0u,.cs={{51,12,1,12,0,0}},.mem={},.pc=0x1c576bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c576b; return EXITPC; }
  }
case 0x1c576eu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=28,.c=0,.imm=0,.imm2=0u,.cs={{23,1,1,8,0,0}},.mem={},.pc=0x1c576eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c576e; return EXITPC; }
  }
case 0x1c5771u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=16,.b=29,.c=0,.imm=0,.imm2=0u,.cs={{22,0,12,0,0,0}},.mem={},.pc=0x1c5771u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5771; return EXITPC; }
  }
case 0x1c5774u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,6,1,0,0,2,0,0u}},.pc=0x1c5774u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5774; return EXITPC; }
  }
case 0x1c5775u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,6,1,0,12,2,0,0u}},.pc=0x1c5775u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5775; return EXITPC; }
  }
case 0x1c5778u:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c5778u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5778; return EXITPC; }
  }
case 0x1c577bu:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,12,0,0,0}},.mem={},.pc=0x1c577bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c577b; return EXITPC; }
  }
  pc_ = 0x1c577eu; return pc_;
  default: if (pc_ >= 0x1c5586u && pc_ <= 0x1c577bu) { vm->pc = pc_; return EXITPC; } return pc_;
  }
}
static uint32_t chunk_4(vm_t *vm, uint32_t pc_) {
  xfer_t x; (void)x;
  for (;;) switch (pc_) {
case 0x1c577eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,1,6,1,0,0,2,0,0u}},.pc=0x1c577eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c577e; return EXITPC; }
  }
case 0x1c5781u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,3,6,1,0,12,2,0,0u}},.pc=0x1c5781u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5781; return EXITPC; }
  }
case 0x1c5784u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=28,.b=19,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,12,0,0}},.mem={},.pc=0x1c5784u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5784; return EXITPC; }
  }
case 0x1c5787u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=19,.b=27,.c=0,.imm=0,.imm2=0u,.cs={{22,2,8,2,0,0}},.mem={},.pc=0x1c5787u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5787; return EXITPC; }
  }
case 0x1c578au:
  { static const insn_t in = {.kind=4,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,0,12,0,0,0}},.mem={},.pc=0x1c578au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c578a; return EXITPC; }
  }
case 0x1c578du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,0,6,1,0,0,2,0,0u}},.pc=0x1c578du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c578d; return EXITPC; }
  }
case 0x1c5790u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=29,.b=16,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5790u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5790; return EXITPC; }
  }
case 0x1c5793u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=30,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5793u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5793; return EXITPC; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else { pc_ = 0x1c5765u; continue; }
  } }
case 0x1c5796u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5796u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5796; return EXITPC; }
  }
case 0x1c5798u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0x1c5798u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5798; return EXITPC; }
  }
case 0x1c579au:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=4,.b=4,.c=0,.imm=548,.imm2=0u,.cs={},.mem={},.pc=0x1c579au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c579a; return EXITPC; }
  }
case 0x1c579du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,7,0,0,4,2,0,0u}},.pc=0x1c579du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c579d; return EXITPC; }
  }
case 0x1c579fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,7,1,4,2,2,0,0u}},.pc=0x1c579fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c579f; return EXITPC; }
  }
case 0x1c57a1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,6,0,2,2,2,0,0u}},.pc=0x1c57a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57a1; return EXITPC; }
  }
case 0x1c57a3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,6,0,4,45,0,0,0u}},.pc=0x1c57a3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57a3; return EXITPC; }
  }
case 0x1c57a5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,34,0,-16,0u}},.pc=0x1c57a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57a5; return EXITPC; }
  }
case 0x1c57a7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,35,0,-15,0u}},.pc=0x1c57a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57a7; return EXITPC; }
  }
case 0x1c57a9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,16,0,-14,0u}},.pc=0x1c57a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57a9; return EXITPC; }
  }
case 0x1c57abu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,17,0,-13,0u}},.pc=0x1c57abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57ab; return EXITPC; }
  }
case 0x1c57adu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-12,0u}},.pc=0x1c57adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57ad; return EXITPC; }
  }
case 0x1c57afu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-11,0u}},.pc=0x1c57afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57af; return EXITPC; }
  }
case 0x1c57b1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-10,0u}},.pc=0x1c57b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57b1; return EXITPC; }
  }
case 0x1c57b3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,26,0,-9,0u}},.pc=0x1c57b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57b3; return EXITPC; }
  }
case 0x1c57b5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,27,0,-8,0u}},.pc=0x1c57b5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57b5; return EXITPC; }
  }
case 0x1c57b7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,30,0,-7,0u}},.pc=0x1c57b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57b7; return EXITPC; }
  }
case 0x1c57b9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,31,0,-6,0u}},.pc=0x1c57b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57b9; return EXITPC; }
  }
case 0x1c57bbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,3,2,-26,0u}},.pc=0x1c57bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57bb; return EXITPC; }
  }
case 0x1c57bdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-25,0u}},.pc=0x1c57bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57bd; return EXITPC; }
  }
case 0x1c57bfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-24,0u}},.pc=0x1c57bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57bf; return EXITPC; }
  }
case 0x1c57c1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-23,0u}},.pc=0x1c57c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57c1; return EXITPC; }
  }
case 0x1c57c3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-22,0u}},.pc=0x1c57c3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57c3; return EXITPC; }
  }
case 0x1c57c5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-21,0u}},.pc=0x1c57c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57c5; return EXITPC; }
  }
case 0x1c57c7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-20,0u}},.pc=0x1c57c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57c7; return EXITPC; }
  }
case 0x1c57c9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-19,0u}},.pc=0x1c57c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57c9; return EXITPC; }
  }
case 0x1c57cbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-18,0u}},.pc=0x1c57cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57cb; return EXITPC; }
  }
case 0x1c57cdu:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c57cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57cd; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c57cfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-17,0u}},.pc=0x1c57cfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57cf; return EXITPC; }
  }
case 0x1c57d1u:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c57d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57d1; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = g_ptgt; continue; }
  }
case 0x1c57d2u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2515648,.imm2=0u,.cs={},.mem={},.pc=0x1c57d2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57d2; return EXITPC; }
  }
case 0x1c57d5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,4,0,0,12,2,0,0u}},.pc=0x1c57d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57d5; return EXITPC; }
  }
case 0x1c57d7u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=3,.b=0,.c=0,.imm=132,.imm2=0u,.cs={},.mem={},.pc=0x1c57d7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57d7; return EXITPC; }
  }
case 0x1c57d9u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=2,.b=36,.c=0,.imm=0,.imm2=0u,.cs={{47,4,12,3,12,0}},.mem={},.pc=0x1c57d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57d9; return EXITPC; }
  }
case 0x1c57dcu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=5,.b=4,.c=0,.imm=12,.imm2=0u,.cs={},.mem={},.pc=0x1c57dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57dc; return EXITPC; }
  }
case 0x1c57dfu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=1,.b=21,.c=0,.imm=0,.imm2=0u,.cs={{12,7,2,0,0,0}},.mem={},.pc=0x1c57dfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57df; return EXITPC; }
  }
case 0x1c57e2u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,4,1,4,0,0}},.mem={{1,0,1,255,0,0,0,2,7,0u}},.pc=0x1c57e2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57e2; return EXITPC; }
  }
case 0x1c57e5u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c57e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57e5; return EXITPC; }
  }
case 0x1c57e7u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,8,12,0,16,8}},.mem={},.pc=0x1c57e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57e7; return EXITPC; }
  }
case 0x1c57eau:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=2483688,.imm2=0u,.cs={},.mem={},.pc=0x1c57eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57ea; return EXITPC; }
  }
case 0x1c57edu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=2482664,.imm2=0u,.cs={},.mem={},.pc=0x1c57edu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57ed; return EXITPC; }
  }
case 0x1c57f0u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=5,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c57f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57f0; return EXITPC; }
  }
case 0x1c57f2u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,5,0,0}},.mem={},.pc=0x1c57f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57f2; return EXITPC; }
  }
case 0x1c57f3u:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857551,.imm2=0u,.cs={},.mem={},.pc=0x1c57f3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57f3; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c57f6u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,8,0,0}},.mem={},.pc=0x1c57f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57f6; return EXITPC; }
  }
case 0x1c57f8u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,8,13,8,0,0}},.mem={{1,1,4,255,0,0,0,2,5,0u}},.pc=0x1c57f8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57f8; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c580fu; continue; }
  }
case 0x1c57fbu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c57fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57fb; return EXITPC; }
  }
case 0x1c57feu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c57feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57fe; return EXITPC; }
  }
case 0x1c57ffu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1848743,.imm2=0u,.cs={},.mem={},.pc=0x1c57ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c57ff; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5802u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5802u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5802; return EXITPC; }
  }
case 0x1c5803u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1857541u}},.pc=0x1c5803u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5803; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c35a7u; continue; }
  }
case 0x1c5806u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857568,.imm2=0u,.cs={},.mem={},.pc=0x1c5806u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5806; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5809u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5809u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5809; return EXITPC; }
  }
case 0x1c580cu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{61,2,7,0,16,1024}},.mem={},.pc=0x1c580cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c580c; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5820u; continue; }
  }
case 0x1c580fu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c580fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c580f; return EXITPC; }
  }
case 0x1c5812u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5812u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5812; return EXITPC; }
  }
case 0x1c5813u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849069,.imm2=0u,.cs={},.mem={},.pc=0x1c5813u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5813; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5816u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5816u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5816; return EXITPC; }
  }
case 0x1c5817u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1857561u}},.pc=0x1c5817u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5817; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c36edu; continue; }
  }
case 0x1c581au:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c581au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c581a; return EXITPC; }
  }
case 0x1c581du:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{61,2,7,0,16,1024}},.mem={},.pc=0x1c581du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c581d; return EXITPC; }
  }
case 0x1c5820u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,7,0,0,0}},.mem={},.pc=0x1c5820u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5820; return EXITPC; }
  }
case 0x1c5823u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5823u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5823; return EXITPC; }
  }
case 0x1c5825u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5825u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5825; return EXITPC; }
  }
case 0x1c5827u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=1,.ckind=1,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={{1,0,7,0,0,0}},.mem={},.pc=0x1c5827u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5827; return EXITPC; }
  }
case 0x1c582au:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{61,7,0,0,16,1024}},.mem={{1,1,7,7,1,0,4,2,0,0u}},.pc=0x1c582au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c582a; return EXITPC; }
  }
case 0x1c582du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,4,0,0,1,2,0,0u}},.pc=0x1c582du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c582d; return EXITPC; }
  }
case 0x1c582fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,1,3,12,0}},.mem={},.pc=0x1c582fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c582f; return EXITPC; }
  }
case 0x1c5831u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,12,1,0,16,8}},.mem={},.pc=0x1c5831u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5831; return EXITPC; }
  }
case 0x1c5834u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{1,8,13,12,0,0}},.mem={},.pc=0x1c5834u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5834; return EXITPC; }
  }
case 0x1c5837u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=0,.c=0,.imm=2512800,.imm2=0u,.cs={},.mem={},.pc=0x1c5837u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5837; return EXITPC; }
  }
case 0x1c583au:
  { static const insn_t in = {.kind=9,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c583au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c583a; return EXITPC; }
  }
case 0x1c583cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,26,0u}},.pc=0x1c583cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c583c; return EXITPC; }
  }
case 0x1c583eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,27,0u}},.pc=0x1c583eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c583e; return EXITPC; }
  }
case 0x1c5840u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5840u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5840; return EXITPC; }
  }
case 0x1c5842u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c5842u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5842; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5845u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,12,0,0}},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5845u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5845; return EXITPC; }
  }
case 0x1c5848u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1857610u}},.pc=0x1c5848u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5848; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c584bu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c584bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c584b; return EXITPC; }
  }
case 0x1c584eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,0,0,1,2,0,0u}},.pc=0x1c584eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c584e; return EXITPC; }
  }
case 0x1c5850u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,1,3,12,0}},.mem={},.pc=0x1c5850u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5850; return EXITPC; }
  }
case 0x1c5852u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,0,1,0,16,8}},.mem={},.pc=0x1c5852u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5852; return EXITPC; }
  }
case 0x1c5855u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{1,8,13,0,0,0}},.mem={},.pc=0x1c5855u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5855; return EXITPC; }
  }
case 0x1c5858u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,0,0,0}},.mem={},.pc=0x1c5858u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5858; return EXITPC; }
  }
case 0x1c585au:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,5,0,0}},.mem={},.pc=0x1c585au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c585a; return EXITPC; }
  }
case 0x1c585bu:
  { static const insn_t in = {.kind=9,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c585bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c585b; return EXITPC; }
  }
case 0x1c585du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,26,0u}},.pc=0x1c585du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c585d; return EXITPC; }
  }
case 0x1c585fu:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857657,.imm2=0u,.cs={},.mem={},.pc=0x1c585fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c585f; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5862u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,27,0u}},.pc=0x1c5862u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5862; return EXITPC; }
  }
case 0x1c5864u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5864u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5864; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5879u; continue; }
  }
case 0x1c5866u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5866u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5866; return EXITPC; }
  }
case 0x1c5869u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5869u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5869; return EXITPC; }
  }
case 0x1c586au:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849268,.imm2=0u,.cs={},.mem={},.pc=0x1c586au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c586a; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c586du:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c586du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c586d; return EXITPC; }
  }
case 0x1c586eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1857648u}},.pc=0x1c586eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c586e; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c37b4u; continue; }
  }
case 0x1c5871u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857673,.imm2=0u,.cs={},.mem={},.pc=0x1c5871u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5871; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5874u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5874u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5874; return EXITPC; }
  }
case 0x1c5877u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5877u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5877; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5889u; continue; }
  }
case 0x1c5879u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5879u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5879; return EXITPC; }
  }
case 0x1c587cu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c587cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c587c; return EXITPC; }
  }
case 0x1c587du:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c587du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c587d; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5880u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5880u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5880; return EXITPC; }
  }
case 0x1c5881u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1857667u}},.pc=0x1c5881u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5881; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c5884u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5884u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5884; return EXITPC; }
  }
case 0x1c5887u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5887u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5887; return EXITPC; }
  }
case 0x1c5889u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=-1023410176,.imm2=0u,.cs={},.mem={},.pc=0x1c5889u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5889; return EXITPC; }
  }
case 0x1c588cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,8,2,-2,0u}},.pc=0x1c588cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c588c; return EXITPC; }
  }
case 0x1c588eu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=7,.c=0,.imm=0,.imm2=0u,.cs={{51,1,8,1,0,0}},.mem={},.pc=0x1c588eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c588e; return EXITPC; }
  }
case 0x1c5891u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,43,0u}},.pc=0x1c5891u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5891; return EXITPC; }
  }
case 0x1c5893u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,0,0,0}},.mem={},.pc=0x1c5893u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5893; return EXITPC; }
  }
case 0x1c5894u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=8,.imm2=0u,.cs={},.mem={},.pc=0x1c5894u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5894; return EXITPC; }
  }
case 0x1c5896u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,14,0,0}},.mem={{1,0,2,4,0,0,12,2,0,0u}},.pc=0x1c5896u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5896; return EXITPC; }
  }
case 0x1c5899u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,12,3,12,0}},.mem={},.pc=0x1c5899u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5899; return EXITPC; }
  }
case 0x1c589bu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,4,1,15,0,0}},.mem={},.pc=0x1c589bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c589b; return EXITPC; }
  }
case 0x1c589du:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{54,12,12,8,0,0}},.mem={},.pc=0x1c589du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c589d; return EXITPC; }
  }
case 0x1c58a0u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,1,4,0,0,0}},.mem={},.pc=0x1c58a0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58a0; return EXITPC; }
  }
case 0x1c58a2u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=3,.b=0,.c=0,.imm=1275929867,.imm2=0u,.cs={},.mem={},.pc=0x1c58a2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58a2; return EXITPC; }
  }
case 0x1c58a5u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{12,0,1,0,0,0}},.mem={},.pc=0x1c58a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58a5; return EXITPC; }
  }
case 0x1c58a8u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,7,1,0,0,0}},.mem={},.pc=0x1c58a8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58a8; return EXITPC; }
  }
case 0x1c58abu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={{1,8,13,12,0,0}},.mem={},.pc=0x1c58abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58ab; return EXITPC; }
  }
case 0x1c58aeu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=21,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{23,7,4,7,0,0}},.mem={},.pc=0x1c58aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58ae; return EXITPC; }
  }
case 0x1c58b1u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=-2147483648,.imm2=0u,.cs={},.mem={},.pc=0x1c58b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58b1; return EXITPC; }
  }
case 0x1c58b4u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,11,7,0,0}},.mem={{1,0,0,3,0,0,0,2,0,0u}},.pc=0x1c58b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58b4; return EXITPC; }
  }
case 0x1c58b7u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,12,0,0}},.mem={{1,0,0,2,0,0,2,2,0,0u}},.pc=0x1c58b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58b7; return EXITPC; }
  }
case 0x1c58bau:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,0,0,0}},.mem={},.pc=0x1c58bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58ba; return EXITPC; }
  }
case 0x1c58bdu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,7,2,0,0}},.mem={},.pc=0x1c58bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58bd; return EXITPC; }
  }
case 0x1c58bfu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=2483944,.imm2=0u,.cs={},.mem={},.pc=0x1c58bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58bf; return EXITPC; }
  }
case 0x1c58c2u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,2,0,0}},.mem={},.pc=0x1c58c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58c2; return EXITPC; }
  }
case 0x1c58c4u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,3,0,0}},.mem={},.pc=0x1c58c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58c4; return EXITPC; }
  }
case 0x1c58c5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,26,0u}},.pc=0x1c58c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58c5; return EXITPC; }
  }
case 0x1c58c7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,43,0u}},.pc=0x1c58c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58c7; return EXITPC; }
  }
case 0x1c58c9u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={},.pc=0x1c58c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58c9; return EXITPC; }
  }
case 0x1c58cau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,28,0,30,0u}},.pc=0x1c58cau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58ca; return EXITPC; }
  }
case 0x1c58ccu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0x1c58ccu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58cc; return EXITPC; }
  }
case 0x1c58ceu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,15,0,0}},.mem={},.pc=0x1c58ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58ce; return EXITPC; }
  }
case 0x1c58d0u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0x1c58d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58d0; return EXITPC; }
  }
case 0x1c58d2u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0x1c58d2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58d2; return EXITPC; }
  }
case 0x1c58d5u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,15,2,0,0,0}},.mem={},.pc=0x1c58d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58d5; return EXITPC; }
  }
case 0x1c58d8u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,15,0,0}},.mem={},.pc=0x1c58d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58d8; return EXITPC; }
  }
case 0x1c58d9u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,15,11,0,0,0}},.mem={{1,0,0,4,0,0,14,2,0,0u}},.pc=0x1c58d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58d9; return EXITPC; }
  }
case 0x1c58dcu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,3,0,0,1,2,0,0u}},.pc=0x1c58dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58dc; return EXITPC; }
  }
case 0x1c58deu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,1,0,0}},.mem={},.pc=0x1c58deu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58de; return EXITPC; }
  }
case 0x1c58e0u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,15,15,14,0,0}},.mem={},.pc=0x1c58e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58e0; return EXITPC; }
  }
case 0x1c58e1u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,15,0,0}},.mem={},.pc=0x1c58e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58e1; return EXITPC; }
  }
case 0x1c58e3u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,5,0,0}},.mem={},.pc=0x1c58e3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58e3; return EXITPC; }
  }
case 0x1c58e4u:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857792,.imm2=0u,.cs={},.mem={},.pc=0x1c58e4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58e4; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c58e7u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,3,0,0}},.mem={},.pc=0x1c58e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58e7; return EXITPC; }
  }
case 0x1c58e8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,27,0u}},.pc=0x1c58e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58e8; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5900u; continue; }
  }
case 0x1c58eau:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c58eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58ea; return EXITPC; }
  }
case 0x1c58edu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c58edu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58ed; return EXITPC; }
  }
case 0x1c58eeu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849268,.imm2=0u,.cs={},.mem={},.pc=0x1c58eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58ee; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c58f1u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c58f1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58f1; return EXITPC; }
  }
case 0x1c58f2u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1857780u}},.pc=0x1c58f2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58f2; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c37b4u; continue; }
  }
case 0x1c58f5u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c58f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58f5; return EXITPC; }
  }
case 0x1c58f7u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857274,.imm2=0u,.cs={},.mem={},.pc=0x1c58f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58f7; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c58fau:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c58fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58fa; return EXITPC; }
  }
case 0x1c58fdu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,135,0u}},.pc=0x1c58fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c58fd; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c56fau; continue; }
  }
case 0x1c5900u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5900u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5900; return EXITPC; }
  }
case 0x1c5903u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5903u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5903; return EXITPC; }
  }
case 0x1c5904u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c5904u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5904; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5907u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5907u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5907; return EXITPC; }
  }
case 0x1c5908u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1857802u}},.pc=0x1c5908u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5908; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c590bu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c590bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c590b; return EXITPC; }
  }
case 0x1c590du:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857274,.imm2=0u,.cs={},.mem={},.pc=0x1c590du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c590d; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5910u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5910u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5910; return EXITPC; }
  }
case 0x1c5913u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,135,0u}},.pc=0x1c5913u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5913; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c56fau; continue; }
  }
case 0x1c5916u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2515632,.imm2=0u,.cs={},.mem={},.pc=0x1c5916u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5916; return EXITPC; }
  }
case 0x1c5919u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,4,0,0,12,2,0,0u}},.pc=0x1c5919u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5919; return EXITPC; }
  }
case 0x1c591bu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=5,.b=0,.c=0,.imm=132,.imm2=0u,.cs={},.mem={},.pc=0x1c591bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c591b; return EXITPC; }
  }
case 0x1c591du:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=2,.b=36,.c=0,.imm=0,.imm2=0u,.cs={{47,4,12,5,12,0}},.mem={},.pc=0x1c591du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c591d; return EXITPC; }
  }
case 0x1c5920u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=5,.b=4,.c=0,.imm=12,.imm2=0u,.cs={},.mem={},.pc=0x1c5920u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5920; return EXITPC; }
  }
case 0x1c5923u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=1,.b=21,.c=0,.imm=0,.imm2=0u,.cs={{12,7,2,0,0,0}},.mem={},.pc=0x1c5923u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5923; return EXITPC; }
  }
case 0x1c5926u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,4,1,4,0,0}},.mem={{1,0,1,255,0,0,0,2,7,0u}},.pc=0x1c5926u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5926; return EXITPC; }
  }
case 0x1c5929u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5929u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5929; return EXITPC; }
  }
case 0x1c592bu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,8,12,0,16,8}},.mem={},.pc=0x1c592bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c592b; return EXITPC; }
  }
case 0x1c592eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=2483688,.imm2=0u,.cs={},.mem={},.pc=0x1c592eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c592e; return EXITPC; }
  }
case 0x1c5931u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=2482664,.imm2=0u,.cs={},.mem={},.pc=0x1c5931u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5931; return EXITPC; }
  }
case 0x1c5934u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c5934u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5934; return EXITPC; }
  }
case 0x1c5936u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,2,0,0}},.mem={},.pc=0x1c5936u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5936; return EXITPC; }
  }
case 0x1c5937u:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857875,.imm2=0u,.cs={},.mem={},.pc=0x1c5937u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5937; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c593au:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,8,0,0}},.mem={},.pc=0x1c593au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c593a; return EXITPC; }
  }
case 0x1c593cu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,8,13,8,0,0}},.mem={{1,1,4,255,0,0,0,2,5,0u}},.pc=0x1c593cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c593c; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    vm->trap_code = 95; vm->trap_pc = 0x1c5937; return EXITPC;
  }
case 0x1c593fu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c593fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c593f; return EXITPC; }
  }
case 0x1c5942u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5942u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5942; return EXITPC; }
  }
case 0x1c5943u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1848743,.imm2=0u,.cs={},.mem={},.pc=0x1c5943u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5943; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5946u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5946u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5946; return EXITPC; }
  }
case 0x1c5947u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1857865u}},.pc=0x1c5947u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5947; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c35a7u; continue; }
  }
  pc_ = 0x1c594au; return pc_;
  default: if (pc_ >= 0x1c577eu && pc_ <= 0x1c5947u) { vm->pc = pc_; return EXITPC; } return pc_;
  }
}
static uint32_t chunk_5(vm_t *vm, uint32_t pc_) {
  xfer_t x; (void)x;
  for (;;) switch (pc_) {
case 0x1c594au:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857892,.imm2=0u,.cs={},.mem={},.pc=0x1c594au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c594a; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c594du:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c594du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c594d; return EXITPC; }
  }
case 0x1c5950u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{12,12,7,0,0,0}},.mem={},.pc=0x1c5950u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5950; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5964u; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c5953; return EXITPC;
case 0x1c5964u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,8,2,-2,0u}},.pc=0x1c5964u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5964; return EXITPC; }
  }
case 0x1c5966u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=-1023410176,.imm2=0u,.cs={},.mem={},.pc=0x1c5966u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5966; return EXITPC; }
  }
case 0x1c5969u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,8,1,0,0}},.mem={{1,1,6,255,0,0,12,2,-4,0u}},.pc=0x1c5969u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5969; return EXITPC; }
  }
case 0x1c596cu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{61,2,7,0,16,1024}},.mem={},.pc=0x1c596cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c596c; return EXITPC; }
  }
case 0x1c596fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,43,0u}},.pc=0x1c596fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c596f; return EXITPC; }
  }
case 0x1c5971u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,0,0,0}},.mem={},.pc=0x1c5971u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5971; return EXITPC; }
  }
case 0x1c5974u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=0,.c=0,.imm=2515632,.imm2=0u,.cs={},.mem={},.pc=0x1c5974u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5974; return EXITPC; }
  }
case 0x1c5977u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,14,0,0}},.mem={},.pc=0x1c5977u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5977; return EXITPC; }
  }
case 0x1c5979u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=8,.imm2=0u,.cs={},.mem={},.pc=0x1c5979u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5979; return EXITPC; }
  }
case 0x1c597bu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,12,1,15,0,0}},.mem={},.pc=0x1c597bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c597b; return EXITPC; }
  }
case 0x1c597du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,4,0,0,4,2,0,0u}},.pc=0x1c597du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c597d; return EXITPC; }
  }
case 0x1c597fu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{39,1,12,0,0,0}},.mem={},.pc=0x1c597fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c597f; return EXITPC; }
  }
case 0x1c5982u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,4,5,12,0}},.mem={},.pc=0x1c5982u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5982; return EXITPC; }
  }
case 0x1c5984u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{12,0,1,0,0,0}},.mem={},.pc=0x1c5984u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5984; return EXITPC; }
  }
case 0x1c5987u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,4,4,8,0,0}},.mem={},.pc=0x1c5987u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5987; return EXITPC; }
  }
case 0x1c598au:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{38,8,1,0,0,0}},.mem={},.pc=0x1c598au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c598a; return EXITPC; }
  }
case 0x1c598du:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,2,13,4,0,0}},.mem={},.pc=0x1c598du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c598d; return EXITPC; }
  }
case 0x1c598fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,12,8,0,0}},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0x1c598fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c598f; return EXITPC; }
  }
case 0x1c5992u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2512800,.imm2=0u,.cs={},.mem={},.pc=0x1c5992u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5992; return EXITPC; }
  }
case 0x1c5995u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,11,1,0,0}},.mem={{1,0,2,3,0,0,0,2,0,0u}},.pc=0x1c5995u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5995; return EXITPC; }
  }
case 0x1c5998u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,4,0,0}},.mem={{1,0,2,2,0,0,2,2,0,0u}},.pc=0x1c5998u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5998; return EXITPC; }
  }
case 0x1c599bu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={{51,1,1,2,0,0}},.mem={},.pc=0x1c599bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c599b; return EXITPC; }
  }
case 0x1c599eu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={{51,0,8,0,0,0}},.mem={},.pc=0x1c599eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c599e; return EXITPC; }
  }
case 0x1c59a1u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1275929867,.imm2=0u,.cs={},.mem={},.pc=0x1c59a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59a1; return EXITPC; }
  }
case 0x1c59a4u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,1,0,0,0}},.mem={{1,0,6,255,0,0,0,2,-4,0u}},.pc=0x1c59a4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59a4; return EXITPC; }
  }
case 0x1c59a7u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=-2147483648,.imm2=0u,.cs={},.mem={},.pc=0x1c59a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59a7; return EXITPC; }
  }
case 0x1c59aau:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,7,0,0}},.mem={},.pc=0x1c59aau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59aa; return EXITPC; }
  }
case 0x1c59abu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,1,2,26,0u}},.pc=0x1c59abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59ab; return EXITPC; }
  }
case 0x1c59adu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,2,2,43,0u}},.pc=0x1c59adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59ad; return EXITPC; }
  }
case 0x1c59afu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,8,0,0}},.mem={},.pc=0x1c59afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59af; return EXITPC; }
  }
case 0x1c59b0u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{61,0,0,0,16,1024}},.mem={},.pc=0x1c59b0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59b0; return EXITPC; }
  }
case 0x1c59b3u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={{1,1,6,255,0,0,0,2,-2,0u}},.pc=0x1c59b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59b3; return EXITPC; }
  }
case 0x1c59b6u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=2483944,.imm2=0u,.cs={},.mem={},.pc=0x1c59b6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59b6; return EXITPC; }
  }
case 0x1c59b9u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,8,2,15,0,0}},.mem={},.pc=0x1c59b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59b9; return EXITPC; }
  }
case 0x1c59bbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,28,0,30,0u}},.pc=0x1c59bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59bb; return EXITPC; }
  }
case 0x1c59bdu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,8,0,0,0}},.mem={},.pc=0x1c59bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59bd; return EXITPC; }
  }
case 0x1c59bfu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=30,.b=0,.c=0,.imm=2484456,.imm2=0u,.cs={},.mem={},.pc=0x1c59bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59bf; return EXITPC; }
  }
case 0x1c59c2u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0x1c59c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59c2; return EXITPC; }
  }
case 0x1c59c5u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,0,2,0,0,0}},.mem={},.pc=0x1c59c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59c5; return EXITPC; }
  }
case 0x1c59c8u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,8,0,0,0}},.mem={},.pc=0x1c59c8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59c8; return EXITPC; }
  }
case 0x1c59c9u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,11,8,0,0}},.mem={{1,0,2,4,0,0,2,2,0,0u}},.pc=0x1c59c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59c9; return EXITPC; }
  }
case 0x1c59ccu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,0,0,1,2,0,0u}},.pc=0x1c59ccu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59cc; return EXITPC; }
  }
case 0x1c59ceu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,8,1,0,0}},.mem={},.pc=0x1c59ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59ce; return EXITPC; }
  }
case 0x1c59d0u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,0,2,0,0}},.mem={},.pc=0x1c59d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59d0; return EXITPC; }
  }
case 0x1c59d1u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c59d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59d1; return EXITPC; }
  }
case 0x1c59d3u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,0,0,0}},.mem={},.pc=0x1c59d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59d3; return EXITPC; }
  }
case 0x1c59d5u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,8,0,0}},.mem={{1,0,6,255,0,0,8,2,-3,0u}},.pc=0x1c59d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59d5; return EXITPC; }
  }
case 0x1c59d8u:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1858035,.imm2=0u,.cs={},.mem={},.pc=0x1c59d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59d8; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c59dbu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,7,0,0}},.mem={},.pc=0x1c59dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59db; return EXITPC; }
  }
case 0x1c59dcu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,27,0u}},.pc=0x1c59dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59dc; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c59f3u; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c59de; return EXITPC;
case 0x1c59f3u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c59f3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59f3; return EXITPC; }
  }
case 0x1c59f6u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c59f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59f6; return EXITPC; }
  }
case 0x1c59f7u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c59f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59f7; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c59fau:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c59fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59fa; return EXITPC; }
  }
case 0x1c59fbu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1858045u}},.pc=0x1c59fbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59fb; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c59feu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c59feu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c59fe; return EXITPC; }
  }
case 0x1c5a01u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,36,0,-2,0u}},.pc=0x1c5a01u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a01; return EXITPC; }
  }
case 0x1c5a03u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2515632,.imm2=0u,.cs={},.mem={},.pc=0x1c5a03u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a03; return EXITPC; }
  }
case 0x1c5a06u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,2,2,-4,0u}},.pc=0x1c5a06u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a06; return EXITPC; }
  }
case 0x1c5a08u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=-1023410176,.imm2=0u,.cs={},.mem={},.pc=0x1c5a08u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a08; return EXITPC; }
  }
case 0x1c5a0bu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=1,.ckind=1,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={{12,2,2,0,0,0}},.mem={},.pc=0x1c5a0bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a0b; return EXITPC; }
  }
case 0x1c5a0eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,3,3,12,0,0}},.mem={{1,0,4,4,0,0,4,2,0,0u}},.pc=0x1c5a0eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a0e; return EXITPC; }
  }
case 0x1c5a11u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,1,4,5,12,0}},.mem={{1,1,7,7,1,0,0,2,0,0u}},.pc=0x1c5a11u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a11; return EXITPC; }
  }
case 0x1c5a14u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,0,4,0,16,8}},.mem={},.pc=0x1c5a14u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a14; return EXITPC; }
  }
case 0x1c5a17u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,0,0,0}},.mem={},.pc=0x1c5a17u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a17; return EXITPC; }
  }
case 0x1c5a1au:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{1,8,13,0,0,0}},.mem={},.pc=0x1c5a1au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a1a; return EXITPC; }
  }
case 0x1c5a1du:
  { static const insn_t in = {.kind=9,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5a1du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a1d; return EXITPC; }
  }
case 0x1c5a1fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,26,0u}},.pc=0x1c5a1fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a1f; return EXITPC; }
  }
case 0x1c5a21u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,27,0u}},.pc=0x1c5a21u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a21; return EXITPC; }
  }
case 0x1c5a23u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5a23u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a23; return EXITPC; }
  }
case 0x1c5a25u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c5a25u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a25; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5a28u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5a28u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a28; return EXITPC; }
  }
case 0x1c5a29u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1858091u}},.pc=0x1c5a29u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a29; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c5a2cu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5a2cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a2c; return EXITPC; }
  }
case 0x1c5a2fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,1,2,109,0u}},.pc=0x1c5a2fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a2f; return EXITPC; }
  }
case 0x1c5a32u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,3,0,0}},.mem={},.pc=0x1c5a32u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a32; return EXITPC; }
  }
case 0x1c5a33u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2515632,.imm2=0u,.cs={},.mem={},.pc=0x1c5a33u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a33; return EXITPC; }
  }
case 0x1c5a36u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,14,0,0}},.mem={{1,0,4,3,0,0,4,2,0,0u}},.pc=0x1c5a36u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a36; return EXITPC; }
  }
case 0x1c5a39u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,4,5,12,0}},.mem={},.pc=0x1c5a39u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a39; return EXITPC; }
  }
case 0x1c5a3bu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,5,1,15,0,0}},.mem={},.pc=0x1c5a3bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a3b; return EXITPC; }
  }
case 0x1c5a3du:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5a3du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a3d; return EXITPC; }
  }
case 0x1c5a3fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,1,5,0,0,0}},.mem={},.pc=0x1c5a3fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a3f; return EXITPC; }
  }
case 0x1c5a41u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=8,.imm2=0u,.cs={},.mem={},.pc=0x1c5a41u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a41; return EXITPC; }
  }
case 0x1c5a43u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{12,0,1,0,0,0}},.mem={},.pc=0x1c5a43u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a43; return EXITPC; }
  }
case 0x1c5a46u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,2,1,0,0,0}},.mem={},.pc=0x1c5a46u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a46; return EXITPC; }
  }
case 0x1c5a49u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={{54,3,4,12,0,0}},.mem={},.pc=0x1c5a49u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a49; return EXITPC; }
  }
case 0x1c5a4cu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=21,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{23,2,5,2,0,0}},.mem={},.pc=0x1c5a4cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a4c; return EXITPC; }
  }
case 0x1c5a4fu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={{1,8,13,3,0,0}},.mem={},.pc=0x1c5a4fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a4f; return EXITPC; }
  }
case 0x1c5a52u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,5,11,2,0,0}},.mem={{1,0,2,3,0,0,13,2,0,0u}},.pc=0x1c5a52u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a52; return EXITPC; }
  }
case 0x1c5a55u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,3,0,0}},.mem={{1,0,2,2,0,0,0,2,0,0u}},.pc=0x1c5a55u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a55; return EXITPC; }
  }
case 0x1c5a58u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,5,13,0,0}},.mem={},.pc=0x1c5a58u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a58; return EXITPC; }
  }
case 0x1c5a5au:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,2,0,0,0}},.mem={},.pc=0x1c5a5au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a5a; return EXITPC; }
  }
case 0x1c5a5cu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=-2147483648,.imm2=0u,.cs={},.mem={},.pc=0x1c5a5cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a5c; return EXITPC; }
  }
case 0x1c5a5fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,0,0,0}},.mem={},.pc=0x1c5a5fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a5f; return EXITPC; }
  }
case 0x1c5a61u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c5a61u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a61; return EXITPC; }
  }
case 0x1c5a63u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,7,0,0}},.mem={},.pc=0x1c5a63u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a63; return EXITPC; }
  }
case 0x1c5a64u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,26,0u}},.pc=0x1c5a64u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a64; return EXITPC; }
  }
case 0x1c5a66u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,109,0u}},.pc=0x1c5a66u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a66; return EXITPC; }
  }
case 0x1c5a69u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c5a69u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a69; return EXITPC; }
  }
case 0x1c5a6au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,30,0,30,0u}},.pc=0x1c5a6au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a6a; return EXITPC; }
  }
case 0x1c5a6cu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0x1c5a6cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a6c; return EXITPC; }
  }
case 0x1c5a6eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,15,0,0}},.mem={},.pc=0x1c5a6eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a6e; return EXITPC; }
  }
case 0x1c5a70u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0x1c5a70u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a70; return EXITPC; }
  }
case 0x1c5a72u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0x1c5a72u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a72; return EXITPC; }
  }
case 0x1c5a75u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,15,2,0,0,0}},.mem={},.pc=0x1c5a75u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a75; return EXITPC; }
  }
case 0x1c5a78u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,15,0,0}},.mem={},.pc=0x1c5a78u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a78; return EXITPC; }
  }
case 0x1c5a79u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,15,11,0,0,0}},.mem={{1,0,2,4,0,0,14,2,0,0u}},.pc=0x1c5a79u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a79; return EXITPC; }
  }
case 0x1c5a7cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,0,0,1,2,0,0u}},.pc=0x1c5a7cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a7c; return EXITPC; }
  }
case 0x1c5a7eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,1,0,0}},.mem={},.pc=0x1c5a7eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a7e; return EXITPC; }
  }
case 0x1c5a80u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,15,15,14,0,0}},.mem={},.pc=0x1c5a80u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a80; return EXITPC; }
  }
case 0x1c5a81u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,15,1,0,0}},.mem={},.pc=0x1c5a81u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a81; return EXITPC; }
  }
case 0x1c5a83u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,13,0,0}},.mem={},.pc=0x1c5a83u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a83; return EXITPC; }
  }
case 0x1c5a84u:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1858208,.imm2=0u,.cs={},.mem={},.pc=0x1c5a84u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a84; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5a87u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,7,0,0}},.mem={},.pc=0x1c5a87u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a87; return EXITPC; }
  }
case 0x1c5a88u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,27,0u}},.pc=0x1c5a88u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a88; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    vm->trap_code = 95; vm->trap_pc = 0x1c5a84; return EXITPC;
  }
case 0x1c5a8au:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5a8au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a8a; return EXITPC; }
  }
case 0x1c5a8du:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5a8du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a8d; return EXITPC; }
  }
case 0x1c5a8eu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849268,.imm2=0u,.cs={},.mem={},.pc=0x1c5a8eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a8e; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5a91u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5a91u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a91; return EXITPC; }
  }
case 0x1c5a92u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1858196u}},.pc=0x1c5a92u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a92; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c37b4u; continue; }
  }
case 0x1c5a95u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5a95u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a95; return EXITPC; }
  }
case 0x1c5a97u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857274,.imm2=0u,.cs={},.mem={},.pc=0x1c5a97u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a97; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5a9au:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5a9au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a9a; return EXITPC; }
  }
case 0x1c5a9du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,135,0u}},.pc=0x1c5a9du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5a9d; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c56fau; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c5aa0; return EXITPC;
case 0x1c5ab6u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5ab6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ab6; return EXITPC; }
  }
case 0x1c5ab8u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2515616,.imm2=0u,.cs={},.mem={},.pc=0x1c5ab8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ab8; return EXITPC; }
  }
case 0x1c5abbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,4,0,0,12,2,0,0u}},.pc=0x1c5abbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5abb; return EXITPC; }
  }
case 0x1c5abdu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=5,.b=0,.c=0,.imm=132,.imm2=0u,.cs={},.mem={},.pc=0x1c5abdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5abd; return EXITPC; }
  }
case 0x1c5abfu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=2,.b=36,.c=0,.imm=0,.imm2=0u,.cs={{47,4,12,5,12,0}},.mem={},.pc=0x1c5abfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5abf; return EXITPC; }
  }
case 0x1c5ac2u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=5,.b=4,.c=0,.imm=12,.imm2=0u,.cs={},.mem={},.pc=0x1c5ac2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ac2; return EXITPC; }
  }
case 0x1c5ac5u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=1,.b=21,.c=0,.imm=0,.imm2=0u,.cs={{12,13,2,0,0,0}},.mem={},.pc=0x1c5ac5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ac5; return EXITPC; }
  }
case 0x1c5ac8u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,4,1,4,0,0}},.mem={{1,0,1,255,0,0,0,2,7,0u}},.pc=0x1c5ac8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ac8; return EXITPC; }
  }
case 0x1c5acbu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5acbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5acb; return EXITPC; }
  }
case 0x1c5acdu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,8,12,0,16,8}},.mem={},.pc=0x1c5acdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5acd; return EXITPC; }
  }
case 0x1c5ad0u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=2483688,.imm2=0u,.cs={},.mem={},.pc=0x1c5ad0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ad0; return EXITPC; }
  }
case 0x1c5ad3u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=2482664,.imm2=0u,.cs={},.mem={},.pc=0x1c5ad3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ad3; return EXITPC; }
  }
case 0x1c5ad6u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c5ad6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ad6; return EXITPC; }
  }
case 0x1c5ad8u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,2,0,0}},.mem={},.pc=0x1c5ad8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ad8; return EXITPC; }
  }
case 0x1c5adbu:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1858295,.imm2=0u,.cs={},.mem={},.pc=0x1c5adbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5adb; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5adeu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,8,0,0}},.mem={},.pc=0x1c5adeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ade; return EXITPC; }
  }
case 0x1c5ae0u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,8,7,8,0,0}},.mem={{1,1,4,255,0,0,0,2,5,0u}},.pc=0x1c5ae0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ae0; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5af7u; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c5ae3; return EXITPC;
case 0x1c5af7u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5af7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5af7; return EXITPC; }
  }
case 0x1c5afau:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5afau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5afa; return EXITPC; }
  }
case 0x1c5afbu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849069,.imm2=0u,.cs={},.mem={},.pc=0x1c5afbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5afb; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5afeu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5afeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5afe; return EXITPC; }
  }
case 0x1c5affu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1858305u}},.pc=0x1c5affu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5aff; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c36edu; continue; }
  }
case 0x1c5b02u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5b02u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b02; return EXITPC; }
  }
case 0x1c5b05u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{61,2,13,0,16,1024}},.mem={},.pc=0x1c5b05u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b05; return EXITPC; }
  }
case 0x1c5b08u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,13,0,0,0}},.mem={},.pc=0x1c5b08u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b08; return EXITPC; }
  }
case 0x1c5b0bu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5b0bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b0b; return EXITPC; }
  }
case 0x1c5b0du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,0,13,0,0,0}},.mem={{1,0,6,255,0,0,8,2,-2,0u}},.pc=0x1c5b0du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b0d; return EXITPC; }
  }
case 0x1c5b10u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{61,0,0,0,16,1024}},.mem={},.pc=0x1c5b10u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b10; return EXITPC; }
  }
case 0x1c5b13u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2515616,.imm2=0u,.cs={},.mem={},.pc=0x1c5b13u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b13; return EXITPC; }
  }
case 0x1c5b16u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,0,2,-3,0u}},.pc=0x1c5b16u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b16; return EXITPC; }
  }
case 0x1c5b18u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,4,0,0,0,2,0,0u}},.pc=0x1c5b18u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b18; return EXITPC; }
  }
case 0x1c5b1au:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,0,5,12,0}},.mem={},.pc=0x1c5b1au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b1a; return EXITPC; }
  }
case 0x1c5b1cu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=-1023410176,.imm2=0u,.cs={},.mem={},.pc=0x1c5b1cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b1c; return EXITPC; }
  }
case 0x1c5b1fu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{51,8,8,4,0,0}},.mem={},.pc=0x1c5b1fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b1f; return EXITPC; }
  }
case 0x1c5b22u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{51,3,3,4,0,0}},.mem={},.pc=0x1c5b22u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b22; return EXITPC; }
  }
case 0x1c5b25u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5b25u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b25; return EXITPC; }
  }
case 0x1c5b28u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,1,0,0,16,8}},.mem={{1,1,7,7,1,0,12,2,0,0u}},.pc=0x1c5b28u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b28; return EXITPC; }
  }
case 0x1c5b2bu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,1,0,0}},.mem={{1,1,6,255,0,0,8,2,-2,0u}},.pc=0x1c5b2bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b2b; return EXITPC; }
  }
case 0x1c5b2eu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={{1,8,7,1,0,0}},.mem={},.pc=0x1c5b2eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b2e; return EXITPC; }
  }
case 0x1c5b31u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,26,0u}},.pc=0x1c5b31u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b31; return EXITPC; }
  }
case 0x1c5b33u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,27,0u}},.pc=0x1c5b33u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b33; return EXITPC; }
  }
case 0x1c5b35u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5b35u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b35; return EXITPC; }
  }
case 0x1c5b37u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2512800,.imm2=0u,.cs={},.mem={},.pc=0x1c5b37u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b37; return EXITPC; }
  }
case 0x1c5b3au:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c5b3au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b3a; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5b3du:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5b3du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b3d; return EXITPC; }
  }
case 0x1c5b3eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1858368u}},.pc=0x1c5b3eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b3e; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c5b41u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5b41u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b41; return EXITPC; }
  }
case 0x1c5b44u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,1,2,43,0u}},.pc=0x1c5b44u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b44; return EXITPC; }
  }
case 0x1c5b46u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,0,2,-2,0u}},.pc=0x1c5b46u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b46; return EXITPC; }
  }
case 0x1c5b48u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,1,0,0}},.mem={},.pc=0x1c5b48u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b48; return EXITPC; }
  }
case 0x1c5b4au:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=2515616,.imm2=0u,.cs={},.mem={},.pc=0x1c5b4au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b4a; return EXITPC; }
  }
case 0x1c5b4du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,14,0,0}},.mem={{1,0,4,3,0,0,12,2,0,0u}},.pc=0x1c5b4du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b4d; return EXITPC; }
  }
case 0x1c5b50u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,12,5,12,0}},.mem={},.pc=0x1c5b50u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b50; return EXITPC; }
  }
case 0x1c5b52u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,4,1,15,0,0}},.mem={},.pc=0x1c5b52u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b52; return EXITPC; }
  }
case 0x1c5b54u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5b54u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b54; return EXITPC; }
  }
case 0x1c5b56u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,0,4,0,0,0}},.mem={},.pc=0x1c5b56u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b56; return EXITPC; }
  }
case 0x1c5b58u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,1,0,0,0,0}},.mem={},.pc=0x1c5b58u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b58; return EXITPC; }
  }
case 0x1c5b5bu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,2,0,0,0,0}},.mem={},.pc=0x1c5b5bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b5b; return EXITPC; }
  }
case 0x1c5b5eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=1275929867,.imm2=0u,.cs={},.mem={},.pc=0x1c5b5eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b5e; return EXITPC; }
  }
case 0x1c5b61u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={{23,4,4,2,0,0}},.mem={},.pc=0x1c5b61u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b61; return EXITPC; }
  }
case 0x1c5b64u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=8,.imm2=0u,.cs={},.mem={},.pc=0x1c5b64u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b64; return EXITPC; }
  }
case 0x1c5b66u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,11,4,0,0}},.mem={{1,0,2,2,0,0,1,2,0,0u}},.pc=0x1c5b66u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b66; return EXITPC; }
  }
case 0x1c5b69u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,12,12,8,0,0}},.mem={{1,0,2,3,0,0,0,2,0,0u}},.pc=0x1c5b69u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b69; return EXITPC; }
  }
case 0x1c5b6cu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=80,.b=20,.c=0,.imm=0,.imm2=0u,.cs={{51,0,4,0,0,0}},.mem={},.pc=0x1c5b6cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b6c; return EXITPC; }
  }
case 0x1c5b6fu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,1,0,0}},.mem={},.pc=0x1c5b6fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b6f; return EXITPC; }
  }
case 0x1c5b70u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,8,7,12,0,0}},.mem={},.pc=0x1c5b70u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b70; return EXITPC; }
  }
case 0x1c5b72u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,0,0,0}},.mem={},.pc=0x1c5b72u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b72; return EXITPC; }
  }
case 0x1c5b73u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,12,0,0}},.mem={},.pc=0x1c5b73u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b73; return EXITPC; }
  }
  pc_ = 0x1c5b75u; return pc_;
  default: if (pc_ >= 0x1c594au && pc_ <= 0x1c5b73u) { vm->pc = pc_; return EXITPC; } return pc_;
  }
}
static uint32_t chunk_6(vm_t *vm, uint32_t pc_) {
  xfer_t x; (void)x;
  for (;;) switch (pc_) {
case 0x1c5b75u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={},.pc=0x1c5b75u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b75; return EXITPC; }
  }
case 0x1c5b76u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,26,0u}},.pc=0x1c5b76u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b76; return EXITPC; }
  }
case 0x1c5b78u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,2,2,109,0u}},.pc=0x1c5b78u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b78; return EXITPC; }
  }
case 0x1c5b7bu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,3,2,0,0}},.mem={},.pc=0x1c5b7bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b7b; return EXITPC; }
  }
case 0x1c5b7du:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=30,.b=0,.c=0,.imm=2483944,.imm2=0u,.cs={},.mem={},.pc=0x1c5b7du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b7d; return EXITPC; }
  }
case 0x1c5b80u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0x1c5b80u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b80; return EXITPC; }
  }
case 0x1c5b82u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=27,.b=0,.c=0,.imm=2484456,.imm2=0u,.cs={},.mem={},.pc=0x1c5b82u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b82; return EXITPC; }
  }
case 0x1c5b85u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,2,2,15,0,0}},.mem={},.pc=0x1c5b85u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b85; return EXITPC; }
  }
case 0x1c5b87u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,30,0,30,0u}},.pc=0x1c5b87u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b87; return EXITPC; }
  }
case 0x1c5b89u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,4,2,0,0,0}},.mem={},.pc=0x1c5b89u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b89; return EXITPC; }
  }
case 0x1c5b8bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,27,0,31,0u}},.pc=0x1c5b8bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b8b; return EXITPC; }
  }
case 0x1c5b8du:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=4,.c=0,.imm=0,.imm2=0u,.cs={{12,0,4,0,0,0}},.mem={},.pc=0x1c5b8du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b8d; return EXITPC; }
  }
case 0x1c5b90u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,1,4,0,0,0}},.mem={},.pc=0x1c5b90u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b90; return EXITPC; }
  }
case 0x1c5b93u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=0,.c=0,.imm=2515616,.imm2=0u,.cs={},.mem={},.pc=0x1c5b93u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b93; return EXITPC; }
  }
case 0x1c5b96u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,1,0,0}},.mem={},.pc=0x1c5b96u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b96; return EXITPC; }
  }
case 0x1c5b97u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,11,2,0,0}},.mem={{1,0,2,4,0,0,0,2,0,0u}},.pc=0x1c5b97u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b97; return EXITPC; }
  }
case 0x1c5b9au:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,0,0,4,2,0,0u}},.pc=0x1c5b9au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b9a; return EXITPC; }
  }
case 0x1c5b9cu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,0,0,0}},.mem={},.pc=0x1c5b9cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b9c; return EXITPC; }
  }
case 0x1c5b9du:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,4,2,4,0,0}},.mem={},.pc=0x1c5b9du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b9d; return EXITPC; }
  }
case 0x1c5b9fu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c5b9fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5b9f; return EXITPC; }
  }
case 0x1c5ba1u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=80,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,4,0,0}},.mem={},.pc=0x1c5ba1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ba1; return EXITPC; }
  }
case 0x1c5ba4u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,0,0,0}},.mem={},.pc=0x1c5ba4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ba4; return EXITPC; }
  }
case 0x1c5ba5u:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1858496,.imm2=0u,.cs={},.mem={},.pc=0x1c5ba5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ba5; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5ba8u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={},.pc=0x1c5ba8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ba8; return EXITPC; }
  }
case 0x1c5ba9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,27,0u}},.pc=0x1c5ba9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5ba9; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    vm->trap_code = 95; vm->trap_pc = 0x1c5ba5; return EXITPC;
  }
case 0x1c5babu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5babu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bab; return EXITPC; }
  }
case 0x1c5baeu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5baeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bae; return EXITPC; }
  }
case 0x1c5bafu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=80,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5bafu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5baf; return EXITPC; }
  }
case 0x1c5bb1u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849268,.imm2=0u,.cs={},.mem={},.pc=0x1c5bb1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bb1; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5bb4u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5bb4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bb4; return EXITPC; }
  }
case 0x1c5bb5u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1858487u}},.pc=0x1c5bb5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bb5; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c37b4u; continue; }
  }
case 0x1c5bb8u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1858512,.imm2=0u,.cs={},.mem={},.pc=0x1c5bb8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bb8; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5bbbu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5bbbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bbb; return EXITPC; }
  }
case 0x1c5bbeu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5bbeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bbe; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5bd0u; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c5bc0; return EXITPC;
case 0x1c5bd0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,1,2,-2,0u}},.pc=0x1c5bd0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bd0; return EXITPC; }
  }
case 0x1c5bd2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,34,0,-3,0u}},.pc=0x1c5bd2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bd2; return EXITPC; }
  }
case 0x1c5bd4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,43,0u}},.pc=0x1c5bd4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bd4; return EXITPC; }
  }
case 0x1c5bd6u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,1,2,0,0}},.mem={},.pc=0x1c5bd6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bd6; return EXITPC; }
  }
case 0x1c5bd8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,2,0,0,8,2,0,0u}},.pc=0x1c5bd8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bd8; return EXITPC; }
  }
case 0x1c5bdau:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0x1c5bdau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bda; return EXITPC; }
  }
case 0x1c5bddu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,0,8,5,12,0}},.mem={},.pc=0x1c5bddu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bdd; return EXITPC; }
  }
case 0x1c5bdfu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,12,2,15,0,0}},.mem={},.pc=0x1c5bdfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bdf; return EXITPC; }
  }
case 0x1c5be1u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,12,0,0,0}},.mem={},.pc=0x1c5be1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5be1; return EXITPC; }
  }
case 0x1c5be4u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,5,8,0,16,8}},.mem={},.pc=0x1c5be4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5be4; return EXITPC; }
  }
case 0x1c5be7u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0x1c5be7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5be7; return EXITPC; }
  }
case 0x1c5beau:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,4,2,0,0,0}},.mem={},.pc=0x1c5beau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bea; return EXITPC; }
  }
case 0x1c5bedu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,8,7,5,0,0}},.mem={},.pc=0x1c5bedu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bed; return EXITPC; }
  }
case 0x1c5befu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=2,.imm=0,.imm2=0u,.cs={{23,2,12,4,0,0}},.mem={},.pc=0x1c5befu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bef; return EXITPC; }
  }
case 0x1c5bf2u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,5,0,0}},.mem={},.pc=0x1c5bf2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bf2; return EXITPC; }
  }
case 0x1c5bf5u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,1,11,2,0,0}},.mem={{1,0,2,4,0,0,0,2,0,0u}},.pc=0x1c5bf5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bf5; return EXITPC; }
  }
case 0x1c5bf8u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,0,0,7,2,0,0u}},.pc=0x1c5bf8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bf8; return EXITPC; }
  }
case 0x1c5bfau:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,0,0,0}},.mem={},.pc=0x1c5bfau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bfa; return EXITPC; }
  }
case 0x1c5bfbu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,7,2,7,0,0}},.mem={},.pc=0x1c5bfbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bfb; return EXITPC; }
  }
case 0x1c5bfdu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c5bfdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bfd; return EXITPC; }
  }
case 0x1c5bffu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,7,0,0}},.mem={},.pc=0x1c5bffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5bff; return EXITPC; }
  }
case 0x1c5c01u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={},.pc=0x1c5c01u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c01; return EXITPC; }
  }
case 0x1c5c02u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,26,0u}},.pc=0x1c5c02u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c02; return EXITPC; }
  }
case 0x1c5c04u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,2,2,109,0u}},.pc=0x1c5c04u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c04; return EXITPC; }
  }
case 0x1c5c07u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,3,2,0,0}},.mem={},.pc=0x1c5c07u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c07; return EXITPC; }
  }
case 0x1c5c09u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,30,0,30,0u}},.pc=0x1c5c09u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c09; return EXITPC; }
  }
case 0x1c5c0bu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0x1c5c0bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c0b; return EXITPC; }
  }
case 0x1c5c0du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,27,0,31,0u}},.pc=0x1c5c0du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c0d; return EXITPC; }
  }
case 0x1c5c0fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,15,0,0}},.mem={},.pc=0x1c5c0fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c0f; return EXITPC; }
  }
case 0x1c5c11u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0x1c5c11u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c11; return EXITPC; }
  }
case 0x1c5c13u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0x1c5c13u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c13; return EXITPC; }
  }
case 0x1c5c16u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,15,2,0,0,0}},.mem={},.pc=0x1c5c16u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c16; return EXITPC; }
  }
case 0x1c5c19u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,15,0,0}},.mem={},.pc=0x1c5c19u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c19; return EXITPC; }
  }
case 0x1c5c1au:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,15,11,0,0,0}},.mem={{1,0,2,4,0,0,14,2,0,0u}},.pc=0x1c5c1au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c1a; return EXITPC; }
  }
case 0x1c5c1du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,0,0,1,2,0,0u}},.pc=0x1c5c1du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c1d; return EXITPC; }
  }
case 0x1c5c1fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,1,0,0}},.mem={},.pc=0x1c5c1fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c1f; return EXITPC; }
  }
case 0x1c5c21u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,15,15,14,0,0}},.mem={},.pc=0x1c5c21u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c21; return EXITPC; }
  }
case 0x1c5c22u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,15,1,0,0}},.mem={},.pc=0x1c5c22u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c22; return EXITPC; }
  }
case 0x1c5c24u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,10,0,0}},.mem={},.pc=0x1c5c24u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c24; return EXITPC; }
  }
case 0x1c5c25u:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1858625,.imm2=0u,.cs={},.mem={},.pc=0x1c5c25u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c25; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5c28u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={},.pc=0x1c5c28u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c28; return EXITPC; }
  }
case 0x1c5c29u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,27,0u}},.pc=0x1c5c29u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c29; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5c41u; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c5c2b; return EXITPC;
case 0x1c5c41u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5c41u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c41; return EXITPC; }
  }
case 0x1c5c44u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5c44u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c44; return EXITPC; }
  }
case 0x1c5c45u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c5c45u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c45; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5c48u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c5c48u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c48; return EXITPC; }
  }
case 0x1c5c49u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1858635u}},.pc=0x1c5c49u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c49; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c5c4cu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c5c4cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c4c; return EXITPC; }
  }
case 0x1c5c4eu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857274,.imm2=0u,.cs={},.mem={},.pc=0x1c5c4eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c4e; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c5c51u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c5c51u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c51; return EXITPC; }
  }
case 0x1c5c54u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,2,2,135,0u}},.pc=0x1c5c54u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c5c54; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c56fau; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c5c57; return EXITPC;
case 0x1c6349u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,0,2,2515536,0u}},.pc=0x1c6349u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6349; return EXITPC; }
  }
case 0x1c634cu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=6,.b=0,.c=0,.imm=132,.imm2=0u,.cs={},.mem={},.pc=0x1c634cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c634c; return EXITPC; }
  }
case 0x1c634eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,4,0,6,12,0}},.mem={{1,0,1,255,0,0,1,2,7,0u}},.pc=0x1c634eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c634e; return EXITPC; }
  }
case 0x1c6351u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=5,.b=4,.c=0,.imm=12,.imm2=0u,.cs={},.mem={},.pc=0x1c6351u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6351; return EXITPC; }
  }
case 0x1c6354u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c6354u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6354; return EXITPC; }
  }
case 0x1c6356u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=16,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{1,4,2,4,0,0}},.mem={},.pc=0x1c6356u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6356; return EXITPC; }
  }
case 0x1c6359u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c6359u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6359; return EXITPC; }
  }
case 0x1c635bu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,10,0,0,16,8}},.mem={},.pc=0x1c635bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c635b; return EXITPC; }
  }
case 0x1c635eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=2482664,.imm2=0u,.cs={},.mem={},.pc=0x1c635eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c635e; return EXITPC; }
  }
case 0x1c6361u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=2483688,.imm2=0u,.cs={},.mem={},.pc=0x1c6361u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6361; return EXITPC; }
  }
case 0x1c6364u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c6364u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6364; return EXITPC; }
  }
case 0x1c6366u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,7,0,0}},.mem={},.pc=0x1c6366u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6366; return EXITPC; }
  }
case 0x1c6367u:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860483,.imm2=0u,.cs={},.mem={},.pc=0x1c6367u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6367; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c636au:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,8,10,8,0,0}},.mem={{1,1,4,255,0,0,1,2,5,0u}},.pc=0x1c636au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c636a; return EXITPC; }
  }
case 0x1c636du:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,10,12,0,0}},.mem={},.pc=0x1c636du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c636d; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c6383u; continue; }
  }
case 0x1c636fu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c636fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c636f; return EXITPC; }
  }
case 0x1c6372u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c6372u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6372; return EXITPC; }
  }
case 0x1c6373u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1848743,.imm2=0u,.cs={},.mem={},.pc=0x1c6373u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6373; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6376u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c6376u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6376; return EXITPC; }
  }
case 0x1c6377u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1860473u}},.pc=0x1c6377u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6377; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c35a7u; continue; }
  }
case 0x1c637au:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860500,.imm2=0u,.cs={},.mem={},.pc=0x1c637au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c637a; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c637du:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c637du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c637d; return EXITPC; }
  }
case 0x1c6380u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,1,2,2515540,0u}},.pc=0x1c6380u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6380; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c6394u; continue; }
  }
case 0x1c6383u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c6383u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6383; return EXITPC; }
  }
case 0x1c6386u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c6386u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6386; return EXITPC; }
  }
case 0x1c6387u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849069,.imm2=0u,.cs={},.mem={},.pc=0x1c6387u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6387; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c638au:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c638au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c638a; return EXITPC; }
  }
case 0x1c638bu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1860493u}},.pc=0x1c638bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c638b; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c36edu; continue; }
  }
case 0x1c638eu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c638eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c638e; return EXITPC; }
  }
case 0x1c6391u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,1,2,2515540,0u}},.pc=0x1c6391u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6391; return EXITPC; }
  }
case 0x1c6394u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,1,6,12,0}},.mem={},.pc=0x1c6394u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6394; return EXITPC; }
  }
case 0x1c6396u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=8,.imm2=0u,.cs={},.mem={},.pc=0x1c6396u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6396; return EXITPC; }
  }
case 0x1c6398u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{54,0,1,0,0,0}},.mem={},.pc=0x1c6398u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6398; return EXITPC; }
  }
case 0x1c639bu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c639bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c639b; return EXITPC; }
  }
case 0x1c639eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=5,.b=0,.c=0,.imm=2482664,.imm2=0u,.cs={},.mem={},.pc=0x1c639eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c639e; return EXITPC; }
  }
case 0x1c63a1u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=2483688,.imm2=0u,.cs={},.mem={},.pc=0x1c63a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63a1; return EXITPC; }
  }
case 0x1c63a4u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,8,5,0,0,0}},.mem={{1,1,7,7,1,0,15,2,0,0u}},.pc=0x1c63a4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63a4; return EXITPC; }
  }
case 0x1c63a7u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={{1,12,12,0,0,0}},.mem={},.pc=0x1c63a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63a7; return EXITPC; }
  }
case 0x1c63aau:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c63aau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63aa; return EXITPC; }
  }
case 0x1c63acu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,26,0u}},.pc=0x1c63acu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63ac; return EXITPC; }
  }
case 0x1c63aeu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,26,0,27,0u}},.pc=0x1c63aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63ae; return EXITPC; }
  }
case 0x1c63b0u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=-1023410176,.imm2=0u,.cs={},.mem={},.pc=0x1c63b0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63b0; return EXITPC; }
  }
case 0x1c63b3u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c63b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63b3; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c63b6u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c63b6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63b6; return EXITPC; }
  }
case 0x1c63b7u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1860537u}},.pc=0x1c63b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63b7; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c63bau:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,10,3,7,0,0}},.mem={},.pc=0x1c63bau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63ba; return EXITPC; }
  }
case 0x1c63bcu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c63bcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63bc; return EXITPC; }
  }
case 0x1c63bfu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,1,2,109,0u}},.pc=0x1c63bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63bf; return EXITPC; }
  }
case 0x1c63c2u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,10,1,0,0}},.mem={},.pc=0x1c63c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63c2; return EXITPC; }
  }
case 0x1c63c4u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,4,2,2515544,0u}},.pc=0x1c63c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63c4; return EXITPC; }
  }
case 0x1c63c7u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,1,14,0,0}},.mem={},.pc=0x1c63c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63c7; return EXITPC; }
  }
case 0x1c63c9u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,4,6,12,0}},.mem={},.pc=0x1c63c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63c9; return EXITPC; }
  }
case 0x1c63cbu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,12,1,15,0,0}},.mem={},.pc=0x1c63cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63cb; return EXITPC; }
  }
case 0x1c63cdu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c63cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63cd; return EXITPC; }
  }
case 0x1c63cfu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,8,12,0,0,0}},.mem={},.pc=0x1c63cfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63cf; return EXITPC; }
  }
case 0x1c63d1u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=8,.imm2=0u,.cs={},.mem={},.pc=0x1c63d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63d1; return EXITPC; }
  }
case 0x1c63d3u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=8,.c=0,.imm=0,.imm2=0u,.cs={{12,0,8,0,0,0}},.mem={},.pc=0x1c63d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63d3; return EXITPC; }
  }
case 0x1c63d6u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,2,8,0,0,0}},.mem={},.pc=0x1c63d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63d6; return EXITPC; }
  }
case 0x1c63d9u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=18,.b=0,.c=0,.imm=2512800,.imm2=0u,.cs={},.mem={},.pc=0x1c63d9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63d9; return EXITPC; }
  }
case 0x1c63dcu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={{23,12,12,2,0,0}},.mem={},.pc=0x1c63dcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63dc; return EXITPC; }
  }
case 0x1c63dfu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=80,.b=20,.c=0,.imm=0,.imm2=0u,.cs={{54,4,4,1,0,0}},.mem={},.pc=0x1c63dfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63df; return EXITPC; }
  }
case 0x1c63e2u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,11,12,0,0}},.mem={{1,0,2,3,0,0,1,2,0,0u}},.pc=0x1c63e2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63e2; return EXITPC; }
  }
case 0x1c63e5u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,8,5,4,0,0}},.mem={{1,0,2,2,0,0,0,2,0,0u}},.pc=0x1c63e5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63e5; return EXITPC; }
  }
case 0x1c63e8u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,0,12,0,0,0}},.mem={{1,1,6,255,0,0,8,2,-3,0u}},.pc=0x1c63e8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63e8; return EXITPC; }
  }
case 0x1c63ebu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,1,0,0}},.mem={},.pc=0x1c63ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63eb; return EXITPC; }
  }
case 0x1c63ecu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=1275929867,.imm2=0u,.cs={},.mem={},.pc=0x1c63ecu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63ec; return EXITPC; }
  }
case 0x1c63efu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,0,0,0}},.mem={},.pc=0x1c63efu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63ef; return EXITPC; }
  }
case 0x1c63f0u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=-2147483648,.imm2=0u,.cs={},.mem={},.pc=0x1c63f0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63f0; return EXITPC; }
  }
case 0x1c63f3u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c63f3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63f3; return EXITPC; }
  }
case 0x1c63f4u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,26,0u}},.pc=0x1c63f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63f4; return EXITPC; }
  }
case 0x1c63f6u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,2,2,109,0u}},.pc=0x1c63f6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63f6; return EXITPC; }
  }
case 0x1c63f9u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,8,0,0}},.mem={},.pc=0x1c63f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63f9; return EXITPC; }
  }
case 0x1c63fau:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=2483688,.imm2=0u,.cs={},.mem={},.pc=0x1c63fau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63fa; return EXITPC; }
  }
case 0x1c63fdu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0x1c63fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63fd; return EXITPC; }
  }
case 0x1c63ffu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,12,4,0,0}},.mem={},.pc=0x1c63ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c63ff; return EXITPC; }
  }
case 0x1c6400u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,15,0,0}},.mem={},.pc=0x1c6400u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6400; return EXITPC; }
  }
case 0x1c6402u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=2483432,.imm2=0u,.cs={},.mem={},.pc=0x1c6402u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6402; return EXITPC; }
  }
case 0x1c6405u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0x1c6405u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6405; return EXITPC; }
  }
case 0x1c6407u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,28,0,30,0u}},.pc=0x1c6407u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6407; return EXITPC; }
  }
case 0x1c6409u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0x1c6409u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6409; return EXITPC; }
  }
case 0x1c640cu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,8,2,0,0,0}},.mem={},.pc=0x1c640cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c640c; return EXITPC; }
  }
case 0x1c640fu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,8,0,0}},.mem={},.pc=0x1c640fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c640f; return EXITPC; }
  }
case 0x1c6410u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,11,0,0,0}},.mem={{1,0,2,4,0,0,4,2,0,0u}},.pc=0x1c6410u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6410; return EXITPC; }
  }
case 0x1c6413u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,0,0,1,2,0,0u}},.pc=0x1c6413u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6413; return EXITPC; }
  }
case 0x1c6415u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,8,4,0,0}},.mem={},.pc=0x1c6415u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6415; return EXITPC; }
  }
case 0x1c6416u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,1,0,0}},.mem={},.pc=0x1c6416u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6416; return EXITPC; }
  }
case 0x1c6418u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c6418u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6418; return EXITPC; }
  }
case 0x1c641au:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,1,8,0,0}},.mem={{1,0,6,255,0,0,8,2,-3,0u}},.pc=0x1c641au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c641a; return EXITPC; }
  }
case 0x1c641du:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=80,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,4,0,0}},.mem={},.pc=0x1c641du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c641d; return EXITPC; }
  }
case 0x1c6420u:
  { static const insn_t in = {.kind=10,.len=3,.cond=1,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860670,.imm2=0u,.cs={},.mem={},.pc=0x1c6420u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6420; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6423u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c6423u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6423; return EXITPC; }
  }
case 0x1c6424u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,27,0u}},.pc=0x1c6424u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6424; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c643eu; continue; }
  }
case 0x1c6426u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c6426u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6426; return EXITPC; }
  }
case 0x1c6429u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,8,2,-3,0u}},.pc=0x1c6429u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6429; return EXITPC; }
  }
case 0x1c642bu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c642bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c642b; return EXITPC; }
  }
case 0x1c642cu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=80,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c642cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c642c; return EXITPC; }
  }
case 0x1c642eu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849268,.imm2=0u,.cs={},.mem={},.pc=0x1c642eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c642e; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6431u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c6431u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6431; return EXITPC; }
  }
case 0x1c6432u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1860660u}},.pc=0x1c6432u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6432; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c37b4u; continue; }
  }
case 0x1c6435u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860686,.imm2=0u,.cs={},.mem={},.pc=0x1c6435u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6435; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6438u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c6438u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6438; return EXITPC; }
  }
case 0x1c643bu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{51,13,13,7,0,0}},.mem={},.pc=0x1c643bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c643b; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c644eu; continue; }
  }
case 0x1c643eu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=1,.ckind=1,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={{51,13,13,7,0,0}},.mem={},.pc=0x1c643eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c643e; return EXITPC; }
  }
case 0x1c6441u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c6441u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6441; return EXITPC; }
  }
case 0x1c6442u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c6442u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6442; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6445u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c6445u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6445; return EXITPC; }
  }
case 0x1c6446u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1860680u}},.pc=0x1c6446u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6446; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c6449u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c6449u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6449; return EXITPC; }
  }
case 0x1c644cu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c644cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c644c; return EXITPC; }
  }
case 0x1c644eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,1,2,-2,0u}},.pc=0x1c644eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c644e; return EXITPC; }
  }
  pc_ = 0x1c6450u; return pc_;
  default: if (pc_ >= 0x1c5b75u && pc_ <= 0x1c644eu) { vm->pc = pc_; return EXITPC; } return pc_;
  }
}
static uint32_t chunk_7(vm_t *vm, uint32_t pc_) {
  xfer_t x; (void)x;
  for (;;) switch (pc_) {
case 0x1c6450u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,1,7,0,0}},.mem={},.pc=0x1c6450u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6450; return EXITPC; }
  }
case 0x1c6451u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,12,2,2515548,0u}},.pc=0x1c6451u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6451; return EXITPC; }
  }
case 0x1c6454u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{47,2,12,6,12,0}},.mem={},.pc=0x1c6454u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6454; return EXITPC; }
  }
case 0x1c6456u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,43,0u}},.pc=0x1c6456u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6456; return EXITPC; }
  }
case 0x1c6458u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{51,8,1,0,0,0}},.mem={},.pc=0x1c6458u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6458; return EXITPC; }
  }
case 0x1c645bu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,1,8,14,0,0}},.mem={},.pc=0x1c645bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c645b; return EXITPC; }
  }
case 0x1c645du:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,7,12,0,16,8}},.mem={},.pc=0x1c645du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c645d; return EXITPC; }
  }
case 0x1c6460u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,4,1,15,0,0}},.mem={},.pc=0x1c6460u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6460; return EXITPC; }
  }
case 0x1c6462u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=5,.c=4,.imm=0,.imm2=0u,.cs={{1,8,5,7,0,0}},.mem={},.pc=0x1c6462u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6462; return EXITPC; }
  }
case 0x1c6465u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=21,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{39,1,4,0,0,0}},.mem={},.pc=0x1c6465u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6465; return EXITPC; }
  }
case 0x1c6468u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=12,.b=0,.c=0,.imm=2483688,.imm2=0u,.cs={},.mem={},.pc=0x1c6468u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6468; return EXITPC; }
  }
case 0x1c646bu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{12,0,1,0,0,0}},.mem={},.pc=0x1c646bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c646b; return EXITPC; }
  }
case 0x1c646eu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=34,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{38,6,1,0,0,0}},.mem={},.pc=0x1c646eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c646e; return EXITPC; }
  }
case 0x1c6471u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{1,12,12,7,0,0}},.mem={},.pc=0x1c6471u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6471; return EXITPC; }
  }
case 0x1c6472u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=4,.b=20,.c=0,.imm=0,.imm2=0u,.cs={{23,6,4,6,0,0}},.mem={},.pc=0x1c6472u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6472; return EXITPC; }
  }
case 0x1c6475u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=28,.b=0,.c=0,.imm=2482920,.imm2=0u,.cs={},.mem={},.pc=0x1c6475u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6475; return EXITPC; }
  }
case 0x1c6478u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,11,6,0,0}},.mem={{1,0,2,3,0,0,0,2,0,0u}},.pc=0x1c6478u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6478; return EXITPC; }
  }
case 0x1c647bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,2,0,0,1,2,0,0u}},.pc=0x1c647bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c647b; return EXITPC; }
  }
case 0x1c647du:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,6,1,0,0}},.mem={},.pc=0x1c647du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c647d; return EXITPC; }
  }
case 0x1c647fu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,0,0,0}},.mem={},.pc=0x1c647fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c647f; return EXITPC; }
  }
case 0x1c6480u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=6,.b=0,.c=0,.imm=63,.imm2=0u,.cs={},.mem={},.pc=0x1c6480u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6480; return EXITPC; }
  }
case 0x1c6482u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,1,0,0}},.mem={},.pc=0x1c6482u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6482; return EXITPC; }
  }
case 0x1c6483u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=29,.b=0,.c=0,.imm=2483176,.imm2=0u,.cs={},.mem={},.pc=0x1c6483u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6483; return EXITPC; }
  }
case 0x1c6486u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c6486u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6486; return EXITPC; }
  }
case 0x1c6487u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,26,0u}},.pc=0x1c6487u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6487; return EXITPC; }
  }
case 0x1c6489u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,76,0u}},.pc=0x1c6489u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6489; return EXITPC; }
  }
case 0x1c648cu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,13,2,0,0}},.mem={},.pc=0x1c648cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c648c; return EXITPC; }
  }
case 0x1c648eu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,29,0,31,0u}},.pc=0x1c648eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c648e; return EXITPC; }
  }
case 0x1c6490u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,2,2,14,0,0}},.mem={},.pc=0x1c6490u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6490; return EXITPC; }
  }
case 0x1c6492u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,28,0,30,0u}},.pc=0x1c6492u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6492; return EXITPC; }
  }
case 0x1c6494u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,0,2,15,0,0}},.mem={},.pc=0x1c6494u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6494; return EXITPC; }
  }
case 0x1c6496u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{39,2,0,0,0,0}},.mem={},.pc=0x1c6496u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6496; return EXITPC; }
  }
case 0x1c6498u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{12,1,2,0,0,0}},.mem={},.pc=0x1c6498u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6498; return EXITPC; }
  }
case 0x1c649bu:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=1,.c=0,.imm=0,.imm2=0u,.cs={{38,13,2,0,0,0}},.mem={},.pc=0x1c649bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c649b; return EXITPC; }
  }
case 0x1c649eu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,0,0,13,0,0}},.mem={},.pc=0x1c649eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c649e; return EXITPC; }
  }
case 0x1c649fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,13,11,0,0,0}},.mem={{1,0,2,4,0,0,7,2,0,0u}},.pc=0x1c649fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c649f; return EXITPC; }
  }
case 0x1c64a2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,3,0,0,1,2,0,0u}},.pc=0x1c64a2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64a2; return EXITPC; }
  }
case 0x1c64a4u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,0,1,0,0}},.mem={},.pc=0x1c64a4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64a4; return EXITPC; }
  }
case 0x1c64a6u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,13,13,7,0,0}},.mem={},.pc=0x1c64a6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64a6; return EXITPC; }
  }
case 0x1c64a7u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,13,1,0,0}},.mem={},.pc=0x1c64a7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64a7; return EXITPC; }
  }
case 0x1c64a9u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,9,6,0,0}},.mem={},.pc=0x1c64a9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64a9; return EXITPC; }
  }
case 0x1c64aau:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860808,.imm2=0u,.cs={},.mem={},.pc=0x1c64aau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64aa; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c64adu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c64adu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64ad; return EXITPC; }
  }
case 0x1c64aeu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,2,2,27,0u}},.pc=0x1c64aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64ae; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c64c8u; continue; }
  }
case 0x1c64b0u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c64b0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64b0; return EXITPC; }
  }
case 0x1c64b3u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c64b3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64b3; return EXITPC; }
  }
case 0x1c64b4u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849268,.imm2=0u,.cs={},.mem={},.pc=0x1c64b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64b4; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c64b7u:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c64b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64b7; return EXITPC; }
  }
case 0x1c64b8u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1860794u}},.pc=0x1c64b8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64b8; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c37b4u; continue; }
  }
case 0x1c64bbu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c64bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64bb; return EXITPC; }
  }
case 0x1c64bdu:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c64bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64bd; return EXITPC; }
  }
case 0x1c64c0u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857251,.imm2=0u,.cs={},.mem={},.pc=0x1c64c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64c0; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c64c3u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=4,.imm2=0u,.cs={},.mem={},.pc=0x1c64c3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64c3; return EXITPC; }
  }
case 0x1c64c5u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,135,0u}},.pc=0x1c64c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64c5; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c56e3u; continue; }
  }
case 0x1c64c8u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=2,.ncomp=0,.ckind=0,.a=7,.b=7,.c=7,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c64c8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64c8; return EXITPC; }
  }
case 0x1c64cbu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c64cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64cb; return EXITPC; }
  }
case 0x1c64ccu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=33,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1849617,.imm2=0u,.cs={},.mem={},.pc=0x1c64ccu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64cc; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c64cfu:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,2,2,0,0u}},.pc=0x1c64cfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64cf; return EXITPC; }
  }
case 0x1c64d0u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,7,7,1,0,0,1,0,1860818u}},.pc=0x1c64d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64d0; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c3911u; continue; }
  }
case 0x1c64d3u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c64d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64d3; return EXITPC; }
  }
case 0x1c64d5u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=2,.imm2=0u,.cs={},.mem={},.pc=0x1c64d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64d5; return EXITPC; }
  }
case 0x1c64d8u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857251,.imm2=0u,.cs={},.mem={},.pc=0x1c64d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64d8; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c64dbu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=4,.imm2=0u,.cs={},.mem={},.pc=0x1c64dbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64db; return EXITPC; }
  }
case 0x1c64ddu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,135,0u}},.pc=0x1c64ddu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64dd; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c56e3u; continue; }
  }
case 0x1c64e0u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{25,0,12,13,0,0}},.mem={},.pc=0x1c64e0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64e0; return EXITPC; }
  }
case 0x1c64e1u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=1082130432,.imm2=0u,.cs={},.mem={},.pc=0x1c64e1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64e1; return EXITPC; }
  }
case 0x1c64e4u:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860872,.imm2=0u,.cs={},.mem={},.pc=0x1c64e4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64e4; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6508u; continue; }
    }
  }
case 0x1c64e7u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1061158912,.imm2=0u,.cs={},.mem={},.pc=0x1c64e7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64e7; return EXITPC; }
  }
case 0x1c64eau:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{25,0,13,2,0,0}},.mem={},.pc=0x1c64eau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64ea; return EXITPC; }
  }
case 0x1c64ebu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1059760811,.imm2=0u,.cs={},.mem={},.pc=0x1c64ebu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64eb; return EXITPC; }
  }
case 0x1c64eeu:
  { static const insn_t in = {.kind=10,.len=3,.cond=18,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860872,.imm2=0u,.cs={},.mem={},.pc=0x1c64eeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64ee; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6508u; continue; }
    }
  }
case 0x1c64f1u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=10,.b=0,.c=0,.imm=1064304640,.imm2=0u,.cs={},.mem={},.pc=0x1c64f1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64f1; return EXITPC; }
  }
case 0x1c64f4u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,10,10,13,0,0}},.mem={},.pc=0x1c64f4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64f4; return EXITPC; }
  }
case 0x1c64f5u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,13,11,0,0}},.mem={},.pc=0x1c64f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64f5; return EXITPC; }
  }
case 0x1c64f7u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,13,1,0,0}},.mem={},.pc=0x1c64f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64f7; return EXITPC; }
  }
case 0x1c64f9u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=4,.b=0,.c=0,.imm=1051372203,.imm2=0u,.cs={},.mem={},.pc=0x1c64f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64f9; return EXITPC; }
  }
case 0x1c64fcu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,10,10,10,0,0}},.mem={},.pc=0x1c64fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64fc; return EXITPC; }
  }
case 0x1c64fdu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,13,4,0,0}},.mem={},.pc=0x1c64fdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64fd; return EXITPC; }
  }
case 0x1c64ffu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,8,12,0,0}},.mem={},.pc=0x1c64ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c64ff; return EXITPC; }
  }
case 0x1c6501u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857201,.imm2=0u,.cs={},.mem={},.pc=0x1c6501u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6501; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6504u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,10,2,0,0}},.mem={},.pc=0x1c6504u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6504; return EXITPC; }
  }
case 0x1c6506u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,13,1,0,0}},.mem={},.pc=0x1c6506u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6506; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c56b1u; continue; }
  }
case 0x1c6508u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=1062557013,.imm2=0u,.cs={},.mem={},.pc=0x1c6508u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6508; return EXITPC; }
  }
case 0x1c650bu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,13,2,0,0}},.mem={},.pc=0x1c650bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c650b; return EXITPC; }
  }
case 0x1c650du:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,2,4,0,0}},.mem={},.pc=0x1c650du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c650d; return EXITPC; }
  }
case 0x1c650fu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,13,10,0,0}},.mem={},.pc=0x1c650fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c650f; return EXITPC; }
  }
case 0x1c6511u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,8,2,0,0}},.mem={},.pc=0x1c6511u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6511; return EXITPC; }
  }
case 0x1c6513u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857201,.imm2=0u,.cs={},.mem={},.pc=0x1c6513u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6513; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6516u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=1,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0x1c6516u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6516; return EXITPC; }
  }
case 0x1c6519u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,12,0,0}},.mem={},.pc=0x1c6519u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6519; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c56b1u; continue; }
  }
case 0x1c651au:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,8,0,0,0}},.mem={},.pc=0x1c651au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c651a; return EXITPC; }
  }
case 0x1c651cu:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860901,.imm2=0u,.cs={},.mem={},.pc=0x1c651cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c651c; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6525u; continue; }
    }
  }
case 0x1c651fu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,1,0,16,4095}},.mem={},.pc=0x1c651fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c651f; return EXITPC; }
  }
case 0x1c6522u:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860912,.imm2=0u,.cs={},.mem={},.pc=0x1c6522u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6522; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6530u; continue; }
    }
  }
case 0x1c6525u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,12,0,0,0}},.mem={},.pc=0x1c6525u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6525; return EXITPC; }
  }
case 0x1c6527u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860934,.imm2=0u,.cs={},.mem={},.pc=0x1c6527u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6527; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6546u; continue; }
    }
  }
case 0x1c652au:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,1,0,16,4095}},.mem={},.pc=0x1c652au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c652a; return EXITPC; }
  }
case 0x1c652du:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860934,.imm2=0u,.cs={},.mem={},.pc=0x1c652du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c652d; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6546u; continue; }
    }
  }
case 0x1c6530u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-4,0u}},.pc=0x1c6530u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6530; return EXITPC; }
  }
case 0x1c6532u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=2,.c=0,.imm=0,.imm2=0u,.cs={{71,6,2,0,0,0}},.mem={},.pc=0x1c6532u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6532; return EXITPC; }
  }
case 0x1c6535u:
  { static const insn_t in = {.kind=10,.len=3,.cond=23,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860926,.imm2=0u,.cs={},.mem={},.pc=0x1c6535u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6535; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c653eu; continue; }
    }
  }
case 0x1c6538u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860934,.imm2=0u,.cs={},.mem={},.pc=0x1c6538u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6538; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c653bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,28,0,-6,0u}},.pc=0x1c653bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c653b; return EXITPC; }
  }
case 0x1c653du:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c653du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c653d; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c6546u; continue; }
  }
case 0x1c653eu:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=0,.c=0,.imm=2514344,.imm2=0u,.cs={},.mem={},.pc=0x1c653eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c653e; return EXITPC; }
  }
case 0x1c6541u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,4,0,0,2,2,0,0u}},.pc=0x1c6541u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6541; return EXITPC; }
  }
case 0x1c6543u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,10,0,0}},.mem={},.pc=0x1c6543u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6543; return EXITPC; }
  }
case 0x1c6544u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0x1c6544u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6544; return EXITPC; }
  }
case 0x1c6546u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857142,.imm2=0u,.cs={},.mem={},.pc=0x1c6546u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6546; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6549u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,5,1,0,0,1,0,2u}},.pc=0x1c6549u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6549; return EXITPC; }
  }
case 0x1c654bu:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c654bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c654b; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5676u; continue; }
  }
case 0x1c654cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,5,0,4,2,2,0,0u}},.pc=0x1c654cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c654c; return EXITPC; }
  }
case 0x1c654eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,2,0,0,0}},.mem={},.pc=0x1c654eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c654e; return EXITPC; }
  }
case 0x1c6550u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857142,.imm2=0u,.cs={},.mem={},.pc=0x1c6550u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6550; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5676u; continue; }
    }
  }
case 0x1c6553u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,0,0,0,0}},.mem={},.pc=0x1c6553u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6553; return EXITPC; }
  }
case 0x1c6555u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860958,.imm2=0u,.cs={},.mem={},.pc=0x1c6555u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6555; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c655eu; continue; }
    }
  }
case 0x1c6558u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,1,0,16,4095}},.mem={},.pc=0x1c6558u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6558; return EXITPC; }
  }
case 0x1c655bu:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857142,.imm2=0u,.cs={},.mem={},.pc=0x1c655bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c655b; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5676u; continue; }
    }
  }
case 0x1c655eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,5,0,0,0}},.mem={},.pc=0x1c655eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c655e; return EXITPC; }
  }
case 0x1c6560u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1860969,.imm2=0u,.cs={},.mem={},.pc=0x1c6560u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6560; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6569u; continue; }
    }
  }
case 0x1c6563u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,1,0,16,4095}},.mem={},.pc=0x1c6563u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6563; return EXITPC; }
  }
case 0x1c6566u:
  { static const insn_t in = {.kind=10,.len=3,.cond=24,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857142,.imm2=0u,.cs={},.mem={},.pc=0x1c6566u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6566; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c5676u; continue; }
    }
  }
case 0x1c6569u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857142,.imm2=0u,.cs={},.mem={},.pc=0x1c6569u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6569; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c656cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,5,1,0,0,1,0,1u}},.pc=0x1c656cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c656c; return EXITPC; }
  }
case 0x1c656eu:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c656eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c656e; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c5676u; continue; }
  }
case 0x1c656fu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{67,2,6,0,16,1}},.mem={},.pc=0x1c656fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c656f; return EXITPC; }
  }
case 0x1c6572u:
  { static const insn_t in = {.kind=10,.len=3,.cond=24,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861036,.imm2=0u,.cs={},.mem={},.pc=0x1c6572u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6572; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c65acu; continue; }
    }
  }
case 0x1c6575u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-6,0u}},.pc=0x1c6575u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6575; return EXITPC; }
  }
case 0x1c6577u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{25,0,2,4,0,0}},.mem={},.pc=0x1c6577u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6577; return EXITPC; }
  }
case 0x1c6578u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=0,.c=0,.imm=2514344,.imm2=0u,.cs={},.mem={},.pc=0x1c6578u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6578; return EXITPC; }
  }
case 0x1c657bu:
  { static const insn_t in = {.kind=10,.len=3,.cond=18,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861024,.imm2=0u,.cs={},.mem={},.pc=0x1c657bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c657b; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c65a0u; continue; }
    }
  }
case 0x1c657eu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,0,0,0,0}},.mem={},.pc=0x1c657eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c657e; return EXITPC; }
  }
case 0x1c6580u:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861001,.imm2=0u,.cs={},.mem={},.pc=0x1c6580u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6580; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6589u; continue; }
    }
  }
case 0x1c6583u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,1,0,16,4095}},.mem={},.pc=0x1c6583u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6583; return EXITPC; }
  }
case 0x1c6586u:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861012,.imm2=0u,.cs={},.mem={},.pc=0x1c6586u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6586; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c6594u; continue; }
    }
  }
case 0x1c6589u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{71,2,5,0,0,0}},.mem={},.pc=0x1c6589u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6589; return EXITPC; }
  }
case 0x1c658bu:
  { static const insn_t in = {.kind=10,.len=3,.cond=7,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861018,.imm2=0u,.cs={},.mem={},.pc=0x1c658bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c658b; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c659au; continue; }
    }
  }
case 0x1c658eu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{54,2,1,0,16,4095}},.mem={},.pc=0x1c658eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c658e; return EXITPC; }
  }
case 0x1c6591u:
  { static const insn_t in = {.kind=10,.len=3,.cond=8,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861018,.imm2=0u,.cs={},.mem={},.pc=0x1c6591u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6591; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c659au; continue; }
    }
  }
case 0x1c6594u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857118,.imm2=0u,.cs={},.mem={},.pc=0x1c6594u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6594; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c6597u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,5,1,0,0,1,0,1u}},.pc=0x1c6597u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6597; return EXITPC; }
  }
case 0x1c6599u:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c6599u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6599; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c565eu; continue; }
  }
case 0x1c659au:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857118,.imm2=0u,.cs={},.mem={},.pc=0x1c659au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c659a; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c659du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,5,1,0,0,1,0,3u}},.pc=0x1c659du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c659d; return EXITPC; }
  }
case 0x1c659fu:
  { static const insn_t in = {.kind=2,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c659fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c659f; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c565eu; continue; }
  }
case 0x1c65a0u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,36,0,-4,0u}},.pc=0x1c65a0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65a0; return EXITPC; }
  }
case 0x1c65a2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,4,0,0,6,2,0,0u}},.pc=0x1c65a2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65a2; return EXITPC; }
  }
case 0x1c65a4u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,6,0,0}},.mem={},.pc=0x1c65a4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65a4; return EXITPC; }
  }
case 0x1c65a5u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857118,.imm2=0u,.cs={},.mem={},.pc=0x1c65a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65a5; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c65a8u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{46,2,2,11,0,0}},.mem={},.pc=0x1c65a8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65a8; return EXITPC; }
  }
case 0x1c65aau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0x1c65aau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65aa; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c565eu; continue; }
  }
case 0x1c65acu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=3,.imm2=0u,.cs={},.mem={},.pc=0x1c65acu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65ac; return EXITPC; }
  }
case 0x1c65aeu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{6,0,6,2,0,0}},.mem={},.pc=0x1c65aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65ae; return EXITPC; }
  }
case 0x1c65afu:
  { static const insn_t in = {.kind=10,.len=3,.cond=0,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857118,.imm2=0u,.cs={},.mem={},.pc=0x1c65afu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65af; return EXITPC; }
    if (x.taken) {
      { pc_ = 0x1c565eu; continue; }
    }
  }
case 0x1c65b2u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,36,0,-3,0u}},.pc=0x1c65b2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65b2; return EXITPC; }
  }
case 0x1c65b4u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=16,.b=0,.c=0,.imm=2514856,.imm2=0u,.cs={},.mem={},.pc=0x1c65b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65b4; return EXITPC; }
  }
case 0x1c65b7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,2,2,-6,0u}},.pc=0x1c65b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65b7; return EXITPC; }
  }
case 0x1c65b9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,5,255,0,0,3,2,-2,0u}},.pc=0x1c65b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65b9; return EXITPC; }
  }
case 0x1c65bbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,4,0,0,6,2,0,0u}},.pc=0x1c65bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65bb; return EXITPC; }
  }
case 0x1c65bdu:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,6,2,0,0}},.mem={},.pc=0x1c65bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65bd; return EXITPC; }
  }
case 0x1c65bfu:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,6,6,11,0,0}},.mem={},.pc=0x1c65bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65bf; return EXITPC; }
  }
case 0x1c65c0u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{29,2,2,0,0,0}},.mem={},.pc=0x1c65c0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65c0; return EXITPC; }
  }
case 0x1c65c2u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,3,6,3,0,0}},.mem={},.pc=0x1c65c2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65c2; return EXITPC; }
  }
case 0x1c65c4u:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,3,0,0}},.mem={},.pc=0x1c65c4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65c4; return EXITPC; }
  }
case 0x1c65c5u:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1857118,.imm2=0u,.cs={},.mem={},.pc=0x1c65c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65c5; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c65c8u:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{46,2,2,11,0,0}},.mem={},.pc=0x1c65c8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65c8; return EXITPC; }
  }
case 0x1c65cau:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,2,2,-6,0u}},.pc=0x1c65cau};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65ca; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c565eu; continue; }
  }
case 0x1c65ccu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c65ccu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65cc; return EXITPC; }
  }
case 0x1c65ceu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=0,.c=0,.imm=3,.imm2=0u,.cs={},.mem={},.pc=0x1c65ceu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65ce; return EXITPC; }
  }
case 0x1c65d0u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=18,.b=31,.c=0,.imm=0,.imm2=0u,.cs={{6,0,10,2,0,0}},.mem={},.pc=0x1c65d0u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65d0; return EXITPC; }
  }
case 0x1c65d3u:
  { static const insn_t in = {.kind=10,.len=3,.cond=16,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1861109,.imm2=0u,.cs={},.mem={},.pc=0x1c65d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65d3; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c65d6u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,45,0,38,0u}},.pc=0x1c65d6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65d6; return EXITPC; }
  }
case 0x1c65d8u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c65d8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65d8; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c65f5u; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c65da; return EXITPC;
case 0x1c65f5u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=272,.imm2=0u,.cs={},.mem={},.pc=0x1c65f5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65f5; return EXITPC; }
  }
case 0x1c65f7u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=35,.b=0,.c=0,.imm=536,.imm2=0u,.cs={},.mem={},.pc=0x1c65f7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65f7; return EXITPC; }
  }
case 0x1c65f9u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,45,0,104,0u}},.pc=0x1c65f9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65f9; return EXITPC; }
  }
case 0x1c65fcu:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1856992,.imm2=0u,.cs={},.mem={},.pc=0x1c65fcu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65fc; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c65ffu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,4,0,4,46,0,0,0u}},.pc=0x1c65ffu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c65ff; return EXITPC; }
  }
case 0x1c6601u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,3,0,4,46,0,0,0u}},.pc=0x1c6601u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6601; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c55e0u; continue; }
  }
case 0x1c6603u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c6603u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6603; return EXITPC; }
  }
case 0x1c6605u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=140,.imm2=0u,.cs={},.mem={},.pc=0x1c6605u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6605; return EXITPC; }
  }
case 0x1c6607u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,4,0,4,46,0,0,0u}},.pc=0x1c6607u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6607; return EXITPC; }
  }
case 0x1c6609u:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=35,.b=0,.c=0,.imm=272,.imm2=0u,.cs={},.mem={},.pc=0x1c6609u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6609; return EXITPC; }
  }
case 0x1c660bu:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=34,.b=0,.c=0,.imm=404,.imm2=0u,.cs={},.mem={},.pc=0x1c660bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c660b; return EXITPC; }
  }
case 0x1c660du:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=536,.imm2=0u,.cs={},.mem={},.pc=0x1c660du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c660d; return EXITPC; }
  }
case 0x1c660fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,45,0,5,0u}},.pc=0x1c660fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c660f; return EXITPC; }
  }
case 0x1c6611u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,255,0,0,45,0,38,0u}},.pc=0x1c6611u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6611; return EXITPC; }
  }
case 0x1c6613u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,5,3,0,4,46,0,0,0u}},.pc=0x1c6613u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6613; return EXITPC; }
  }
case 0x1c6615u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,255,0,0,45,0,71,0u}},.pc=0x1c6615u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6615; return EXITPC; }
  }
case 0x1c6618u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,2,0,4,46,0,0,0u}},.pc=0x1c6618u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6618; return EXITPC; }
  }
case 0x1c661au:
  { static const insn_t in = {.kind=10,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1856992,.imm2=0u,.cs={},.mem={},.pc=0x1c661au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c661a; return EXITPC; }
    if (x.taken) { g_pend = 1; g_ptgt = x.target; }
  }
case 0x1c661du:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,0,255,0,0,45,0,104,0u}},.pc=0x1c661du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c661d; return EXITPC; }
  }
case 0x1c6620u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,0,4,0,4,46,0,0,0u}},.pc=0x1c6620u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c6620; return EXITPC; }
  }
  if (g_pend) { g_pend = 0;
    { pc_ = 0x1c55e0u; continue; }
  }
  vm->trap_code = 97; vm->trap_pc = 0x1c6622; return EXITPC;  vm->trap_code = 98; return EXITPC;
  default: if (pc_ >= 0x1c6450u && pc_ <= 0x1c6620u) { vm->pc = pc_; return EXITPC; } return pc_;
  }
}
static void fn_1c54c7(vm_t *vm) {
  uint32_t pc_ = 0x1c54c7u; g_pend = 0; g_ptgt = 0;
  for (;;) {
    if (pc_ <= 0x1c3759u) { if (pc_ < 0x1c35a7u) { vm->pc = pc_; return; } pc_ = chunk_0(vm, pc_); }
    else if (pc_ <= 0x1c3910u) { if (pc_ < 0x1c375cu) { vm->pc = pc_; return; } pc_ = chunk_1(vm, pc_); }
    else if (pc_ <= 0x1c5584u) { if (pc_ < 0x1c3911u) { vm->pc = pc_; return; } pc_ = chunk_2(vm, pc_); }
    else if (pc_ <= 0x1c577bu) { if (pc_ < 0x1c5586u) { vm->pc = pc_; return; } pc_ = chunk_3(vm, pc_); }
    else if (pc_ <= 0x1c5947u) { if (pc_ < 0x1c577eu) { vm->pc = pc_; return; } pc_ = chunk_4(vm, pc_); }
    else if (pc_ <= 0x1c5b73u) { if (pc_ < 0x1c594au) { vm->pc = pc_; return; } pc_ = chunk_5(vm, pc_); }
    else if (pc_ <= 0x1c644eu) { if (pc_ < 0x1c5b75u) { vm->pc = pc_; return; } pc_ = chunk_6(vm, pc_); }
    else if (pc_ <= 0x1c6620u) { if (pc_ < 0x1c6450u) { vm->pc = pc_; return; } pc_ = chunk_7(vm, pc_); }
    else { vm->pc = pc_; return; }
    if (pc_ == EXITPC) return;
  }
}
