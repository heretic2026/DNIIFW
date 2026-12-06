import sys,json
sys.path.insert(0,'/home/claude/w/port/re')
from run1 import *
f,vm=setup(nblocks=3,prof=False)
for root in (0x1c4f04,0x1c54c7):
    fs=lift.closure(vm,root,{},None)
    allp={}
    for e,v in fs.items(): allp.update(v[0])
    print('root %x: funcs %d insns %d range %x-%x'%(root,len(fs),len(allp),min(allp),max(allp)))
    ks=sorted(allp)
    for i,pc in enumerate(ks):
        ins=allp[pc]
        if ins is not None and ins.kind==T.K['JUMP'] and ins.a==1:
            prev=[fmt(allp[ks[j]]) for j in range(max(0,i-3),i) if allp[ks[j]] is not None]
            print('  %x: %s  <= %s'%(pc,fmt(ins),' | '.join(prev)[:150]))
