import trace as TR
def a(vm): TR.dump(vm,('R0','R12','R8','R2','R1'))
def b(vm): print(' GE-store',hex(vm.pc)); TR.dump(vm,('R0',))
TR.run({0x1c4b77:a,0x1c4b7a:a,0x1c4b92:b,0x1c4b8f:b},blocks=3,raw_over={51:64},limit=4)
