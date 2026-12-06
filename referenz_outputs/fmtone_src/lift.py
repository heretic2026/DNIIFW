"""SHARC+ -> C lifter (partial evaluation of the VM core): per call-target function, straight C with labels,
each instruction an inlined exec_insn() on a constant insn_t, control flow (delay slots, DO loops, calls) explicit."""
import sys
sys.path.insert(0, '/home/claude/w/dn2-cfw/tools/sharcvm')
import os
import translate as T
K = T.K
import accel2 as accel
ACCEL = os.environ.get('ACCEL', '1') == '1'
ACCEL_SRC = []

def decode(vm, pc):
    if pc not in vm.decoded:
        vm.decode_into(pc)
    d, ins = vm.decoded[pc]
    if isinstance(ins, str):
        raise RuntimeError('undecodable %#x: %s' % (pc, ins))
    return ins

import os
EXT={int(a,16):b for a,b in (x.split('=') for x in os.environ.get('EXT','').split(',') if x)}
def explore(vm, entry, ind_targets, universe=None, stops=()):
    """closure of function `entry`: returns (pcs dict pc->Insn, callees set, delayed dict slot2pc->branch pc, do_ends dict end->set(start))"""
    pcs, callees, consumers, do_ends = {}, set(), {}, {}
    work = [entry]
    while work:
        pc = work.pop()
        if pc in pcs:
            continue
        try:
            ins = decode(vm, pc)
        except RuntimeError as e:
            pcs[pc] = None; print('  undecodable in fn %#x at %#x' % (entry, pc), file=sys.stderr); continue
        pcs[pc] = ins
        nxt = pc + ins.len
        succ = []
        if ins.kind == K['JUMP']:
            delayed = bool(ins.flags & T.IF_DB)
            call = bool(ins.flags & T.IF_CALL)
            if delayed:
                s1 = decode(vm, nxt); s2pc = nxt + s1.len; s2 = decode(vm, s2pc)
                consumers[s2pc] = pc
                after = s2pc + s2.len
                succ += [nxt, s2pc]
            else:
                after = nxt
            if ins.a == T.JT_ABS:
                tgt = ins.imm & 0xffffff
                if call:
                    if (universe is None or tgt in universe) and tgt not in EXT: callees.add(tgt)
                else: succ.append(tgt)
            else:
                for t in ind_targets.get(pc, ()): succ.append(t)
            if call or ins.cond != 31 or (ins.flags & T.IF_ELSE):
                succ.append(after)
            elif delayed:
                pass
        elif ins.kind == K['RETURN']:
            delayed = bool(ins.flags & T.IF_DB)
            if delayed:
                s1 = decode(vm, nxt); s2pc = nxt + s1.len; s2 = decode(vm, s2pc)
                consumers[s2pc] = pc
                succ += [nxt, s2pc]
                after = s2pc + s2.len
            else:
                after = nxt
            if ins.cond != 31: succ.append(after)
        elif ins.kind == K['DO']:
            do_ends.setdefault(ins.imm & 0xffffff, set()).add(nxt)
            succ.append(nxt)
        elif ins.kind == K['IDLE']:
            pass
        else:
            succ.append(nxt)
        work += [s for s in succ if s not in pcs and s not in stops and (universe is None or s in universe)]
    return pcs, callees, consumers, do_ends

def closure(vm, root, ind_targets, universe=None, stops=()):
    funcs, todo = {}, [root]
    while todo:
        e = todo.pop()
        if e in funcs: continue
        pcs, callees, cons, doe = explore(vm, e, ind_targets, universe, stops)
        funcs[e] = (pcs, callees, cons, doe)
        todo += [c for c in callees if c not in funcs]
    return funcs

def s32(v):
    v &= 0xffffffff
    return v - (1 << 32) if v & 0x80000000 else v

