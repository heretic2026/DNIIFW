import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
for p,mt in (('/tmp/ho/pkg/presets/042d4594-G003_CLANK3.dn2pst',2),('/tmp/ho/pkg/presets/042d4594-G003_CLANK3.dn2pst',0)):
  d,raw=T.load(p)
  f=FB.FullDSP(); z=[0.0]*32; res=[]
  for b in range(30):
    T.apply(f.frame,raw,0,mt,T.FILT.get(d['filter'],0))
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    L,R=f.block(z,z); res.append(float(np.abs(L).max()))
  print(d['machine'],mt,max(res),flush=True)
