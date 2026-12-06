import numpy as np
A=np.load('/tmp/gl/wt_all.npy').astype(int)
def q(x): # Q31 sat then >>16 floor
    v=np.floor(x*2**31); v=np.clip(v,-2**31,2**31-1); return (v.astype(np.int64)>>16)
k=np.arange(1024)
out=[]
H=[[1],[1,2],[1,2,3],[1,2,3,4],[1,2,3,4,5],[1,2,3,4,5,6],[1,2,3,4,5,6,7],[1,2,3,4,5,6,7,8],[1,3,4,5,6,7,8],[1,4,5,6,7,8],[1,5,6,7,8],[1,6,7,8],[1,7,8],[1,8],[1,3,8],[1,3],[1,3,5],[1,3,5,7],[1,3,5,7,9],[1,3,5,7,9,11],[1,3,5,7,9,11,13],[1,3,5,7,9,11,13,15],[1,3,5,7,9,11,13,15,17],[1,5,7,9,11],[1,5],[1,5,9],[1,5,9,11],[1,4],[1,4,7],[1,4,7,10],[1,4,7,10,13],[1,4,7,10,13,16],[1,4,7,10,13,16,19]]
kk=np.arange(1025)
for s in H:
    x=sum(np.sin(2*np.pi*n*kk/1024)/n for n in s); x=x/np.max(np.abs(x[:1024]))*0.99*32768; out.append(np.round(x).astype(int))
harm=np.concatenate(out)
sine=np.concatenate([q(np.sin((k+0.5)*2*np.pi/1024)),[0]]); sine[1024]=sine[0]
prim=[]
for w in (1,2,3):
  for L in range(48):
    f0=440*2**((24+2*L-69)/12); N=int(23000/f0); x=np.zeros(1024)
    for n in range(1,N+1):
        if w!=2 and n%2==0: continue
        t=np.cos(np.pi/2/N*(n-1))**2
        a=(1/n**2*(1 if (n//2)%2==0 else -1)) if w==1 else 1/n
        x+=t*a*np.sin(n*(k+0.5)*2*np.pi/1024)
    x/=np.max(np.abs(x)); v=q(x); prim.append(np.concatenate([v,[v[0]]]))
full=np.concatenate([harm,[0,0,0],sine,[0,0,0]]+prim)
print(len(full),len(A)); d=full-A; print('mismatch',np.sum(d!=0),'max',np.max(np.abs(d)))
for name,a,b in (('harm',0,33825),('sine',33828,34856),('prim',34856,len(A))): print(name,np.sum(d[a:b]!=0))
