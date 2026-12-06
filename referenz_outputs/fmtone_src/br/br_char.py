import sys,struct,json; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'/home/claude/w/port/lift'); sys.path.insert(0,'/home/claude/w/dn2-cfw/tools/sharcvm')
import ftreal as R, fullblock as FB, ftframe as T, vm as V
f=FB.FullDSP(); vm=f.vm; raw=R.setup(); z=[0.0]*32
for b in range(2):
    R.frame_for(f,b,raw,0); f.block(z,z)
tab=vm.rdf(0x26e7c8,130)
print('table',[round(x,4) for x in tab[:10]],'...',[round(x,4) for x in tab[118:130]])
P=0x250020;BUF=0x804acf90
i7=vm.reg('I7');print('I7',hex(i7))
def br(brf,xs):
    vm.wrf(P,[brf]);vm.wrf(BUF,xs);vm.wr32(vm._dm(i7+4),32)
    vm.call(0xb8251b,(P,BUF,BUF))
    return vm.rdf(BUF,32)
import time;t=time.time()
xs=[-1.25+2.5*i/2047 for i in range(2048)]
res={}
for r in list(range(0,128)):
    ys=[]
    for k in range(0,2048,32): ys+=br(r/127,xs[k:k+32])
    res[r]=ys
# also some fractional BR values
for rf in [10.5,63.25,119.5,126.5,1.5]:
    ys=[]
    for k in range(0,2048,32): ys+=br(rf/127,xs[k:k+32])
    res[str(rf)]=ys
print('time',time.time()-t)
json.dump({'xs':xs,'res':res,'tab':tab},open('/tmp/gl/br_char.json','w'))
for r in (0,1,64,119,120,127):
    ys=res[r];print(r,[ (round(xs[i],3),round(ys[i],4)) for i in range(0,2048,128)])
