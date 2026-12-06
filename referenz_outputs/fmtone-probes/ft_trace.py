import sys,struct,json; sys.path.insert(0,'/home/claude/w/port')
import ftreal as R, fullblock as FB, probe, vm as V
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; raw=R.setup()
for b in range(4):
    R.frame_for(f,b,raw,0); f.block(z,z)
R.frame_for(f,4,raw,0)
spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
pcs=[]
def hook():
    vm.lib.vm_set_stop(vm.h,0xfffffe); n=0
    while True:
        pc=vm.pc
        if pc==0x1c962d and n>10: break
        pcs.append(pc)
        st=vm.lib.vm_run(vm.h,1)
        while st==V.ST_DECODE:
            vm.decode_into(vm.pc); st=vm.lib.vm_run(vm.h,1)
        n+=1
        if st==V.ST_TRAP or n>3000000: print('stop',st,hex(vm.pc)); break
    print('insns',n)
probe.call_probed(vm,FB.HANDLER,[(0x1c54c7,hook)])
json.dump(pcs,open('/tmp/ft_trace.json','w'))
print(len(pcs),len(set(pcs)))
