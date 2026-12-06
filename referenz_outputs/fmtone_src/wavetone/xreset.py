"""drop the xfer resets of lifted instructions that cannot transfer control (only JUMP/RETURN write x,
and the lifted code reads x only after those); JUMP/RETURN keep `x.taken = 0;` (target is read only when taken)"""
import re, sys
for f in sys.argv[1:]:
    s = open(f).read()
    def fix(m):
        k = int(m.group(1))
        return m.group(0).replace(m.group(2), '' if k not in (10, 11) else '    x.taken = 0;\n')
    s2, n = re.subn(r'\.kind=(\d+),[^\n]*\n(    x\.taken = 0; x\.target = 0; x\.delayed = 0; x\.call = 0; x\.la = 0;\n)', fix, s)
    open(f, 'w').write(s2); print(f, n)
