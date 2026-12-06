import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, vm as V
def run(brv,nb=12):
    f=FB.FullDSP(); vm=f.vm; raw=R.setup(); vm.lib.vm_set_profile(vm.h,1)
    z=[0.0]*32;out=[]
    for b in range(nb):
        R.frame_for(f,b,raw,0)
        struct.pack_into("<H",f.frame,0x162,brv)
        L,_=f.block(z,z);out+=L
    hits={}
    for pc,(d,ins) in vm.decoded.items():
        h=vm.pages[pc>>12][pc&0xfff].hits
        if h: hits[pc]=h
    return hits,out
h0,o0=run(0);h1,o1=run(0x4000)
only1=sorted(set(h1)-set(h0));only0=sorted(set(h0)-set(h1))
print('only BR>0:',len(only1),[hex(p) for p in only1[:80]])
print('only BR=0:',len(only0),[hex(p) for p in only0[:40]])
diffc=sorted((p for p in set(h0)&set(h1) if h0[p]!=h1[p]),key=lambda p:-abs(h1[p]-h0[p]))
print('count diffs',len(diffc),[(hex(p),h0[p],h1[p]) for p in diffc[:30]])
print('out max',max(map(abs,o0)),max(map(abs,o1)))
