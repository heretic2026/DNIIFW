"""generic region capture: entry/exit pcs, filter type, random filter params. usage: capture2.py entry exit out nsnap filt seed [machine]"""
import sys,struct,random; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe, snap, vm as V
entry=int(sys.argv[1],16); exitpc=int(sys.argv[2],16); out=sys.argv[3]; nsnap=int(sys.argv[4]); filt=int(sys.argv[5]); seed=int(sys.argv[6])
machine=int(sys.argv[7]) if len(sys.argv)>7 else 0
random.seed(seed)
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32; raw=R.setup()
cov=set(); before=[None]
def hits():
    d={}
    for page,arr in vm.pages.items():
        for j,ins in enumerate(arr):
            if ins.hits: d[(page<<12)|j]=ins.hits
    return d
ids=[i for i in sorted(T.ID2K) if 33<=i<=72 or i in (73,74,75,76,77,78,79,80,81,85,83,84,105,82,86,87,88,89,90,91,95,96,97,98,99,100,101,102,103,104,106)]
fil=(66,67,68,69,70,71,72,73,74,75,76,77,78,79)
k=0
for b in range(3000):
    ph=b%40
    if ph==0:
        for i in ids: raw[i]=random.randrange(0,128)*256
    R.frame_for(f,1,raw,machine, note=random.choice([0x2400,0x3c00,0x4800,0x6000,random.randrange(0x1800,0x7a00)]))
    struct.pack_into("<H",f.frame,0xb4,filt)
    if b%3==0:
        for kk in fil: struct.pack_into("<H",f.frame,T.K(kk),random.randrange(0,128)*256)
    struct.pack_into("<H",f.frame,T.K(95),random.choice([0,0x2000,0x4000,0x6000,0x7f00,random.randrange(0,128)*256]))
    if ph==0: struct.pack_into("<H",f.frame,0x22,1)
    if ph==30: struct.pack_into("<H",f.frame,0x24,1)
    if k<nsnap:
        spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
        vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
        got=[0]
        def ha(): snap.dump(vm,'%s_A%d.snap'%(out,k)); got[0]=1; before[0]=hits()
        def hb():
            snap.dump(vm,'%s_B%d.snap'%(out,k)); got[0]=2
            for p,h in hits().items():
                if h!=before[0].get(p,0): cov.add(p)
        try:
            probe.call_probed(vm,FB.HANDLER,[(entry,ha),(exitpc,hb)])
            k+=1
        except V.VMError:
            vm.lib.vm_clear_trap(vm.h)
            vm.lib.vm_reset_stacks(vm.h)
        # pending frame consumed; the handler did run (or aborted at its end)
    else: break
import json; json.dump(sorted(cov),open(out+'_cov.json','w')); print('captured',k,'cov',len(cov))
