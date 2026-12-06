import sys,struct; sys.path.insert(0,'/home/claude/w/port')
import ftreal as R, fullblock as FB, probe
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; raw=R.setup()
for b in range(4):
    R.frame_for(f,b,raw,0); f.block(z,z)
R.frame_for(f,4,raw,0)
# arm: run handler until FM TONE dispatcher entry
import vm as V
rd=lambda a: vm.rd32(a)
def hook(n):
    if n==0:
        print('regs',{r:hex(vm.reg(r)) for r in ('R4','R8','R12','R0','R1','R2','R3','I6','I7','I0','I1','I2','I3','I4','I5')})
        i7=vm.reg('I7'); print('stack',[hex(rd(vm._dm(i7+4*k))) for k in range(1,10)])
FB_=f
spi=vm.rd32(FB.SPI_HALF)
vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame))
h=vm.rd32(FB.DMA_HALF)
vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
probe.call_probed(vm,FB.HANDLER,[(0x1c54c7,lambda: hook(0))])
