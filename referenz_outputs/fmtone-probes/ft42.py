import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, probe
d,raw=T.load(sys.argv[1])
f=FB.FullDSP(); vm=f.vm
T.apply(f.frame,raw,0,0,0)
for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800,0x22:1}.items(): struct.pack_into("<H",f.frame,off,val)
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
def P(tag,regs):
    def h(): print(tag,{r:(hex(vm.reg(r)),round(fl(vm.reg(r)),4)) for r in regs})
    return h
spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame))
h=vm.rd32(FB.DMA_HALF); vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*[0]*64))
probe.call_probed(vm,FB.HANDLER,[(0x1c5579,P('5579',['R0','R1','R2'])),(0x1c5589,P('5589',['R12','R0','R2'])),(0x1c55c2,P('55c2',['R10','R0'])),(0x1c55cf,P('55cf',['R2','R10']))])
