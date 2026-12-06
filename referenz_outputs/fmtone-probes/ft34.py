import sys,struct,ctypes as C,collections; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, vm as V
d,raw=T.load(sys.argv[1])
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
V.watch(vm,0x240000,0x270000)
T.apply(f.frame,raw,0,0,0)
for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800,0x22:1}.items(): struct.pack_into("<H",f.frame,off,val)
f.block(z,z)
log=V.watch_log(vm)
print(len(log)); c=collections.Counter(hex(p) for p,a,v in log); print(c.most_common(10))
nz=[(hex(p),hex(a),hex(v)) for p,a,v in log if v][:10]; print(nz)
print('---')
c=collections.Counter()
for p,a,v in log:
    if v and 0x1c4000<=p<0x1c9d00 and v not in (0xffffffff,): c[(hex(p),)]+=1
print(len(log),c.most_common(30))
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
for pcx in (0x1c9b21,0x1c9b2d,0x1c65ca,0x1c66d9,0x1c9067):
    s=[(hex(a),hex(v),round(fl(v),4)) for p,a,v in log if p==pcx and v][:6]
    print(hex(pcx),s)
