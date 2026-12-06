import trace as TR
def a(vm): print('enter 1c420c I6=%x'%vm.reg('I7'));TR.dump(vm);print('  stack',[hex(vm.rd32(vm._dm(vm.reg('I7')+4*k))) for k in range(0,4)])
def b(vm): print('render entry');TR.dump(vm)
TR.run({0x1c420c:a,0x1c6d4a:b},blocks=2,limit=2)
