import sys,struct,glob,collections; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, vm as V
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0])
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
for tgt in (0x24399c,0x249b30,0x254b14,0x2414c8):
    V.watch(vm,tgt,tgt+4)
    T.apply(f.frame,raw,0,1,0)
    for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800,0x22:1}.items(): struct.pack_into("<H",f.frame,off,v)
    f.block(z,z)
    print(hex(tgt),[(hex(p),hex(v)) for p,a,v in V.watch_log(vm)])
