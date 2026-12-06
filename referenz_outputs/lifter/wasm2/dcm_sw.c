
static void dcm__b82728(vm_t *vm);
static int dcm__b82728_pend; static uint32_t dcm__b82728_ptgt;
static int dcm__b82728_c0(vm_t *vm, uint32_t pc_) {
  xfer_t x;
  for (;;) switch (pc_) {
case 0xb82728u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=3,.ncomp=0,.ckind=0,.a=7,.b=7,.c=0,.imm=-14,.imm2=0u,.cs={},.mem={},.pc=0xb82728u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82728; return -1; }
  }
case 0xb8272bu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=35,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8272bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8272b; return -1; }
  }
case 0xb8272du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-5,0u}},.pc=0xb8272du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8272d; return -1; }
  }
case 0xb8272fu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=18,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8272fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8272f; return -1; }
  }
case 0xb82731u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-4,0u}},.pc=0xb82731u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82731; return -1; }
  }
case 0xb82733u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=19,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82733u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82733; return -1; }
  }
case 0xb82735u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=20,.b=4,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82735u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82735; return -1; }
  }
case 0xb82737u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-3,0u}},.pc=0xb82737u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82737; return -1; }
  }
case 0xb82739u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=2,.b=21,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82739u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82739; return -1; }
  }
case 0xb8273bu:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=21,.b=8,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb8273bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8273b; return -1; }
  }
case 0xb8273du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,13,2,-8,0u}},.pc=0xb8273du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8273d; return -1; }
  }
case 0xb8273fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,5,2,-14,0u}},.pc=0xb8273fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8273f; return -1; }
  }
case 0xb82741u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,6,2,-13,0u}},.pc=0xb82741u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82741; return -1; }
  }
case 0xb82743u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,7,2,-12,0u}},.pc=0xb82743u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82743; return -1; }
  }
case 0xb82745u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,9,2,-11,0u}},.pc=0xb82745u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82745; return -1; }
  }
case 0xb82747u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,10,2,-10,0u}},.pc=0xb82747u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82747; return -1; }
  }
case 0xb82749u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,11,2,-9,0u}},.pc=0xb82749u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82749; return -1; }
  }
case 0xb8274bu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,14,2,-7,0u}},.pc=0xb8274bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8274b; return -1; }
  }
case 0xb8274du:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,15,2,-6,0u}},.pc=0xb8274du};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8274d; return -1; }
  }
case 0xb8274fu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,6,255,0,0,2,2,-2,0u}},.pc=0xb8274fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8274f; return -1; }
  }
case 0xb82751u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=19,.b=12,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82751u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82751; return -1; }
  }
case 0xb82753u:
  { static const insn_t in = {.kind=8,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=13,.b=0,.c=0,.imm=1056964608,.imm2=0u,.cs={},.mem={},.pc=0xb82753u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82753; return -1; }
  }
case 0xb82756u:
  { static const insn_t in = {.kind=9,.len=3,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=2,.b=4,.c=0,.imm=16,.imm2=0u,.cs={},.mem={},.pc=0xb82756u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82756; return -1; }
  }
case 0xb82759u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,7,2,2551252,0u}},.pc=0xb82759u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82759; return -1; }
  }
case 0xb8275cu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,11,2,2551248,0u}},.pc=0xb8275cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8275c; return -1; }
  }
case 0xb8275fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,6,2,2551260,0u}},.pc=0xb8275fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8275f; return -1; }
  }
case 0xb82762u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,0,255,2,0,4,2,2551256,0u}},.pc=0xb82762u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82762; return -1; }
  }
case 0xb82765u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,0,2,16,0u}},.pc=0xb82765u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82765; return -1; }
  }
case 0xb82767u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,4,255,0,0,14,2,17,0u}},.pc=0xb82767u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82767; return -1; }
  }
case 0xb82769u:
  { static const insn_t in = {.kind=12,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=12068788,.imm2=32u,.cs={},.mem={},.pc=0xb82769u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82769; return -1; }
  }
case 0xb8276cu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,10,14,0,0,0}},.mem={{1,0,5,6,1,0,9,2,0,0u}},.pc=0xb8276cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8276c; return -1; }
  }
case 0xb8276fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,1,9,6,0,0}},.mem={{1,0,2,255,0,0,2,2,4,0u}},.pc=0xb8276fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8276f; return -1; }
  }
case 0xb82772u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,2,4,0,0}},.mem={{1,0,2,255,0,0,8,2,5,0u}},.pc=0xb82772u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82772; return -1; }
  }
case 0xb82775u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,8,7,0,0}},.mem={{1,1,2,255,0,0,2,2,5,0u}},.pc=0xb82775u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82775; return -1; }
  }
case 0xb82778u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,1,1,12,0,0}},.mem={{1,0,2,255,0,0,15,2,6,0u}},.pc=0xb82778u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82778; return -1; }
  }
