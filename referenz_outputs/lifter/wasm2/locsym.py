import sys
dups=set(open('/tmp/dups.txt').read().split())
def rl(b,p):
    r=0;s=0
    while True:
        x=b[p];p+=1;r|=(x&0x7f)<<s;s+=7
        if not x&0x80:return r,p
def patch(path,out):
    b=bytearray(open(path,'rb').read());p=8;n=0
    while p<len(b):
        sid=b[p];sz,q=rl(b,p+1);end=q+sz
        if sid==0:
            nl,q2=rl(b,q);name=bytes(b[q2:q2+nl])
            if name==b'linking':
                r=q2+nl;ver,r=rl(b,r)
                while r<end:
                    st=b[r];ssz,r2=rl(b,r+1);send=r2+ssz
                    if st==8:
                        cnt,t=rl(b,r2)
                        for _ in range(cnt):
                            kind=b[t];t+=1;fp=t;fl,t=rl(b,t)
                            if kind in (0,2,3,5):
                                idx,t=rl(b,t)
                                if not fl&0x10 or fl&0x40:
                                    ln,t=rl(b,t);nm=bytes(b[t:t+ln]).decode();t+=ln
                                    if nm in dups and not fl&0x10:
                                        assert t-fp>=2 and fl<0x40 and b[fp]==fl
                                        b[fp]=fl|0x06 if False else (fl|0x02|0x04)&0x7f;n+=1
                            elif kind==1:
                                ln,t=rl(b,t);t+=ln
                                if not fl&0x10:
                                    for _ in range(3):_,t=rl(b,t)
                            else: raise SystemExit('kind %d'%kind)
                    r=send
        p=end
    open(out,'wb').write(b);return n
for f in sys.argv[1:]: print(f,patch(f,f+'.l'))
