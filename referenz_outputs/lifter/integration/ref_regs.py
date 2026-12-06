import sys,struct,random; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe, snap, vm as V
N=int(sys.argv[1]); out=sys.argv[2]; seed=int(sys.argv[3]); random.seed(seed)
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; raw=R.setup()
RG={'P':{},'D':{}}; frames=bytearray(); outs=bytearray(); done=[False]
def mkframe(b):
    R.frame_for(f,1,raw,0,note=0x3c00)
    for r in range(16): struct.pack_into("<H",f.frame,0x94+2*r,0)
    # voice-1 slot block = voice-0 block
    for j in range(0x92): f.frame[0xda+0x92+j]=f.frame[0xda+j]
    mask=0; off=0
    if b==0: mask=3
    if b==14: off|=1
    if b==20: off|=2
    if b==26: mask|=1
    struct.pack_into("<H",f.frame,0x22,mask); struct.pack_into("<H",f.frame,0x24,off)
    struct.pack_into("<H",f.frame,0x02,0x3c00 if b<10 else 0x4000)
    struct.pack_into("<H",f.frame,0x04,0x4800 if b<8 else 0x3000)
    for r in (0,1): struct.pack_into("<H",f.frame,0x34+2*r,0x6000)
    # parameter changes for voice 1 and 0
    if b>=5: struct.pack_into("<H",f.frame,T.K(29)+0x92,0x5000)
    if b>=12: struct.pack_into("<H",f.frame,T.K(31),0x1800)
    if b>=16: struct.pack_into("<H",f.frame,T.K(44)+0x92,0x1400)
for b in range(N):
    mkframe(b)
    frames+=bytes(f.frame)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
    vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
    cnt=[0,0]
    def p0():
        if cnt[0]==0: snap.dump(vm,'%s_P%02d.snap'%(out,b))
        cnt[0]+=1
    def d0():
        if cnt[1]==0: snap.dump(vm,'%s_D%02d.snap'%(out,b))
        cnt[1]+=1
    def sv(): outs.extend(vm.read(0x804ace90,0x100))
    def e0(): snap.dump(vm,'%s_E%02d.snap'%(out,b))
    nop=lambda:None
    import ctypes as C
    def regs():
        o=(C.c_uint32*512)(); n=vm.lib.vm_dump(vm.h,o); return list(o)[:n]
    def mkp(v):
        def h(): RG['P'][(b,v)]=regs()
        return h
    def mkd(v):
        def h(): RG['D'][(b,v)]=regs()
        return h
    pr=[]
    for v in range(16): pr+=[(0x1c4f04,mkp(v)),(0x1c90c3,lambda:None)]
    for v in range(16): pr+=[(0x1c54c7,mkd(v)),(0x1c962e,lambda:None)]
    probe.call_probed(vm,FB.HANDLER,pr)
import pickle; pickle.dump(RG,open(out+'_regs.pkl','wb'))
print('ok',len(frames),len(outs))
