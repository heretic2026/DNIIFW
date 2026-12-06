exec(open('plot.py').read().split("fig,ax")[0])
def mp(T,F,r):
    if T==0: return min(127,F+0.5),0.95*127*(r/127)**1.5
    return (F if F<=60 else 60+(F-60)*0.75),127*(r/127)**1.6
FM=list(range(0,128,4))+[127];RL=list(range(0,128,16))+[127]
def mmH(TT,f,r):
    # bilinear in dB
    import numpy as np
    i=min(max(np.searchsorted(FM,f,side='right')-1,0),len(FM)-2);a=(f-FM[i])/(FM[i+1]-FM[i]);j=min(max(np.searchsorted(RL,r,side='right')-1,0),len(RL)-2);b=(r-RL[j])/(RL[j+1]-RL[j])
    g=lambda F,R_:H(R[('mm',0,F,R_,TT)])
    return (1-a)*(1-b)*g(FM[i],RL[j])+a*(1-b)*g(FM[i+1],RL[j])+(1-a)*b*g(FM[i],RL[j+1])+a*b*g(FM[i+1],RL[j+1])
fig,ax=plt.subplots(2,3,figsize=(16,8))
for i,(T,TT) in enumerate(((0,0),(1,127))):
  for j,r in enumerate((0,64,127)):
    a=ax[i][j]
    for k,F in enumerate((48,64,80,96,112)):
      c='C%d'%k;f2,r2=mp(T,F,r)
      a.semilogx(fr[1:],H(R[('leg',4,F,r,T)])[1:],c,lw=1.5,label='Legacy F%d'%F)
      a.semilogx(fr[1:],mmH(TT,f2,r2)[1:],c+'--',lw=1)
    a.set_ylim(-60,35);a.set_xlim(40,20000);a.grid(1,alpha=.3);a.set_title('%s RESO %d: Legacy (durchgezogen) / Multimode-Naeherung (gestrichelt)'%('LP' if T==0 else 'HP',r),fontsize=9)
    if i==0 and j==0:a.legend(fontsize=7)
plt.tight_layout();plt.savefig('cmp_fit.png',dpi=70)
