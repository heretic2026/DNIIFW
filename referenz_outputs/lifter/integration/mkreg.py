import struct,sys
def ld(p):
    d=open(p,'rb').read(); n=struct.unpack_from('<I',d,0)[0]; return list(struct.unpack_from('<%dI'%n,d,4))
def build(prefix,name):
    W=[ld('/tmp/%s_A%d.snap'%(prefix,i)) for i in range(16)]
    # base = voice-1 words, delta = voice2-voice1 per word (R as 40-bit pair handled via 64-bit)
    n=len(W[0]); base=W[1][:]; delta=[0]*n
    for r in range(16):
        v=[((w[2*r+1]<<32)|w[2*r]) for w in W]; d=(v[2]-v[1])&0xffffffffff
        if name=='PREP' and r in (5,6,7,13): d=0
        else:
          for i in range(2,16):
            assert ((v[1]+(i-1)*d)&0xffffffffff)==v[i], (name,'R',r,i)
        base[2*r]=v[1]&0xffffffff; base[2*r+1]=v[1]>>32; delta[2*r]=d&0xffffffff; delta[2*r+1]=d>>32
    for i in range(32,n):
        v=[w[i] for w in W]; d=(v[2]-v[1])&0xffffffff
        ok=all(((v[1]+(k-1)*d)&0xffffffff)==v[k] for k in range(2,16))
        if not ok: print(name,'nonlinear word',i); d=0
        delta[i]=d
    return base,delta
out=open('regtmpl.h','w')
for prefix,name in (('mw','DISP'),('mp','PREP')):
    base,delta=build(prefix,name)
    out.write('static const uint32_t %s_BASE[%d]={%s};\nstatic const uint32_t %s_DELTA[%d]={%s};\n'%(name,len(base),','.join('0x%xu'%x for x in base),name,len(delta),','.join('0x%xu'%x for x in delta)))
print('ok')
