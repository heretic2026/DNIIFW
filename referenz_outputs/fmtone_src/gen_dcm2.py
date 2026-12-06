import sys,re; sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, lift
U=set(int(x,16) for x in re.findall(r'^L_([0-9a-f]+):',open('/home/claude/w/port/lift/dcm_lift.c').read(),re.M))
f=FB.FullDSP(); vm=f.vm
fs=lift.generate(vm,0xb82728,U,path='/home/claude/w/port/lift/dcm_lift2.c',prefix='dcm_')
print({hex(e):len(v[0]) for e,v in fs.items()})
