import sys,struct,json,random; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift')
import ftreal as R, fullblock as FB, ftframe as T
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; raw=R.setup()
REC=0x2554b8; RL=0x234
d=json.load(open('/tmp/dk4.json'))['res']
kw={int(k):[int(w) for w in v] for k,v in d.items()}
KS=sorted(kw)
def blk(vals=None,note=False):
    R.frame_for(f,1,raw,0)
    struct.pack_into("<H",f.frame,0x22,1 if note else 0)
    for r in range(16): struct.pack_into("<H",f.frame,0x94+2*r,0)
    if vals:
        for k,v in vals.items(): struct.pack_into("<H",f.frame,T.K(k),v)
    f.block(z,z)
def rec(): 
    b=vm.read(REC,RL); return [struct.unpack_from('<I',b,4*w)[0] for w in range(RL//4)]
for i in range(4): blk(note=(i==0))
mode=sys.argv[1]
if mode=='table':
    tab={k:{} for k in KS}
    for v in range(128):
        vals={k:v<<8 for k in KS}
        blk(vals); blk(vals); r1=rec(); blk(vals); r2=rec()
        for k in KS:
            tab[k][v]=[r2[w] for w in kw[k]] 
            if any(r1[w]!=r2[w] for w in kw[k]): tab[k][v]=None
    json.dump({'kw':kw,'tab':{k:{v:x for v,x in t.items()} for k,t in tab.items()}},open('/tmp/tab.json','w'))
    print('done')
if mode=='val':
    import numpy as np
    def bits(x): return struct.unpack('<I',struct.pack('<f',x))[0]
    def f32(x): return float(np.float32(x))
    def pred(k,r16):
        v=r16>>8
        if k==25: return [bits(float(np.float32(min(v,7))/np.float32(7.0)))]
        if k==28:
            q=r16>>1; return [min(q//19,18), q%19]
        if k in (26,27): return [v]
        if k==33: return [bits(v/4.0)]
        if k in (44,45,47,48): return [bits(float(r16))]
        return [bits(r16/32768.0)]
    bad={}; n=0
    random.seed(int(sys.argv[2]))
    for it in range(int(sys.argv[3])):
        vals={k:random.randrange(0,0x8000) for k in KS}
        if it%5==0: vals={k:random.choice([0,1,0x7fff,0x4000,0x3fff,0xff,0x100]) for k in KS}
        blk(vals); blk(vals); r1=rec(); blk(vals); r2=rec()
        for k in KS:
            p=pred(k,vals[k])
            for wi,w in enumerate(kw[k]):
                n+=1
                if r2[w]!=p[wi]: bad.setdefault((k,w),[]).append((hex(vals[k]),hex(r2[w]),hex(p[wi])))
    print(n,'checks;',len(bad),'slots with mismatches')
    for key,v in bad.items(): print(key,len(v),v[:4])
if mode=='k28':
    def run(vals):
        blk(vals); blk(vals); r1=rec(); blk(vals); r2=rec(); return r2[3],r2[4]
    base={k:0x2000 for k in KS}
    for other in (26,27,25,29):
        print('vary',other)
        for ov in (0x1000,0x4000):
            row=[]
            for v28 in (0x0000,0x1000,0x2000,0x4000,0x6000,0x7f00):
                vals=dict(base); vals[other]=ov; vals[28]=v28; row.append(run(vals))
            print(hex(ov),row)
    # fine sweep of k28 alone
    row=[]
    for v28 in range(0,0x8000,0x800):
        vals=dict(base); vals[28]=v28; row.append((hex(v28),)+run(vals))
    print(row)
if mode=='k28b':
    base={k:0x2000 for k in KS}; out=[]
    for raw16 in range(0,0x8000,0x40):
        vals=dict(base); vals[28]=raw16
        blk(vals); blk(vals); r2=rec(); blk(vals); r3=rec()
        out.append((raw16,r3[3],r3[4]))
    json.dump(out,open('/tmp/k28.json','w')); print('ok')
