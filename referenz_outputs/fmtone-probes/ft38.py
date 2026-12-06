import sys,struct,collections; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, vm as V
d,raw=T.load(sys.argv[1])
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
V.watch(vm,0x241438,0x241438+0x84)
T.apply(f.frame,raw,0,0,0)
for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800,0x22:1}.items(): struct.pack_into("<H",f.frame,off,val)
f.block(z,z)
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
for p,a,v in V.watch_log(vm): print(hex(p),hex(a-0x241438),hex(v),round(fl(v),5))
