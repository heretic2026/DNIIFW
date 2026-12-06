# Patcht die Ketten-WAT (dn2f.wat -> dn2i.wat): Filter/Hüllkurven-Felder bekommen einen Float-Bruchteil
# aus einem reservierten Bereich (iobuf-Ende, 504368 + Strukturoffset), Modulationen auf der Ganzzahl bleiben erhalten.
# Danach: node mk.js (wabt) -> dn2i.wasm. JS-Seite: synthcore3.js (Synth.writeFine).
import re
L=open('dn2f.wat').read().split('\n')
st=next(i for i,l in enumerate(L) if l.startswith('  (func $f47 '))
en=next(i for i in range(st+1,len(L)) if L[i].startswith('  (func '))
AREA=504368; FIELDS={0,4,8,12,16,20,24,28,32,104}
out=[];i=0;n=0
while i<len(L):
    if st<=i<en-4 and L[i].strip()=='local.get $p1' and L[i+1].strip().startswith('i32.load') and L[i+2].strip()=='f32.convert_i32_s' and 'f32.const' in L[i+3] and L[i+4].strip()=='f32.mul':
        m=re.search(r'offset=(\d+)',L[i+1]); off=int(m.group(1)) if m else 0
        if off in FIELDS and ('0x1.020408p-7' in L[i+3] or '0x1p-7' in L[i+3]):
            ind=re.match(r'\s*',L[i]).group(0)
            out+=[L[i],L[i+1],L[i+2],ind+'i32.const %d'%(AREA+off),ind+'f32.load',ind+'f32.add']; i+=3; n+=1; continue
    out.append(L[i]); i+=1
print('patched',n); open('dn2i.wat','w').write('\n'.join(out))
