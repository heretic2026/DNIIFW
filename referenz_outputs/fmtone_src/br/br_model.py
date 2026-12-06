import json,numpy as np
d=json.load(open('/tmp/gl/br_char.json'));xs=np.array(d['xs'],dtype=np.float32);T=np.array(d['tab'][:128],dtype=np.float32)
f32=np.float32
def model(brf,x):
    F0=f32(brf)*f32(127.0);F0=min(max(F0,f32(0)),f32(127));i=int(np.trunc(F0));j=min(i+1,127);fr=f32(F0-f32(i))
    B=f32(f32(f32(1)-fr)*T[i])+f32(fr*T[j])
    b=int(np.trunc(B));f=f32(B-f32(b));g=f32(f32(1)-f)
    s0=f32((1<<b)-1);s1=f32((1<<(b+1))-1)
    u=np.minimum(np.maximum(((x+f32(1))*f32(0.5)).astype(f32),f32(0)),f32(1)).astype(f32)
    n1=np.trunc((u*s1).astype(f32)+f32(0.5)).astype(f32);n0=np.trunc((u*s0).astype(f32)+f32(0.5)).astype(f32)
    y1=(n1*f32(2.0**-(b+1))).astype(f32);y0=(n0*f32(2.0**-b)).astype(f32)
    s=((f*y1).astype(f32)+(g*y0).astype(f32)).astype(f32)
    return ((s+s).astype(f32)-f32(1)).astype(f32)
worst=0;bad=0;tot=0
for k,ys in d['res'].items():
    r=float(k)
    if r==0: continue
    y=np.array(ys,dtype=np.float32);m=model(f32(r/127.0) if True else 0,xs)
    e=np.abs(y-m).max();worst=max(worst,e);bad+=int((y!=m).sum());tot+=len(y)
    if e>1e-6: print('r',r,'maxerr',e)
print('worst',worst,'mismatching samples',bad,'of',tot)
