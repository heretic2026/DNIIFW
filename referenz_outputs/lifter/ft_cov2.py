import sys,struct,random,json; sys.path.insert(0,'/home/claude/w/port')
import ftreal as R, fullblock as FB, ftframe as T
seed=int(sys.argv[1]); random.seed(seed)
f=FB.FullDSP(); vm=f.vm; vm.lib.vm_set_profile(vm.h,1); z=[0.0]*32
raw=R.setup()
ids=[i for i in sorted(T.ID2K) if 33<=i<=72 or i in (73,74,75,76,77,78,79,80,81,85,83,84,105,82,86,87,88,89,90,91,95,96,97,98,99,100,101,102,103,104,106)]
for b in range(480):
    ph=b%60
    if ph==0:
        for i in ids: raw[i]=random.randrange(0,128)*256
        if random.random()<0.3:
            for i in ids: raw[i]=random.choice([0,32512,16384,0,256,4096])
    R.frame_for(f,1,raw,0, note=random.choice([0x2400,0x3c00,0x4800,0x6000,0x1000]))
    if ph==0: struct.pack_into("<H",f.frame,0x22,1)
    if ph==40: struct.pack_into("<H",f.frame,0x24,1)
    f.block(z,z)
cov=[]
for page,arr in vm.pages.items():
    for j,ins in enumerate(arr):
        if ins.hits: cov.append((page<<12)|j)
json.dump(sorted(cov),open('/tmp/ft_cov_s%d.json'%seed,'w')); print(seed,len(cov))
