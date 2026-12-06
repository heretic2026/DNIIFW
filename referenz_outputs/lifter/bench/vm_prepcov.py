import sys,struct,glob,numpy as np
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import snap, ftreal as R, fullblock as FB, ftframe as T
tag=sys.argv[1]; NB=int(sys.argv[2]); out=sys.argv[3]; B0=6
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1)
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*'+tag+'.dn2pst')[0]); raw=dict(raw)
base=R.base()
def mkframe(b):
    f.frame[:]=base
    for v in range(16): T.apply(f.frame,raw,v,0,0)
    on=off=0
    if b==7: on|=1
    if b==10: on|=2
    if b==30: off|=1
    if b==36: off|=2
    if b==42: on|=1
    struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off); struct.pack_into("<H",f.frame,0x26,0)
    struct.pack_into("<H",f.frame,0x02,0x3c00); struct.pack_into("<H",f.frame,0x04,0x4800)
    for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)

import probe, struct as S2, json
import vm as V
PC=set()
for b in range(NB):
    mkframe(b)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF); vm.write(FB.CODEC_IN+0x100*h,S2.pack('<64I',*([0]*64)))
    if b<6:
        f.block([0.0]*32,[0.0]*32); continue
    # run handler like block() but collect prep PCs
    i6,i7=vm.reg("I6"),vm.reg("I7")
    vm.set_reg("R2",i6); vm.set_reg("I6",i7)
    vm.wr32(vm._dm(i7),i6); vm.wr32(vm._dm(i7-4),V.STOP_PC-1); vm.set_reg("I7",i7-8)
    vm.pc=FB.HANDLER
    vm.run(10**9,stop=0x1c4f04)
    n=0; inp=True; RET=0x1c9627
    while vm.pc!=0x1c54c7:
        if vm.pc==0x1c4f04: inp=True
        if vm.pc==RET and inp: inp=False
        if inp: PC.add(vm.pc)
        vm.run(1,stop=0xfffffe); n+=1
        if n>2000000: raise SystemExit('runaway')
    vm.run(10**9,stop=V.STOP_PC)
    vm.set_reg("I6",i6); vm.set_reg("I7",i7)
    print(b,len(PC),flush=True)
json.dump(sorted(PC),open(out+'_prepcov.json','w'))
