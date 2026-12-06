import trace as TR,struct
def words(vm,base,n):
    return [vm.rd32(vm._dm(base+4*k)) for k in range(n)]
def show(vm,base,n,tag):
    w=words(vm,base,n);print(tag,' '.join('%d:%08x(%.5g)'%(k,x,TR.fl(x)) for k,x in enumerate(w)))
def a(vm):
    print('1c4519 osc1 loop entry');TR.dump(vm,('R0','R1','R2','R4','R5','R8','R9','R10','R11','R13','R14','R15','S0','S1','S2'))
    i6=vm.reg('I6');print('  stk',[hex(vm.rd32(vm._dm(i6-4*k))) for k in (2,3,4,5,6)])
    show(vm,0x2436a0+0x10,50,'osc1')
def b(vm):
    print('1c4423 osc2 loop');TR.dump(vm,('R0','R1','R2','R4','R8','R9','R10','R11','R13','R14','R15','S0','S1'))
    show(vm,0x2436a0+0xd0,50,'osc2')
TR.run({0x1c4519:a,0x1c4423:b},blocks=3,limit=1)
