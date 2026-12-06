import sys,struct,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import numpy as np
import ftreal as R, fullblock as FB, ftframe as T, probe, vm as V, snap
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; raw=R.setup()
snaps={}
def frame(b):
    R.frame_for(f,1,raw,0,note=0x3c00)
    for r in range(16): struct.pack_into("<H",f.frame,0x94+2*r,0)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
    struct.pack_into("<H",f.frame,0x24,1 if b==7 else 0)
    struct.pack_into("<H",f.frame,0x34,0x7f00 if b<3 else 0x4000)
    struct.pack_into("<H",f.frame,0x02,0x3c00 if b<5 else 0x4800)
def rdL1(): return np.frombuffer(vm.read(0x240000,0x160000),dtype=np.uint32).copy()
for b in range(11):
    frame(b)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
    vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
    def ha(): snap.dump(vm,'/tmp/ex_A%d.snap'%b)
    def hb(): snap.dump(vm,'/tmp/ex_B%d.snap'%b)
    probe.call_probed(vm,FB.HANDLER,[(0x1c54c7,ha),(0x1c962e,hb)])
