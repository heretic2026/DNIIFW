import sys,json,numpy as np
sys.argv=[sys.argv[0]]+sys.argv[1:]
w,nw=int(sys.argv[1]),int(sys.argv[2])
import meas
from scipy.signal import welch
jobs=[]
jobs.append(('ref_off',4,127,0,2));jobs.append(('ref_mm',0,127,0,0))
for T in (0,1):
    for F in range(0,128,8) if True else []:
        pass
FL=list(range(0,128,8))+[127]; RL=list(range(0,128,16))+[127]
for T in (0,1):
    for F in FL:
        for Rr in RL: jobs.append(('leg',4,F,Rr,T))
FM=list(range(0,128,4))+[127]
for T in (0,127):
    for F in FM:
        for Rr in RL: jobs.append(('mm',0,F,Rr,T))
res={}
for i,j in enumerate(jobs):
    if i%nw!=w: continue
    x=meas.run(j[1],j[2],j[3],j[4],nb=400)
    fr,p=welch(x,fs=48000,nperseg=1024)
    res[json.dumps(j)]=p.tolist()
np.save('res_%d.npy'%w,res,allow_pickle=True)
print('done',w,len(res))
