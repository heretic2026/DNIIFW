import sys,json; sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, lift
U=set()
for s in (1,2,3): U|=set(json.load(open('/tmp/ft_cov_s%d.json'%s)))
f=FB.FullDSP(); vm=f.vm
fs=lift.generate(vm,0x1c54c7,U,path='/home/claude/w/port/lift/ft_lift.c')
print({hex(e):len(v[0]) for e,v in fs.items()})
