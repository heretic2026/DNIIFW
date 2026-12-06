"""classify lifted instruction sites by coverage (wt_cov.txt: pc -> 1 SISD / 2 SIMD / 3 both):
not executed -> exec_fast_ool, SISD only -> exec_fast_s, SIMD -> exec_fast; accel fallbacks -> exec_fast_ool"""
import re, sys
cov = {int(a, 16): int(b) for a, b in (l.split() for l in open(sys.argv[1]))}
for f in sys.argv[2:]:
    s = open(f).read()
    cnt = {'ool': 0, 's': 0, 'full': 0}
    def fix(m):
        pc = int(m.group(1), 16); c = cov.get(pc, 0)
        fn = 'exec_fast_ool' if c == 0 else ('exec_fast_s' if c == 1 else 'exec_fast')
        cnt['ool' if c == 0 else ('s' if c == 1 else 'full')] += 1
        return m.group(0).replace('exec_fast(vm, &in, &x);', fn + '(vm, &in, &x);')
    s = re.sub(r'\.pc=0x([0-9a-f]+)u\};\n(?:    x\.taken = 0;\n)?    exec_fast\(vm, &in, &x\);', fix, s)
    s = s.replace('exec_fast(vm, &body_[k_], &x)', 'exec_fast_ool(vm, &body_[k_], &x)')
    open(f, 'w').write(s); print(f, cnt)
