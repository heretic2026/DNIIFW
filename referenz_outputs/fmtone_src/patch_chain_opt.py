# dn2n.wat -> dn2q.wat: Beschleunigung der Kette, bitgleich (geprüft mit t_chainbm.js über 18 Konfigurationen)
#  1) FM-DRUM-Oszillator ($f51) überspringen, wenn Merker [504492] != 0 (FM TONE ersetzt ihn ohnehin per ext_osc)
#  2) memcpy-Aufrufe mit 4 Bytes ($f91, Float<->Int-Umdeutung im gelifteten Code) als direkte Lade/Speicher-Befehle
#  3) Umdeutung über die Speicher-Zwischenablage: Wert in Hilfsvariable halten, Speicher bleibt identisch beschrieben
import re,sys
src,dst=sys.argv[1],sys.argv[2]
s=open(src).read()
a='''    local.get $p0
    local.get $l2
    call $f51
    local.get $p0
    local.get $l2
    call $ext_osc'''
assert s.count(a)==1
s=s.replace(a,'''    i32.const 504492
    i32.load
    i32.eqz
    if
      local.get $p0
      local.get $l2
      call $f51
    end
    local.get $p0
    local.get $l2
    call $ext_osc''')
L=s.split('\n');out=[];i=0
while i<len(L):
    if L[i].strip()=='i32.const 4' and i+2<len(L) and L[i+1].strip()=='call $f91' and L[i+2].strip()=='drop':
        ind=L[i][:len(L[i])-len(L[i].lstrip())];out+=[ind+'i32.load align=1',ind+'i32.store align=1'];i+=3;continue
    out.append(L[i]);i+=1
L=out;S=[x.strip() for x in L];out=[];i=0;fw=set();cur=None
PURE=re.compile(r'^(local\.get \$\w+|i32\.const -?\d+|f32\.const .*|(i32|f32)\.load offset=\d+)$')
while i<len(L):
    if L[i].startswith('  (func '): cur=L[i]
    m=re.match(r'(i32|f32)\.store offset=(\d+)$',S[i])
    if m and i+10<len(S):
        X=m.group(1);T2=int(m.group(2));T1=T2-4;mb=re.match(r'local\.get (\$\w+)$',S[i+1])
        if mb:
            B=mb.group(1);exp=[f'local.get {B}',f'i32.const {T1}','i32.add',f'local.get {B}',f'i32.const {T2}','i32.add','i32.load align=1','i32.store align=1']
            if S[i+1:i+9]==exp:
                j=i+9;found=None
                while j<min(len(S)-1,i+17):
                    if S[j]==f'local.get {B}' and re.match(r'(i32|f32)\.load offset=%d$'%T1,S[j+1]):found=j;break
                    if not PURE.match(S[j]) or re.match(r'(i32|f32)\.load offset=(%d|%d)$'%(T1,T2),S[j]):break
                    j+=1
                if found is not None:
                    Y=S[found+1].split('.')[0];ind=L[i][:len(L[i])-len(L[i].lstrip())];tv='$pv_i' if X=='i32' else '$pv_f'
                    seq=[f'local.tee {tv}',f'{X}.store offset={T2}',f'local.get {B}',f'local.get {tv}']+(['i32.reinterpret_f32'] if X=='f32' else [])+[f'i32.store offset={T1}']
                    out+=[ind+x for x in seq]+L[i+9:found];ind2=L[found][:len(L[found])-len(L[found].lstrip())]
                    out.append(ind2+f'local.get {tv}')
                    if X!=Y: out.append(ind2+f'{Y}.reinterpret_{X}')
                    i=found+2;fw.add(cur);continue
    out.append(L[i]);i+=1
res=[]
for l in out:
    res.append(l)
    if l in fw and l.startswith('  (func '): res.append('    (local $pv_i i32) (local $pv_f f32)')
open(dst,'w').write('\n'.join(res))
