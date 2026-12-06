import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(sys.argv[1])
for mt in range(0,5):
  f=FB.FullDSP(); z=[0.0]*32; res=[]
  for b in range(8):
    T.apply(f.frame,raw,0,mt,T.FILT[d['filter']])
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xa50:0,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    L,R=f.block(z,z); res.append(round(float(np.abs(L).max()),4))
  print(mt,res)
