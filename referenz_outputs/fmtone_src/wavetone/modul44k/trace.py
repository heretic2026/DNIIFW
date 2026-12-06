# Register-Abzüge an PCs während eines WaveTone-Blocks im Python-DSP (FullDSP, echter Frame)
import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe
def fl(u): return struct.unpack('<f',struct.pack('<I',u&0xffffffff))[0]
def regs(vm,names):
    out={}
    for n in names:
        v=vm.reg(n);out[n]=v
    return out
def run(pcs,blocks=2,raw_over=None,note=0x3c00,tag='H255_WAVETONE',fmt=None,limit=3):
    f=FB.FullDSP();vm=f.vm;raw=R.setup(tag,1)
    if raw_over: raw.update(raw_over)
    z=[0.0]*32;hits={}
    for b in range(blocks):
        R.frame_for(f,b,raw,1,note)
        if b<blocks-1: f.block(z,z);continue
        spi=vm.rd32(FB.SPI_HALF);vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame));h=vm.rd32(FB.DMA_HALF)
        vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
        run_multi(vm,FB.HANDLER,pcs,hits,limit)
    return f
def dump(vm,regs_=('R0','R1','R2','R3','R4','R5','R6','R7','R8','R9','R10','R11','R12','R13','R14','R15')):
    s=[]
    for n in regs_:
        v=vm.reg(n)&0xffffffff;s.append('%s=%08x(%.6g)'%(n,v,fl(v)))
    print('  '+' '.join(s))

import vm as V
def run_multi(vm,entry,pcs,hits,limit):
    i6,i7=vm.reg("I6"),vm.reg("I7")
    vm.set_reg("R2",i6); vm.set_reg("I6",i7)
    vm.wr32(vm._dm(i7),i6); vm.wr32(vm._dm(i7-4),V.STOP_PC-1); vm.set_reg("I7",i7-8)
    vm.pc=entry
    lo=min(pcs);hi=max(pcs)
    # schnell bis zur ersten Stelle laufen, dann Schritt für Schritt
    while True:
        st=vm.run(1,stop=V.STOP_PC)
        if st==V.ST_STOP and vm.pc==V.STOP_PC: break
        pc=vm.pc
        if pc in pcs:
            hits[pc]=hits.get(pc,0)+1
            if hits[pc]<=limit: pcs[pc](vm)
    vm.set_reg("I6",i6); vm.set_reg("I7",i7)
