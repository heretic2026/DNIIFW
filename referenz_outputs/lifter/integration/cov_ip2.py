import sys,struct,random,json,re; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe, vm as V
NB=int(sys.argv[1]); seed=int(sys.argv[2]); out=sys.argv[3]; random.seed(seed)
pages=set()
for fn in ('pp_lift.c','ft_lift.c'):
    for m in re.finditer(r'^L_([0-9a-f]+):',open('/home/claude/w/port/lift/'+fn).read(),re.M): pages.add(int(m.group(1),16)>>12)
print(len(pages),'pages')
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32; raw=R.setup()
def hits():
    d={}
    for page in pages:
        arr=vm.pages.get(page)
        if arr is None: continue
        for j,ins in enumerate(arr):
            if ins.hits: d[(page<<12)|j]=ins.hits
    return d
covP=set(); covD=set()
ids=[i for i in sorted(T.ID2K) if 33<=i<=72 or i in (73,74,75,76,77,78,79,80,81,85,83,84,105,82,86,87,88,89,90,91,95,96,97,98,99,100,101,102,103,104,106)]
state={'on':0}
for b in range(NB):
    if b%7==0:
        for i in ids: raw[i]=random.choice([0,0x7f00,random.randrange(0,128)*256])
    R.frame_for(f,1,raw,0,note=0x3c00)
    for r in range(16):
        struct.pack_into("<H",f.frame,0x94+2*r,0)
        struct.pack_into("<H",f.frame,0x02+2*r,random.choice([0x1800,0x2400,0x3c00,0x4800,0x6000,random.randrange(0x1000,0x7a00)]))
        struct.pack_into("<H",f.frame,0x34+2*r,random.choice([0x0100,0x4000,0x7f00,random.randrange(0,0x7fff)]))
        struct.pack_into("<H",f.frame,0x74+2*r,random.choice([0,0x4000,0x7f00]))
    on=random.randrange(0,1<<16) if b%3==0 else 0
    off=random.randrange(0,1<<16) if b%4==1 else 0
    struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
    vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
    cur=[None]
    def hP_a(): cur[0]=hits()
    def hP_b():
        for p,hh in hits().items():
            if hh!=cur[0].get(p,0): covP.add(p)
    def hD_b():
        for p,hh in hits().items():
            if hh!=cur[0].get(p,0): covD.add(p)
    nop=lambda:None
    pr=[(0x1c4f04,hP_a)]+[(0x1c90c3,nop),(0x1c4f04,nop)]*15+[(0x1c90c3,hP_b)]
    pr+=[(0x1c54c7,hP_a)]+[(0x1c962e,nop),(0x1c54c7,nop)]*15+[(0x1c962e,hD_b)]
    try: probe.call_probed(vm,FB.HANDLER,pr)
    except V.VMError as e: vm.lib.vm_clear_trap(vm.h); vm.lib.vm_reset_stacks(vm.h); print('err',b,e)
    if b%20==0: print(b,len(covP),len(covD),flush=True)
json.dump(sorted(covP),open(out+'_P.json','w')); json.dump(sorted(covD),open(out+'_D.json','w')); print('done',len(covP),len(covD))
