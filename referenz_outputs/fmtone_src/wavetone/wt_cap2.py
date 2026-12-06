# WaveTone: per-call capture (regs at entry for all calls, full A/B snapshots for some), per-function coverage
import sys,struct,random,json,ctypes as C; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, ftframe as T, vm as V, snap
NB=int(sys.argv[1]); seed=int(sys.argv[2]); out=sys.argv[3]; NS=int(sys.argv[4]) if len(sys.argv)>4 else 0
random.seed(seed)
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1)
raw=R.setup('H255_WAVETONE',1,scale=(36,37,38,42,43,44)); base=R.base()
PAGES=[0x1c0,0x1c1,0x1c2,0x1c3,0x1c4,0x1c6,0x1c7,0x1c8,0x1c9,0x1ca,0x1cd,0xb80,0xb81,0xb82,0xb83,0xb84,0xb85,0xb8b]
def hits():
    d={}
    for page in PAGES:
        arr=vm.pages.get(page)
        if arr is None: continue
        for j,ins in enumerate(arr):
            if ins.hits: d[(page<<12)|j]=ins.hits
    return d
FN={'U':(0x1c694a,0x1c91ed),'T1':(0x1c6757,0x1c91fe),'T2':(0x1c6c13,0x1c9208),'R':(0x1c6d4a,0x1c9618)}
cov={k:set() for k in FN}; regs={k:{} for k in FN}; nsnap={k:0 for k in FN}
def dumpregs():
    o=(C.c_uint32*512)(); n=vm.lib.vm_dump(vm.h,o); return list(o)[:n]
def stepto(targets,maxn=200):
    for _ in range(maxn):
        if vm.pc in targets: return vm.pc
        vm.run(1,stop=0xfffffe)
    raise RuntimeError('stepto failed at %x'%vm.pc)
def callfn(k,b,v,want_snap):
    e,x=FN[k]
    if vm.pc!=e: vm.run(10**9,stop=e)
    assert vm.pc==e,(k,hex(vm.pc))
    regs[k].setdefault(b,{})[v]=dumpregs()
    if want_snap: snap.dump(vm,'%s_%s_A%d.snap'%(out,k,nsnap[k]))
    h0=hits()
    st=vm.run(10**9,stop=x); assert vm.pc==x,(k,hex(vm.pc))
    for p,hh in hits().items():
        if hh!=h0.get(p,0): cov[k].add(p)
    if want_snap:
        snap.dump(vm,'%s_%s_B%d.snap'%(out,k,nsnap[k])); json.dump({'b':b,'v':v},open('%s_%s_I%d.json'%(out,k,nsnap[k]),'w')); nsnap[k]+=1
ids=list(range(33,73)); log=[]
for b in range(NB):
    if b%3==0:
        for i in ids: raw[i]=random.choice([0,0x100,0x200,0x300,0x400,0x7f00,0x4000,random.randrange(0,128)*256,random.randrange(0,0x8000),random.randrange(0,8)*256])
    f.frame[:]=base
    for v in range(16): T.apply(f.frame,raw,v,1,0)
    for r in range(16):
        struct.pack_into("<H",f.frame,0x02+2*r,random.choice([0x1800,0x2400,0x3c00,0x4800,0x6000,random.randrange(0x1000,0x7a00)]))
        struct.pack_into("<H",f.frame,0x34+2*r,random.choice([0x0100,0x4000,0x7f00,random.randrange(0,0x7fff)]))
    on=0xffff if b==0 else (random.randrange(0,1<<16) if b%3==0 else 0)
    off=random.randrange(0,1<<16) if b%4==1 else 0
    struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off); struct.pack_into("<H",f.frame,0x26,0)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
    vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
    i6,i7=vm.reg("I6"),vm.reg("I7")
    vm.set_reg("R2",i6); vm.set_reg("I6",i7); vm.wr32(vm._dm(i7),i6); vm.wr32(vm._dm(i7-4),V.STOP_PC-1); vm.set_reg("I7",i7-8); vm.pc=FB.HANDLER
    snapnow = NS and b>=3 and random.random()<0.25
    trig=[]
    for v in range(16):
        callfn('U',b,v,snapnow and nsnap['U']<NS and random.random()<0.3)
        p=stepto({0x1c6757,0x1c90d4})
        if p==0x1c6757:
            trig.append(v)
            callfn('T1',b,v,snapnow and nsnap['T1']<NS and random.random()<0.5)
            callfn('T2',b,v,snapnow and nsnap['T2']<NS and random.random()<0.5)
    for v in range(16):
        callfn('R',b,v,snapnow and nsnap['R']<NS and random.random()<0.3)
    vm.run(10**9,stop=V.STOP_PC); assert vm.pc==V.STOP_PC
    vm.set_reg("I6",i6); vm.set_reg("I7",i7)
    log.append((b,on,off,trig))
    if b%20==0: print(b,{k:len(c) for k,c in cov.items()},nsnap,flush=True)
json.dump({k:sorted(c) for k,c in cov.items()},open(out+'_cov.json','w'))
json.dump({k:{str(b):d for b,d in r.items() if int(b)<4} for k,r in regs.items()},open(out+'_regs.json','w'))
json.dump(log,open(out+'_log.json','w'))
print('done',{k:len(c) for k,c in cov.items()},nsnap)
