import numpy as np,json,sys
def env(x,fs,h=0.005):
    i=int(np.argmax(np.abs(x)>np.abs(x).max()*0.02));x=x[i:];n=int(h*fs);return np.array([np.sqrt((x[k:k+n]**2).mean()+1e-20) for k in range(0,len(x)-n,n)])
def slope(x,fs,a=-6,b=-36):
    e=20*np.log10(env(x,fs));e-=e.max();k0=np.argmax(e);t=np.arange(len(e))*0.005
    s=np.where((e<a)&(np.arange(len(e))>k0))[0];s2=np.where((e<b)&(np.arange(len(e))>k0))[0]
    if not len(s) or not len(s2):return float('nan')
    i,j=s[0],s2[0];p=np.polyfit(t[i:j],e[i:j],1);return p[0]
for n in sys.argv[1:]:
    v=np.load('vm_%s.npy'%n)[0]
    for suf in ('_nolfo',):
        try:p=np.array(json.load(open('pg_%s%s.json'%(n,suf))))
        except Exception:continue
        a,b=slope(v,48000),slope(p,44100);print('%-24s Abklingen HW %7.1f dB/s  Seite %7.1f dB/s  Verhältnis %.3f'%(n,a,b,b/a))
