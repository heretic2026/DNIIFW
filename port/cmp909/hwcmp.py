import numpy as np,json,matplotlib;matplotlib.use('Agg');import matplotlib.pyplot as plt
x=np.load('hw_rec.npy');fs=44100;mono=x.mean(1)
starts=[0.14,1.49,2.69,3.93,5.24,6.13,7.35]+[8.79]
order=['A039_CATN_909BD1','A045_CATN_909CP1','A048_CATN_909HH1','A050_CATN_909HH1EDGG','A060_CATN_909RS1','A062_CATN_909SN1','A065_CATN_909TOM']
def onset(y):return int(np.argmax(np.abs(y)>np.abs(y).max()*0.02))
def env(y,dur=1.0,h=0.005):
    i=onset(y);y=y[i:i+int(dur*fs)];n=int(h*fs);return np.array([np.sqrt((y[k:k+n]**2).mean()+1e-20) for k in range(0,len(y)-n,n)])
def bands(y,dur=0.4):
    i=onset(y);y=y[i:i+int(dur*fs)];N=len(y);X=np.abs(np.fft.rfft(y*np.hanning(N)))**2;fr=np.fft.rfftfreq(N,1/fs)
    ed=31.5*2**(np.arange(0,30)/3);ed=ed[ed<20000];return np.sqrt(ed[:-1]*ed[1:]),np.array([10*np.log10(X[(fr>=a)&(fr<b)].sum()+1e-20) for a,b in zip(ed[:-1],ed[1:])])
fig,ax=plt.subplots(7,2,figsize=(14,21));rows=[]
for r,n in enumerate(order):
    a0=int((starts[r]-0.1)*fs);a1=int((starts[r+1]-0.12)*fs);hw=mono[a0:a1]
    pg=np.array(json.load(open('pg_%s.json'%n)))
    eh,ep=env(hw),env(pg);m=min(len(eh),len(ep));lh=20*np.log10(eh[:m]);lp=20*np.log10(ep[:m])
    fb,bh=bands(hw);_,bp=bands(pg);bh-=bh.max();bp-=bp.max();mask=bh>-40;sd=np.abs(bh-bp)[mask]
    rows.append((n,lh.max(),lp.max(),np.mean(sd),np.max(sd),fb[mask][np.argmax(sd)],len(hw)/fs))
    t=np.arange(m)*5;q=ax[r][0];q.plot(t,lh-lh.max(),label='Hardware-Aufnahme');q.plot(t,lp-lp.max(),'--',label='Seite');q.set_ylim(-60,3);q.grid(alpha=.3);q.set_title(n+' Hüllkurve');q.legend(fontsize=7);q.set_xlabel('ms')
    q=ax[r][1];q.semilogx(fb,bh,label='Hardware');q.semilogx(fb,bp,'--',label='Seite');q.set_ylim(-60,3);q.grid(alpha=.3);q.set_title(n+' Spektrum erste 400 ms')
plt.tight_layout();plt.savefig('hw909.png',dpi=55)
b0h,b0p=rows[0][1],rows[0][2]
print('%-22s %10s %10s %8s %8s %7s'%('Preset','Pegel HW','Pegel Seite','Spek Ø','Spek max','bei Hz'))
for n,lh,lp,a,b,c,L in rows: print('%-22s %10.1f %10.1f %8.1f %8.1f %7.0f'%(n,lh-b0h,lp-b0p,a,b,c))
