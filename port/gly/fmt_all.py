# Alle Rohwerte 0..32767 durch die Firmware-Formatierer (für die Prüfung der JS-Nachbildung)
import sys,json,struct
sys.path.insert(0,'/home/claude/w/port/gly')
import emu_txt as E
from unicorn.m68k_const import *
def call(addr,args=()):
    sp=0x70080000
    sp-=4*len(args);E.mu.mem_write(sp,b''.join(struct.pack('>I',a&0xffffffff) for a in args))
    sp-=4;E.mu.mem_write(sp,struct.pack('>I',E.TRAP));E.mu.reg_write(UC_M68K_REG_SR,0x2700);E.mu.reg_write(UC_M68K_REG_A7,sp)
    E.mu.emu_start(addr,E.TRAP,count=5000000)
BUF=0x60380000
F=sys.argv[1:]
out={}
for f in F:
    a=int(f,16);res=[]
    for v in range(32768):
        E.mu.mem_write(BUF,b'\0'*32);call(a,(v,BUF));res.append(bytes(E.mu.mem_read(BUF,32)).split(b'\0')[0].decode('latin1'))
    out[f]=res;print(f,len(set(res)),res[0],res[1],res[255],res[256],res[32767],flush=True)
json.dump(out,open('/home/claude/w/port/gly/fmt_all_%s.json'%F[0],'w'))
