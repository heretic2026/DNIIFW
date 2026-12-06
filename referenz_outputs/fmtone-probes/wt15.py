import sys,struct,glob,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0]); raw=dict(raw)
for i in (36,37,38,42,43,44): raw[i]=int(round(raw[i]*127/100))
def score(ov,nb=90):
    f=FB.FullDSP(); z=[0.0]*32; out=[]
    for b in range(nb):
        T.apply(f.frame,raw,0,1,0)
        for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,v)
        for k,v in ov.items(): struct.pack_into("<H",f.frame,T.K(k),v)
        struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
        L,R=f.block(z,z); out+=L
    x=np.array(out[1600:]); 
    if abs(x).max()<1e-4: return 0.0,0.0
    F=np.abs(np.fft.rfft((x-x.mean())*np.hanning(len(x)),1<<15))**2; fr=np.fft.rfftfreq(1<<15,1/44100)
    band=(fr>240)&(fr<285); return float(F[band].sum()/F.sum()), float(abs(x).max())
if __name__=='__main__':
    ks=[int(a) for a in sys.argv[1:]]
    print('base',score({}),flush=True)
    for k in ks:
        r=[(hex(v),score({k:v})) for v in (0,0x2000,0x3f80,0x4000,0x7f00)]
        print(k,[(h,round(a,3),round(b,3)) for h,(a,b) in r],flush=True)
