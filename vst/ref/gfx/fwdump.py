import struct,sys
blob=open('/home/claude/w/port/wid/cfmem.bin','rb').read()
blocks=[];o=0
while o<len(blob):
    a,n=struct.unpack('>II',blob[o:o+8]);blocks.append((a,blob[o+8:o+8+n]));o+=8+n
def rd(a,n):
    for b,d in blocks:
        if b<=a and a+n<=b+len(d): return d[a-b:a-b+n]
    raise KeyError(hex(a))
def r32(a): return struct.unpack('>I',rd(a,4))[0]
def bmp(a):
    vt,w,h,st,dp,mp,fl=struct.unpack('>7I',rd(a,28)); return dict(vt=vt,w=w,h=h,st=st,dp=dp,mp=mp,fl=fl)
if __name__=='__main__':
    for v in (0x4464852c,0x44648150):
        b,e=r32(v),r32(v+4); n=(e-b)//28; print(hex(v),'vec',hex(b),hex(e),n)
        for i in range(n):
            d=bmp(b+i*28); print(i,d['w'],d['h'],d['st'],hex(d['dp']),hex(d['mp']),d['fl']);
            if i>3 and i<n-3: continue
    for a in (0x446465c8,0x44646164): print(hex(a),bmp(a))
    print(rd(0x401d4a84,0x30).hex())
