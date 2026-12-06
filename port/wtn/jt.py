import sys;sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import vm as V,sdis
vm=V.dn2_after_init()
a=int(sys.argv[1],16);n=int(sys.argv[2])
for k in range(n):
    t=vm.rd32(a+4*k);print(k,hex(t))
    pc=t
    for j in range(int(sys.argv[3]) if len(sys.argv)>3 else 8):
        l,s=sdis.dis(vm,pc);print('   %x %s'%(pc,s));pc+=l
