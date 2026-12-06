import sys,struct,glob,numpy as np
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import snap, ftreal as R, fullblock as FB, ftframe as T
tag=sys.argv[1]; NB=int(sys.argv[2]); out=sys.argv[3]; B0=6
f=FB.FullDSP(); vm=f.vm
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*'+tag+'.dn2pst')[0]); raw=dict(raw)
base=R.base()
def mkframe(b):
    f.frame[:]=base
    for v in range(16): T.apply(f.frame,raw,v,0,0)
    on=off=0
    if b==7: on|=1
    if b==10: on|=2
    if b==30: off|=1
    if b==36: off|=2
    if b==42: on|=1
    struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off); struct.pack_into("<H",f.frame,0x26,0)
    struct.pack_into("<H",f.frame,0x02,0x3c00); struct.pack_into("<H",f.frame,0x04,0x4800)
    for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
frames=[];outs=[]
for b in range(NB):
    mkframe(b)
    if b==B0:
        with open(out+'_img.bin','wb') as g:
            for a,n in ((0x240000,0x160000),(0x20000000,0x100000),(0x80400000,0x200000),(0x80000000,0x400000)): g.write(bytes(vm.read(a,n)))
    frames.append(bytes(f.frame))
    L,Rr=f.block([0.0]*32,[0.0]*32)
    if b in (6,7,8): snap.dump(vm,out+'_post%d.snap'%b)
    if b>=B0: outs.append(np.array(L+Rr,dtype=np.float32))
open(out+'_frames.bin','wb').write(b''.join(frames[B0:]))
open(out+'_out.bin','wb').write(np.concatenate(outs).tobytes())
print('ok',len(outs),'max',max(abs(np.concatenate(outs))))
