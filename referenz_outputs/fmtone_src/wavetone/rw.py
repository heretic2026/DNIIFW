import sys,struct,ctypes as C; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, vm as V
raw=R.setup('H255_WAVETONE',1)
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
A=0x2554b8+138*4
for b in range(6):
    raw[96]=int((100 if b<3 else 64)*256)
    R.frame_for(f,b,raw,1)
    if b in (2,4):
        vm.lib.vm_set_rwatch(vm.h,A,A+4); V.watch(vm,A,A+4)
    f.block(z,z)
    if b in (2,4):
        pc,ad=(C.c_uint32*65536)(),(C.c_uint32*65536)()
        n=vm.lib.vm_get_rwatch(vm.h,pc,ad); print('block',b,'reads',sorted(set(hex(pc[i]) for i in range(n))), 'writes',[(hex(p),hex(v)) for p,a,v in V.watch_log(vm)][:4])
        vm.lib.vm_set_rwatch(vm.h,0,0); V.watch(vm,0,0)
    w=vm.rd32(A); print(b,'w138 = %08x'%w, struct.unpack('<f',struct.pack('<I',w))[0])
