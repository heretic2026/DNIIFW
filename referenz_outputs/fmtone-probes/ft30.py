import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T
d,raw=T.load(sys.argv[1])
for mt in (0,1,2,3):
  f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32
  for b in range(3):
    T.apply(f.frame,raw,0,mt,T.FILT[d['filter']])
    for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xa50:0,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    f.block(z,z)
  h=lambda pc: vm.pages[pc>>12][pc&0xfff].hits
  print(mt,{hex(p):h(p) for p in (0x1c54c7,0x1c6d4a,0x1c85ad,0x1c4f04)})
