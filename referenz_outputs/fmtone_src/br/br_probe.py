import sys,struct,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, vm as V, probe
f=FB.FullDSP(); vm=f.vm; raw=R.setup(); z=[0.0]*32
for b in range(3):
    R.frame_for(f,b,raw,0); struct.pack_into("<H",f.frame,0x162,0x4000); f.block(z,z)
R.frame_for(f,3,raw,0); struct.pack_into("<H",f.frame,0x162,0x4000)
spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
ctx={}
def ha():
    ctx.update({r:vm.reg(r) for r in ('R4','R8','R12','I6','I7','M6','M7','M5','R9','MODE1')})
    ctx['br']=vm.rdf(ctx['R4'],1)[0]
    i7=ctx['I7'];ctx['stack']=[hex(vm.rd32(vm._dm(i7+k))) for k in (0,4,8,12)]
    ctx['buf']=vm.rdf(ctx['R8'],32)
def hb(): ctx['out']=vm.rdf(ctx['R12'],32)
probe.call_probed(vm,FB.HANDLER,[(0xb8251b,ha),(0x1c9460,hb)])
print({k:(hex(v) if isinstance(v,int) else v) for k,v in ctx.items() if k not in('buf','out')})
print('in ',[round(x,4) for x in ctx['buf'][:8]]);print('out',[round(x,4) for x in ctx['out'][:8]])
