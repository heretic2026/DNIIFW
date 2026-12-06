import sys,struct,json
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import translate as T, vm as V
OPS=T.OPS; UR={v:k for k,v in V.UREG.items()}
for k in range(16): UR[k]='R%d'%k
CN="EQ LT LE AC AV MV MS SV SZ FL0 FL1 FL2 FL3 TF BM LCE NE GE GT NAC NAV NMV NMS NSV NSZ NFL0 NFL1 NFL2 NFL3 NTF NBM TRUE".split()
WN=['','LW','SW','SWSE','BW','BWSE','PX']
FLT={'FADD','FSUB','FAVG','FCOMP','FABSADD','FABSSUB','FPASS','FNEG','FRND','FMANT','FABS','FSCALB','FLOGB','FRECIPS','FRSQRTS','FIX','FLOAT','TRUNC','FIXBY','FLOATBY','TRUNCBY','FCOPYSIGN','FMIN','FMAX','FCLIP','FMUL'}
def slot(c):
    n=OPS[c.op]; p='F' if n in FLT else 'R'
    if n=='MUL': return 'MUL R%d=R%d*R%d m%x i%x'%(c.d,c.x,c.y,c.mod,c.imm)
    if n in('LSHIFT','ASHIFT','ROT','FEXT','FDEP','BSET','BCLR','BTGL','BTST') and c.mod&16: return '%s R%d=R%d by %d'%(n,c.d,c.x,c.imm)
    return '%s %s%d=%s%d,%s%d%s'%(n,p,c.d,p,c.x,p,c.y,(' imm%d'%c.imm if c.imm else '')+(' m%x'%c.mod if c.mod else ''))
def mem(m):
    a=('DM(%s0x%x)'%('',m.off&0xffffffff)) if m.mode==2 else ('[I%d%s%s]'%(m.ireg,'+=' if m.mode==1 else '+',('M%d'%m.mreg) if m.mreg!=0xff else str(T.sext(m.off,32) if False else m.off)))
    r=('#%x'%m.data) if m.flags&1 else UR.get(m.ureg,'u%x'%m.ureg)
    return ('%s%s<-%s'%(a,WN[m.width],r)) if m.write else ('%s<-%s%s'%(r,a,WN[m.width]))
def fmt(ins):
    k=[n for n,v in T.K.items() if v==ins.kind][0]
    s=('IF %s '%CN[ins.cond]) if ins.cond!=31 and k not in('DO',) else ''
    if k=='JUMP': s+=('CALL ' if ins.flags&2 else 'JUMP ')+(('%x'%(ins.imm&0xffffff)) if ins.a==0 else 'I%d+M%d'%(ins.b,ins.c))+(' (DB)' if ins.flags&1 else '')
    elif k=='RETURN': s+='RTS'+(' (DB)' if ins.flags&1 else '')
    elif k=='DO': s+='DO %x UNTIL %s cnt a=%d imm2=%d'%(ins.imm&0xffffff,CN[ins.cond],ins.a,ins.imm2)
    elif k=='UREG_MOVE': s+='%s=%s'%(UR.get(ins.a),UR.get(ins.b))
    elif k=='UREG_IMM': s+='%s=0x%x'%(UR.get(ins.a),ins.imm&0xffffffff)
    elif k=='MODIFY': s+='MODIFY I%d=I%d+%s'%(ins.a,ins.b,('%d'%ins.imm) if ins.flags&1 else 'M%d'%ins.c)
    elif k not in ('COMPUTE','DAG','SHIFTIMM'): s+=k+' a%d b%d c%d imm%x'%(ins.a,ins.b,ins.c,ins.imm&0xffffffff)
    parts=[slot(c) for c in ins.cs if c.op]
    if ins.flags&16: parts=['ELSE']+parts
    parts+= [mem(m) for m in ins.mem if m.kind]
    return (s+' ; ' if s and parts else s)+' ; '.join(parts)
