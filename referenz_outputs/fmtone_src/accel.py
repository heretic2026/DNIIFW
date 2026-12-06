"""Loop accelerator for the lifter: straight-line DO-loop bodies -> native C with registers in locals.
Semantics mirror the VM core fast paths (fast_compute / exec_fast); any instruction whose fast
conditions fail at run time is executed by exec_fast() on spilled state (bit-identical fallback)."""
import sys
sys.path.insert(0, '/home/claude/w/dn2-cfw/tools/sharcvm')
import translate as T
K = T.K
OP = T.OP
FAST_OPS = {OP[n] for n in ('FADD', 'FSUB', 'FPASS', 'FNEG', 'FABS', 'FMUL', 'FEXT', 'LSHIFT', 'ASHIFT', 'FLOAT', 'TRUNC',
                            'ADD', 'SUB', 'INC', 'DEC', 'PASS', 'AND', 'OR', 'XOR', 'NOT', 'MIN', 'MAX')}
import os as _os
if _os.environ.get('ACCEL_MR', '1') == '1':
    FAST_OPS |= {OP['MUL'], OP['MRSAT'], OP['FCLIP']}
def mr_ok(c):
    """MUL / MRSAT forms the accelerator implements (MRF only)."""
    if c.op == OP['MUL']:
        tgt, acc, src = c.imm & 3, (c.imm >> 2) & 3, (c.imm >> 4) & 3
        return tgt in (0, 1) and acc in (0, 1, 2) and src in (0, 1)
    if c.op == OP['MRSAT']:
        return (c.imm & 3) == 1 and ((c.imm >> 2) & 3) in (0, 1)
    return True
OKKINDS = {K['COMPUTE'], K['DAG'], K['UREG_MOVE'], K['UREG_IMM'], K['MODIFY'], K['SHIFTIMM'], K['NOP']}


def ureg_ok(u):
    return u < 16 or 16 <= u < 48      # R, I, M


def uname(u):
    return 'R%d' % u if u < 16 else ('I%d' % (u - 16) if u < 32 else 'M%d' % (u - 32))


def body_of(pcs, dopc):
    d = pcs[dopc]
    end = d.imm & 0xffffff
    body = []
    pc = dopc + d.len
    while True:
        ins = pcs.get(pc)
        if ins is None: return None
        body.append((pc, ins))
        if pc == end: break
        if pc > end: return None
        pc += ins.len
    return body, end + pcs[end].len


def check(pcs, dopc):
    """None if the loop is not accelerable, else (body, after_pc)."""
    d = pcs.get(dopc)
    if d is None or d.kind != K['DO'] or d.a not in (T.DO_IMM, T.DO_UREG): return None
    if d.a == T.DO_UREG and not ureg_ok(d.b): return None
    r = body_of(pcs, dopc)
    if r is None: return None
    body, after = r
    for pc, ins in body:
        if ins.kind not in OKKINDS or ins.cond != 31 or (ins.flags & T.IF_ELSE): return None
        for c in ins.cs:
            if c.op and c.op not in FAST_OPS: return None
            if c.op == OP['FEXT'] and not (c.mod & T.MOD_IMM): return None
            if c.op in (OP['LSHIFT'], OP['ASHIFT']) and not (c.mod & T.MOD_IMM) and _os.environ.get('ACCEL_MR', '1') != '1': return None
            if not mr_ok(c): return None
        if len([c for c in ins.cs if c.op]) > 1 and ins.ckind not in (T.CK_MULALU, T.CK_DUAL):
            return None
        if ins.kind == K['DAG']:
            for m in ins.mem:
                if not m.kind: continue
                if m.width != T.W_NW or m.mode == T.AM_ABS: return None
                if not (m.flags & T.MF_IMMDATA) and not ureg_ok(m.ureg): return None
        if ins.kind == K['UREG_MOVE'] and not (ureg_ok(ins.a) and ureg_ok(ins.b)): return None
        if ins.kind == K['UREG_IMM'] and not ureg_ok(ins.a): return None
        if ins.kind == K['MODIFY'] and (ins.flags & T.IF_BITREV): return None
    return body, after


