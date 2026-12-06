import sys,struct,glob,ctypes as C,collections; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')[0])
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
vm.lib.vm_set_rwatch.argtypes=[C.c_void_p,C.c_uint32,C.c_uint32]
vm.lib.vm_get_rwatch.argtypes=[C.c_void_p]+[C.POINTER(C.c_uint32)]*2
pc,ad=(C.c_uint32*65536)(),(C.c_uint32*65536)()
for b in range(3):
    vm.lib.vm_set_rwatch(vm.h,0x0,0xffffffff) if b==2 else vm.lib.vm_set_rwatch(vm.h,0,0)
    T.apply(f.frame,raw,0,1,0)
    for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,v)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
n=vm.lib.vm_get_rwatch(vm.h,pc,ad)
c=collections.Counter((hex(ad[i]&0xffff0000)) for i in range(n) if 0x1c6d4a<=pc[i]<0x1c778b)
print(n,c.most_common(15))
