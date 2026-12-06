import sys,json
sys.path.insert(0,'/home/claude/w/port/re')
from run1 import *
K=T.K
def dec(vm,pc):
    try: return lift.decode(vm,pc)
    except Exception: return None
def is_push_imm(ins):
    return ins is not None and any(m.kind and m.write and (m.flags&1) and 0x1c0000<=m.data<0xc00000 for m in ins.mem)
def push_val(ins):
    for m in ins.mem:
        if m.kind and m.write and (m.flags&1): return m.data
def explore_fn(vm,entry):
    pcs={};calls=set();ind=[];work=[entry]
    while work:
        pc=work.pop()
        if pc in pcs: continue
        ins=dec(vm,pc); pcs[pc]=ins
        if ins is None: continue
        nxt=pc+ins.len; succ=[]
        if ins.kind==K['JUMP']:
            db=bool(ins.flags&1); call=bool(ins.flags&2)
            slots=[]
            if db:
                s1=dec(vm,nxt); s2=dec(vm,nxt+s1.len); slots=[nxt,nxt+s1.len]; after=nxt+s1.len+s2.len; succ+=slots
                pv=[push_val(s) for s in (s1,s2) if is_push_imm(s)]
            else: after=nxt; pv=[]
            if ins.a==0:
                tgt=ins.imm&0xffffff
                if call or pv:
                    calls.add(tgt)
                    if pv: succ.append(pv[0]+1)
                    else: succ.append(after)
                else: succ.append(tgt)
            else:
                ind.append(pc)
            if (not pv) and (call or ins.cond!=31 or (ins.flags&16)) and not (ins.a==0 and call and False): succ.append(after)
        elif ins.kind==K['RETURN']:
            if ins.flags&1:
                s1=dec(vm,nxt); succ+=[nxt,nxt+s1.len]
            if ins.cond!=31: succ.append(nxt)
        elif ins.kind==K['IDLE']: pass
        else: succ.append(nxt)
        work+=[s for s in succ if s not in pcs]
    return pcs,calls,ind
def callgraph(vm,root):
    fns={};todo=[root]
    while todo:
        e=todo.pop()
        if e in fns: continue
        fns[e]=explore_fn(vm,e); todo+=list(fns[e][1])
    return fns
if __name__=='__main__':
    f,vm=setup(nblocks=3,prof=False)
    for root in (0x1c4f04,0x1c54c7):
        fns=callgraph(vm,root); print('root %x total %d'%(root,sum(len(v[0]) for v in fns.values())))
        for e in sorted(fns): print('   fn %x n=%d ind=%d calls %s'%(e,len(fns[e][0]),len(fns[e][2]),' '.join('%x'%c for c in sorted(fns[e][1]))))
