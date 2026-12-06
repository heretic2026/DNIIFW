import sys,struct,json,glob
sys.path.insert(0,'/home/claude/w/port/re')
from pp import *
import fullblock as FB, ftreal as R, ftframe as TF, lift
def setup(preset_glob='*H253_FM_TONE*', note=60, nblocks=12, prof=True, algo=None):
    base=R.base(); p=glob.glob('/mnt/user-data/uploads/'+preset_glob)[0]; d,raw=TF.load(p); raw=dict(raw)
    if algo is not None: raw[33]=algo<<8
    f=FB.FullDSP(); vm=f.vm
    if prof: vm.lib.vm_set_profile(vm.h,1)
    for b in range(nblocks):
        f.frame[:]=base
        for v in range(16): TF.apply(f.frame,raw,v,0,0)
        struct.pack_into("<H",f.frame,0x22,1 if b==2 else 0); struct.pack_into("<H",f.frame,0x24,0); struct.pack_into("<H",f.frame,0x26,0)
        struct.pack_into("<H",f.frame,0x02,note<<8); struct.pack_into("<H",f.frame,0x04,0x4800)
        for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
        f.block([0.0]*32,[0.0]*32)
    return f,vm
def hits(vm,pc):
    arr=vm.pages.get(pc>>12)
    return arr[pc&0xfff].hits if arr is not None else 0
def listing(vm,root,U,out):
    fs=lift.closure(vm,root,{},U)
    with open(out,'w') as o:
        for e in sorted(fs):
            pcs=fs[e][0]; o.write('\n==== fn %x (%d insns)\n'%(e,len(pcs)))
            for pc in sorted(pcs):
                ins=pcs[pc]
                o.write('%6d %x: %s\n'%(hits(vm,pc),pc,fmt(ins) if ins else '??'))
    return fs
if __name__=='__main__':
    f,vm=setup()
    U=set(json.load(open('/tmp/U_ft3.json')))
    fs=listing(vm,0x1c54c7,U,'/tmp/disp.lst')
    print({hex(e):len(v[0]) for e,v in fs.items()})
