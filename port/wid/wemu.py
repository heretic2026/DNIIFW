# Kombinierte Grafiken: Firmware-Funktionen im Emulator auf einen ganzen 128x64-Bildschirm zeichnen lassen
import sys,struct
sys.path.insert(0,'/home/claude/w/port/gly')
import emu_txt as E
from unicorn.m68k_const import *
mu=E.mu
SW,SH=128,64
FB=E.alloc(SW*4*2);SCR=E.alloc(28);E.bm(SCR,SW,SH,FB,0)
THIS=E.alloc(0x400);mu.mem_write(THIS,b'\0'*0x400)
def call(addr,args):
    h0=E.HEAP[0]
    try: return _call(addr,args)
    finally: E.HEAP[0]=h0
def _call(addr,args):
    mu.mem_write(FB,b'\0'*(SW*8))
    sp=0x70080000
    sp-=4*len(args);mu.mem_write(sp,b''.join(struct.pack('>I',a&0xffffffff) for a in args))
    sp-=4;mu.mem_write(sp,struct.pack('>I',E.TRAP));mu.reg_write(UC_M68K_REG_SR,0x2700);mu.reg_write(UC_M68K_REG_A7,sp)
    mu.emu_start(addr,E.TRAP,count=3000000)
    raw=mu.mem_read(FB,SW*8)
    img=[[0]*SW for _ in range(SH)]
    for x in range(SW):
        for yy in range(SH):
            w=struct.unpack('>I',raw[4*(x*2+(yy>>5)):4*(x*2+(yy>>5))+4])[0]
            img[SH-1-yy][x]=(w>>(31-(yy&31)))&1
    return img
def show(img,x0=0,x1=128,y0=0,y1=64):
    for r in img[y0:y1]: print(''.join('#' if c else '.' for c in r[x0:x1]))
def save(img,fn,sc=4):
    from PIL import Image
    im=Image.new('L',(SW*sc,SH*sc))
    for y in range(SH):
        for x in range(SW):
            if img[y][x]:
                for a in range(sc):
                    for b in range(sc): im.putpixel((x*sc+a,y*sc+b),255)
    im.save(fn)
