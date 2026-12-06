import sys,struct,random; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe, snap, vm as V
nv=int(sys.argv[1]); out=sys.argv[2]; seed=int(sys.argv[3]); random.seed(seed)
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; raw=R.setup()
ids=[i for i in sorted(T.ID2K) if 33<=i<=72 or i in (73,74,75,76,77,78,79,80,81,85,83,84,105,82,86,87,88,89,90,91,95,96,97,98,99,100,101,102,103,104,106)]
for i in ids: raw[i]=random.randrange(0,128)*256
def fr(b):
    R.frame_for(f,1,raw,0, note=0x3c00)
    mask=(1<<nv)-1 if b==0 else 0
    struct.pack_into("<H",f.frame,0x22,mask)
    for r in range(16):
        struct.pack_into("<H",f.frame,0x02+2*r,random.choice([0x2400,0x3c00,0x4800,0x6000]))
        struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
        struct.pack_into("<H",f.frame,0x94+2*r,0)
for b in range(4): fr(b if b==0 else 1); f.block(z,z) if b<2 else None
fr(0)
spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
cnt=[0,0]
def ha(): snap.dump(vm,'%s_A%d.snap'%(out,cnt[0])); cnt[0]+=1
def hb(): snap.dump(vm,'%s_B%d.snap'%(out,cnt[1])); cnt[1]+=1
pr=[]
for v in range(nv): pr+= [(0x1c54c7,ha),(0x1c962e,hb)]
try: probe.call_probed(vm,FB.HANDLER,pr)
except V.VMError as e: vm.lib.vm_clear_trap(vm.h); print('err',e)
print('captured',cnt)
