"""capture frame->record function: entry 0x1c2712, exit 0x1c9fc3. args: nsnap seed out [covjson]"""
import sys,struct,random,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe, snap, vm as V
nsnap=int(sys.argv[1]); seed=int(sys.argv[2]); out=sys.argv[3]; random.seed(seed)
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32; raw=R.setup()
ids=[i for i in sorted(T.ID2K) if 33<=i<=72 or i in (73,74,75,76,77,78,79,80,81,85,83,84,105,82,86,87,88,89,90,91,95,96,97,98,99,100,101,102,103,104,106)]
k=0; cov=set()
def hits():
    d={}
    for page,arr in vm.pages.items():
        for j,ins in enumerate(arr):
            if ins.hits: d[(page<<12)|j]=ins.hits
    return d
before=[None]
for b in range(400):
    if b%2==0:
        for i in random.sample(ids,12): raw[i]=random.randrange(0,128)*256
    R.frame_for(f,1,raw,random.choice([0,1,2,3]), note=0x3c00)
    mask=random.randrange(0,1<<16) if b%5==0 else 0
    off=random.randrange(0,1<<16) if b%7==3 else 0
    struct.pack_into("<H",f.frame,0x22,mask); struct.pack_into("<H",f.frame,0x24,off)
    for r in range(16):
        if random.random()<0.5: struct.pack_into("<H",f.frame,0x02+2*r,random.randrange(0x1800,0x7000))
        struct.pack_into("<H",f.frame,0x34+2*r,random.randrange(0,0x7f)<<8)
        if random.random()<0.3: struct.pack_into("<H",f.frame,0x94+2*r,random.choice([0,1,2,3]))
        if random.random()<0.3: struct.pack_into("<H",f.frame,0xb4+2*r,random.choice([0,1,2,3,4,5]))
        if random.random()<0.3: struct.pack_into("<H",f.frame,0x74+2*r,random.randrange(0,0x7f)<<8)
    for kk in random.sample(range(25,100),10): struct.pack_into("<H",f.frame,T.K(kk),random.randrange(0,128)*256)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
    vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
    pr=[]
    if k<nsnap:
        def ha(): snap.dump(vm,'%s_A%d.snap'%(out,k)); before[0]=hits()
        def hb():
            snap.dump(vm,'%s_B%d.snap'%(out,k)); a=hits()
            for p,h in a.items():
                if h!=before[0].get(p,0): cov.add(p)
        pr=[(0x1c2712,ha),(0x1c9fc3,hb)]
    try:
        if pr: probe.call_probed(vm,FB.HANDLER,pr); k+=1
        else: vm.lib.vm_set_stop  # run normally
        if not pr: f.block(z,z)
    except V.VMError as e:
        vm.lib.vm_clear_trap(vm.h); vm.lib.vm_reset_stacks(vm.h)
    if k>=nsnap and b>nsnap+60: break
json.dump(sorted(cov),open(sys.argv[4] if len(sys.argv)>4 else out+'_cov.json','w'))
print('captured',k,'cov',len(cov))
