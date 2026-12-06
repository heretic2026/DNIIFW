import sys,struct; sys.path.insert(0,'.')
import numpy as np, fullblock as FB
d=open('/tmp/build/run/frames.bin','rb').read(); fr=[]; i=0
while i<len(d):
    l=struct.unpack('<I',d[i:i+4])[0]; fr.append(d[i+4:i+4+l]); i+=4+l
def conv(b):
    return bytearray(struct.pack('<%dH'%(len(b)//2),*struct.unpack('>%dH'%(len(b)//2),b)))
f=FB.FullDSP(); vm=f.vm; z=[0.0]*32; out=[]
start,end=int(sys.argv[1]),int(sys.argv[2])
for k in range(start,end):
    f.frame[:]=conv(fr[k]); L,R=f.block(z,z); out+=L
x=np.array(out); np.save('/tmp/real_out.npy',x)
print('peak',abs(x).max(),[round(float(abs(x[j:j+320]).max()),4) for j in range(0,len(x),320)][:40])
