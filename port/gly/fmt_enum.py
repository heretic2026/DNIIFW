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
out={}
for f in ['0x400e3568','0x400e3954','0x400e3610','0x400e367c','0x400e3bd6','0x400e3c32','0x400e3c9e','0x400e3bb4','0x400e35e6','0x400e35bc','0x400e3592','0x400e3d7a','0x400e3262','0x400e3714','0x400e36e8','0x400e353a','0x400e3c66']:
    r=[]
    for i in range(32):
        E.mu.mem_write(BUF,b'\0'*32)
        try: call(int(f,16),(i<<8,BUF));r.append(bytes(E.mu.mem_read(BUF,32)).split(b'\0')[0].decode('latin1'))
        except Exception as e: r.append('?')
    out[f]=r;print(f,r[:26])
json.dump(out,open('fmt_enum.json','w'))
