# Symbolische Ausführung des statischen Initialisierers 0x400c2c4e (gerader Code): Display-Tabelle -> Invoker je Zeile
import re,json,struct
L=open('/tmp/cf/dtab.txt').read().splitlines()
R={'d%d'%i:None for i in range(8)};R.update({'a%d'%i:None for i in range(6)});R['fp']=None;R['sp']=0x10000000
mem={}; heap=[0x60000000]
def rd(a): return mem.get(a)
def wr(a,v): mem[a]=v
def ea_addr(op):
    m=re.fullmatch(r'0x([0-9a-f]+)',op)
    if m: return int(m.group(1),16)
    m=re.fullmatch(r'%(sp|fp|a[0-7])@\((-?\d+)\)',op)
    if m: b=R[m.group(1)]; return None if b is None else b+int(m.group(2))
    m=re.fullmatch(r'%(sp|fp|a[0-7])@',op)
    if m: return R[m.group(1)]
    return None
def get(op):
    m=re.fullmatch(r'#(-?\d+)',op)
    if m: return int(m.group(1))&0xffffffff
    m=re.fullmatch(r'%(d[0-7]|a[0-7]|sp|fp)',op)
    if m: return R[m.group(1)]
    a=ea_addr(op); return None if a is None else rd(a)
def put(op,v):
    m=re.fullmatch(r'%(d[0-7]|a[0-7]|sp|fp)',op)
    if m: R[m.group(1)]=v; return
    if op=='%sp@-': R['sp']-=4; wr(R['sp'],v); return
    a=ea_addr(op)
    if a is not None: wr(a,v)
COPY={0x401adfb2,0x401adfe4,0x401adf80}
for l in L[5:]:
    p=l.split('\t')
    if len(p)<3: continue
    ins=p[2].strip(); mn=ins.split(' ')[0]; ops=ins[len(mn):].strip()
    if mn=='pea':
        a=int(ops,16) if ops.startswith('0x') else ea_addr(ops)
        R['sp']-=4; wr(R['sp'],a)
    elif mn in('movel','moveal'):
        a,b=ops.rsplit(',',1); put(b,get(a))
    elif mn=='clrl': put(ops,0)
    elif mn=='moveq':
        a,b=ops.split(','); put(b,int(a[1:])&0xffffffff)
    elif mn=='lea':
        a,b=ops.rsplit(',',1)
        v=int(a,16) if a.startswith('0x') else ea_addr(a)
        R[b[1:]]=v
    elif mn=='addil':
        a,b=ops.split(','); v=get(b); k=int(a[1:],0)
        if v is not None: put(b,(v+k)&0xffffffff)
    elif mn=='addql':
        a,b=ops.split(','); v=get(b)
        if v is not None: put(b,(v+int(a[1:]))&0xffffffff)
    elif mn=='jsr':
        t=R[ops[1:].replace('@','')] if ops.startswith('%') else int(ops,16)
        s=R['sp']; a1=rd(s); a2=rd(s+4)
        if t in COPY and a1 is not None and a2 is not None:
            wr(a1+8,rd(a2+8)); wr(a1+12,rd(a2+12))
        elif t==0x40134770 and a1 is not None and a2 is not None:
            n=rd(s+8) or 0
            for i in range(0,n,4): wr(a1+i,rd(a2+i))
        elif t==0x401ceab8:
            wr(a1,('str',a2))
        elif t==0x40120544: heap[0]+=0x100; R['d0']=heap[0]
        else: R['d0']=None
        R['d1']=None; R['a0']=None; R['a1']=None
    elif mn=='moveb':
        a,b=ops.rsplit(',',1)
        m=re.fullmatch(r'%(d[0-7])',b)
        if m and a.startswith('#'):
            v=R[m.group(1)] or 0; R[m.group(1)]=(v&~0xff)|(int(a[1:])&0xff)
        else: put(b,None)
    elif mn in('moveml','movew','cmpl','bnel'): pass
    else: print('??',ins)
rows={}
for r in range(321):
    base=0x4243425c+0x44*r
    rows[r]=(rd(base+0x14+8),rd(base+0x14+12))
inv=set(v[1] for v in rows.values() if v[1])
IMG=open('/home/claude/w/dn2-cfw/ele3_out/02_type3.unpacked.bin','rb').read()
def cstr(a):
    o=a-0x40000400; e=IMG.index(b'\0',o); return IMG[o:e].decode('latin1')
print('Zeilen mit Invoker',sum(1 for v in rows.values() if v[1]),'verschiedene Invoker',len(inv))
json.dump({r:v for r,v in rows.items()},open('/tmp/cf/rows.json','w'))
pages=[]
for p in range(37):
    b=0x42433c00+0x2c*p
    pg=[rd(b+o) for o in range(0,0x2c,4)]
    pg=[cstr(x[1]) if isinstance(x,tuple) else x for x in pg]
    pages.append(pg)
json.dump(pages,open('/tmp/cf/pages.json','w'))
# rows also flags
full={}
for r in range(321):
    base=0x4243425c+0x44*r
    full[r]=[(cstr(x[1]) if isinstance(x,tuple) else x) for x in (rd(base+o) for o in range(0,0x44,4))]
json.dump(full,open('/tmp/cf/rowsfull.json','w'))
