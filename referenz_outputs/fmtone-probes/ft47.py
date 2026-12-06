import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(sys.argv[1])
for al in range(0,9):
  r=dict(raw); r[33]=al<<8
  f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; pk=0
  for b in range(4):
    T.apply(f.frame,r,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    L,R=f.block(z,z); pk=max(pk,float(np.abs(L).max()))
  print(al,pk,hex(vm.rd32(0x2412a0+4*0x87)),flush=True)
