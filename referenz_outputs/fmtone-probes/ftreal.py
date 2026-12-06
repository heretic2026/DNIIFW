"""Real-frame template harness for FM TONE (machine 0) / other machines."""
import sys,struct,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, ftframe as T
REAL='/mnt/user-data/outputs/frame-dump/real_frame_noteon_os111.bin'
def base():
    r=open(REAL,'rb').read(); return bytearray(struct.pack('<%dH'%(len(r)//2),*struct.unpack('>%dH'%(len(r)//2),r)))
def setup(tag='H253_FM_TONE',machine=0,scale=()):
    d,raw=T.load(glob.glob('/mnt/user-data/uploads/*'+tag+'.dn2pst')[0]); raw=dict(raw)
    for i in scale: raw[i]=int(round(raw[i]*127/100))
    return raw
def frame_for(f,b,raw,machine,note=0x3c00):
    f.frame[:]=base(); T.apply(f.frame,raw,0,machine,0)
    struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0); struct.pack_into("<H",f.frame,0x26,0)
    struct.pack_into("<H",f.frame,0x2,note); struct.pack_into("<H",f.frame,0x34,0x7f00)
