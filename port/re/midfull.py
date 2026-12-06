import sys,struct,glob
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, ftframe as T
base=R.base(); p=glob.glob('/mnt/user-data/uploads/*ORCH1.dn2pst')[0]; d,raw0=T.load(p); raw0=dict(raw0)
def run(pid=None,val=None,nb=40,ch=16):
    f=FB.FullDSP(); vm=f.vm; outs=[]
    for b in range(nb):
        raw=dict(raw0)
        if pid and b>=ch: raw[pid]=val
        f.frame[:]=base
        for v in range(16): T.apply(f.frame,raw,v,0,0)
        struct.pack_into("<H",f.frame,0x22,1 if b==2 else 0); struct.pack_into("<H",f.frame,0x24,0); struct.pack_into("<H",f.frame,0x26,0)
        struct.pack_into("<H",f.frame,0x02,55<<8); struct.pack_into("<H",f.frame,0x04,0x7f00)
        for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
        f.block([0.0]*32,[0.0]*32)
        if b>=ch: outs.append(bytes(vm.read(0x804acf90,128)))
    return outs
ref=run()
for pid,val,name in [(44,0x0800,'A DEC'),(43,0x7800,'A ATK'),(48,0x0800,'B DEC'),(45,0x0800,'A END'),(33,0x0100,'ALGO')]:
    o=run(pid,val); diff=sum(1 for a,b in zip(o,ref) if a!=b)
    print(name,'blocks differing after change:',diff,'of',len(o),flush=True)
