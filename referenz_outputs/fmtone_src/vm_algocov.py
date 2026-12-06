import sys,struct,glob,os,json,random,time
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, ftframe as T, vm as V
part=int(sys.argv[1]); npart=int(sys.argv[2]); out=sys.argv[3]; nrand=int(sys.argv[4])
base=R.base()
files=sorted(glob.glob('/mnt/user-data/uploads/*.dn2pst'))
cands=[]
for p in files:
    try: d,raw=T.load(p); cands.append(dict(raw))
    except Exception: pass
print('presets',len(cands),flush=True)
jobs=[]
rnd=random.Random(5)
for al in range(8):
    for k in range(nrand):
        r=dict(rnd.choice(cands))
        r[33]=al<<8
        if k%2==1:
            for i in range(34,57): r[i]=rnd.randrange(0,128)<<8
            for i in (64,65,66,67,68,69,70): r[i]=rnd.randrange(0,128)<<8
        jobs.append(r)
HITS=set()
for ji,raw in enumerate(jobs):
    if ji%npart!=part: continue
    t0=time.time()
    f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1)
    for b in range(22):
        f.frame[:]=base
        for v in range(16): T.apply(f.frame,raw,v,0,0)
        on=1 if b==7 else (2 if b==10 else 0); off=1 if b==15 else (2 if b==18 else 0)
        struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off); struct.pack_into("<H",f.frame,0x26,0)
        struct.pack_into("<H",f.frame,0x02,0x3c00); struct.pack_into("<H",f.frame,0x04,0x4800)
        for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
        f.block([0.0]*32,[0.0]*32)
    for page in list(range(0xb80,0xc00))+list(range(0x1c0,0x1e0)):
        arr=vm.pages.get(page)
        if arr is None: continue
        for j,ins in enumerate(arr):
            if ins.hits: HITS.add((page<<12)|j)
    print(ji,len(HITS),0x1c5c7a in HITS,round(time.time()-t0,1),flush=True)
    json.dump(sorted(HITS),open(out,'w'))
