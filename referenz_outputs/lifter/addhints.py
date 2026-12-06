import sys
def rl(b,p):
    r=0;s=0
    while True:
        x=b[p];p+=1;r|=(x&0x7f)<<s;s+=7
        if not x&0x80:return r,p
def wl(n):
    o=bytearray()
    while True:
        x=n&0x7f;n>>=7
        if n:o.append(x|0x80)
        else:o.append(x);return bytes(o)
def add(src,dst,byte):
    b=open(src,'rb').read();p=8;nfun=None;codepos=None
    while p<len(b):
        sid=b[p];sz,q=rl(b,p+1)
        if sid==3: nfun,_=rl(b,q)
        if sid==10: codepos=p;break
        p=q+sz
    name=b'compilationHints';body=wl(len(name))+name+wl(nfun)+bytes([byte])*nfun
    sec=bytes([0])+wl(len(body))+body
    open(dst,'wb').write(b[:codepos]+sec+b[codepos:]);print(nfun,'funcs')
add(sys.argv[1],sys.argv[2],int(sys.argv[3]))
