import trace as TR
def a(vm): print('at',hex(vm.pc),'I2=%x I3=%x I4=%x I5=%x I7=%x R9=%x'%(vm.reg('I2'),vm.reg('I3'),vm.reg('I4'),vm.reg('I5'),vm.reg('I7'),vm.reg('R9')))
TR.run({0x1c6aab:a,0x1c6ab7:a,0x1c6ad3:a,0x1c6aed:a,0x1c6b33:a,0x1c6b39:a,0x1c6b71:a,0x1c6b88:a},blocks=2,limit=1)
