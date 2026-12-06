# Anzeige-Text der Firmware je Parameterzeile (Formatierer aus der Deskriptor-Tabelle im Emulator ausgeführt)
import sys,json
sys.path.insert(0,'/home/claude/w/port/gly')
import emu_txt as E
rows=[]
for l in open('/home/claude/w/port/gly/ptab.txt').read().splitlines()[1:]:
    p=l.split()
    r=int(p[0],16);fmt=[x for x in p if x.startswith('0x400e') or x.startswith('0x40')][1] if len([x for x in p if x.startswith('0x4')])>1 else None
    name=l.split('/')[-1].strip()
    rows.append((r,p[2],p[3],fmt,name,l))
BUF=0x60380000
def run(fmt,v):
    E.mu.mem_write(BUF,b'\0'*64)
    E.call(fmt,(v,BUF))
    b=bytes(E.mu.mem_read(BUF,64));return b.split(b'\0')[0].decode('latin1')
# call() aus emu_txt: Supervisor-Modus setzen
import struct
from unicorn.m68k_const import *
def call(addr,args=()):
    sp=0x70080000
    sp-=4*len(args);E.mu.mem_write(sp,b''.join(struct.pack('>I',a&0xffffffff) for a in args))
    sp-=4;E.mu.mem_write(sp,struct.pack('>I',E.TRAP));E.mu.reg_write(UC_M68K_REG_SR,0x2700);E.mu.reg_write(UC_M68K_REG_A7,sp)
    E.mu.emu_start(addr,E.TRAP,count=5000000)
E.call=call
out={}
VALS=[0,0x80,0x1a,0x100,0x1234,0x3f80,0x4000,0x4080,0x7f00,0x7fff]
for r,t,i,fmt,name,l in rows:
    if r<0x13 or not fmt: continue
    try: s=[run(int(fmt,16),v) for v in VALS]
    except Exception as e: s=['ERR '+str(e)[:20]]
    out['%x'%r]={'t':t,'id':i,'fmt':fmt,'name':name,'s':s}
json.dump(out,open('/home/claude/w/port/gly/fmt.json','w'),indent=0)
for k,v in out.items(): print(k,v['t'],v['name'][:6].ljust(6),v['fmt'],' | '.join(v['s']))
