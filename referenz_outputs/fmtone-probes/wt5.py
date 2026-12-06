import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0])
raw=dict(raw)
for i in (36,37,38,42,43,44): raw[i]=int(round(raw[i]*127/100))
f=FB.FullDSP(); z=[0.0]*32; out=[]
for b in range(2200):
    T.apply(f.frame,raw,0,1,0)
    for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,v)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    # note off at 1.5 s
    struct.pack_into("<I",f.frame,0x24,1 if b==1700 else 0)
    L,R=f.block(z,z); out+=L
x=np.array(out); np.save('/tmp/wt_mine.npy',x)
print('peak',abs(x).max(),[round(float(abs(x[i:i+4410]).max()),3) for i in range(0,len(x),4410*2)])
