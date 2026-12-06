import sys,struct,json,ctypes; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift')
import ftreal as R, fullblock as FB, ftframe as T, probe
f=FB.FullDSP(); vm=f.vm; L=vm.lib; z=[0.0]*32; raw=R.setup()
L.vm_set_rwatch.argtypes=[ctypes.c_void_p,ctypes.c_uint32,ctypes.c_uint32]
L.vm_get_rwatch.argtypes=[ctypes.c_void_p]*3
L.vm_set_watch.argtypes=[ctypes.c_void_p,ctypes.c_uint32,ctypes.c_uint32]
L.vm_get_watch.argtypes=[ctypes.c_void_p]*4
REC=0x2554b8; RL=0x234
def blk(note=False,gate_off=False,nt=0x3c00,vel=0x7f00,extra=None):
    R.frame_for(f,1,raw,0,note=nt)
    struct.pack_into("<H",f.frame,0x22,1 if note else 0); struct.pack_into("<H",f.frame,0x24,1 if gate_off else 0)
    struct.pack_into("<H",f.frame,0x34,vel)
    for r in range(16): struct.pack_into("<H",f.frame,0x94+2*r,0)
    if extra: 
        for o,v in extra.items(): struct.pack_into("<H",f.frame,o,v)
    f.block(z,z)
def rec():
    b=vm.read(REC,RL); return [struct.unpack_from('<I',b,4*w)[0] for w in range(RL//4)]
for i in range(5): blk(note=(i==0))
# which words does the dispatcher read / write during a normal block (after note)?
def pc_hit(): pass
res={}
for name,kw in [('note',dict(nt=0x4800)),('vel',dict(vel=0x2000)),('noteon',dict(note=True)),('gateoff',dict(gate_off=True))]:
    blk(); blk(); a=rec(); blk(); b=rec()
    noise={w for w in range(RL//4) if a[w]!=b[w]}
    blk(**kw); blk(**{k:v for k,v in kw.items() if k!='note'} if name!='noteon' else {}); c=rec()
    ch=[(w,hex(b[w]),hex(c[w])) for w in range(RL//4) if w not in noise and b[w]!=c[w]]
    print(name,'noise words',sorted(noise)[:40],'changed',ch)
