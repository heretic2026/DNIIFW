import sys,json; sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, lift
entry=int(sys.argv[1],16); stops=tuple(int(x,16) for x in sys.argv[2].split(',')); out=sys.argv[3]; pre=sys.argv[4]
U=set(json.load(open('/tmp/legacy_only.json')))
for s in (1,2,3): U|=set(json.load(open('/tmp/ft_cov_s%d.json'%s)))
f=FB.FullDSP(); vm=f.vm
fs=lift.generate(vm,entry,U,path=out,stops=stops,prefix=pre)
print({hex(e):len(v[0]) for e,v in fs.items()})
