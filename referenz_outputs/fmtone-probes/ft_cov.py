import sys,struct,random,json; sys.path.insert(0,'/home/claude/w/port')
import ftreal as R, fullblock as FB, ftframe as T
random.seed(5)
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32
raw=R.setup()
ids=sorted(T.ID2K)
for b in range(300):
    if b%20==0:
        for i in ids:
            if 33<=i<=72 or i in (73,74,75,76,77,78,79,80,81,85,83,84,105,82,86,87,88,89,90,91): raw[i]=random.randrange(0,128)*256
    R.frame_for(f,b if b%20==0 else 1,raw,0)
    if b%20==0: struct.pack_into("<H",f.frame,0x22,1)
    f.block(z,z)
cov=[]
for page,arr in vm.pages.items():
    for j,ins in enumerate(arr):
        try:
            if ins.hits: cov.append((page<<12)|j)
        except Exception: pass
cov.sort(); json.dump(cov,open('/tmp/ft_cov.json','w'))
rng=[p for p in cov if 0x1c3000<=p<0x1c6000]; print(len(cov),len(rng),hex(min(rng)),hex(max(rng)))
