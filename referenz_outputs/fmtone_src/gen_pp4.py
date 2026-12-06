import sys,json; sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import fullblock as FB, lift
U=set(json.load(open('/tmp/U_pp4.json')))
IT={int(k,16):v for k,v in json.load(open('/tmp/prep_jt.json')).items()}
f=FB.FullDSP(); vm=f.vm
fs=lift.generate(vm,0x1c4f04,U,ind_targets=IT,path='/home/claude/w/port/lift/pp4.c',prefix='pp_')
print({hex(e):len(v[0]) for e,v in fs.items()})
