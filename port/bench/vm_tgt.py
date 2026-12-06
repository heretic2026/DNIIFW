import sys,struct,glob,os
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, ftframe as T, vm as V
base=R.base(); W={0xb8038e,0xb802f3,0x1c50d4,0x1c9104}
for nm in sys.argv[1:]:
    p=glob.glob('/mnt/user-data/uploads/*'+nm+'.dn2pst')[0]; d,raw=T.load(p); raw=dict(raw)
    f=FB.FullDSP(); vm=f.vm; res={}
    for b in range(5):
        f.frame[:]=base
        for v in range(16): T.apply(f.frame,raw,v,0,0)
        struct.pack_into("<H",f.frame,0x22,1 if b==1 else 0); struct.pack_into("<H",f.frame,0x24,0); struct.pack_into("<H",f.frame,0x26,0)
        struct.pack_into("<H",f.frame,0x02,0x3c00); struct.pack_into("<H",f.frame,0x04,0x4800)
        for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
        if b<1: f.block([0.0]*32,[0.0]*32); continue
        spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF); vm.write(FB.CODEC_IN+0x100*h,struct.pack('<64I',*([0]*64)))
        i6,i7=vm.reg("I6"),vm.reg("I7"); vm.set_reg("R2",i6); vm.set_reg("I6",i7)
        vm.wr32(vm._dm(i7),i6); vm.wr32(vm._dm(i7-4),V.STOP_PC-1); vm.set_reg("I7",i7-8); vm.pc=FB.HANDLER
        n=0
        while vm.pc!=V.STOP_PC and n<4000000:
            if vm.pc in W:
                a=vm.pc; vm.run(1,stop=0xfffffe); vm.run(1,stop=0xfffffe); res.setdefault(a,set()).add(vm.pc)  # delayed jump: 2 steps
                n+=2; continue
            vm.run(1,stop=0xfffffe); n+=1
        vm.set_reg("I6",i6); vm.set_reg("I7",i7)
    print(nm,{hex(k):sorted(hex(x) for x in v) for k,v in res.items()})
