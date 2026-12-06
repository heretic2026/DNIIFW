# Gegenprobe Handbuch: sucht die Firmware-Symbole (Emulator) pixelgenau in den Bildschirmfotos des Handbuchs
import json,base64,glob
from PIL import Image
G=json.load(open('/home/claude/w/port/gly/gly.json'));W,H=G['w'],G['h'];bits=base64.b64decode(G['F']);fs=((W*H+7)//8)*8
def frame(f):
    return [[(bits[(f*fs+y*W+x)>>3]>>(7-((f*fs+y*W+x)&7)))&1 for x in range(W)] for y in range(H)]
names={}
for l in open('/home/claude/w/port/gly/ptab.txt').read().splitlines()[1:]:
    p=l.split();names['%x'%int(p[0],16)]=l.split('/')[-1].strip()
cands={}
for r,o in G['R'].items():
    for i in sorted(set(o['i'])):
        fr=frame(i);on=[(x,y) for y in range(H) for x in range(W) if fr[y][x]]
        if len(on)<25: continue
        x0=min(x for x,y in on);x1=max(x for x,y in on);y0=min(y for x,y in on);y1=max(y for x,y in on)
        x0-=1;y0-=1;x1+=1;y1+=1
        get=lambda x,y: fr[y][x] if 0<=x<W and 0<=y<H else 0
        cands.setdefault(tuple(tuple(get(x,y) for x in range(x0,x1+1)) for y in range(y0,y1+1)),set()).add(r)
print('Kandidaten',len(cands))
for f in sorted(glob.glob('/tmp/man/s-*_s.png')):
    im=Image.open(f);S=[[1 if im.getpixel((x,y))>128 else 0 for x in range(128)] for y in range(64)]
    hits=[]
    for pat,rows in cands.items():
        ph=len(pat);pw=len(pat[0])
        for y in range(64-ph+1):
            for x in range(128-pw+1):
                ok=True
                for yy in range(ph):
                    if tuple(S[y+yy][x:x+pw])!=pat[yy]: ok=False;break
                if ok: hits.append((x,y,'/'.join(sorted(names[r] for r in rows))[:30]))
    print(f.split('/')[-1],len(hits),sorted(hits))
