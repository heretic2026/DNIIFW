import sys,struct,glob,random; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
seed=int(sys.argv[1]); random.seed(seed)
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H253_FM_TONE.dn2pst')[0])
for trial in range(60):
  f=FB.FullDSP(); z=[0.0]*32; pk=0
  rnd={k:random.choice((0,0x4000,0x7f00,random.randrange(0,0x8000)&0x7f00)) for k in range(25,66)}
  for b in range(6):
    T.apply(f.frame,raw,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    for k,v in rnd.items(): struct.pack_into("<H",f.frame,T.K(k),v)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    L,R=f.block(z,z); pk=max(pk,float(np.abs(L).max()))
  if pk>0: print(seed,trial,pk,{k:hex(v) for k,v in rnd.items()},flush=True)
print('done',seed,flush=True)
