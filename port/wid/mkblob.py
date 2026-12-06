# Speicherblöcke für die ColdFire-VM + Prüfvektoren aus dem Emulator
import sys,json,random,base64,struct,zlib
sys.path.insert(0,'/home/claude/w/port/wid')
import wemu as W, emu_txt as E
from unicorn import *
from unicorn.m68k_const import *
mu=W.mu
H0=0x60400000
code=set();reads=set()
def hc(uc,a,s,u): code.add((a,s))
def hr(uc,acc,a,s,v,u):
    if 0x40000000<=a<0x46000000 or 0x60000000<=a<H0: reads.add((a,s))
h1=mu.hook_add(UC_HOOK_CODE,hc);h2=mu.hook_add(UC_HOOK_MEM_READ,hr)
# statische Objekte (z.B. beim ersten LFO-Aufruf angelegt) dauerhaft unterhalb von H0 halten
W._call(0x4010df62,[W.THIS,W.SCR,0,1,0,0,0,64,64])
H0=E.HEAP[0];print('H0',hex(H0))
T=W.THIS;S=W.SCR;R=random.Random(7)
def rv(): return R.choice([0,1,2,7,8,255,256,R.randint(0,32767),R.randint(0,32767),R.randint(0,32767),16256,16384,32512,32767,R.randint(0,127)*256,R.randint(0,127)*256+R.randint(0,255)])
WID={'adsr':0x400654ac,'ahd':0x40065766,'bw':0x400665dc,'fmm':0x4006604e,'flp':0x40065d9e,'fcomb':0x4006626a,'detmix':0x40016dbc,'wav':0x40016cee,'env':0x40017854,'lfo':0x4010df62}
def gen(n):
    C=[]
    for i in range(n):
        col,row=R.choice([(0,0),(0,1),(1,0),(1,1),(2,0),(2,1),(3,0),(3,1)])
        k=R.choice(list(WID))
        if k=='adsr': a=[0,0,R.choice([-1,rv(),0]),rv(),rv(),rv(),rv()]
        elif k=='ahd': a=[0,0,rv(),rv(),rv(),0]
        elif k=='bw': a=[0,1,rv(),rv()]
        elif k=='fmm': a=[0,1,rv(),rv(),R.choice([0,127,R.randint(0,127)])]
        elif k=='flp': a=[0,1,rv(),rv(),R.choice([0,-1,1,2,3,4,5,6])]
        elif k=='fcomb': a=[0,1,rv(),rv(),R.choice([0,127,R.randint(0,127)]),R.choice([-1,1])]
        elif k=='detmix': a=[2,0,R.randint(0,127),R.randint(0,127)]
        elif k=='wav': a=[1,R.choice([0,1]),R.randint(0,120)*256+R.choice([0,0,R.randint(0,255)]),R.choice([0,256]),0]
        elif k=='lfo': a=[0,1,R.randint(0,6),R.choice([0,127,R.randint(0,127)]),R.randint(0,4),R.choice([0,64,127,R.randint(0,127)]),R.choice([0,64,127,R.randint(0,127)])]
        elif R.random()<0.5: a=[46,R.choice([34,7]),rv(),rv(),R.choice([0,rv()]),rv(),R.choice([0,1])]
        else: a=[47,R.choice([34,7]),rv(),rv(),0,-1,0]
        C.append((k,a))
    return C
tv=[]
for k,a in gen(int(sys.argv[1]) if len(sys.argv)>1 else 3000):
    try: im=W.call(WID[k],[T,S]+a)
    except Exception as e: print('Fehler',k,a,e);continue
    raw=bytes(mu.mem_read(W.FB,128*8))
    tv.append([k,a,base64.b64encode(raw).decode()])
# Blöcke
blk=set()
for a,s in reads:
    for b in range(a,a+s): blk.add(b>>6)
cb=sorted({b>>6 for a,s in code for b in range(a,a+s)})
for i in range(len(cb)-1):
    if 0<cb[i+1]-cb[i]<=8:
        for b in range(cb[i],cb[i+1]+1): blk.add(b)
for b in cb: blk.add(b);blk.add(b+1)
# ganze Bitmaps der benutzten Streifen
S_=json.load(open('/home/claude/w/port/gly/strips.json'))
used=[int(k,16) for k in S_ if any((int(k,16)>>6)==b for b in blk)]
for a in used:
    for w,h,d,m in S_['0x%08x'%a] if ('0x%08x'%a) in S_ else S_[hex(a)]:
        n=w*((h+31)>>5)*4
        for base in (d,m):
            if base:
                for b in range(base>>6,(base+n+63)>>6): blk.add(b)
out=[]
for b in sorted(blk):
    try: out.append((b<<6,bytes(mu.mem_read(b<<6,64))))
    except Exception: pass
# zusammenfassen
mer=[]
for a,d in out:
    if mer and mer[-1][0]+len(mer[-1][1])==a: mer[-1][1]+=d
    else: mer.append([a,bytearray(d)])
blob=b''.join(struct.pack('>II',a,len(d))+bytes(d) for a,d in mer)
open('/home/claude/w/port/wid/cfmem.bin','wb').write(blob)
json.dump({'wid':{k:v for k,v in WID.items()},'tv':tv,'heap0':H0},open('/home/claude/w/port/wid/tv.json','w'))
print('Blöcke',len(out),'Bereiche',len(mer),'Bytes',len(blob),'komprimiert',len(zlib.compress(blob,9)),'Prüfvektoren',len(tv),'Streifen',len(used))