def init_insn(ins, pc):
    cs = ','.join('{%d,%d,%d,%d,%d,%d}' % (c.op, c.d, c.x, c.y, c.mod, s32(c.imm) if abs(c.imm) < 32768 else c.imm) for c in ins.cs)
    ms = ','.join('{%d,%d,%d,%d,%d,%d,%d,%d,%d,%du}' % (m.kind, m.write, m.ireg, m.mreg, m.mode, m.width, m.ureg, m.flags, s32(m.off), m.data & 0xffffffff) for m in ins.mem)
    return ('{.kind=%d,.len=%d,.cond=%d,.flags=%d,.ncomp=%d,.ckind=%d,.a=%d,.b=%d,.c=%d,.imm=%d,.imm2=%du,'
            '.cs={%s},.mem={%s},.pc=0x%xu}') % (ins.kind, ins.len, ins.cond, ins.flags, len(ins.cs), ins.ckind, ins.a, ins.b, ins.c,
                                               s32(ins.imm), ins.imm2 & 0xffffffff, cs, ms, pc)

def emit_function(entry, pcs, callees_fn, cons, do_ends, name_prefix='fn', stops=()):
    """C source of one function. pcs: pc->Insn (None = undecodable). callees_fn(t) -> C name or None."""
    L = []
    L.append('static void %s_%x(vm_t *vm) {' % (name_prefix, entry))
    L.append('  xfer_t x; int pend = 0; uint32_t ptgt = 0; (void)pend; (void)ptgt;')
    L.append('  goto L_%x;' % entry)
    order = sorted(pcs)
    for pc in order:
        ins = pcs[pc]
        L.append('L_%x:' % pc)
        if os.environ.get('PCPROF'): L.append('  PCHIT(0x%x);' % pc)
        if ACCEL and ins is not None and ins.kind == K['DO']:
            r_ = accel.emit(pcs, pc, init_insn)
            if r_ is not None:
                asrc, aft = r_
                ACCEL_SRC.append(asrc)
                ga = ('goto L_%x;' % aft) if aft in pcs else ('vm->trap_code = 97; vm->trap_pc = 0x%x; return;' % aft)
                L.append('  { int a_ = accel_%x(vm); if (a_ < 0) return; if (a_ > 0) %s }' % (pc, ga))
        if ins is None:
            L.append('  vm->trap_code = 99; vm->trap_pc = 0x%x; return;' % pc)
            continue
        nxt = pc + ins.len
        L.append('  { static const insn_t in = %s;' % init_insn(ins, pc))
        if ins.kind == K['STACK']: L.append('    vm->pc = 0x%x;' % pc)
        L.append('    x.taken = 0; x.target = 0; x.delayed = 0; x.call = 0; x.la = 0;')
        L.append('    exec_fast(vm, &in, &x);')
        L.append('    if (UNLIKELY(vm->trap_code)) { vm->trap_pc = 0x%x; return; }' % pc)
        post = []
        if ins.kind == K['JUMP'] or ins.kind == K['RETURN']:
            delayed = bool(ins.flags & T.IF_DB)
            call = ins.kind == K['JUMP'] and bool(ins.flags & T.IF_CALL)
            if delayed:
                post.append('    if (x.taken) { pend = 1; ptgt = x.target; }')
            else:
                post.append('    if (x.taken) {')
                post += jump_body(ins, pc, nxt, pcs, callees_fn, call, ret=(ins.kind == K['RETURN']), after=nxt, indent='      ', stops=stops)
                post.append('    }')
        if post: L += post
        L.append('  }')
        # loop end check (not for taken non-delayed branches: those leave through their own goto/return)
        if pc in do_ends:
            starts = sorted(do_ends[pc])
            L.append('  { if (vm->lsp && !pend_taken_%x) {' % pc if False else '  { if (vm->lsp) {')
            L.append('      loop_t *l = &vm->lstk[vm->lsp - 1]; int done;')
            L.append('      if (l->counted) { done = l->count == 1; if (!done) l->count--; }')
            L.append('      else { int c0 = cond_pe(vm, 0, l->term); done = c0; }')
            L.append('      if (done) { vm->lsp--; uint32_t t; pc_pop(vm, &t); }')
            if len(starts) == 1:
                L.append('      else goto L_%x;' % starts[0])
            else:
                L.append('      else switch (l->start) { %s default: vm->trap_code = 98; return; }' % ' '.join('case 0x%x: goto L_%x;' % (s, s) for s in starts))
            L.append('  } }')
        # delay-slot consumer
        if pc in cons:
            b = cons[pc]; bi = pcs[b]
            call = bi.kind == K['JUMP'] and bool(bi.flags & T.IF_CALL)
            after = nxt
            L.append('  if (pend) { pend = 0;')
            L += jump_body(bi, b, b + bi.len, pcs, callees_fn, call, ret=(bi.kind == K['RETURN']), after=after, indent='    ', delayed=True, stops=stops)
            L.append('  }')
        # fall through to a pc not emitted next
        if ins.kind not in (K['RETURN'],) or ins.cond != 31:
            if ins.kind == K['JUMP'] and ins.cond == 31 and not (ins.flags & T.IF_CALL) and not (ins.flags & T.IF_ELSE) and not (ins.flags & T.IF_DB):
                pass
            elif nxt in pcs:
                if order.index(pc) + 1 >= len(order) or order[order.index(pc) + 1] != nxt:
                    L.append('  goto L_%x;' % nxt)
            elif nxt in stops:
                L.append('  vm->pc = 0x%x; return;' % nxt)
            else:
                L.append('  vm->trap_code = 97; vm->trap_pc = 0x%x; return;' % nxt)
    L.append('}')
    return '\n'.join(L)

