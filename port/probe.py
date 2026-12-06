"""probe.py: run a VM call with ordered probes (pc, hook): hooks fire when execution reaches pc, in order."""
import sys; sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import vm as V
def call_probed(vm, entry, probes, args=(), max_insns=10**9):
    for name,v in zip(("R4","R8","R12"),args): vm.set_reg(name,v)
    i6,i7=vm.reg("I6"),vm.reg("I7")
    vm.set_reg("R2",i6); vm.set_reg("I6",i7)
    vm.wr32(vm._dm(i7),i6); vm.wr32(vm._dm(i7-4),V.STOP_PC-1); vm.set_reg("I7",i7-8)
    vm.pc=entry
    for pc,hook in probes:
        st=vm.run(max_insns,stop=pc)
        if st!=V.ST_STOP: raise V.VMError("probe %#x not reached (status %d pc %#x)"%(pc,st,vm.pc))
        hook()
    st=vm.run(max_insns,stop=V.STOP_PC)
    if st!=V.ST_STOP: raise V.VMError("no return")
    vm.set_reg("I6",i6); vm.set_reg("I7",i7)

def call_repeat(vm, entry, pc, hook, max_insns=10**9):
    i6,i7=vm.reg("I6"),vm.reg("I7")
    vm.set_reg("R2",i6); vm.set_reg("I6",i7)
    vm.wr32(vm._dm(i7),i6); vm.wr32(vm._dm(i7-4),V.STOP_PC-1); vm.set_reg("I7",i7-8)
    vm.pc=entry
    n=0
    while True:
        st=vm.run(max_insns,stop=pc)
        if vm.pc!=pc: break
        hook(n); n+=1
        vm.run(1,stop=0xfffffe)
    st=vm.run(max_insns,stop=V.STOP_PC)
    vm.set_reg("I6",i6); vm.set_reg("I7",i7)