case 0xb8277bu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,5,15,11,0,0}},.mem={{1,1,2,255,0,0,8,2,6,0u}},.pc=0xb8277bu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8277b; return -1; }
  }
case 0xb8277eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,1,0,0}},.mem={{1,0,2,255,0,0,1,2,8,0u}},.pc=0xb8277eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8277e; return -1; }
  }
  return (int)0xb82781u;
  default: return (int)pc_;
  }
}
static int dcm__b82728_c1(vm_t *vm, uint32_t pc_) {
  xfer_t x;
  for (;;) switch (pc_) {
case 0xb82781u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,1,11,0,0}},.mem={{1,0,2,255,0,0,8,2,7,0u}},.pc=0xb82781u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82781; return -1; }
  }
case 0xb82784u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,15,5,2,0,0}},.mem={{1,1,2,255,0,0,15,2,7,0u}},.pc=0xb82784u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82784; return -1; }
  }
case 0xb82787u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,255,0,0,2,2,9,0u}},.pc=0xb82787u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82787; return -1; }
  }
case 0xb82789u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,15,2,7,0,0},{22,8,8,15,0,0}},.mem={{1,1,2,255,0,0,1,2,9,0u}},.pc=0xb82789u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82789; return -1; }
  }
case 0xb8278cu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,255,0,0,1,2,10,0u}},.pc=0xb8278cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8278c; return -1; }
  }
case 0xb8278eu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=2,.ckind=2,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,12,1,4,0,0},{23,2,8,12,0,0}},.mem={{1,1,2,255,0,0,2,2,10,0u}},.pc=0xb8278eu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8278e; return -1; }
  }
case 0xb82791u:
  { static const insn_t in = {.kind=6,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=36,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb82791u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82791; return -1; }
  }
case 0xb82793u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,15,0,0}},.mem={{1,0,2,255,0,0,8,2,11,0u}},.pc=0xb82793u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82793; return -1; }
  }
case 0xb82796u:
  { static const insn_t in = {.kind=6,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=35,.b=14,.c=0,.imm=0,.imm2=0u,.cs={{51,8,8,6,0,0}},.mem={},.pc=0xb82796u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82796; return -1; }
  }
case 0xb82799u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,12,0,0}},.mem={{1,1,2,255,0,0,1,2,11,0u}},.pc=0xb82799u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb82799; return -1; }
  }
case 0xb8279cu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{12,1,0,0,0,0}},.mem={{1,1,2,255,0,0,9,2,4,0u}},.pc=0xb8279cu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8279c; return -1; }
  }
case 0xb8279fu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{23,2,2,8,0,0}},.mem={{1,0,5,6,1,0,0,2,0,0u}},.pc=0xb8279fu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb8279f; return -1; }
  }
case 0xb827a2u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,2,255,0,0,2,2,8,0u}},.pc=0xb827a2u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827a2; return -1; }
  }
case 0xb827a5u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,2,4,0,0,12,2,0,0u}},.pc=0xb827a5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827a5; return -1; }
  }
case 0xb827a8u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{22,2,2,12,0,0}},.mem={{1,1,2,3,0,0,0,2,0,0u}},.pc=0xb827a8u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827a8; return -1; }
  }
case 0xb827abu:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,14,10,0,16,128}},.mem={},.pc=0xb827abu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827ab; return -1; }
  }
case 0xb827aeu:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{51,2,2,13,0,0}},.mem={{1,0,6,7,0,0,28,0,0,0u}},.pc=0xb827aeu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827ae; return -1; }
  }
case 0xb827b1u:
  { static const insn_t in = {.kind=5,.len=3,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,3,6,1,0,2,2,0,0u}},.pc=0xb827b1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827b1; return -1; }
  }
case 0xb827b4u:
  { static const insn_t in = {.kind=17,.len=3,.cond=31,.flags=0,.ncomp=1,.ckind=1,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={{59,0,1,0,16,128}},.mem={},.pc=0xb827b4u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827b4; return -1; }
  }
  { if (vm->lsp) {
      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;
      if (l->counted) { done = l->count == 1; if (!done) l->count--; }
      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }
      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }
      else { pc_ = 0xb8276cu; continue; }
  } }
case 0xb827b7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,0,2,16,0u}},.pc=0xb827b7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827b7; return -1; }
  }
case 0xb827b9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,1,4,255,0,0,14,2,17,0u}},.pc=0xb827b9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827b9; return -1; }
  }
case 0xb827bbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,35,0,-5,0u}},.pc=0xb827bbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827bb; return -1; }
  }
case 0xb827bdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,18,0,-4,0u}},.pc=0xb827bdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827bd; return -1; }
  }
case 0xb827bfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,19,0,-3,0u}},.pc=0xb827bfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827bf; return -1; }
  }
