import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T
d,raw=T.load(sys.argv[1])
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
def run(note):
  f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
  for b in range(3):
    T.apply(f.frame,raw,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:note<<8,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
  return vm.read(0x240000,0x30000)
a=run(36); b=run(72)
d=[(0x240000+i,struct.unpack_from('<I',a,i)[0],struct.unpack_from('<I',b,i)[0]) for i in range(0,len(a),4) if a[i:i+4]!=b[i:i+4]]
print(len(d))
for x in d[:60]: print(hex(x[0]),hex(x[1]),hex(x[2]),round(fl(x[1]),3),round(fl(x[2]),3))
