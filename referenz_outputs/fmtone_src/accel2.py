"""Loop accelerator v2: straight-line DO-loop bodies -> native C, registers as clean 32-bit locals.
Each iteration runs optimistically (stores buffered, checks accumulated in `ok`); if any check fails
the iteration is rolled back and executed by exec_fast() on the VM state (bit-identical fallback).
Semantics: accel_rt.h xc32() == VM fast_compute() for clean values."""
from accel import check, T, K, OP

UNIT = {OP['FMUL']: 'MUL', OP['MUL']: 'MUL', OP['MRSAT']: 'MUL', OP['FEXT']: 'SH', OP['LSHIFT']: 'SH', OP['ASHIFT']: 'SH'}
ADDOPS = {OP['ADD'], OP['SUB'], OP['INC'], OP['DEC']}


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
        if ins.kind == K['UREG_MOVE']: use(ins.a); use(ins.b)
        if ins.kind == K['UREG_IMM']: use(ins.a)
        if ins.kind == K['MODIFY']:
            I.update((ins.a, ins.b))
            if not (ins.flags & T.IF_IMM): M.add(ins.c)
    R, I, M = sorted(R), sorted(I), sorted(M)

    def rd(u): return 'R%d' % u if u < 16 else ('I%d' % (u - 16) if u < 32 else 'M%d' % (u - 32))
    def wr(u, v): return '%s=%s;' % (rd(u), v)

    spill = ' '.join(['vm->pe[0].r[%d]=from32(R%d);' % (k, k) for k in R] + ['vm->I[%d]=I%d;' % (k, k) for k in I] +
                     ['vm->M[%d]=M%d;' % (k, k) for k in M] + ['vm->pe[0].astat=AST; vm->pe[0].stky=STK;'])
    dirty = ' | '.join('vm->pe[0].r[%d]' % k for k in R) if R else '0'
    fill = ' '.join(['R%d=hi32(vm->pe[0].r[%d]);' % (k, k) for k in R] + ['I%d=vm->I[%d];' % (k, k) for k in I] +
                    ['M%d=vm->M[%d];' % (k, k) for k in M] + ['AST=vm->pe[0].astat; STK=vm->pe[0].stky;'])
    lastu = {}
    for idx, (pc, ins) in enumerate(body):
        for c in ins.cs:
            if c.op: lastu[UNIT.get(c.op, 'ALU')] = idx

    L = ['int accel_%x(vm_t *vm) {' % dopc]
    L.append('  uint32_t mode1 = vm->mode1;')
    L.append('  if ((mode1 & (M1_PEYEN | M1_TRUNC)) || !(mode1 & M1_RND32) || vm->no_fast || vm->watch_hi > vm->watch_lo) return 0;')
    L.append('  const int sat_ = (mode1 & M1_ALUSAT) != 0; (void)sat_;')   # saturating ADD/SUB: an overflow leaves the fast path
    L.append('  if ((%s) & 0xff) return 0;' % dirty)
    L.append('  const int cb = (mode1 & M1_CBUFEN) != 0;')
    if I: L.append('  uint32_t %s;' % ', '.join('Lc%d=cb?vm->L[%d]:0, Bc%d=vm->B[%d]' % (k, k, k, k) for k in I))
    if d.a == T.DO_IMM: L.append('  uint32_t cnt = %du;' % (d.imm2 & 0xffffffff))
    else: L.append('  uint32_t cnt = hi32(ureg_rd(vm, %d));' % d.b)
    L.append('  if (cnt == 0 || vm->lsp >= LSTK_N) return 0;')
    L.append('  vm->lcntr = cnt;')
    if R: L.append('  uint32_t %s;' % ', '.join('R%d=hi32(vm->pe[0].r[%d])' % (k, k) for k in R))
    if I: L.append('  uint32_t %s;' % ', '.join('I%d=vm->I[%d]' % (k, k) for k in I))
    if M: L.append('  uint32_t %s;' % ', '.join('M%d=vm->M[%d]' % (k, k) for k in M))
    L.append('  uint32_t AST=vm->pe[0].astat, STK=vm->pe[0].stky; xfer_t x; int slow_ = 0;')
    has_mr = any(c.op in (OP['MUL'], OP['MRSAT']) for _, ins in body for c in ins.cs if c.op)
    if has_mr: L.append('  __int128 MRF = vm->pe[0].mr[1];')
    L.append('  static const insn_t body_[%d] = { %s };' % (len(body), ', '.join(init_insn(ins, pc) for pc, ins in body)))
    L.append('  for (uint32_t it_ = 0; it_ < cnt; it_++) {')
    L.append('   if (LIKELY(!slow_)) {')
    save = ['const uint32_t R%d_s = R%d;' % (k, k) for k in R] + ['const uint32_t I%d_s = I%d;' % (k, k) for k in I] + \
           ['const uint32_t M%d_s = M%d;' % (k, k) for k in M] + ['const uint32_t AST_s = AST;'] + (['const __int128 MRF_s = MRF;'] if has_mr else [])
    restore = ['R%d = R%d_s;' % (k, k) for k in R] + ['I%d = I%d_s;' % (k, k) for k in I] + ['M%d = M%d_s;' % (k, k) for k in M] + ['AST = AST_s;'] + (['MRF = MRF_s;'] if has_mr else [])
    if has_mr: spill = spill + ' vm->pe[0].mr[1]=MRF;'; fill = fill + ' MRF=vm->pe[0].mr[1];'
    L.append('    ' + ' '.join(save))
    L.append('    int ok = 1; uint32_t sk_acc = 0;')
    decl_at = len(L)
    stores = []
    for idx, (pc, ins) in enumerate(body):
        L.append('    { /* %x */' % pc)
        slots = [c for c in ins.cs if c.op]
        commit = []
        for j, c in enumerate(slots):
            imm = T.sext(c.imm & 0xffff, 16) if c.imm & 0x8000 else c.imm
            if c.op == OP['MUL']:
                tgt, acc = c.imm & 3, (c.imm >> 2) & 3
                frac = bool(c.mod & T.MOD_FRAC)
                L.append('      uint32_t as%d, am%d, v%d = 0; __int128 mv%d;' % (j, j, j, j))
                L.append('      { __int128 P_ = mul_product(R%d, R%d, %d); __int128 w_ = %s; w_ = sext80(w_);%s uint32_t fl_ = mul_flags(w_, %d); if (fl_ & MV) sk_acc |= MOS; as%d = fl_; am%d = MULMASK; mv%d = w_; v%d = %s; }'
                         % (c.x, c.y, c.mod, 'P_' if acc == 0 else ('MRF + P_' if acc == 1 else 'MRF - P_'),
                            ' w_ = sext80(mr_round(w_));' if (c.mod & T.MOD_RND) and frac else '', c.mod, j, j, j, j, '(uint32_t)(w_ >> 32)' if frac else '(uint32_t)w_'))
                commit.append(('R%d=v%d;' % (c.d, j)) if tgt == 0 else ('MRF=mv%d;' % j))
            elif c.op == OP['MRSAT']:
                tgt = (c.imm >> 2) & 3
                sgn = bool(c.mod & (T.MOD_XS | T.MOD_YS)); frac = bool(c.mod & T.MOD_FRAC)
                if sgn: mx, mn = ('((((__int128)1) << 63) - 1)', '(-(((__int128)1) << 63))') if frac else ('(__int128)0x7fffffff', '(-(__int128)0x80000000)')
                else: mx, mn = ('((((__int128)1) << 64) - 1)', '(__int128)0') if frac else ('(__int128)0xffffffff', '(__int128)0')
                L.append('      uint32_t as%d, am%d, v%d = 0; __int128 mv%d;' % (j, j, j, j))
                L.append('      { __int128 w_ = MRF; if (w_ > %s) w_ = %s; else if (w_ < %s) w_ = %s; as%d = mul_flags(w_, %d) & ~MV; am%d = MULMASK; mv%d = w_; v%d = %s; }'
                         % (mx, mx, mn, mn, j, c.mod, j, j, j, '(uint32_t)(w_ >> 32)' if frac else '(uint32_t)w_'))
                commit.append(('R%d=v%d;' % (c.d, j)) if tgt == 0 else ('MRF=mv%d;' % j))
            elif c.op in (OP['LSHIFT'], OP['ASHIFT']) and not (c.mod & T.MOD_IMM):
                L.append('      uint32_t as%d, am%d, v%d;' % (j, j, j))
                L.append('      { int sh_ = (int8_t)(R%d & 0xff); uint32_t x_ = R%d, r_ = 0, fl_ = 0; if (sh_ >= 32 || sh_ <= -32) ok = 0; else { if (sh_ >= 0) { r_ = x_ << sh_; fl_ = (sh_ > 0 && (((uint64_t)x_ << sh_) >> 32) != 0) ? SV : 0; } else r_ = %s; fl_ |= r_ == 0 ? SZ : 0; } as%d = fl_; am%d = SHMASK; v%d = r_; }'
                         % (c.y, c.x, '(uint32_t)((int32_t)x_ >> (-sh_))' if c.op == OP['ASHIFT'] else 'x_ >> (-sh_)', j, j, j))
                commit.append('R%d=v%d;' % (c.d, j))
            elif c.op == OP['FCLIP']:
                L.append('      uint32_t as%d, am%d, v%d;' % (j, j, j))
                L.append('      { uint32_t xa_ = R%d, yb_ = R%d; if ((xa_ & 0x7f800000u) == 0x7f800000u || (yb_ & 0x7f800000u) == 0x7f800000u) ok = 0; xa_ = FL_IN(xa_); yb_ = FL_IN(yb_); uint32_t u_ = ((xa_ & 0x7fffffffu) < (yb_ & 0x7fffffffu)) ? xa_ : ((yb_ & 0x7fffffffu) | (xa_ & 0x80000000u)); as%d = AF | ((u_ & 0x7f800000u) == 0 ? AZ : 0) | ((u_ >> 31) ? AN : 0); am%d = ALUMASK; v%d = u_; }'
                         % (c.x, c.y, j, j, j))
                commit.append('R%d=v%d;' % (c.d, j))
            else:
                L.append('      uint32_t as%d, am%d; uint32_t v%d = xc32(%d, %d, R%d, R%d, &ok, &as%d, &am%d, &sk_acc);' % (j, j, j, c.op, imm, c.x, c.y, j, j))
                if c.op in ADDOPS: L.append('      if (sat_ && (as%d & AV)) ok = 0;' % j)
                commit.append('R%d=v%d;' % (c.d, j))
        if ins.ckind == T.CK_DUAL and len(slots) > 1:
            parts = []
            for j in range(len(slots)):
                last = lastu.get(UNIT.get(slots[j].op, 'ALU')) == idx
                parts.append('if (am%d==ALUMASK) ao_|=as%d;%s' % (j, j, (' else AST=(AST&~am%d)|(as%d&am%d);' % (j, j, j)) if last else ''))
            upd = 'AST=(AST&~ALUMASK)|(ao_&ALUMASK);' if lastu.get('ALU') == idx else ''
            commit.append('{ uint32_t ao_ = 0; %s %s if (ao_&AV) sk_acc |= (ao_&AF) ? AVS : AOS; }' % (' '.join(parts), upd))
        else:
            for j in range(len(slots)):
                if lastu.get(UNIT.get(slots[j].op, 'ALU')) == idx:
                    commit.append('AST=(AST&~am%d)|(as%d&am%d);' % (j, j, j))
        post = []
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
                    val = ('%du' % (m.data & 0xffffffff)) if (m.flags & T.MF_IMMDATA) else rd(m.ureg)
                    L.append('      sp%d = p%d ? p%d + (ea%d & 0xfff) : 0; sa%d = ea%d; sv%d = %s;' % (sid, k, k, k, sid, k, sid, val))
                else:
                    L.append('      uint32_t lv%d = 0; if (p%d) memcpy(&lv%d, p%d + (ea%d & 0xfff), 4);' % (k, k, k, k, k))
                    for sid in stores:
                        L.append('      if (sa%d == ea%d) lv%d = sv%d;' % (sid, k, k, sid))
                    post.append(wr(m.ureg, 'lv%d' % k))
            for k, m in enumerate(ins.mem):
                if m.kind and m.mode == T.AM_POST:
                    L.append('      uint32_t nv%d = a%d + (uint32_t)(dl%d * 4);' % (k, k, k))
                    L.append('      ok &= !Lc%d || (dl%d >= 0 ? nv%d < Bc%d + Lc%d * 4 : nv%d >= Bc%d);' % (m.ireg, k, k, m.ireg, m.ireg, k, m.ireg))
                    post.append('I%d = nv%d;' % (m.ireg, k))
            commit = commit + post
        elif ins.kind == K['UREG_MOVE']:
            L.append('      uint32_t mv = %s;' % rd(ins.b))
            commit = commit + [wr(ins.a, 'mv')]
        elif ins.kind == K['UREG_IMM']:
            commit = commit + [wr(ins.a, '%du' % (ins.imm & 0xffffffff))]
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
        L.insert(decl_at, '    ' + ' '.join('uint8_t *sp%d = 0; uint32_t sa%d = 0xffffffffu, sv%d = 0;' % (s_, s_, s_) for s_ in stores))
    L.append('    if (LIKELY(ok)) { %s STK |= sk_acc; continue; }' % ' '.join('memcpy(sp%d, &sv%d, 4);' % (s_, s_) for s_ in stores))
    L.append('    ' + ' '.join(restore) + ' ' + spill)
    L.append('   }')
    L.append('    ASTAT_(3);')
    L.append('    for (int k_ = 0; k_ < %d; k_++) { x.taken = 0; exec_fast(vm, &body_[k_], &x); if (vm->trap_code) { vm->trap_pc = body_[k_].pc; return -1; } }' % len(body))
    L.append('    if ((%s) & 0xff) slow_ = 1; else { slow_ = 0; %s }' % (dirty, fill))
    L.append('  }')
    L.append('  if (!slow_) { %s }' % spill)
    L.append('  return 1;')
    L.append('}')
    return '\n'.join(L), after