case 0xb827c1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,21,0,-2,0u}},.pc=0xb827c1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827c1; return -1; }
  }
case 0xb827c3u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,5,2,-14,0u}},.pc=0xb827c3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827c3; return -1; }
  }
case 0xb827c5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,6,2,-13,0u}},.pc=0xb827c5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827c5; return -1; }
  }
case 0xb827c7u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,7,2,-12,0u}},.pc=0xb827c7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827c7; return -1; }
  }
case 0xb827c9u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,9,2,-11,0u}},.pc=0xb827c9u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827c9; return -1; }
  }
case 0xb827cbu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,10,2,-10,0u}},.pc=0xb827cbu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827cb; return -1; }
  }
case 0xb827cdu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,11,2,-9,0u}},.pc=0xb827cdu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827cd; return -1; }
  }
case 0xb827cfu:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,13,2,-8,0u}},.pc=0xb827cfu};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827cf; return -1; }
  }
case 0xb827d1u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,14,2,-7,0u}},.pc=0xb827d1u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827d1; return -1; }
  }
case 0xb827d3u:
  { static const insn_t in = {.kind=10,.len=2,.cond=31,.flags=1,.ncomp=0,.ckind=0,.a=1,.b=12,.c=14,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb827d3u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827d3; return -1; }
    if (x.taken) { dcm__b82728_pend = 1; dcm__b82728_ptgt = x.target; }
  }
case 0xb827d5u:
  { static const insn_t in = {.kind=5,.len=2,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={{1,0,6,255,0,0,15,2,-6,0u}},.pc=0xb827d5u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827d5; return -1; }
  }
