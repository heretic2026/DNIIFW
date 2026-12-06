import json,numpy as np
res={}
for f in ('res_0.npy','res_1.npy','reshp_0.npy','reshp_1.npy'): res.update(np.load(f,allow_pickle=True).item())
R={tuple(json.loads(k)):np.array(v) for k,v in res.items()}
fr=np.linspace(0,24000,513);ref=[v for k,v in R.items() if k[0]=='ref_mm'][0]
edges=40*2**(np.arange(0,np.log2(15000/40)*6+1)/6)
B=[b for b in [(fr>=a)&(fr<b) for a,b in zip(edges[:-1],edges[1:])] if b.sum()>0]
FLOOR=-40
def H(p):return np.maximum(np.array([10*np.log10(p[b].sum()/ref[b].sum()) for b in B]),FLOOR)
FL=list(range(0,128,8))+[127];RL=list(range(0,128,16))+[127]
TYP=[80,96,112,127]
MM={T:np.array([[H(R[('mm',0,F,r,T)]) for r in RL] for F in FL]) for T in TYP}
def interp(T,f,r):
    A=MM[T];i=min(max(np.searchsorted(FL,f,side='right')-1,0),len(FL)-2);a=(f-FL[i])/(FL[i+1]-FL[i])
    j=min(max(np.searchsorted(RL,r,side='right')-1,0),len(RL)-2);b=(r-RL[j])/(RL[j+1]-RL[j])
    return (1-a)*(1-b)*A[i,j]+a*(1-b)*A[i+1,j]+(1-a)*b*A[i,j+1]+a*b*A[i+1,j+1]
LEG={(F,r):H(R[('leg',4,F,r,1)]) for F in FL for r in RL}
def err(T,mapf,Fmin=40):
    es=[]
    for F in FL:
        if F<Fmin:continue
        for r in RL:
            f2,r2=mapf(F,r);d=LEG[(F,r)]-interp(T,min(127,max(0,f2)),min(127,max(0,r2)));g=np.clip(d.mean(),-2,2);es.append(np.sqrt(((d-g)**2).mean()))
    return np.mean(es)
for T in TYP:
    best=None
    for k in (40,48,56,60,64,127):
      for s in (0.7,0.75,0.8,0.85,0.9,1.0):
        if k==127 and s!=1.0:continue
        for p in (0.8,1.0,1.25,1.6):
          for c in (-4,-2,0,2):
            e=err(T,lambda F,r:((F if F<=k else k+(F-k)*s)+c,127*(r/127)**p))
            if best is None or e<best[0]:best=(e,k,s,p,c)
    print('TYPE',T,'identisch %.2f'%err(T,lambda F,r:(F,r)),'best',best)
