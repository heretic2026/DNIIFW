# Welche Firmware-Schrift steht wo? Wörter in jeder Schrift setzen und in den Handbuch-Bildschirmfotos suchen
import sys,glob,json
sys.path.insert(0,'/home/claude/w/dn2-cfw/scripts')
import t50_glyphs as T
from PIL import Image
img=T.Img();reg=T.font_registry(img);fonts=[T.font_info(img,f) for s,f in reg]
def word(fi,s):
    gs=[T.glyph(img,fi,ord(c)) for c in s]
    if any(g is None for g in gs): return None
    H=fi['height'];rows=[[] for _ in range(H)]
    for k,g in enumerate(gs):
        for y in range(H): rows[y]+=list(g[y])+([0] if k<len(gs)-1 else [])
    # leere Zeilen oben/unten abschneiden
    while rows and not any(rows[0]): rows=rows[1:]
    while rows and not any(rows[-1]): rows=rows[:-1]
    return rows
shots={}
for f in sorted(glob.glob('/tmp/man2/s-*.png')):
    if f.endswith('_s.png'): continue
    im=Image.open(f)
    if im.size!=(1284,644): continue
    im=im.convert('L')
    S=[[1 if im.getpixel((min(1283,int((x+.5)*1284/128)),min(643,int((y+.5)*644/64))))<128 else 0 for x in range(128)] for y in range(64)]
    shots[f.split('/')[-1]]=S
def find(S,pat):
    h=len(pat);w=len(pat[0]);hits=[]
    for inv in (0,1):
        for y in range(64-h+1):
            for x in range(128-w+1):
                ok=True
                for yy in range(h):
                    r=S[y+yy][x:x+w]
                    if inv: r=[1-c for c in r]
                    if r!=pat[yy]: ok=False;break
                if ok: hits.append((x,y,inv))
    return hits
words=sys.argv[1:]
for wd in words:
    for i,fi in enumerate(fonts):
        p=word(fi,wd)
        if not p: continue
        tot=[]
        for n,S in shots.items():
            h=find(S,p)
            if h: tot.append((n,h[:2]))
        if tot: print(repr(wd),'Schrift',i,'(%dx%d)'%(fi['maxw'],fi['height']),len(tot),'Bilder',tot[:3])
