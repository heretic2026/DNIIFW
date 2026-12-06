import trace as TR
def a(vm):
    st=vm.reg('I3'); p=vm.rd32(st+146*4); print('state %x buf %x'%(st,p))
    print(' nb',' '.join('%.4f'%TR.fl(vm.rd32(p+4*i)) for i in range(16)))
    print(' 160=%g 157=%x 158=%x'%(TR.fl(vm.rd32(st+160*4)),vm.rd32(st+157*4),vm.rd32(st+158*4)))
def c(vm):
    st=vm.reg('I3'); p=vm.rd32(st+146*4); print(' after env nb',' '.join('%.4f'%TR.fl(vm.rd32(p+4*i)) for i in range(16)))
TR.run({0x1c6edc:a,0x1c6f0f:c},blocks=3,raw_over={51:64},limit=2)
