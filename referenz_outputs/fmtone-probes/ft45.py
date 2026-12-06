import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, probe
d,raw=T.load(sys.argv[1])
f=FB.FullDSP(); vm=f.vm
T.apply(f.frame,raw,0,0,0)
for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xd8:0x7800,0x22:1}.items(): struct.pack_into("<H",f.frame,off,val)
fl=lambda u: struct.unpack('<f',struct.pack('<I',u))[0]
z=[0.0]*32
f.block(z,z)
struct.pack_into('<H',f.frame,0x22,0)
spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame))
h=vm.rd32(FB.DMA_HALF); vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*[0]*64))
pc=int(sys.argv[2],16); regs=sys.argv[3].split(',')
def hook(n):
    b=vm.reg('R4')
    w=[vm.rd32(b+4*i) for i in range(0x21)]
    print(n,{r:hex(vm.reg(r)) for r in regs},'R4',hex(b),{hex(i):(hex(x),round(fl(x),4)) for i,x in enumerate(w) if x},flush=True)
probe.call_repeat(vm,FB.HANDLER,pc,hook)
