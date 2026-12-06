import sys,struct,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift')
import ftreal as R, fullblock as FB, ftframe as T
out=sys.argv[1]; ks=[int(a) for a in sys.argv[2:]]
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; raw=R.setup()
REC=0x2554b8; RL=0x234
def blk(kv=None,note=False):
    R.frame_for(f,1,raw,0)
    struct.pack_into("<H",f.frame,0x22,1 if note else 0)
    for r in range(16): struct.pack_into("<H",f.frame,0x94+2*r,0)
    if kv:
        for k,v in kv.items(): struct.pack_into("<H",f.frame,T.K(k),v)
    f.block(z,z)
for i in range(4): blk(note=(i==0))
V=[0,0x400,0x1000,0x2000,0x3000,0x4000,0x6000,0x7f00,0x7000,0x0800,0x0100,0x5000]
res={}
for k in ks:
    cols=[]
    for v in V:
        blk({k:v}); blk({k:v}); r1=vm.read(REC,RL); blk({k:v}); r2=vm.read(REC,RL)
        cols.append((r1,r2))
    words={}
    for w in range(RL//4):
        vals=[]; stable=True
        for r1,r2 in cols:
            a=struct.unpack_from('<I',r1,4*w)[0]; b=struct.unpack_from('<I',r2,4*w)[0]
            if a!=b: stable=False
            vals.append(a)
        if stable and len(set(vals))>1: words[w]=[hex(x) for x in vals]
    res[k]=words
    print(k,{w:words[w][:6] for w in list(words)[:4]},flush=True)
json.dump({'V':V,'res':res},open(out,'w'))