def jump_body(ins, pc, nxt, pcs, callees_fn, call, ret, after, indent, delayed=False, stops=()):
    out = []
    if ret:
        out.append(indent + 'return;')
        return out
    if ins.flags & T.IF_LA:
        out.append(indent + '{ vm->lsp--; uint32_t t_; pc_pop(vm, &t_); }')
    if ins.a == T.JT_ABS:
        tgt = ins.imm & 0xffffff
        if call:
            fn = callees_fn(tgt)
            if fn is None:
                out.append(indent + 'vm->trap_code = 96; vm->trap_pc = 0x%x; return;' % pc)
            else:
                out.append(indent + 'pc_push(vm, 0x%x); %s(vm); if (vm->trap_code) return;' % (after, fn))
        else:
            if tgt in pcs: out.append(indent + 'goto L_%x;' % tgt)
            elif tgt in stops: out.append(indent + 'vm->pc = 0x%x; return;' % tgt)
            else: out.append(indent + 'vm->trap_code = 95; vm->trap_pc = 0x%x; return;' % pc)
    else:
        if call:
            out.append(indent + 'vm->trap_code = 94; vm->trap_pc = 0x%x; return;' % pc)
        else:
            cases = ' '.join('case 0x%x: goto L_%x;' % (p, p) for p in sorted(pcs) if pcs[p] is not None)
            tv = 'x.target' if not delayed else 'ptgt'
            out.append(indent + 'switch (%s) { %s default: vm->pc = %s; return; }' % (tv, cases, tv))
    return out


def generate(vm, root, universe, ind_targets=None, path='ft_lift.c', header='#include "lift_core.c"', stops=(), prefix='fn'):
    funcs = closure(vm, root, ind_targets if ind_targets is not None else {}, universe, stops)
    names = {e: '%s_%x' % (prefix, e) for e in funcs}
    names.update(EXT)
    src = [header, '']
    for e in sorted(funcs): src.append('static void %s_%x(vm_t *vm);' % (prefix, e))
    del ACCEL_SRC[:]
    body = []
    for e in sorted(funcs):
        pcs, cal, cons, doe = funcs[e]
        body.append(emit_function(e, pcs, lambda t: names.get(t), cons, doe, prefix, stops))
    import re as _re
    src += ['int %s(vm_t *vm);' % _re.match(r'int (accel_\w+)', a).group(1) for a in ACCEL_SRC] + body
    open(path + '.accel.c', 'w').write('\n'.join(ACCEL_SRC) + '\n')
    print('accelerated loops:', len(ACCEL_SRC))
    open(path, 'w').write('\n'.join(src) + '\n')
    return funcs
