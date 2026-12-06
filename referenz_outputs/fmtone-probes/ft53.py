import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
p=glob.glob('/mnt/user-data/uploads/*H253_FM_TONE.dn2pst')[0]
d,raw=T.load(p)
f=FB.FullDSP(); z=[0.0]*32; res=[]
for b in range(20):
    for v in range(16):
        T.apply(f.frame,raw,v,0,0)
        struct.pack_into("<H",f.frame,0x74+2*v,0x7f00); struct.pack_into("<H",f.frame,0x34+2*v,0x7f00); struct.pack_into("<H",f.frame,0x02+2*v,0x3c00)
    for off,val in {0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<I",f.frame,0x22,0xffff if b==0 else 0)
    L,R=f.block(z,z); res.append(float(np.abs(L).max()))
print(max(res))
