import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H253_FM_TONE.dn2pst')[0])
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
for b in range(4):
    T.apply(f.frame,raw,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
    print(b,{hex(i):hex(vm.rd32(0x2412a0+4*i)) for i in (0x10,0x31,0x52,0x73,0x114,0x224,0x225,0x226,0x227,0x228,0x87,0x8a)})
