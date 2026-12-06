import sys,json,numpy as np
w,nw=int(sys.argv[1]),int(sys.argv[2])
import meas
from scipy.signal import welch
FL=list(range(0,128,8))+[127]; RL=list(range(0,128,16))+[127]
jobs=[('mm',0,F,r,T) for T in (80,96,112) for F in FL for r in RL]
res={}
for i,j in enumerate(jobs):
    if i%nw!=w: continue
    x=meas.run(j[1],j[2],j[3],j[4],nb=400);fr,p=welch(x,fs=48000,nperseg=1024);res[json.dumps(j)]=p.tolist()
np.save('reshp_%d.npy'%w,res,allow_pickle=True);print('done',w,len(res))
