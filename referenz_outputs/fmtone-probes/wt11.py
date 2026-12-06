import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0])
raw=dict(raw)
for i in (36,37,38,42,43,44): raw[i]=int(round(raw[i]*127/100))
NOTE=[0x3c00]
def run(ov,nb=100,hdr=None):
    f=FB.FullDSP(); z=[0.0]*32; out=[]
    for b in range(nb):
        T.apply(f.frame,raw,0,1,0)
        for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:NOTE[0],0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,v)
        if hdr: struct.pack_into('<H',f.frame,hdr[0],(b%hdr[1])&0xffff)
        for k,v in ov.items(): struct.pack_into("<H",f.frame,T.K(k),v)
        struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
        L,R=f.block(z,z); out+=L
    x=np.array(out[1500:]); F=np.abs(np.fft.rfft(x*np.hanning(len(x)),1<<15)); fr=np.fft.rfftfreq(1<<15,1/44100)
    i=np.argsort(F)[::-1][:3]; return round(float(abs(x).max()),3),[round(float(fr[j])) for j in i]
lo=int(sys.argv[1],16); hi=int(sys.argv[2],16)
base=run({})
print('base',base,flush=True)
for w in range(lo,hi,2):
    if w in (0x22,0x24,0x34+0,0x02,0x94): continue
    r=run({},hdr=(w,8))
    if r!=base: print(hex(w),r,flush=True)
print('done')
