import json,numpy as np,glob,matplotlib;matplotlib.use('Agg');import matplotlib.pyplot as plt
import os
SUF=os.environ.get('SUF','')
names=[l.split('/')[-1].split('-',1)[1].replace('.dn2pst','') for l in open('list.txt').read().split()]
def onset(x):
    t=np.abs(x).max()*0.02;return int(np.argmax(np.abs(x)>t))
def env(x,fs,dur=1.0,h=0.005):
    i=onset(x);x=x[i:i+int(dur*fs)];n=int(h*fs);return np.array([np.sqrt((x[k:k+n]**2).mean()+1e-20) for k in range(0,len(x)-n,n)])
def bands(x,fs,dur=0.4):
    i=onset(x);x=x[i:i+int(dur*fs)];N=len(x);X=np.abs(np.fft.rfft(x*np.hanning(N)))**2;fr=np.fft.rfftfreq(N,1/fs)
    ed=31.5*2**(np.arange(0,30)/3);ed=ed[ed<20000];return np.sqrt(ed[:-1]*ed[1:]),np.array([10*np.log10(X[(fr>=a)&(fr<b)].sum()+1e-20) for a,b in zip(ed[:-1],ed[1:])])
fig,ax=plt.subplots(len(names),2,figsize=(14,3*len(names)));rows=[]
for r,n in enumerate(names):
    try: v=np.load('vm_%s.npy'%n)[0]
    except Exception: continue
    p=np.array(json.load(open('pg_%s%s.json'%(n,SUF))))
    ev,ep=env(v,48000),env(p,44100);m=min(len(ev),len(ep))
    lv=20*np.log10(ev[:m]);lp=20*np.log10(ep[:m]);g=lp.max()-lv.max()
    # Abklingzeit -30 dB
    t30=lambda e:np.argmax((20*np.log10(e/e.max()))[np.argmax(e):]<-30)*5+np.argmax(e)*5
    fb,bv=bands(v,48000);_,bp=bands(p,44100);bv-=bv.max();bp-=bp.max()
    mask=bv>-40;sd=np.abs(bp-bv)[mask]
    rows.append((n,g,t30(ev),t30(ep),np.mean(sd),np.max(sd),fb[mask][np.argmax(sd)]))
    a=ax[r][0];t=np.arange(m)*5;a.plot(t,lv-lv.max(),label='Hardware (Firmware-DSP)');a.plot(t,lp-lp.max(),'--',label='Seite');a.set_ylim(-60,3);a.set_title(n+' Hüllkurve (dB, normiert)');a.grid(alpha=.3);a.legend(fontsize=7);a.set_xlabel('ms')
    a=ax[r][1];a.semilogx(fb,bv,label='Hardware');a.semilogx(fb,bp,'--',label='Seite');a.set_ylim(-60,3);a.set_title(n+' Spektrum erste 400 ms (1/3 Okt.)');a.grid(alpha=.3)
plt.tight_layout();plt.savefig('cmp909%s.png'%SUF,dpi=60)
print('%-22s %8s %8s %8s %8s %8s %8s'%('Preset','Pegel dB','T30 HW','T30 Seite','Spek Ø','Spek max','bei Hz'))
for n,g,a,b,c,d,e in rows: print('%-22s %8.1f %8d %8d %8.1f %8.1f %8.0f'%(n,g,a,b,c,d,e))
