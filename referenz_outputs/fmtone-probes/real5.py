import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import numpy as np, fullblock as FB, ftframe as T
import sys
A52=int(sys.argv[1],16); D8=int(sys.argv[2],16)
real=open('/tmp/build/run/f_on.bin','rb').read()
base=bytearray(struct.pack('<%dH'%(len(real)//2),*struct.unpack('>%dH'%(len(real)//2),real)))
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H253_FM_TONE.dn2pst')[0]); raw=dict(raw)
pass
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; out=[]
for b in range(1500):
    f.frame[:]=base
    T.apply(f.frame,raw,0,0,0)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0); struct.pack_into("<H",f.frame,0x26,0)
    struct.pack_into("<H",f.frame,0x2,0x3c00); struct.pack_into("<H",f.frame,0x34,0x7f00); struct.pack_into('<H',f.frame,0xa52,A52); struct.pack_into('<H',f.frame,0xd8,D8)
    L,R=f.block(z,z); out+=L
x=np.array(out); seg=x[4000:12000]
F=np.abs(np.fft.rfft(seg*np.hanning(len(seg)),1<<17)); fr=np.fft.rfftfreq(1<<17,1/48000)
idx=np.argsort(F)[::-1][:4]
print('peak',abs(x).max(),[(round(fr[i],1),round(F[i]/F.max(),2)) for i in idx])
np.save('/tmp/real4_out.npy',x)

print([round(float(abs(x[i:i+4800]).max()),3) for i in range(0,len(x),4800)])
