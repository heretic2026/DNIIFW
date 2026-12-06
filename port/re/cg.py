import sys,json
sys.path.insert(0,'/home/claude/w/port/re')
from run1 import *
f,vm=setup(nblocks=3,prof=False)
for root in (0x1c4f04,0x1c54c7):
    fs=lift.closure(vm,root,{},None)
    print('root %x'%root)
    for e in sorted(fs): print('   fn %x n=%d calls %s'%(e,len(fs[e][0]),' '.join('%x'%c for c in sorted(fs[e][1]))))
