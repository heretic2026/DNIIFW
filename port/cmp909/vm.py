# Hardware-Referenz: Preset durch die Firmware-DSP (SHARC-VM), Note C4 Vel 100, Gate 0,3 s, 1,5 s
import os,sys,struct,glob,json,numpy as np
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, ftframe as TF
import os
TRIG=os.environ.get('NOTRIG')is None
MACH={"FM TONE":0,"WAVETONE":1,"FM DRUM":2,"SWARMER":3}
path=sys.argv[1];out=sys.argv[2];note=int(sys.argv[3]) if len(sys.argv)>3 else 60
d,raw=TF.load(path);raw=dict(raw);raw.update({int(k):v for k,v in json.loads(os.environ.get('OVR','{}')).items()});m=MACH[d['machine']];ft=TF.FILT.get(d['filter'],0)
f=FB.FullDSP();BASE=R.base();L=[];Rr=[]
nb=int(1.5*48000/32);off=2+int(0.3*48000/32)
for b in range(nb):
    f.frame[:]=BASE;TF.apply(f.frame,raw,0,m,ft)
    for k_ in (86,87,88): struct.pack_into('<H',f.frame,TF.K(k_),0)   # Sends CHR/DEL/REV aus (die Seite hat keine FX)
    on=1 if (b==2 and TRIG) else 0;of=1 if b==off else 0
    for o_,v_ in ((0x22,on),(0x26,on),(0x24,of),(0x28,of)):struct.pack_into("<H",f.frame,o_,v_)
    struct.pack_into("<H",f.frame,0x02,note<<8);struct.pack_into("<H",f.frame,0x34,100<<8)
    a,c=f.block([0.0]*32,[0.0]*32);L+=a;Rr+=c
np.save(out,np.array([L,Rr]));print(path.split('/')[-1],d['machine'],d['filter'],'peak',np.abs(L).max())
