import sys,struct,glob,collections; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, vm as V
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0]); raw=dict(raw)
for i in (36,37,38,42,43,44): raw[i]=int(round(raw[i]*127/100))
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
lo=0x2436a8; hi=lo+0x30c
V.watch(vm,lo,hi)
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
for b in range(2):
    T.apply(f.frame,raw,0,1,0)
    for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,v)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
    if b==0:
        seen={}
        for p,a,v in V.watch_log(vm):
            seen[(hex(p),hex((a-lo)//4))]=(hex(v),round(fl(v),5))
        for kx,v in seen.items(): print(kx,v)
