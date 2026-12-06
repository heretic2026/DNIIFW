# Firmware-Glyph-Renderer: führt die originalen Glyph-Invoker (ColdFire) im Emulator aus und liest das Ergebnis-Bitmap
import struct,json,sys
from unicorn import *
from unicorn.m68k_const import *
IMG=open('/home/claude/w/dn2-cfw/ele3_out/02_type3.unpacked.bin','rb').read();BASE=0x40000400
S={int(k,16):v for k,v in json.load(open('/home/claude/w/port/gly/strips.json')).items()}
G={int(k,16):v for k,v in json.load(open('/home/claude/w/port/gly/singles.json')).items()}
mu=Uc(UC_ARCH_M68K,UC_MODE_BIG_ENDIAN,cpu=UC_CPU_M68K_CFV4E)
mu.mem_map(0x40000000,0x00400000); mu.mem_write(BASE,IMG)
mu.mem_map(0x42000000,0x01000000)   # RAM globals
mu.mem_map(0x44000000,0x01000000)   # Heap (Strips, Fonts)
mu.mem_map(0x60000000,0x00400000)   # eigene Objekte
mu.mem_map(0x70000000,0x00100000)   # Stack
mu.mem_map(0x7f000000,0x1000)       # Rücksprung-Falle
HEAP=[0x60001000]
HEAP2=[0x60100000]
def alloc(n):
    a=HEAP[0];HEAP[0]+=(n+15)&~15;return a
VT=0x402069c4
def bm(at,w,h,data,mask):
    mu.mem_write(at,struct.pack('>IIIIIIB3x',VT,w,h,(h+31)>>5,data,mask,0))
for a,(w,h,d,m) in G.items(): bm(a,w,h,d,m)
for a,fr in S.items():
    arr=alloc(28*len(fr))
    for i,(w,h,d,m) in enumerate(fr): bm(arr+28*i,w,h,d,m)
    mu.mem_write(a,struct.pack('>III',arr,arr+28*len(fr),arr+28*len(fr)))
# Text-/Formatier-Funktionen stummschalten (nur Symbole)
STUB=set()
NOTXT=[False]
TXTF={0x40115948,0x4011573c}
TRAP=0x7f000000
def hook(uc,addr,size,ud):
    if addr in STUB or (NOTXT[0] and addr in TXTF):
        sp=uc.reg_read(UC_M68K_REG_A7);ret=struct.unpack('>I',uc.mem_read(sp,4))[0]
        uc.reg_write(UC_M68K_REG_A7,sp+4);uc.reg_write(UC_M68K_REG_D0,0x60300000);uc.reg_write(UC_M68K_REG_PC,ret)
for s in STUB|TXTF: mu.hook_add(UC_HOOK_CODE,hook,begin=s,end=s)
def h_malloc(uc,addr,size,ud):
    sp=uc.reg_read(UC_M68K_REG_A7);ret,n=struct.unpack('>II',uc.mem_read(sp,8))
    uc.reg_write(UC_M68K_REG_A7,sp+4);uc.reg_write(UC_M68K_REG_D0,alloc(max(n,4)+16));uc.reg_write(UC_M68K_REG_PC,ret)
def h_free(uc,addr,size,ud):
    sp=uc.reg_read(UC_M68K_REG_A7);ret=struct.unpack('>I',uc.mem_read(sp,4))[0]
    uc.reg_write(UC_M68K_REG_A7,sp+4);uc.reg_write(UC_M68K_REG_PC,ret)
for s in (0x40120544,0x4012054a,0x401202c8): mu.hook_add(UC_HOOK_CODE,h_malloc,begin=s,end=s)
for s in (0x40120550,0x40120556,0x401204ce): mu.hook_add(UC_HOOK_CODE,h_free,begin=s,end=s)
mu.mem_write(0x60300000,b'\0'*256)
def call(addr,args=()):
    sp=0x70080000
    sp-=4*len(args);mu.mem_write(sp,b''.join(struct.pack('>I',a&0xffffffff) for a in args))
    sp-=4;mu.mem_write(sp,struct.pack('>I',TRAP));mu.reg_write(UC_M68K_REG_A7,sp)
    mu.emu_start(addr,TRAP,count=5000000)
call(0x401ba106)
W,H=48,32
FB=alloc(W*4*((H+31)>>5));CTX=alloc(28);bm(CTX,W,H,FB,0)
def render(inv,val,x=14,y=8,flag=0):
    mu.mem_write(FB,b'\0'*(W*4*((H+31)>>5)))
    sp=0x70080000
    args=[0x60200000,val&0xffffffff,CTX,x,y,flag]
    sp-=4*len(args);mu.mem_write(sp,b''.join(struct.pack('>I',a) for a in args))
    sp-=4;mu.mem_write(sp,struct.pack('>I',TRAP))
    mu.reg_write(UC_M68K_REG_SR,0x2700);mu.reg_write(UC_M68K_REG_A7,sp)
    mu.emu_start(inv,TRAP,count=2000000)
    st=(H+31)>>5;raw=mu.mem_read(FB,W*4*st)
    img=[[0]*W for _ in range(H)]
    for xx in range(W):
        for yy in range(H):
            wv=struct.unpack('>I',raw[4*(xx*st+(yy>>5)):4*(xx*st+(yy>>5))+4])[0]
            img[H-1-yy][xx]=(wv>>(31-(yy&31)))&1
    return img
if __name__=='__main__':
    inv=int(sys.argv[1],16);v=int(sys.argv[2])
    im=render(inv,v)
    for r in im: print(''.join('#' if c else '.' for c in r))
