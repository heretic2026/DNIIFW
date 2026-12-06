import sys,struct,glob,collections; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, vm as V
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H253_FM_TONE.dn2pst')[0])
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
V.watch(vm,0x2412a0+4*0x200,0x2412a0+4*0x240)
for b in range(3):
    T.apply(f.frame,raw,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
    for p,a,v in V.watch_log(vm)[:30]: print(b,hex(p),hex((a-0x2412a0)//4),hex(v))
