import json,base64
from PIL import Image
G=json.load(open('/home/claude/w/port/gly/gly.json'));W,H=G['w'],G['h'];bits=base64.b64decode(G['F']);fs=((W*H+7)//8)*8
fb=lambda f,x,y:(bits[(f*fs+y*W+x)>>3]>>(7-((f*fs+y*W+x)&7)))&1
im=Image.open('/tmp/man/s-005_s.png');S=[[1 if im.getpixel((x,y))>128 else 0 for x in range(128)] for y in range(64)]
res=[]
for r in ['d0','d1','d2','d3']:
    b=G['B'][r]
    for v,t in G['T']:
        pat=[[fb(b,x,y)^fb(t,x,y) for x in range(W)] for y in range(H)]
        for y0 in range(0,64-H+1):
            for x0 in range(0,128-W+1):
                if all(S[y0+y][x0+x]==pat[y][x] for y in range(2,H) for x in range(1,W-1)):
                    res.append((r,v,round((v-16384)/16384,4),x0,y0))
print(res)
