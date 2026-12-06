import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T
d,raw=T.load(sys.argv[1]); lo=int(sys.argv[2],16); hi=int(sys.argv[3],16)
for w in range(lo,hi,2):
  f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
  for b in range(2):
    T.apply(f.frame,raw,0,0,0)
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,w,0x7f00)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
  v=vm.rd32(0x2556c0)
  if v: print(hex(w),hex(v),flush=True)
print('done',flush=True)
