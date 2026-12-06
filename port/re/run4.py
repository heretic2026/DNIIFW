import sys,json,struct,glob
sys.path.insert(0,'/home/claude/w/port/re')
from run1 import *
def setup1(preset_glob='*H253_FM_TONE*', note=60, nblocks=12, algo=None, rawmod=None):
    base=R.base(); p=glob.glob('/mnt/user-data/uploads/'+preset_glob)[0]; d,raw=TF.load(p); raw=dict(raw)
    if algo is not None: raw[33]=algo<<8
    if rawmod: raw.update(rawmod)
    f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1)
    for b in range(nblocks):
        f.frame[:]=base
        TF.apply(f.frame,raw,0,0,0)
        struct.pack_into("<H",f.frame,0x22,1 if b==2 else 0); struct.pack_into("<H",f.frame,0x24,0); struct.pack_into("<H",f.frame,0x26,0)
        struct.pack_into("<H",f.frame,0x02,note<<8); struct.pack_into("<H",f.frame,0x04,0x4800)
        for r in range(16): struct.pack_into("<H",f.frame,0x34+2*r,0x7f00)
        f.block([0.0]*32,[0.0]*32)
    return f,vm
if __name__=='__main__':
    algo=int(sys.argv[1]) if len(sys.argv)>1 else None
    f,vm=setup1(algo=algo)
    U=set(json.load(open('/tmp/U_ft3.json')))
    listing(vm,0x1c54c7,U,'/tmp/disp1.lst')
    U2=set(json.load(open('/tmp/U_pp3.json')))
    listing(vm,0x1c4f04,U2,'/tmp/prep1.lst')
