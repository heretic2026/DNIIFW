import sys,json,struct,glob
sys.path.insert(0,'/home/claude/w/port/re')
from run1 import *
base=R.base(); p=glob.glob('/mnt/user-data/uploads/*H253_FM_TONE*')[0]; d,raw=TF.load(p); raw=dict(raw)
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1)
NB=12
for b in range(NB):
    f.frame[:]=base
    TF.apply(f.frame,raw,0,0,0)
    struct.pack_into("<H",f.frame,0x22,1 if b==2 else 0); struct.pack_into("<H",f.frame,0x24,0); struct.pack_into("<H",f.frame,0x26,0)
    struct.pack_into("<H",f.frame,0x02,60<<8); struct.pack_into("<H",f.frame,0x04,0x4800)
    for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
    f.block([0.0]*32,[0.0]*32)
H={}
for page,arr in vm.pages.items():
    if arr is None: continue
    for j,ins in enumerate(arr):
        if ins.hits: H[(page<<12)|j]=ins.hits
json.dump({hex(k):v for k,v in H.items()},open('/tmp/hits1v.json','w'))
tot=sum(H.values()); print('total insns per block %.0f'%(tot/NB))
import collections
reg=collections.Counter()
for pc,h in H.items(): reg['%x'%(pc>>8)]+=h
for k,v in reg.most_common(30): print(k+'xx', round(v/NB))
