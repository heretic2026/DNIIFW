import sys,struct,glob,os,json
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, ftframe as T, vm as V
part=int(sys.argv[1]); npart=int(sys.argv[2]); out=sys.argv[3]; import random,time; rnd=random.Random(9)
base=R.base()
files=sorted(glob.glob('/mnt/user-data/uploads/*.dn2pst'))
cands=[]
for p in files:
    try: d,raw=T.load(p); cands.append(dict(raw))
    except Exception: pass
jobs=[]
for note in range(0,128):
    for k in range(3):
        r=dict(rnd.choice(cands)); r[33]=rnd.randrange(8)<<8
        jobs.append((note,r))
PREP=set(); HITS=set()
for fi,(note,raw) in enumerate(jobs):
    if fi%npart!=part: continue
    f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1)
    for b in range(22):
        f.frame[:]=base
        for v in range(16): T.apply(f.frame,raw,v,0,0)
        on=1 if b==7 else (2 if b==10 else 0); off=1 if b==15 else (2 if b==18 else 0)
        struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off); struct.pack_into("<H",f.frame,0x26,0)
        struct.pack_into("<H",f.frame,0x02,note<<8); struct.pack_into("<H",f.frame,0x04,0x4800)
        for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
        if b<6: f.block([0.0]*32,[0.0]*32); continue
        spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF); vm.write(FB.CODEC_IN+0x100*h,struct.pack('<64I',*([0]*64)))
        i6,i7=vm.reg("I6"),vm.reg("I7")
        vm.set_reg("R2",i6); vm.set_reg("I6",i7)
        vm.wr32(vm._dm(i7),i6); vm.wr32(vm._dm(i7-4),V.STOP_PC-1); vm.set_reg("I7",i7-8)
        vm.pc=FB.HANDLER
        vm.run(10**9,stop=0x1c4f04)
        n=0; inp=True
        while vm.pc!=0x1c54c7:
            if vm.pc==0x1c4f04: inp=True
            if vm.pc==0x1c9627 and inp: inp=False
            if inp: PREP.add(vm.pc)
            vm.run(1,stop=0xfffffe); n+=1
        vm.run(10**9,stop=V.STOP_PC)
        vm.set_reg("I6",i6); vm.set_reg("I7",i7)
    for page in list(range(0xb80,0xc00))+list(range(0x1c0,0x1e0)):
        arr=vm.pages.get(page)
        if arr is None: continue
        for j,ins in enumerate(arr):
            if ins.hits: HITS.add((page<<12)|j)
    print(fi,note,len(PREP),0x1c0db5 in PREP,flush=True); json.dump(sorted(PREP),open(out,'w'))
    json.dump(sorted(PREP),open(out+'_prep%d.json'%part,'w')); json.dump(sorted(HITS),open(out+'_hits%d.json'%part,'w'))
