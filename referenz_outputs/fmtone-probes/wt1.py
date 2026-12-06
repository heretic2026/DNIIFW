import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0])
f=FB.FullDSP(); z=[0.0]*32; out=[]
for b in range(1500):
    T.apply(f.frame,raw,0,1,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    L,R=f.block(z,z); out+=L
x=np.array(out); np.save('/tmp/wt_out.npy',x)
print('peak',abs(x).max(), [round(float(abs(x[i:i+4410]).max()),5) for i in range(0,len(x),4410*3)][:12])
seg=x[8000:30000]*np.hanning(22000); F=np.abs(np.fft.rfft(seg,1<<17)); fr=np.fft.rfftfreq(1<<17,1/44100)
print(sorted([(round(float(fr[i]),1),round(float(F[i]/F.max()),2)) for i in np.argsort(F)[::-1][:5]]))
