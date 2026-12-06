import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0]); raw=dict(raw)
for i in (36,37,38,42,43,44): raw[i]=int(round(raw[i]*127/100))
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
k=int(sys.argv[1])
def run(val):
  f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
  for b in range(3):
    T.apply(f.frame,raw,0,1,0)
    for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,v)
    struct.pack_into("<H",f.frame,T.K(k),val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
  return vm.read(0x240000,0x30000)
a=run(0x2000); b=run(0x6000)
d=[(0x240000+i,struct.unpack_from('<I',a,i)[0],struct.unpack_from('<I',b,i)[0]) for i in range(0,len(a),4) if a[i:i+4]!=b[i:i+4]]
print(k,len(d)); 
for x in d[:20]: print(hex(x[0]),hex(x[1]),hex(x[2]),round(fl(x[1]),4),round(fl(x[2]),4))
