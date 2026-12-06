import sys,struct; sys.path.insert(0,'/home/claude/w/port'); sys.path.insert(0,'.')
import fullblock as FB, ftframe as T, numpy as np
d,raw=T.load(sys.argv[1])
init=dict(raw)
init.update({33:0,34:0,35:0,36:0,37:0,38:0,39:0,40:16384,43:0,44:32512,45:32512,46:0,47:0,48:32512,49:32512,50:0,
 51:0,52:256,53:256,41:256,54:0,55:256,56:256,66:0,67:16384,68:16384,69:16384,70:0,71:0,72:0,
 58:16384,59:16384,60:16384,61:16384,62:16384,63:16384,64:16384,65:16384,
 73:32512,74:32512,75:0,76:16384,77:0,78:0,79:32512,80:32512,81:16384,82:0,83:0,84:0,85:0,105:0,
 86:0,87:0,88:32512,89:32512,90:32512,91:16384,95:16384,96:32512,97:0,98:256,
 92:0,93:0,94:0,101:0,102:0,103:0,104:0,106:0,99:0,100:0})
for tag,r in (('init',init),):
  for filt in (0,1):
    f=FB.FullDSP(); z=[0.0]*32; res=[]
    for b in range(30):
      T.apply(f.frame,r,0,0,filt)
      for off,val in {0x74:0x7f00,0x34:0x7f00,0x02:0x3c00,0xa52:0x7f00,0xa50:0,0xd8:0x7800}.items(): struct.pack_into("<H",f.frame,off,val)
      struct.pack_into("<H",f.frame,0x22,1 if b==0 else 0)
      L,R=f.block(z,z); res.append(float(np.abs(L).max()))
    print(tag,filt,max(res))
