#include "lift_core.c"

static void kt_1c9158(vm_t *vm);
static void kt_1c9158(vm_t *vm) {
  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;
  goto L_1c9158;
L_1c9158:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=31,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c9158u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9158; return; }
  }
L_1c915a:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=8,.b=0,.c=0,.imm=1111490560,.imm2=0u,.cs={},.mem={},.pc=0x1c915au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c915a; return; }
  }
L_1c915d:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=14,.b=0,.c=0,.imm=1034594987,.imm2=0u,.cs={},.mem={},.pc=0x1c915du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c915d; return; }
  }
L_1c9160:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1094713344,.imm2=0u,.cs={},.mem={},.pc=0x1c9160u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9160; return; }
  }
L_1c9163:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=1034594987,.imm2=0u,.cs={},.mem={},.pc=0x1c9163u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9163; return; }
  }
L_1c9166:
  { static const insn_t in = {.kind=5,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,6,1,0,12,2,0,0u}},.pc=0x1c9166u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9166; return; }
  }
L_1c9167:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,15,12,8,0,0}},.mem={{1,0,0,255,0,0,1,2,9,0u}},.pc=0x1c9167u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9167; return; }
  }
L_1c916a:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,0,0,2,2,-6,0u}},.pc=0x1c916au};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c916a; return; }
  }
L_1c916c:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,8,15,14,0,0}},.mem={{1,0,0,255,0,0,6,2,-2,0u}},.pc=0x1c916cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c916c; return; }
  }
L_1c916f:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=14,.b=0,.c=0,.imm=1034496560,.imm2=0u,.cs={},.mem={},.pc=0x1c916fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c916f; return; }
  }
L_1c9172:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=31,.b=20,.c=0,.imm=0,.imm2=0u,.cs={{31,4,8,0,0,0}},.mem={},.pc=0x1c9172u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9172; return; }
  }
L_1c9175:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=36,.b=6,.c=0,.imm=0,.imm2=0u,.cs={{51,12,8,7,0,0}},.mem={},.pc=0x1c9175u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9175; return; }
  }
L_1c9178:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=7,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0x1c9178u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9178; return; }
  }
L_1c917b:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,12,12,15,0,0}},.mem={},.pc=0x1c917bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c917b; return; }
  }
L_1c917e:
  { static const insn_t in = {.kind=4,.len=1,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,12,13,0,0}},.mem={},.pc=0x1c917eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c917e; return; }
  }
L_1c917f:
  { static const insn_t in = {.kind=8,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=7,.imm2=0u,.cs={},.mem={},.pc=0x1c917fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c917f; return; }
  }
L_1c9181:
  { static const insn_t in = {.kind=4,.len=3,.cond=20,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,8,8,12,0,0}},.mem={},.pc=0x1c9181u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9181; return; }
  }
L_1c9184:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,4,0,2,0,0}},.mem={},.pc=0x1c9184u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9184; return; }
  }
L_1c9186:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,8,14,0,0}},.mem={},.pc=0x1c9186u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9186; return; }
  }
L_1c9188:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=0,.c=0,.imm=-2142053468,.imm2=0u,.cs={},.mem={},.pc=0x1c9188u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9188; return; }
  }
L_1c918b:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,1,12,0,0}},.mem={},.pc=0x1c918bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c918b; return; }
  }
L_1c918d:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=5,.b=0,.c=0,.imm=1065353216,.imm2=0u,.cs={},.mem={},.pc=0x1c918du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c918d; return; }
  }
L_1c9190:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,12,4,12,0,0}},.mem={},.pc=0x1c9190u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9190; return; }
  }
L_1c9192:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=80,.b=0,.c=0,.imm=-1082130432,.imm2=0u,.cs={},.mem={},.pc=0x1c9192u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9192; return; }
  }
L_1c9195:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{45,12,12,11,0,0}},.mem={},.pc=0x1c9195u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9195; return; }
  }
L_1c9197:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{7,0,6,13,0,0}},.mem={},.pc=0x1c9197u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9197; return; }
  }
L_1c9199:
  { static const insn_t in = {.kind=10,.len=3,.cond=17,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=1872510,.imm2=0u,.cs={},.mem={},.pc=0x1c9199u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c9199; return; }
    if (x.taken) { pend = 1; ptgt = x.target; }
  }
L_1c919c:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=564,.imm2=0u,.cs={},.mem={},.pc=0x1c919cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c919c; return; }
  }
L_1c919f:
  { static const insn_t in = {.kind=4,.len=2,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{44,8,12,7,0,0}},.mem={},.pc=0x1c919fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c919f; return; }
  }
  if (pend) { pend = 0;
    vm->pc = 0x1c927e; return;
  }
L_1c91a1:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{2,12,12,12,0,0}},.mem={{1,0,4,4,0,0,28,0,0,0u}},.pc=0x1c91a1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c91a1; return; }
  }
L_1c91a4:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,4,2,-4,0u}},.pc=0x1c91a4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c91a4; return; }
  }
L_1c91a6:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-13,0u}},.pc=0x1c91a6u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c91a6; return; }
  }
L_1c91a8:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=1123942400,.imm2=0u,.cs={},.mem={},.pc=0x1c91a8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c91a8; return; }
  }
L_1c91ab:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=26,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0x1c91abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_insn(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x1c91ab; return; }
  }
  vm->pc = 0x1c91ad; return;
}
