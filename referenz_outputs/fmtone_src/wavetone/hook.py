import sys,re
src=open(sys.argv[1]).read(); n=0
for pc in ('1c4423','1c4519'):
    pat='L_%s:\n'%pc
    cnt=src.count(pat); n+=cnt
    src=src.replace(pat,pat+'  { int a_ = wk_%s(vm); (void)a_; }\n'%pc)
open(sys.argv[2],'w').write(src); print('hooks',n)
