# Legacy LP/HP gegen Multimode: Rauschen (WAVETONE, nur Rauschgenerator) durch die Firmware-DSP (SHARC-VM), Spektren je Filtereinstellung
import sys,struct,glob,time,json
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import numpy as np
import fullblock as FB, ftreal as R, ftframe as TF
d,raw0=TF.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE*.dn2pst')[0]);raw0=dict(raw0)
raw0.update({38:0,44:0,51:127<<8,52:0,53:127<<8,48:0,49:127<<8,50:127<<8,76:64<<8})
f=FB.FullDSP();BASE=R.base()
def run(filt,freq,reso,typ,nb=300,skip=40):
    raw=dict(raw0);raw[74]=int(freq*256);raw[75]=int(reso*256);raw[73]=int(typ*256)
    out=[]
    for b in range(nb+skip):
        f.frame[:]=BASE;TF.apply(f.frame,raw,0,1,filt)
        struct.pack_into("<H",f.frame,0x22,1 if b==2 else 0);struct.pack_into("<H",f.frame,0x24,0);struct.pack_into("<H",f.frame,0x26,0)
        struct.pack_into("<H",f.frame,0x02,60<<8);struct.pack_into("<H",f.frame,0x04,0x4800)
        struct.pack_into("<H",f.frame,0x34,0x7f00)
        L,Rr=f.block([0.0]*32,[0.0]*32)
        if b>=skip: out+=L
    return np.array(out)
if __name__=='__main__':
    t=time.time();x=run(0,127,0,0,nb=100);print(time.time()-t,x.std(),x[:8])
    t=time.time();x=run(4,64,0,0,nb=100);print(time.time()-t,x.std())
