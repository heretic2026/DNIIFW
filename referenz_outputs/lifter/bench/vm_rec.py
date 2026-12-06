import sys,struct,json,glob; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T
js=json.load(open('/tmp/js_rec.json')); z=[0.0]*32
f=FB.FullDSP(); vm=f.vm; tot=0
for fn,e in js.items():
    if not e['words']: continue
    d,raw=T.load(glob.glob('/mnt/user-data/uploads/*'+fn)[0]); raw=dict(raw)
    for b in range(5):
        R.frame_for(f,1,raw,0,note=0x3c00)
        struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
        for r in range(16): struct.pack_into("<H",f.frame,0x94+2*r,0)
        f.block(z,z)
    rec=vm.read(0x2554b8,0x234); bad=0; n=0
    for w,v in e['words'].items():
        n+=1; got=struct.unpack_from('<I',rec,4*int(w))[0]
        if got!=v: bad+=1; print('  ',fn,'w',w,hex(got),'js',hex(v))
    print(fn,e['name'],'words',n,'bad',bad); tot+=bad
print('TOTAL bad',tot)
