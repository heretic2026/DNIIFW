# static closure of a coverage set: follow direct branches/fallthrough and CJUMP return points
import sys,json; sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, lift as LF, translate as T
K=T.K
f=FB.FullDSP(); vm=f.vm
cov=set(json.load(open(sys.argv[1]))); stops=set(int(x,16) for x in sys.argv[3:])
SLOT2=set()
for p in cov:
    try:
        i_=LF.decode(vm,p)
        if i_.kind in (K['JUMP'],K['RETURN']) and (i_.flags&T.IF_DB):
            a_=LF.decode(vm,p+i_.len); SLOT2.add(p+i_.len+a_.len)
    except Exception: pass
U=set(); work=[(p,0) for p in cov]; bad=0; DMAX=int(__import__('os').environ.get('DMAX','60'))
while work:
    pc,dep=work.pop()
    if pc in U or pc in stops or dep>DMAX: continue
    try: ins=LF.decode(vm,pc)
    except Exception: bad+=1; continue
    U.add(pc); nxt=pc+ins.len; succ=[]
    if ins.kind==K['JUMP']:
        delayed=bool(ins.flags&T.IF_DB); call=bool(ins.flags&T.IF_CALL)
        after=nxt
        if delayed:
            s1=LF.decode(vm,nxt); s2pc=nxt+s1.len; s2=LF.decode(vm,s2pc); after=s2pc+s2.len; succ+=[nxt,s2pc]; SLOT2.add(s2pc)
            # CJUMP pattern: slot stores #imm (return-1)
            for s in (s1,s2):
                for m in getattr(s,'mem',()):
                    pass
        if ins.a==T.JT_ABS: succ.append(ins.imm&0xffffff)
        if call or ins.cond!=31 or (ins.flags&T.IF_ELSE): succ.append(after)
    elif ins.kind==K['RETURN']:
        if ins.flags&T.IF_DB:
            s1=LF.decode(vm,nxt); s2pc=nxt+s1.len; s2=LF.decode(vm,s2pc); succ+=[nxt,s2pc]; after=s2pc+s2.len; SLOT2.add(s2pc)
        else: after=nxt
        if ins.cond!=31: succ.append(after)
    elif ins.kind==K['IDLE']: pass
    elif pc in SLOT2: pass
    else: succ.append(nxt)
    work+=[(s,0 if s in cov else dep+1) for s in succ if s not in U]
# return points of CJUMP-style calls: '[I7+=M7]<-#x' immediate stores -> x+1
sys.path.insert(0,'/home/claude/w/port/re'); from pp import fmt
import re
extra=set()
for pc in list(U):
    s=fmt(LF.decode(vm,pc))
    m=re.search(r'\[I7\+=M7\]<-#([0-9a-f]+)',s)
    if m: extra.add(int(m.group(1),16)+1)
newret=extra-U
print('cov',len(cov),'closure',len(U),'new',len(U-cov),'ret points not in closure',[hex(x) for x in sorted(newret)][:20],'undecodable',bad)
extra={x for x in extra if 0x1c0000<=x<0x1d0000 or 0xb80000<=x<0xb90000}
json.dump(sorted(U|extra),open(sys.argv[2],'w'))
