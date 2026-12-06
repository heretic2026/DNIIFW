import json,numpy as np,matplotlib;matplotlib.use('Agg');import matplotlib.pyplot as plt
res={}
for w in (0,1): res.update(np.load('res_%d.npy'%w,allow_pickle=True).item())
R={tuple(json.loads(k)):np.array(v) for k,v in res.items()}
fr=np.linspace(0,24000,513);ref=[v for k,v in R.items() if k[0]=='ref_mm'][0]
H=lambda p:10*np.log10(p/ref+1e-15)
fig,ax=plt.subplots(2,3,figsize=(16,8))
for i,(T,TT) in enumerate(((0,0),(1,127))):
  for j,r in enumerate((0,64,127)):
    a=ax[i][j]
    for k,F in enumerate((32,48,64,80,96,112)):
      c='C%d'%k
      a.semilogx(fr[1:],H(R[('leg',4,F,r,T)])[1:],c,lw=1.5,label='leg F%d'%F)
      a.semilogx(fr[1:],H(R[('mm',0,F,r,TT)])[1:],c+'--',lw=1)
    a.set_ylim(-60,35);a.set_xlim(40,24000);a.grid(1,alpha=.3);a.set_title('%s R=%d (solid legacy, dashed MM same values)'%('LP' if T==0 else 'HP',r),fontsize=9)
    if i==0 and j==0:a.legend(fontsize=7)
plt.tight_layout();plt.savefig('cmp.png',dpi=70)
