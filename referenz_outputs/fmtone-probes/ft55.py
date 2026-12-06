import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H253_FM_TONE.dn2pst')[0])
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
def blk(b):
    T.apply(f.frame,raw,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    return f.block(z,z)
blk(0); blk(1)
for i in (3,0x24,0x45,0x66): print(i,hex(vm.rd32(0x2412a0+4*i)))
for tgt in (3,0x24,0x45,0x66):
    vm.wr32(0x2412a0+4*tgt,0x00060000)
for b in range(2,8):
    L,R=blk(b); print(b,float(np.abs(L).max()))
