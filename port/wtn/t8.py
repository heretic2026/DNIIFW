import trace as TR
def b(vm): i5=vm.reg('I5'); print(' pc %x I5=%x R0=%g mem=%g'%(vm.pc,i5,TR.fl(vm.reg('R0')),TR.fl(vm.rd32(i5))))
def e(vm): i5=vm.reg('I5'); print(' at95 I5=%x prev=%g'%(i5,TR.fl(vm.rd32(i5-4))))
TR.run({0x1c4b92:b,0x1c4b8f:b,0x1c4b95:e},blocks=3,raw_over={51:64},limit=3)
