# Pixel-Webschriften aus den Firmware-Schriften (OS 1.12): jedes Pixel ein Quadrat, Laufweite = Breite + 1 (wie drawText)
import sys,base64,io
sys.path.insert(0,'/home/claude/w/dn2-cfw/scripts')
import t50_glyphs as T
from fontTools.fontBuilder import FontBuilder
from fontTools.pens.ttGlyphPen import TTGlyphPen
img=T.Img()
reg=T.font_registry(img)
fonts=[T.font_info(img,f) for slot,f in reg]
def build(idx,name,upper_only=False,P=100):
    fi=fonts[idx];H=fi['height'];dsc=fi['ascent'];asc=H-dsc   # Feld 'ascent' = Zeilen unter der Grundlinie
    cmap={};glyphs={};adv={}
    order=['.notdef','space']
    def draw(rows):
        pen=TTGlyphPen(None)
        h=len(rows)
        for y,row in enumerate(rows):
            x=0
            while x<len(row):
                if row[x]:
                    x0=x
                    while x<len(row) and row[x]:x+=1
                    yb=(h-1-y)-dsc          # Zeile über der Grundlinie
                    pen.moveTo((x0*P,yb*P));pen.lineTo((x0*P,(yb+1)*P));pen.lineTo((x*P,(yb+1)*P));pen.lineTo((x*P,yb*P));pen.closePath()
                else:x+=1
        return pen.glyph()
    empty=TTGlyphPen(None).glyph()
    glyphs['.notdef']=empty;adv['.notdef']=(4*P,0)
    sp=T.glyph(img,fi,32);w=len(sp[0]) if sp else 3
    glyphs['space']=empty;adv['space']=((w+1)*P,0);cmap[32]='space'
    for c in range(33,256):
        src=c
        if upper_only and 97<=c<=122: src=c-32
        g=T.glyph(img,fi,src) if src<256 else None
        if not g: continue
        gn='g%d'%c;order.append(gn);glyphs[gn]=draw(g);adv[gn]=((len(g[0])+1)*P,0)
        cmap[c]=gn
        if c==0x2d: cmap[0x2212]=gn;cmap[0x2013]=gn       # Minus / Halbgeviertstrich -> Bindestrich
    fb=FontBuilder(H*P,isTTF=True)
    fb.setupGlyphOrder(order);fb.setupCharacterMap(cmap);fb.setupGlyf(glyphs)
    fb.setupHorizontalMetrics({k:(adv[k][0],0) for k in order})
    fb.setupHorizontalHeader(ascent=asc*P,descent=-dsc*P)
    fb.setupNameTable({'familyName':name,'styleName':'Regular'})
    fb.setupOS2(sTypoAscender=asc*P,sTypoDescender=-dsc*P,usWinAscent=asc*P,usWinDescent=dsc*P,sTypoLineGap=0)
    fb.setupPost()
    b=io.BytesIO();fb.save(b);open('/home/claude/w/port/font/%s.ttf'%name,'wb').write(b.getvalue())
    print(name,'Höhe',H,'Oberlänge',asc,'Glyphen',len(order),len(b.getvalue()),'Bytes')
for i,f in enumerate(fonts): print(i,hex(f['addr']),f['maxw'],f['height'],f['ascent'])
# Zuordnung wie im Handbuch (Bildschirmfotos pixelgenau abgeglichen, fmatch.py / ocr.py):
build(14,'DN2Head')                    # Seitenkopf 'FM Tone (1/4)', 'Filter (1/2)' (4x6, invertierter Balken)
build(16,'DN2Lab',upper_only=True)     # Parameternamen unter den Zellen (4x5): ATK, SPD, NLEV, KEY.T ...
build(5,'DN2LabN',upper_only=True)     # Parameternamen auf den FM-Tone-Seiten (3x5): ALGO, RATIO, HARM, ADEL ...
build(12,'DN2Val')                     # Zahlen in den Symbolen (3x6): 1.00, 120.0
