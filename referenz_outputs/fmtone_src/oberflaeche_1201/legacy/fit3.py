exec(open('fit2.py').read().split("keys=[")[0])
import itertools
LEG={(T,F,r):np.maximum(H(R[('leg',4,F,r,T)]),FLOOR) for T in (0,1) for F in FL for r in RL}
def err(T,mapf,Fmin=40):
    TT=0 if T==0 else 127;es=[]
    for F in FL:
        if F<Fmin:continue
        for r in RL:
            f2,r2=mapf(F,r);h=LEG[(T,F,r)];c=interp(TT,min(127,max(0,f2)),min(127,max(0,r2)));d=h-c;g=np.clip(d.mean(),-2,2);es.append(np.sqrt(((d-g)**2).mean()))
    return np.mean(es)
print('LP identisch',err(0,lambda F,r:(F,r)))
best=None
for c in np.arange(-2,2.1,0.5):
  for p in (0.7,0.8,0.9,1.0,1.1,1.25,1.5):
    for s in (0.85,0.9,0.95,1.0):
      e=err(0,lambda F,r:(F+c,127*(r/127)**p*s))
      if best is None or e<best[0]:best=(e,c,p,s)
print('LP best',best)
print('HP identisch',err(1,lambda F,r:(F,r)))
best=None
for k in (40,48,56,64):
  for s in (0.6,0.65,0.7,0.75,0.8,0.85,0.9):
    for p in (0.8,1.0,1.25):
      e=err(1,lambda F,r:(F if F<=k else k+(F-k)*s,127*(r/127)**p))
      if best is None or e<best[0]:best=(e,k,s,p)
print('HP best',best)
best=None
for k in range(36,64,4):
  for s in np.arange(0.7,0.9,0.025):
    for p in (1.1,1.25,1.4,1.6):
      e=err(1,lambda F,r:(F if F<=k else k+(F-k)*s,127*(r/127)**p))
      if best is None or e<best[0]:best=(e,k,s,p)
print('HP fein',best)
def gains(T,mapf):
    TT=0 if T==0 else 127;gs=[]
    for F in FL:
        if F<40:continue
        for r in RL:
            f2,r2=mapf(F,r);d=LEG[(T,F,r)]-interp(TT,f2,r2);gs.append(d.mean())
    return np.mean(gs),np.std(gs)
print('LP Pegel',gains(0,lambda F,r:(F+0.5,0.95*127*(r/127)**1.5)))
k,s,p=best[1],best[2],best[3]
print('HP Pegel',gains(1,lambda F,r:(F if F<=k else k+(F-k)*s,127*(r/127)**p)))
