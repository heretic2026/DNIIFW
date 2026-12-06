"""State snapshots of the SHARC VM for lifter tests: u32 n, n words (vm_dump), L1 (0x160000 B), L2 (0x100000 B)."""
import sys, struct, ctypes as C
sys.path.insert(0, '/home/claude/w/dn2-cfw/tools/sharcvm')
def dump(vm, path):
    o = (C.c_uint32 * 512)()
    n = vm.lib.vm_dump(vm.h, o)
    with open(path, 'wb') as f:
        f.write(struct.pack('<I', n)); f.write(bytes(o)[:4 * n])
        f.write(vm.read(0x240000, 0x160000)); f.write(vm.read(0x20000000, 0x100000)); f.write(vm.read(0x80400000, 0x100000))
    return n
