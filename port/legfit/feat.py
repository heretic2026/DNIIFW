import json,numpy as np
res={}
for w in (0,1): res.update(np.load('res_%d.npy'%w,allow_pickle=True).item())
R={tuple(json.loads(k)):np.array(v) for k,v in res.items()}
fr=np.linspace(0,24000,513)
ref=[v for k,v in R.items() if k[0]=='ref_mm'][0]
def H(p):return 10*np.log10(p/ref+1e-15)
def feat(h,hp):
    # Durchlass: LP -> 1..3 kHz? nein: Maximum-Lage, Pegel bei Durchlass-Ende
    s=slice(1,480)
    pk=int(np.argmax(h[s]))+1
    if not hp: base=h[1] if True else 0
    else: base=h[440]
    # Grenze: -6 dB unter Durchlass
    if not hp:
        idx=np.where(h[pk:]<base-6)[0];fc=fr[pk+idx[0]] if len(idx) else 24000
    else:
        idx=np.where(h[1:pk+1][::-1]<base-6)[0];fc=fr[pk-idx[0]] if len(idx) else 0
    return fc,h[pk]-base,fr[pk],base
FL=list(range(0,128,8))+[127];RL=list(range(0,128,16))+[127];FM=list(range(0,128,4))+[127]
for T,TT in ((0,0),(1,127)):
  print('== Typ',T)
  for r in (0,64,127):
    print(' R',r)
    print('  leg',[ '%d:%.0f/%.1f'%(F,*feat(H(R[('leg',4,F,r,T)]),T)[:2]) for F in FL])
    print('  mm ',[ '%d:%.0f/%.1f'%(F,*feat(H(R[('mm',0,F,r,TT)]),T)[:2]) for F in FM[::2]])
