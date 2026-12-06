import sys,struct,glob,json,random,time
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R, ftframe as T
part=int(sys.argv[1]); npart=int(sys.argv[2]); out=sys.argv[3]; njobs=int(sys.argv[4])
rnd=random.Random(1234)
base=R.base()
cands=[]
for p in sorted(glob.glob('/mnt/user-data/uploads/*.dn2pst')):
    try: d,raw=T.load(p); cands.append(dict(raw))
    except Exception: pass
cands=[c for c in cands if c.get(33) is not None]
def rv():
    u=rnd.random()
    if u<0.08: return 0
    if u<0.16: return 0x7fff if rnd.random()<0.5 else 0x7f00
    if u<0.24: return rnd.randrange(128)<<8
    return rnd.randrange(0x8000)
jobs=[]
for j in range(njobs):
    r=dict(rnd.choice(cands))
    for i in range(33,73):
        if rnd.random()<0.6: r[i]=rv()
    r[33]=(rnd.randrange(8)<<8)|(rnd.randrange(256) if rnd.random()<0.3 else 0)
    note=rnd.randrange(128); vel=rnd.choice([0x0100,0x4000,0x7f00,rnd.randrange(0x8000)])
    jobs.append((note,vel,r))
HITS=set(); t0=time.time()
for fi,(note,vel,raw) in enumerate(jobs):
    if fi%npart!=part: continue
    f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1)
    for b in range(16):
        f.frame[:]=base
        for v in range(16): T.apply(f.frame,raw,v,0,0)
        on=1 if b in (3,9) else 0; off=1 if b==12 else 0
        struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off); struct.pack_into("<H",f.frame,0x26,0)
        struct.pack_into("<H",f.frame,0x02,note<<8); struct.pack_into("<H",f.frame,0x04,vel)
        for r_ in range(16): struct.pack_into("<H",f.frame,0x34+2*r_,0x7f00)
        f.block([0.0]*32,[0.0]*32)
    for page in list(range(0xb80,0xc00))+list(range(0x1c0,0x1e0)):
        arr=vm.pages.get(page)
        if arr is None: continue
        for j_,ins in enumerate(arr):
            if ins.hits: HITS.add((page<<12)|j_)
    if fi%(8*npart)==part: print(fi,len(HITS),round(time.time()-t0),flush=True); json.dump(sorted(HITS),open(out,'w'))
json.dump(sorted(HITS),open(out,'w')); print('done',len(HITS),flush=True)