def emit(pcs, dopc, init_insn):
    r = check(pcs, dopc)
    if r is None: return None
    body, after = r
    d = pcs[dopc]
    R, I, M = set(), set(), set()
    def use(u):
        if u < 16: R.add(u)
        elif u < 32: I.add(u - 16)
        else: M.add(u - 32)
    if d.a == T.DO_UREG: use(d.b)
    for pc, ins in body:
        for c in ins.cs:
            if c.op: R.update((c.d, c.x, c.y))
        for m in ins.mem:
            if m.kind:
                I.add(m.ireg)
                if m.mreg != 0xff: M.add(m.mreg)
                if not (m.flags & T.MF_IMMDATA): use(m.ureg)
        if ins.kind in (K['UREG_MOVE'],): use(ins.a); use(ins.b)
        if ins.kind == K['UREG_IMM']: use(ins.a)
        if ins.kind == K['MODIFY']:
            I.update((ins.a, ins.b))
            if not (ins.flags & T.IF_IMM): M.add(ins.c)
    R, I, M = sorted(R), sorted(I), sorted(M)
    spill = ' '.join(['vm->pe[0].r[%d]=R%d;' % (k, k) for k in R] + ['vm->I[%d]=I%d;' % (k, k) for k in I] +
                     ['vm->M[%d]=M%d;' % (k, k) for k in M] + ['vm->pe[0].astat=AST; vm->pe[0].stky=STK;'])
    fill = ' '.join(['R%d=vm->pe[0].r[%d];' % (k, k) for k in R] + ['I%d=vm->I[%d];' % (k, k) for k in I] +
                    ['M%d=vm->M[%d];' % (k, k) for k in M] + ['AST=vm->pe[0].astat; STK=vm->pe[0].stky;'])
    L = ['int accel_%x(vm_t *vm) {' % dopc]
    L.append('  uint32_t mode1 = vm->mode1; ASTAT_(0);')
    L.append('  if (mode1 & M1_PEYEN) { ASTAT_(1); return 0; }')
    L.append('  if ((mode1 & (M1_PEYEN | M1_ALUSAT | M1_TRUNC)) || !(mode1 & M1_RND32) || vm->no_fast || vm->watch_hi > vm->watch_lo) { ASTAT_(2); return 0; }')
    L.append('  const int cb = (mode1 & M1_CBUFEN) != 0;')
    if I:
        L.append('  uint32_t %s;' % ', '.join('Lc%d=cb?vm->L[%d]:0, Bc%d=vm->B[%d]' % (k, k, k, k) for k in I))
    if d.a == T.DO_IMM: L.append('  uint32_t cnt = %du;' % (d.imm2 & 0xffffffff))
    else: L.append('  uint32_t cnt = hi32(ureg_rd(vm, %d));' % d.b)
    L.append('  if (cnt == 0 || vm->lsp >= LSTK_N) return 0;')
    L.append('  vm->lcntr = cnt;')
    if R: L.append('  uint64_t %s;' % ', '.join('R%d=vm->pe[0].r[%d]' % (k, k) for k in R))
    if I: L.append('  uint32_t %s;' % ', '.join('I%d=vm->I[%d]' % (k, k) for k in I))
    if M: L.append('  uint32_t %s;' % ', '.join('M%d=vm->M[%d]' % (k, k) for k in M))
    L.append('  uint32_t AST=vm->pe[0].astat, STK=vm->pe[0].stky; xfer_t x;')
    def rd(u):  # value of ureg u as 40-bit register value (pre-instruction)
        if u < 16: return 'R%d' % u
        if u < 32: return 'from32(I%d)' % (u - 16)
        return 'from32(M%d)' % (u - 32)

    def wr(u, v40):
        if u < 16: return 'R%d=%s;' % (u, v40)
        if u < 32: return 'I%d=hi32(%s);' % (u - 16, v40)
        return 'M%d=hi32(%s);' % (u - 32, v40)

    UNIT = {}
    for n in ('FMUL',): UNIT[OP[n]] = 'MUL'
    for n in ('FEXT', 'LSHIFT', 'ASHIFT'): UNIT[OP[n]] = 'SH'
    # last instruction index per flag unit (only that one's flags reach AST at iteration end)
    lastu = {}
    for idx, (pc, ins) in enumerate(body):
        sl = [c for c in ins.cs if c.op]
        for c in sl: lastu[UNIT.get(c.op, 'ALU')] = idx
    L.append('  static const insn_t body_[%d] = { %s };' % (len(body), ', '.join(init_insn(ins, pc) for pc, ins in body)))
    L.append('  for (uint32_t it_ = 0; it_ < cnt; it_++) {')
    save = ['const uint64_t R%d_s = R%d;' % (k, k) for k in R] + ['const uint32_t I%d_s = I%d;' % (k, k) for k in I] + \
           ['const uint32_t M%d_s = M%d;' % (k, k) for k in M] + ['const uint32_t AST_s = AST;']
    restore = ['R%d = R%d_s;' % (k, k) for k in R] + ['I%d = I%d_s;' % (k, k) for k in I] + ['M%d = M%d_s;' % (k, k) for k in M] + ['AST = AST_s;']
    L.append('    ' + ' '.join(save))
    L.append('    int ok = 1; uint32_t sk_acc = 0;')
    stores = []   # (sid)
    for idx, (pc, ins) in enumerate(body):
        L.append('    { /* %x */' % pc)
        slots = [c for c in ins.cs if c.op]
        commit = []
        for j, c in enumerate(slots):
            L.append('      uint64_t v%d; uint32_t as%d, am%d, sk%d;' % (j, j, j, j))
            L.append('      ok &= xc(mode1, %d, %d, R%d, R%d, &v%d, &as%d, &am%d, &sk%d); sk_acc |= sk%d;' % (c.op, T.sext(c.imm & 0xffff, 16) if c.imm & 0x8000 else c.imm, c.x, c.y, j, j, j, j, j))
            commit.append('R%d=v%d;' % (c.d, j))
        units_here = {UNIT.get(c.op, 'ALU') for c in slots}
        if ins.ckind == T.CK_DUAL and len(slots) > 1:
            parts = []
            for j in range(len(slots)):
                parts.append('if (am%d==ALUMASK) ao_|=as%d; else if (%d) AST=(AST&~am%d)|(as%d&am%d);' % (j, j, 1 if lastu.get(UNIT.get(slots[j].op, 'ALU')) == idx else 0, j, j, j))
            upd = 'AST=(AST&~ALUMASK)|(ao_&ALUMASK);' if lastu.get('ALU') == idx else ''
            commit.append('{ uint32_t ao_ = 0; %s %s if (ao_&AV) sk_acc |= (ao_&AF) ? AVS : AOS; }' % (' '.join(parts), upd))
        else:
            for j in range(len(slots)):
                if lastu.get(UNIT.get(slots[j].op, 'ALU')) == idx:
                    commit.append('AST=(AST&~am%d)|(as%d&am%d);' % (j, j, j))
        pre, post = [], []
        if ins.kind == K['DAG']:
            for k, m in enumerate(ins.mem):
                if not m.kind: continue
                dl = ('%d' % m.off) if m.mreg == 0xff else '(int32_t)M%d' % m.mreg
                L.append('      uint32_t a%d = I%d; int32_t dl%d = %s;' % (k, m.ireg, k, dl))
                L.append('      uint32_t ea%d = %s;' % (k, ('a%d + (uint32_t)(dl%d * 4)' % (k, k)) if m.mode == T.AM_PRE else 'a%d' % k))
                L.append('      uint8_t *p%d = ((a%d >= 0x240000u && a%d < 0x400000u) || a%d >= 0x20000000u) && !(ea%d & 3) ? vm->mem[ea%d >> 12] : 0;' % (k, k, k, k, k, k))
                L.append('      ok &= p%d != 0;' % k)
                if m.write:
                    sid = len(stores); stores.append(sid)
                    val = ('%du' % (m.data & 0xffffffff)) if (m.flags & T.MF_IMMDATA) else 'hi32(%s)' % rd(m.ureg)
                    L.append('      sp%d = p%d ? p%d + (ea%d & 0xfff) : 0; sa%d = ea%d; sv%d = %s;' % (sid, k, k, k, sid, k, sid, val))
                else:
                    L.append('      uint32_t lv%d = 0; if (p%d) memcpy(&lv%d, p%d + (ea%d & 0xfff), 4);' % (k, k, k, k, k))
                    for sid in stores:   # store-to-load forwarding within the iteration
                        L.append('      if (sa%d == ea%d) lv%d = sv%d;' % (sid, k, k, sid))
                    post.append(wr(m.ureg, 'from32(lv%d)' % k))
            for k, m in enumerate(ins.mem):
                if m.kind and m.mode == T.AM_POST:
                    L.append('      uint32_t nv%d = a%d + (uint32_t)(dl%d * 4);' % (k, k, k))
                    L.append('      ok &= !Lc%d || (dl%d >= 0 ? nv%d < Bc%d + Lc%d * 4 : nv%d >= Bc%d);' % (m.ireg, k, k, m.ireg, m.ireg, k, m.ireg))
                    post.append('I%d = nv%d;' % (m.ireg, k))
            commit = commit + post
        elif ins.kind == K['UREG_MOVE']:
            L.append('      uint64_t mv = %s;' % rd(ins.b))
            commit = commit + [wr(ins.a, 'mv')]
        elif ins.kind == K['UREG_IMM']:
            commit = commit + [wr(ins.a, 'from32(%du)' % (ins.imm & 0xffffffff))]
        elif ins.kind == K['MODIFY']:
            dl = ('%d' % T.sext(ins.imm & 0xffffffff, 32)) if (ins.flags & T.IF_IMM) else '(int32_t)M%d' % ins.c
            if ins.flags & T.IF_NW: sc = 'mscale(I%d, W_NW)' % ins.b
            elif ins.flags & T.IF_SW: sc = 'mscale(I%d, W_SW)' % ins.b
            else: sc = '1'
            L.append('      uint32_t msc = %s; int32_t mdl = %s; uint32_t mnv = I%d + (uint32_t)(mdl * (int32_t)msc);' % (sc, dl, ins.b))
            if ins.a == ins.b:
                L.append('      ok &= !Lc%d || (mdl >= 0 ? mnv < Bc%d + Lc%d * msc : mnv >= Bc%d);' % (ins.b, ins.b, ins.b, ins.b))
            commit = commit + ['I%d = mnv;' % ins.a]
        L.append('      ' + ' '.join(commit))
        L.append('    }')
    if stores:
        L.insert(L.index('    int ok = 1; uint32_t sk_acc = 0;') + 1, '    ' + ' '.join('uint8_t *sp%d = 0; uint32_t sa%d = 0xffffffffu, sv%d = 0;' % (s_, s_, s_) for s_ in stores))
    L.append('    if (LIKELY(ok)) { %s STK |= sk_acc; }' % ' '.join('memcpy(sp%d, &sv%d, 4);' % (s_, s_) for s_ in stores))
    L.append('    else { ASTAT_(3); %s %s for (int k_ = 0; k_ < %d; k_++) { x.taken = 0; exec_fast(vm, &body_[k_], &x); if (vm->trap_code) { vm->trap_pc = body_[k_].pc; return -1; } } %s }' % (' '.join(restore), spill, len(body), fill))
    L.append('  }')
    L.append('  ' + spill)
    L.append('  return 1;')
    L.append('}')
    return '\n'.join(L), after
