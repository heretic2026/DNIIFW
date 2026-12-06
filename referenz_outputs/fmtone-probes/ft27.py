import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, numpy as np, ftframe as T
d,raw=T.load(sys.argv[1]); print(d['name'],d['machine'],d['filter'])
f=FB.FullDSP(); z=[0.0]*32; res=[]
for b in range(12):
    T.apply(f.frame,raw,0,0,T.FILT[d['filter']])
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    L,R=f.block(z,z); res.append(round(float(np.abs(L).max()),5))
print(res)
vm=f.vm
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
W=[vm.rd32(0x2412a0+4*i) for i in range(0x90)]
for i,w in enumerate(W):
    if w: print(hex(i),hex(w),round(fl(w),5))
