import sys,struct,json,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, probe, snap, vm as V
tag=sys.argv[1]; NB=int(sys.argv[2]); out=sys.argv[3]
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32
d,raw=T.load(glob.glob('/mnt/user-data/uploads/*'+tag+'.dn2pst')[0]); raw=dict(raw)
base=R.base()
def mkframe(b):
    f.frame[:]=base
    for v in range(16): T.apply(f.frame,raw,v,0,0)
    on=0;off=0
    if b==7: on|=1
    if b==10: on|=2
    if b==30: off|=1
    if b==36: off|=2
    if b==42: on|=1
    struct.pack_into("<H",f.frame,0x22,on); struct.pack_into("<H",f.frame,0x24,off)
    struct.pack_into("<H",f.frame,0x26,0)
    struct.pack_into("<H",f.frame,0x02,0x3c00); struct.pack_into("<H",f.frame,0x04,0x4800)
    for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
ser=[]; imgdone=False
for b in range(NB):
    mkframe(b)
    spi=vm.rd32(FB.SPI_HALF); vm.write(FB.RX_BASE+0x1000*spi,bytes(f.frame)); h=vm.rd32(FB.DMA_HALF)
    vm.write(FB.CODEC_IN+0x100*h,struct.pack("<64I",*([0]*64)))
    rec={'gate':[],'note':[],'out':[],'buf':[],'st':[]}
    def p0():
        for v in range(16):
            rec['gate'].append(vm.rd32(0x2414c4+0x240*v)); rec['note'].append(vm.rd32(0x2414c8+0x240*v))
        global imgdone
        if b==6 and not imgdone: snap.dump(vm,out+'_img.snap'); imgdone=True
    def sv(): rec['out'].append(list(struct.unpack('<64I',vm.read(0x804ace90,0x100))))
    def rb():
        rx()
        if b==8 and len(rec['buf'])==0: snap.dump(vm,out+'_b8.snap')
        rs()
        rec['buf'].append(list(struct.unpack('<32I',vm.read(0x804acf90+0x80*len(rec['buf']),0x80))))
    nop=lambda:None
    def ra():
        if b==8 and len(rec['buf'])==0: snap.dump(vm,out+'_a8.snap')
    def rx(): rec.setdefault('ex',[]).append([vm.rd32(a) for a in (0x26f554,0x26f558,0x26edd0,0x26edd4,0x26edd8,0x26eddc)])
    def rs(): rec['st'].append(list(struct.unpack('<256I',vm.read(0x24ed00,0x400))))
    pr=[(0x1c4f04,p0)]+[(0x1c4f04,nop)]*15+[(0x1c54c7,nop),(0x1c962e,sv),(0xb82728,ra),(0x1c963b,rb)]*16
    try:
        probe.call_probed(vm,FB.HANDLER,pr)
    except V.VMError as e:
        print('order?',e); raise

    ser.append(rec)
json.dump(ser,open(out+'_series.json','w')); print('ok',len(ser))
