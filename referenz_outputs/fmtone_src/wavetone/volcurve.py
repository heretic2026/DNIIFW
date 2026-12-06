import sys,struct,math,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftreal as R
vals=[float(x) for x in sys.argv[1].split(',')]
res={}
base_raw=R.setup('H255_WAVETONE',1)
print('preset VOL raw',base_raw.get(96),'PAN',base_raw.get(95),'amp',[base_raw.get(i) for i in (87,88,89,90,91,97)],flush=True)
for vol in vals:
    f=FB.FullDSP(); raw=dict(base_raw); raw[96]=int(round(vol*256))
    z=[0.0]*32; out=[]
    for b in range(48):
        R.frame_for(f,b,raw,1)
        L,Rr=f.block(z,z); out.append((L,Rr))
    sl=[x for L,_ in out[24:] for x in L]; sr=[x for _,Rr in out[24:] for x in Rr]
    rl=math.sqrt(sum(x*x for x in sl)/len(sl)); rr=math.sqrt(sum(x*x for x in sr)/len(sr))
    res[vol]=(rl,rr); print('VOL %7.3f  rmsL %.6e rmsR %.6e'%(vol,rl,rr),flush=True)
json.dump({str(k):v for k,v in res.items()},open('/tmp/vol/curve_%s.json'%sys.argv[2],'w'))
