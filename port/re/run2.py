import sys,json
sys.path.insert(0,'/home/claude/w/port/re')
from run1 import *
f,vm=setup()
for root,uf,out in [(0x1c4f04,'/tmp/U_pp3.json','/tmp/prep.lst'),(0xb82728,None,'/tmp/dcm.lst')]:
    U=set(json.load(open(uf))) if uf else None
    try:
        fs=listing(vm,root,U,out); print(hex(root),{hex(e):len(v[0]) for e,v in fs.items()})
    except Exception as e: print('err',root,e)
