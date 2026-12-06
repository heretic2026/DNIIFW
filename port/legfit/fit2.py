import json,numpy as np
res={}
for w in (0,1): res.update(np.load('res_%d.npy'%w,allow_pickle=True).item())
R={tuple(json.loads(k)):np.array(v) for k,v in res.items()}
fr=np.linspace(0,24000,513);ref=[v for k,v in R.items() if k[0]=='ref_mm'][0]
edges=40*2**(np.arange(0,np.log2(15000/40)*6+1)/6)
B=[(fr>=a)&(fr<b) for a,b in zip(edges[:-1],edges[1:])]
B=[b for b in B if b.sum()>0]
def H(p):return np.array([10*np.log10(p[b].sum()/ref[b].sum()) for b in B])
FL=list(range(0,128,8))+[127];RL=list(range(0,128,16))+[127];FM=list(range(0,128,4))+[127]
FLOOR=-40
MM={T:np.array([[np.maximum(H(R[('mm',0,F,r,T)]),FLOOR) for r in RL] for F in FM]) for T in (0,127)}
def interp(T,f,r):
    A=MM[T];i=min(max(np.searchsorted(FM,f,side='right')-1,0),len(FM)-2);a=(f-FM[i])/(FM[i+1]-FM[i])
    j=min(max(np.searchsorted(RL,r,side='right')-1,0),len(RL)-2);b=(r-RL[j])/(RL[j+1]-RL[j])
    return (1-a)*(1-b)*A[i,j]+a*(1-b)*A[i+1,j]+(1-a)*b*A[i,j+1]+a*b*A[i+1,j+1]
keys=[(f,r) for f in np.arange(0,127.01,0.5) for r in np.arange(0,127.01,1)]
C={T:np.array([interp(T,f,r) for f,r in keys]) for T in (0,127)}
out={}
for T,TT in ((0,0),(1,127)):
  for F in FL:
    row=[]
    for r in RL:
      h=np.maximum(H(R[('leg',4,F,r,T)]),FLOOR);D=h[None,:]-C[TT];g=np.clip(D.mean(1),-2,2);E=np.sqrt(((D-g[:,None])**2).mean(1));i=int(np.argmin(E))
      e0=np.sqrt(((h-interp(TT,F,r))**2).mean())
      out[(T,F,r)]=(keys[i][0],keys[i][1],float(E[i]),float(e0))
      row.append('%5.1f/%3d(%.1f|%.1f)'%(keys[i][0],keys[i][1],E[i],e0))
    print(T,'F%3d'%F,' '.join(row))
np.save('fit2.npy',{json.dumps(k):v for k,v in out.items()},allow_pickle=True)
