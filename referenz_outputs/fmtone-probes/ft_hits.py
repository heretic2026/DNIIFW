import sys,struct; sys.path.insert(0,'/home/claude/w/port')
import ftreal as R, fullblock as FB
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32; raw=R.setup()
for b in range(6):
    R.frame_for(f,b,raw,0); f.block(z,z)
h=lambda pc: (vm.pages[pc>>12][pc&0xfff].hits if (pc>>12) in vm.pages else 'nopage')
print({hex(p):h(p) for p in (0x1c54c7,0x1c4f04,0x1c4e5c,0x1c3911,0x1c36ed,0x1c37b4,0x1c5616,0x1c57d2,0x1c91d2,0x1c91fe,0x1c9104)})
