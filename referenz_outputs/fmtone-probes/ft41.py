import sys,struct,time; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(sys.argv[1])
t=time.time()
import itertools
for w,VAL in itertools.product(range(0xda,0x1e0,2),(0,0x7f00)):
  if w in (0x22,0x24,0x94): continue
  f=FB.FullDSP(); z=[0.0]*32; pk=0
  for b in range(4):
    T.apply(f.frame,raw,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,w,VAL)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    L,R=f.block(z,z); pk=max(pk,float(np.abs(L).max()))
  if pk>0: print(hex(w),hex(VAL),pk,flush=True)
print('done',time.time()-t,flush=True)
