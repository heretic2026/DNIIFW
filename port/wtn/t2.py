import trace as TR
def mk(tag):
    def f(vm): print(tag);TR.dump(vm)
    return f
TR.run({0x1c4220:mk('1c4220 before stack load'),0x1c4231:mk('after recip'),0x1c4237:mk('after R9 load'),0x1c4293:mk('1c4293'),0x1c42c3:mk('1c42c3 end')},blocks=2,limit=2)
