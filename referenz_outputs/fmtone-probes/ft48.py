import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(sys.argv[1])
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
for note in (36,60,72,96):
  f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
  for b in range(3):
    T.apply(f.frame,raw,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:note<<8,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
  st=[round(fl(vm.rd32(0x2412a0+4*i)),6) for i in (1,2)]
  rec=[(hex(4*i),round(fl(vm.rd32(0x2554b8+4*i)),5)) for i in range(0x234//4) if vm.rd32(0x2554b8+4*i)]
  print(note,st,[x for x in rec if x[0] in ('0x14','0x1c','0x24','0x28','0x30','0x34','0x38','0x40')])
