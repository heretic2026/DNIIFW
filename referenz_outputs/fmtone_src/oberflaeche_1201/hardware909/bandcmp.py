import numpy as np,json,sys
def onset(x):
    t=np.abs(x).max()*0.02;return int(np.argmax(np.abs(x)>t))
def bands(x,fs,dur=0.4):
    i=onset(x);x=x[i:i+int(dur*fs)];N=len(x);X=np.abs(np.fft.rfft(x*np.hanning(N)))**2;fr=np.fft.rfftfreq(N,1/fs)
    ed=31.5*2**(np.arange(0,30)/3);ed=ed[ed<20000];return np.sqrt(ed[:-1]*ed[1:]),np.array([10*np.log10(X[(fr>=a)&(fr<b)].sum()+1e-20) for a,b in zip(ed[:-1],ed[1:])])
def show(lbl,x,fs):
    fb,b=bands(x,fs);print('%-14s'%lbl,' '.join('%4.0f'%v for v in (b-b.max())[::2]))
if __name__=='__main__':
    fb,_=bands(np.random.randn(48000),48000);print('%-14s'%'Hz',' '.join('%4.0f'%v if v<1000 else '%3.0fk'%(v/1000) for v in fb[::2]))
    for a in sys.argv[1:]:
        if a.endswith('.npy'):show(a[:14],np.load(a)[0],48000)
        else:show(a[:14],np.array(json.load(open(a))),44100)
