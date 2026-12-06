import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T
for tag,mt in (('H255_WAVETONE',1),('H253_FM_TONE',0),('H256_SWARMER',3)):
  d,raw=T.load(glob.glob('/mnt/user-data/uploads/*'+tag+'.dn2pst')[0])
  f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32
  for b in range(4):
    T.apply(f.frame,raw,0,mt,0)
    for off,v in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,v)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
  h=lambda pc: vm.pages[pc>>12][pc&0xfff].hits
  pcs=(0x1c4e5c,0x1c91d2,0x1c694a,0x1c6757,0x1c6c13,0x1c91fe,0x1c82c0,0x1c8560,0x1c731a,0x1c71c5,0x1c9104,0x1c9107)
  print(tag,{hex(p):h(p) for p in pcs})
