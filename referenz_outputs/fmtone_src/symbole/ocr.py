import sys,glob
sys.path.insert(0,'/home/claude/w/dn2-cfw/scripts')
import t50_glyphs as T
from PIL import Image
img=T.Img();reg=T.font_registry(img);fonts=[T.font_info(img,f) for s,f in reg]
def load(n):
    im=Image.open('/tmp/man2/%s'%n).convert('L')
    return [[1 if im.getpixel((min(1283,int((x+.5)*1284/128)),min(643,int((y+.5)*644/64))))<128 else 0 for x in range(128)] for y in range(64)]
def ocr(S,fi,x,y,inv,maxc=30):
    H=fi['height'];out=''
    gl={c:T.glyph(img,fi,c) for c in range(32,127)}
    while x<128 and len(out)<maxc:
        best=None
        for c,g in gl.items():
            if not g: continue
            w=len(g[0])
            if x+w>128: continue
            ok=all(((1-S[y+yy][x+xx]) if inv else S[y+yy][x+xx])==g[yy][xx] for yy in range(H) for xx in range(w) if y+yy<64)
            if ok and (best is None or w>len(gl[best][0]) or (c!=32 and best==32 and w==len(gl[best][0]))): best=c
        if best is None: break
        out+=chr(best);x+=len(gl[best][0])+1
    return out
for n in sys.argv[1:]:
    S=load(n)
    print(n,repr(ocr(S,fonts[14],19,2,1)))
