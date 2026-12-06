import sys,struct,random,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe, snap
seed=int(sys.argv[1]); nsnap=int(sys.argv[2]); out=sys.argv[3]; random.seed(seed)
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; raw=R.setup()
ids=[i for i in sorted(T.ID2K) if 33<=i<=72 or i in (73,74,75,76,77,78,79,80,81,85,83,84,105,82,86,87,88,89,90,91,95,96,97,98,99,100,101,102,103,104,106)]
k=0
for b in range(2000):
    ph=b%60
    if ph==0:
        for i in ids: raw[i]=random.randrange(0,128)*256
    R.frame_for(f,1,raw,0, note=random.choice([0x2400,0x3c00,0x4800,0x6000,0x1000]))
    if ph==0: struct.pack_into("<H",f.frame,0x22,1)
    if ph==40: struct.pack_into("<H",f.frame,0x24,1)
    if ph in (0,1,2,5,20,41,45,59) and k<nsnap:
        spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
        vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
        probe.call_probed(vm,FB.HANDLER,[(0x1c54c7,lambda: snap.dump(vm,'%s_A%d.snap'%(out,k))),(0x1c962e,lambda: snap.dump(vm,'%s_B%d.snap'%(out,k)))])
        # complete the block bookkeeping like FullDSP.block does
        k+=1
    else:
        f.block(z,z)
    if k>=nsnap: break
print('captured',k)
