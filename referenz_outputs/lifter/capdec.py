import sys,struct,random,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe, snap, vm as V
entry=int(sys.argv[1],16); ex=int(sys.argv[2],16); nb=int(sys.argv[3]); seed=int(sys.argv[4]); out=sys.argv[5]; random.seed(seed)
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32; raw=R.setup()
pages=list(range(0xb80,0xb90))+list(range(0x1c0,0x1d0))
def hits():
    d={}
    for page in pages:
        arr=vm.pages.get(page)
        if arr is None: continue
        for j,ins in enumerate(arr):
            if ins.hits: d[(page<<12)|j]=ins.hits
    return d
ids=[i for i in sorted(T.ID2K) if 33<=i<=72 or i in (73,74,75,76,77,78,79,80,81,85,83,84,105,82,86,87,88,89,90,91,95,96,97,98,99,100,101,102,103,104,106)]
for i in ids: raw[i]=random.randrange(0,128)*256
cov=set(); k=[0]
def run(b,rec):
    R.frame_for(f,1,raw,0,note=0x3c00)
    for r in range(16):
        struct.pack_into("<H",f.frame,0x94+2*r,0)
        struct.pack_into("<H",f.frame,0x02+2*r,random.choice([0x1800,0x2400,0x3c00,0x4800,0x6000]))
        struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
    struct.pack_into("<H",f.frame,0x22,random.randrange(0,1<<16) if b%2==0 else 0)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
    vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
    pr=[]; cur=[None]
    for v in range(16):
        def ha(v=v):
            if rec: snap.dump(vm,'%s_A%d.snap'%(out,k[0]))
            cur[0]=hits()
        def hb(v=v):
            if rec: snap.dump(vm,'%s_B%d.snap'%(out,k[0])); k[0]+=1
            for p,hh in hits().items():
                if hh!=cur[0].get(p,0): cov.add(p)
        pr+=[(entry,ha),(ex,hb)]
    probe.call_probed(vm,FB.HANDLER,pr)
for b in range(4): run(b,False)
for b in range(nb): run(b,True)
json.dump(sorted(cov),open(out+'_cov.json','w')); print('captured',k[0],'cov',len(cov))
