# frame slot (SYN id) -> voice record words (WaveTone): difference analysis
import sys,struct,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import numpy as np, fullblock as FB, ftreal as R, ftframe as T
raw0=R.setup('H255_WAVETONE',1,scale=(36,37,38,42,43,44)); base=R.base()
f=FB.FullDSP(); vm=f.vm
REC=0x2554b8; NW=0x234//4
def run(raw,nb=2):
    for b in range(nb):
        f.frame[:]=base
        for v in range(16): T.apply(f.frame,raw,v,1,0)
        struct.pack_into("<H",f.frame,0x22,0); struct.pack_into("<H",f.frame,0x24,0); struct.pack_into("<H",f.frame,0x26,0)
        f.block([0.0]*32,[0.0]*32)
    return np.frombuffer(vm.read(REC,0x234),dtype=np.uint32).copy()
r0=run(raw0,3)
print('base rec words 39..:',' '.join('%d:%08x'%(i,r0[i]) for i in range(NW) if r0[i]))
res={}
for i in range(33,73):
    vals=[0,0x100,0x4000,0x7f00,0x7fff,0x2a80,0x5555]
    rows=[]
    for x in vals:
        raw=dict(raw0); raw[i]=x; r=run(raw,2); d=np.where(r!=r0)[0]
        rows.append((x,{int(k):int(r[k]) for k in d}))
    ch=sorted(set(k for x,dd in rows for k in dd))
    res[i]=rows
    print(i,'words',ch, ' | '.join('%04x:'%x+','.join('%d=%08x'%(k,v) for k,v in dd.items()) for x,dd in rows[:4]))
    run(raw0,2)
json.dump({'r0':[int(x) for x in r0],'res':res},open('/tmp/wt/rec_map.json','w'))
