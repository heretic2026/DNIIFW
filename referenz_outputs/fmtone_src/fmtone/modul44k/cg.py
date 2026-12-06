import sys,re,sqlite3
sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import sdis, vm as V
vm=V.VM();vm.load_dn2()
c=sqlite3.connect('/home/claude/w/dn2-cfw/vendor/digikit/out/sharcdb/dn2-1.12.sqlite')
def body(f,maxn=1500):
    pc=f;out=[];n=0;ends=0
    while n<maxn:
        l,t=sdis.dis(vm,pc);out.append((pc,t));pc+=l;n+=1
        if 'RFRAME' in t or (t.startswith('RETURN') ):
            break
    return out
seen={};todo=[int(x,16) for x in sys.argv[1:]]
while todo:
    f=todo.pop()
    if f in seen: continue
    b=body(f);seen[f]=len(b)
    for pc,t in b:
        m=re.search(r'(?:JUMP|CALL) (0x[0-9a-f]+) \(DB\)',t)
        if m:
            tg=int(m.group(1),16)
            if not (b[0][0]<=tg<=b[-1][0]): todo.append(tg)
for f,n in sorted(seen.items()):
    r=c.execute('select n_insns,label from functions where entry_sw=?',(f,)).fetchone()
    print(hex(f),n,r)
