import sys,struct
from capstone import *
blob=open('/home/claude/w/port/wid/cfmem.bin','rb').read()
mem={};o=0
while o<len(blob):
    a,n=struct.unpack('>II',blob[o:o+8]);mem[a]=blob[o+8:o+8+n];o+=8+n
def rd(addr,n):
    for a,b in mem.items():
        if a<=addr<a+len(b): return b[addr-a:addr-a+n]
    return b''
md=Cs(CS_ARCH_M68K,CS_MODE_M68K_040|CS_MODE_BIG_ENDIAN);md.detail=False
def dis(a,b):
    code=rd(a,b-a);pc=a
    while pc<b:
        got=False
        w=struct.unpack('>H',rd(pc,2))[0] if rd(pc,2) else 0
        if (w&0xf100)==0x7100:      # ColdFire mvs/mvz <ea>,Dn: Operanden über ein Ersatz-move.b/.w lesen
            sz=w&0x40; rep=(0x3000 if sz else 0x1000)|(w&0x3f)
            code=struct.pack('>H',rep)+rd(pc+2,14)
            for i in md.disasm(code,pc,1):
                ops=i.op_str.split(',')[0] if ',' in i.op_str and False else i.op_str.rsplit(',',1)[0]
                print('%08x  %-28s %s.%s %s, d%d'%(pc,rd(pc,i.size).hex(),'mvz' if w&0x80 else 'mvs','w' if sz else 'b',ops,(w>>9)&7));pc+=i.size;got=True;break
            if got: continue
        for i in md.disasm(rd(pc,16),pc,1):
            print('%08x  %-28s %s %s'%(i.address,rd(i.address,i.size).hex(),i.mnemonic,i.op_str));pc+=i.size;got=True;break
        if not got:
            print('%08x  %-28s .word'%(pc,rd(pc,2).hex()));pc+=2
if __name__=='__main__':
    dis(int(sys.argv[1],16),int(sys.argv[2],16))
