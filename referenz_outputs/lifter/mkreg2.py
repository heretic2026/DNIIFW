import struct,sys
def ld(p):
    d=open(p,'rb').read(); n=struct.unpack_from('<I',d,0)[0]; return list(struct.unpack_from('<%dI'%n,d,4))
out=open('regtmpl2.h','w')
for prefix,name in (('dcm','DCM'),('dec','DEC')):
    W=[ld('/tmp/%s_A%d.snap'%(prefix,i)) for i in range(16)]
    n=len(W[0]); base=W[1][:]; delta=[0]*n; nl=[]
    for r in range(16):
        v=[((w[2*r+1]<<32)|w[2*r]) for w in W]; d=(v[2]-v[1])&0xffffffffff
        ok=all(((v[1]+(i-1)*d)&0xffffffffff)==v[i] for i in range(2,16))
        if not ok: d=0; nl.append('R%d'%r)
        base[2*r]=v[1]&0xffffffff; base[2*r+1]=v[1]>>32; delta[2*r]=d&0xffffffff; delta[2*r+1]=d>>32
    for i in range(32,n):
        v=[w[i] for w in W]; d=(v[2]-v[1])&0xffffffff
        if not all(((v[1]+(k-1)*d)&0xffffffff)==v[k] for k in range(2,16)): nl.append('w%d'%i); d=0
        delta[i]=d
    print(name,'nonlinear:',nl)
    out.write('static const uint32_t %s_BASE[%d]={%s};\nstatic const uint32_t %s_DELTA[%d]={%s};\n'%(name,len(base),','.join('0x%xu'%x for x in base),name,len(delta),','.join('0x%xu'%x for x in delta)))
