import sys
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, decode as D
f=FB.FullDSP(); vm=f.vm
a=int(sys.argv[1],16); b=int(sys.argv[2],16)
rd=lambda off,n: vm.read(off,n) if False else None
import sharc_disasm
pc=a
def read(byteaddr,n):
    try: return bytes(vm.read(byteaddr,n))
    except Exception: return None
while pc<b:
    d=D.decode_at(read,pc)
    base=D.sw_to_byte(pc)
    raw=read(base,6*0+d.parcels*2 if d.parcels else 2)
    try:
        txt=next(sharc_disasm.disassemble(read(base,6),count=1))
        t=str(txt)
    except Exception as e: t='?'
    print('%x  %s'%(pc,t))
    pc+=max(1,d.parcels and (d.parcels*2//2) or 1) if False else (1 if d.parcels<=1 else (2 if d.parcels==2 else 3))
