import sys,struct,glob,os
sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, ftframe as T
base=R.base()
for p in sorted(glob.glob('/mnt/user-data/uploads/*.dn2pst')):
    nm=os.path.basename(p).split('-',1)[1][:-7]
    try: d,raw=T.load(p); raw=dict(raw)
    except Exception as e: print(nm,'load fail',e); continue
    out=b''
    for b in range(24):
        f=bytearray(base)
        for v in range(16): T.apply(f,raw,v,0,0)
        on=1 if b==1 else 0; off=1 if b==14 else 0
        struct.pack_into("<H",f,0x22,on); struct.pack_into("<H",f,0x24,off); struct.pack_into("<H",f,0x26,0)
        struct.pack_into("<H",f,0x02,0x3c00); struct.pack_into("<H",f,0x04,0x4800)
        for r in range(16): struct.pack_into("<H",f,0x34+2*r,0x7f00)
        out+=bytes(f)
    open('/tmp/pf_%s.bin'%nm,'wb').write(out)
print('done')
