import json
out=open('/home/claude/w/port/wasm2/regtmpl_wt.h','w')
for k,name in (('U','WU'),('T1','WT1'),('T2','WT2'),('R','WR')):
    for s in (1,2):
        R=json.load(open('/tmp/wt/snap/s%d_regs.json'%s))[k]
        for b,d in sorted(R.items()):
            if len(d)==16: W=[d[str(v)] for v in range(16)]; break
        else: continue
        break
    n=len(W[0]); base=W[0][:]; delta=[0]*n; nl=[]
    for r in range(16):
        v=[((w[2*r+1]<<32)|w[2*r]) for w in W]; d=(v[1]-v[0])&0xffffffffff
        ok=all(((v[0]+i*d)&0xffffffffff)==v[i] for i in range(16))
        if not ok: d=0; nl.append('R%d'%r)
        base[2*r]=v[0]&0xffffffff; base[2*r+1]=v[0]>>32; delta[2*r]=d&0xffffffff; delta[2*r+1]=d>>32
    for i in range(32,n):
        v=[w[i] for w in W]; d=(v[1]-v[0])&0xffffffff
        if not all(((v[0]+k2*d)&0xffffffff)==v[k2] for k2 in range(16)): nl.append('w%d'%i); d=0
        delta[i]=d
    nm=['R%d'%i for i in range(16)]+['I%d'%i for i in range(16)]+['M%d'%i for i in range(16)]+['L%d'%i for i in range(16)]+['B%d'%i for i in range(16)]
    print(name,'block',b,'nonlinear:',nl)
    print('  deltas:',{(nm[i//2] if i<32 else nm[i-16]):hex(delta[i]) for i in range(n) if delta[i] and (i>=32 or i%2==0)})
    out.write('static const uint32_t %s_BASE[%d]={%s};\nstatic const uint32_t %s_DELTA[%d]={%s};\n'%(name,len(base),','.join('0x%xu'%x for x in base),name,len(delta),','.join('0x%xu'%x for x in delta)))