case 0xb827d7u:
  { static const insn_t in = {.kind=15,.len=1,.cond=31,.flags=0,.ncomp=0,.ckind=0,.a=0,.b=0,.c=0,.imm=0,.imm2=0u,.cs={},.mem={},.pc=0xb827d7u};
    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;
    exec_fast(vm, &in, &x);
    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0xb827d7; return -1; }
  }
  if (dcm__b82728_pend) { dcm__b82728_pend = 0;
    switch (dcm__b82728_ptgt) { case 0xb82728: { pc_ = 0xb82728u; continue; } case 0xb8272b: { pc_ = 0xb8272bu; continue; } case 0xb8272d: { pc_ = 0xb8272du; continue; } case 0xb8272f: { pc_ = 0xb8272fu; continue; } case 0xb82731: { pc_ = 0xb82731u; continue; } case 0xb82733: { pc_ = 0xb82733u; continue; } case 0xb82735: { pc_ = 0xb82735u; continue; } case 0xb82737: { pc_ = 0xb82737u; continue; } case 0xb82739: { pc_ = 0xb82739u; continue; } case 0xb8273b: { pc_ = 0xb8273bu; continue; } case 0xb8273d: { pc_ = 0xb8273du; continue; } case 0xb8273f: { pc_ = 0xb8273fu; continue; } case 0xb82741: { pc_ = 0xb82741u; continue; } case 0xb82743: { pc_ = 0xb82743u; continue; } case 0xb82745: { pc_ = 0xb82745u; continue; } case 0xb82747: { pc_ = 0xb82747u; continue; } case 0xb82749: { pc_ = 0xb82749u; continue; } case 0xb8274b: { pc_ = 0xb8274bu; continue; } case 0xb8274d: { pc_ = 0xb8274du; continue; } case 0xb8274f: { pc_ = 0xb8274fu; continue; } case 0xb82751: { pc_ = 0xb82751u; continue; } case 0xb82753: { pc_ = 0xb82753u; continue; } case 0xb82756: { pc_ = 0xb82756u; continue; } case 0xb82759: { pc_ = 0xb82759u; continue; } case 0xb8275c: { pc_ = 0xb8275cu; continue; } case 0xb8275f: { pc_ = 0xb8275fu; continue; } case 0xb82762: { pc_ = 0xb82762u; continue; } case 0xb82765: { pc_ = 0xb82765u; continue; } case 0xb82767: { pc_ = 0xb82767u; continue; } case 0xb82769: { pc_ = 0xb82769u; continue; } case 0xb8276c: { pc_ = 0xb8276cu; continue; } case 0xb8276f: { pc_ = 0xb8276fu; continue; } case 0xb82772: { pc_ = 0xb82772u; continue; } case 0xb82775: { pc_ = 0xb82775u; continue; } case 0xb82778: { pc_ = 0xb82778u; continue; } case 0xb8277b: { pc_ = 0xb8277bu; continue; } case 0xb8277e: { pc_ = 0xb8277eu; continue; } case 0xb82781: { pc_ = 0xb82781u; continue; } case 0xb82784: { pc_ = 0xb82784u; continue; } case 0xb82787: { pc_ = 0xb82787u; continue; } case 0xb82789: { pc_ = 0xb82789u; continue; } case 0xb8278c: { pc_ = 0xb8278cu; continue; } case 0xb8278e: { pc_ = 0xb8278eu; continue; } case 0xb82791: { pc_ = 0xb82791u; continue; } case 0xb82793: { pc_ = 0xb82793u; continue; } case 0xb82796: { pc_ = 0xb82796u; continue; } case 0xb82799: { pc_ = 0xb82799u; continue; } case 0xb8279c: { pc_ = 0xb8279cu; continue; } case 0xb8279f: { pc_ = 0xb8279fu; continue; } case 0xb827a2: { pc_ = 0xb827a2u; continue; } case 0xb827a5: { pc_ = 0xb827a5u; continue; } case 0xb827a8: { pc_ = 0xb827a8u; continue; } case 0xb827ab: { pc_ = 0xb827abu; continue; } case 0xb827ae: { pc_ = 0xb827aeu; continue; } case 0xb827b1: { pc_ = 0xb827b1u; continue; } case 0xb827b4: { pc_ = 0xb827b4u; continue; } case 0xb827b7: { pc_ = 0xb827b7u; continue; } case 0xb827b9: { pc_ = 0xb827b9u; continue; } case 0xb827bb: { pc_ = 0xb827bbu; continue; } case 0xb827bd: { pc_ = 0xb827bdu; continue; } case 0xb827bf: { pc_ = 0xb827bfu; continue; } case 0xb827c1: { pc_ = 0xb827c1u; continue; } case 0xb827c3: { pc_ = 0xb827c3u; continue; } case 0xb827c5: { pc_ = 0xb827c5u; continue; } case 0xb827c7: { pc_ = 0xb827c7u; continue; } case 0xb827c9: { pc_ = 0xb827c9u; continue; } case 0xb827cb: { pc_ = 0xb827cbu; continue; } case 0xb827cd: { pc_ = 0xb827cdu; continue; } case 0xb827cf: { pc_ = 0xb827cfu; continue; } case 0xb827d1: { pc_ = 0xb827d1u; continue; } case 0xb827d3: { pc_ = 0xb827d3u; continue; } case 0xb827d5: { pc_ = 0xb827d5u; continue; } case 0xb827d7: { pc_ = 0xb827d7u; continue; } default: vm->pc = dcm__b82728_ptgt; return -1; }
  }
  vm->trap_code = 97; vm->trap_pc = 0xb827d8; return -1;
  return (int)0u;
  default: return (int)pc_;
  }
}
static void dcm__b82728(vm_t *vm) {
  uint32_t pc_ = 0xb82728u; dcm__b82728_pend = 0; dcm__b82728_ptgt = 0;
  for (;;) {
    int r;
    switch (pc_) {
      case 0xb82728u: case 0xb8272bu: case 0xb8272du: case 0xb8272fu: case 0xb82731u: case 0xb82733u: case 0xb82735u: case 0xb82737u: case 0xb82739u: case 0xb8273bu: case 0xb8273du: case 0xb8273fu: case 0xb82741u: case 0xb82743u: case 0xb82745u: case 0xb82747u: case 0xb82749u: case 0xb8274bu: case 0xb8274du: case 0xb8274fu: case 0xb82751u: case 0xb82753u: case 0xb82756u: case 0xb82759u: case 0xb8275cu: case 0xb8275fu: case 0xb82762u: case 0xb82765u: case 0xb82767u: case 0xb82769u: case 0xb8276cu: case 0xb8276fu: case 0xb82772u: case 0xb82775u: case 0xb82778u: case 0xb8277bu: case 0xb8277eu: r = dcm__b82728_c0(vm, pc_); break;
      case 0xb82781u: case 0xb82784u: case 0xb82787u: case 0xb82789u: case 0xb8278cu: case 0xb8278eu: case 0xb82791u: case 0xb82793u: case 0xb82796u: case 0xb82799u: case 0xb8279cu: case 0xb8279fu: case 0xb827a2u: case 0xb827a5u: case 0xb827a8u: case 0xb827abu: case 0xb827aeu: case 0xb827b1u: case 0xb827b4u: case 0xb827b7u: case 0xb827b9u: case 0xb827bbu: case 0xb827bdu: case 0xb827bfu: case 0xb827c1u: case 0xb827c3u: case 0xb827c5u: case 0xb827c7u: case 0xb827c9u: case 0xb827cbu: case 0xb827cdu: case 0xb827cfu: case 0xb827d1u: case 0xb827d3u: case 0xb827d5u: case 0xb827d7u: r = dcm__b82728_c1(vm, pc_); break;
      default: vm->trap_code = 98; vm->trap_pc = pc_; return;
    }
    if (r < 0) return;
    pc_ = (uint32_t)r;
  }
}

