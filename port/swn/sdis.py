# Lesbare Disassembly (SHARC+) aus dem Decoder der VM: python3 dis.py <start_sw> [<n>|end_sw]
import sys
sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import vm as V, decode as D, translate as T
OPN=T.OPS
def ureg(u):
    g,r=u>>4,u&15
    if g==0: return 'R%d'%r
    if g==1: return 'I%d'%r
    if g==2: return 'M%d'%r
    if g==3: return 'L%d'%r
    if g==4: return 'B%d'%r
    if g==5: return 'S%d'%r
    n={0x60:'FADDR',0x61:'DADDR',0x63:'PC',0x64:'PCSTK',0x65:'PCSTKP',0x66:'LADDR',0x67:'CURLCNTR',0x68:'LCNTR',0x6b:'PX',0x6c:'PX1',0x6d:'PX2',
       0x70:'USTAT1',0x71:'USTAT2',0x72:'MODE1',0x73:'MMASK',0x74:'MODE2',0x75:'FLAGS',0x76:'ASTATx',0x77:'ASTATy',0x78:'STKYx',0x79:'STKYy',0x7b:'IMASK'}
    return n.get(u,'U%02x'%u)
COND=['EQ','LT','LE','AC','AV','MV','MS','SV','SZ','FLAG0','FLAG1','FLAG2','FLAG3','TF','BM','NOT LCE','NE','GE','GT','NOT AC','NOT AV','NOT MV','NOT MS','NOT SV','NOT SZ','NFLAG0','NFLAG1','NFLAG2','NFLAG3','NOT TF','NBM','TRUE/LCE']
def slot(s):
    op=OPN[s.op] if s.op<len(OPN) else '?%d'%s.op
    imm=(' imm=%d'%s.imm) if s.mod&16 else ''
    m=(' mod=%d'%s.mod) if s.mod&~16 else ''
    return '%s r%d,r%d,r%d%s%s'%(op,s.d,s.x,s.y,imm,m)
def memtxt(m):
    w=['','LW','SW','SWSE','BW','BWSE','PX48'][m.width] if m.width<7 else '?'
    reg=ureg(m.ureg)
    sp='PM' if m.flags&4 else 'DM'
    if m.mode==2: a='%s(0x%x)'%(sp,m.off)
    else:
        mo=('M%d'%m.mreg) if m.mreg!=0xFF else '%d'%m.off
        a='%s(%sI%d,%s)'%(sp,'' if m.mode==1 else 'pre ',m.ireg,mo)
    return ('%s = %s'%(a,reg) if m.write else '%s = %s'%(reg,a))+((' '+w) if w else '')
def dis(vm,pc):
    d=D.decode_at(vm.read,pc)
    if d.kind=='unknown' or d.parcels==0: return 1,'??? %s'%d.note
    try: i=T.translate(d.form,d.fields,pc,d.parcels,d.raw)
    except T.Unimpl as e: return d.parcels,'UNIMPL %s %s'%(d.form,e)
    k=[n for n,v in T.K.items() if v==i.kind][0]
    c='' if i.cond==31 else 'IF %s: '%COND[i.cond]
    parts=[]
    if k=='UREG_MOVE': parts.append('%s = %s'%(ureg(i.a),ureg(i.b)))
    elif k=='UREG_IMM': parts.append('%s = 0x%x (%s)'%(ureg(i.a),i.imm&0xffffffff,V_f(i.imm)))
    elif k=='JUMP': parts.append('%s %s%s'%('CALL' if i.flags&2 else 'JUMP',hex(i.imm) if i.a==0 else 'ind(%d,%d)'%(i.b,i.c),' (DB)' if i.flags&1 else ''))
    elif k=='DO': parts.append('DO 0x%x UNTIL %s (a=%d b=%d)'%(i.imm,'',i.a,i.b))
    elif k=='MODIFY': parts.append('I%d = I%d + %s%s'%(i.a,i.b, ('%d'%i.imm) if i.flags&1 else 'M%d'%i.c,' (sc%x)'%i.flags if i.flags&~1 else ''))
    elif k not in ('COMPUTE','DAG'): parts.append('%s a=%d b=%d c=%d imm=%d'%(k,i.a,i.b,i.c,i.imm))
    for s in i.cs: parts.append(slot(s))
    for m in i.mem:
        t=memtxt(m)
        if d.form.startswith('16') and 'data[15:0]' in d.fields:
            imv=(d.fields.get('data[31:16]',0)<<16)|d.fields['data[15:0]']; t=t.rsplit('=',1)[0]+'= #0x%x (%s)'%(imv,V_f(imv))
        parts.append(t)
    return d.parcels, c+' ; '.join(parts)
import struct
def V_f(x):
    try: return '%.6g'%struct.unpack('<f',struct.pack('<I',x&0xffffffff))[0]
    except: return ''
if __name__=='__main__':
    vm=V.VM();vm.load_dn2()
    a=int(sys.argv[1],16);e=sys.argv[2] if len(sys.argv)>2 else '40'
    n=int(e,16) if e.startswith('0x') else None; cnt=int(e) if n is None else 10**9
    pc=a;k=0
    while k<cnt and (n is None or pc<n):
        l,t=dis(vm,pc);print('%x  %s'%(pc,t));pc+=l;k+=1
