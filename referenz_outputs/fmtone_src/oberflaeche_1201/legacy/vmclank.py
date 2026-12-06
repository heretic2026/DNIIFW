import sys,struct,glob,numpy as np
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, ftframe as TF
tag=sys.argv[1]
d,raw=TF.load(glob.glob('/mnt/user-data/uploads/*'+tag+'*.dn2pst')[0]);raw=dict(raw)
f=FB.FullDSP();BASE=R.base();out=[];outR=[]
for b in range(1400):
    f.frame[:]=BASE;TF.apply(f.frame,raw,0,2,TF.FILT.get(d['filter'],0))
    struct.pack_into("<H",f.frame,0x22,1 if b==2 else 0);struct.pack_into("<H",f.frame,0x24,0);struct.pack_into("<H",f.frame,0x26,0)
    struct.pack_into("<H",f.frame,0x02,48<<8);struct.pack_into("<H",f.frame,0x04,0x4800);struct.pack_into("<H",f.frame,0x34,0x6400)
    L,Rr=f.block([0.0]*32,[0.0]*32);out+=L;outR+=Rr
x=np.array(out);print(tag,'VM peak',np.abs(x).max(),'rms',np.sqrt((x**2).mean()),'n>0.79',(np.abs(x)>0.79).sum(),'n>0.99',(np.abs(x)>0.99).sum())
np.save('/tmp/vm_%s.npy'%tag,x)
