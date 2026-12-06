import json,numpy as np
res={}
for w in (0,1): res.update(np.load('res_%d.npy'%w,allow_pickle=True).item())
R={tuple(json.loads(k)):np.array(v) for k,v in res.items()}
fr=np.linspace(0,24000,513)
ref=[v for k,v in R.items() if k[0]=='ref_mm'][0];off=[v for k,v in R.items() if k[0]=='ref_off'][0]
sel=(fr>=40)&(fr<=16000);wgt=1/np.maximum(fr[sel],40);wgt/=wgt.sum()
def H(p):return np.maximum(10*np.log10(p[sel]/ref[sel]+1e-12),-60)
print('OFF vs MM-open dB: mean',np.sum(wgt*(H(off))),'max',np.abs(H(off)).max())
FL=list(range(0,128,8))+[127];RL=list(range(0,128,16))+[127];FM=list(range(0,128,4))+[127]
MM={T:np.array([[H(R[('mm',0,F,r,T)]) for r in RL] for F in FM]) for T in (0,127)}
def interp(T,f,r):
    A=MM[T];i=np.searchsorted(FM,f,side='right')-1;i=min(max(i,0),len(FM)-2);a=(f-FM[i])/(FM[i+1]-FM[i])
    j=np.searchsorted(RL,r,side='right')-1;j=min(max(j,0),len(RL)-2);b=(r-RL[j])/(RL[j+1]-RL[j])
    return (1-a)*(1-b)*A[i,j]+a*(1-b)*A[i+1,j]+(1-a)*b*A[i,j+1]+a*b*A[i+1,j+1]
cf=np.arange(0,127.01,0.5);cr=np.arange(0,127.01,2)
keys=[(f,r) for f in cf for r in cr]
cache={T:np.array([interp(T,f,r) for f,r in keys]) for T in (0,127)}
out={}
for T in (0,1):
    TT=0 if T==0 else 127
    for F in FL:
        for r in RL:
            h=H(R[('leg',4,F,r,T)]);D=h[None,:]-cache[TT];g=D@wgt;E=np.sqrt(((D-g[:,None])**2)@wgt);i=int(np.argmin(E))
            best=(float(E[i]),keys[i][0],keys[i][1],float(g[i]))
            out[(T,F,r)]=best
            print(T,F,r,'-> F %.1f R %.0f  err %.2f dB gain %.1f dB'%(best[1],best[2],best[0],best[3]))
np.save('fit.npy',{str(k):v for k,v in out.items()},allow_pickle=True)
