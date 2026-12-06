import sys,json; sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, lift
entry=int(sys.argv[1],16); out=sys.argv[2]; pre=sys.argv[3]; covs=sys.argv[4:]
U=set()
for c in covs: U|=set(json.load(open(c)))
f=FB.FullDSP(); vm=f.vm
class AllT:
    def get(self,pc,d=()): return sorted(U)
fs=lift.generate(vm,entry,U,ind_targets=AllT() if __import__('os').environ.get('ALLT') else None,path=out,prefix=pre,stops=tuple(int(x,16) for x in __import__('os').environ.get('STOPS','').split(',') if x))
print({hex(e):len(v[0]) for e,v in fs.items()})
