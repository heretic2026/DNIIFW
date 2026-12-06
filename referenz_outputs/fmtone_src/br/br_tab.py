import sys,struct,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import vm as V
vm=V.dn2_after_init()
t0=[vm.rd32(0x26e7c8+4*i) for i in range(128)]
import fullblock as FB, ftreal as R
f=FB.FullDSP(); raw=R.setup(); z=[0.0]*32
for b in range(2): R.frame_for(f,b,raw,0); f.block(z,z)
t1=[f.vm.rd32(0x26e7c8+4*i) for i in range(128)]
print('same after init and after blocks:',t0==t1)
# is it in the loaded image (static) ?
vm2=V.VM();vm2.load_dn2();t2=[vm2.rd32(0x26e7c8+4*i) for i in range(128)]
print('static in image:',t2==t0)
json.dump({'u32':t0},open('/home/claude/w/port/gly/fw_brdsp.json','w'))
print([round(struct.unpack('<f',struct.pack('<I',u))[0],4) for u in t0[:6]])
