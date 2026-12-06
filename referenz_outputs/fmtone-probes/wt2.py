import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0])
ks=[int(a) for a in sys.argv[1:]]
def run(k,val):
    f=FB.FullDSP(); z=[0.0]*32; out=[]
    for b in range(50):
        T.apply(f.frame,raw,0,1,0)
        for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,v)
        struct.pack_into("<H",f.frame,T.K(k),val)
        struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
        L,R=f.block(z,z); out+=L
    x=np.array(out); return round(float(abs(x[:200]).max()),5), round(float(abs(x[640:]).max()),5)
for k in ks:
    print(k,[run(k,v) for v in (0,0x4000,0x7f00)],flush=True)
