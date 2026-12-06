# VM reference series for WaveTone: per block inputs (at each U(v) entry) + triggers + outputs
import sys,struct,random,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import numpy as np, fullblock as FB, ftreal as R, ftframe as T, vm as V, snap
NB=int(sys.argv[1]); seed=int(sys.argv[2]); out=sys.argv[3]; random.seed(seed)
f=FB.FullDSP(); vm=f.vm
raw=R.setup(sys.argv[4] if len(sys.argv)>4 else 'H256_SWARMER',3); base=R.base()
FN={'U':(0x1c694a,0x1c91ed),'T1':(0x1c6757,0x1c91fe),'T2':(0x1c6c13,0x1c9208),'R':(0x1c6d4a,0x1c9618)}
def stepto(targets,maxn=200):
    for _ in range(maxn):
        if vm.pc in targets: return vm.pc
        vm.run(1,stop=0xfffffe)
    raise RuntimeError('stepto %x'%vm.pc)
rd=lambda a,n: [int(x) for x in np.frombuffer(vm.read(a,4*n),dtype=np.uint32)]
log=[]; ids=list(range(33,41))
for b in range(NB):
    if b>0 and b%6==0:
        for i in random.sample(ids,4): raw[i]=random.choice([0,0x7f00,0x4000,random.randrange(0,128)*256,random.randrange(0,0x8000)])
    f.frame[:]=base
    for v in range(16): T.apply(f.frame,raw,v,3,0)
    for r in range(16):
        struct.pack_into("<H",f.frame,0x02+2*r,random.choice([0x2400,0x3c00,0x4800,0x3000+0x100*r,random.randrange(0x1800,0x6000)]))
        struct.pack_into("<H",f.frame,0x34+2*r,random.choice([0x4000,0x7f00,random.randrange(0x100,0x7fff)]))
    on=0xffff if b==0 else (random.randrange(0,1<<16) if b%5==2 else 0)
    off=random.randrange(0,1<<16) if b%7==4 else 0
    struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off); struct.pack_into("<H",f.frame,0x26,0)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF); vm.write(FB.CODEC_IN+0x100*h,b'\0'*256)
    if b==0: snap.dump(vm,out+'_init.snap')
    i6,i7=vm.reg("I6"),vm.reg("I7"); vm.set_reg("R2",i6); vm.set_reg("I6",i7); vm.wr32(vm._dm(i7),i6); vm.wr32(vm._dm(i7-4),V.STOP_PC-1); vm.set_reg("I7",i7-8); vm.pc=FB.HANDLER
    blk={'rec':[],'glob':[],'trig':[],'g2':None}
    for v in range(16):
        vm.run(10**9,stop=0x1c82c0); assert vm.pc==0x1c82c0
        blk['rec'].append(rd(0x2554b8+0x234*v,141)); blk.setdefault('ust',[]).append(rd(0x2495e0+0x55c*v,0x55c//4))
        vm.run(10**9,stop=0x1c9240)
        if stepto({0x1c8560,0x1c90d4})==0x1c8560:
            blk['trig'].append([v,0,0])
            vm.run(10**9,stop=0x1c9250)
    blk['pre']=[];blk['post']=[]
    for v in range(16):
        vm.run(10**9,stop=0x1c85ad); assert vm.pc==0x1c85ad
        o=vm.reg('R12')&0xffffffff; blk['pre'].append(rd(o,32)); vm.run(10**9,stop=0x1c95e8); blk['post'].append(rd(o,32))
    vm.run(10**9,stop=V.STOP_PC); vm.set_reg("I6",i6); vm.set_reg("I7",i7)
    blk['out']=rd(0x804acf90,512); blk['state']=rd(0x2495e0,0x55c*16//4); blk['on']=on; blk['off']=off
    blk['notes']=[struct.unpack_from('<H',f.frame,0x02+2*r)[0] for r in range(16)]
    log.append(blk)
    if b%10==0: print(b,len(blk['trig']),flush=True)
json.dump(log,open(out+'_ser.json','w')); print('done')
