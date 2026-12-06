# Alle 17 Schriften der Digitone-II-Firmware (OS 1.12) als TTF (Pixel-Konturen), BDF (Bitmap) und C-Header; dazu ein Musterblatt.
# Glyphen 1:1 aus der Firmware (Zeichen 32..255 wie dort kodiert), Laufweite = Breite + 1 wie drawText.
import sys,io,os
sys.path.insert(0,'/home/claude/w/dn2-cfw/scripts')
import t50_glyphs as T
from fontTools.fontBuilder import FontBuilder
from fontTools.pens.ttGlyphPen import TTGlyphPen
from PIL import Image,ImageDraw
img=T.Img();reg=T.font_registry(img);fonts=[T.font_info(img,f) for slot,f in reg]
ROLE={14:'Head',16:'Label',5:'LabelNarrow',12:'Value'}   # Verwendung, im Handbuch pixelgenau abgeglichen; die übrigen ohne Zuordnung
OUT='/home/claude/w/port/font/out3';P=100
def glyphs_of(fi):
    G={}
    for c in range(32,256):
        g=T.glyph(img,fi,c)
        if g and len(g[0])<=fi['maxw']+2: G[c]=[list(map(int,r)) for r in g]
    return G
hdr=['/* dn2_fonts.h - die 17 Schriften der Digitone-II-Firmware (OS 1.12) als Bitmaps. Privat; Daten von Elektron.',
     ' * Je Schrift: Höhe, Zeilen unter der Grundlinie, je Zeichen 32..255 Breite (0 = fehlt) und Zeilen als Bitmuster (Bit 0 = linkes Pixel).',
     ' * Laufweite beim Schreiben = Breite + 1. */','#pragma once','#include <stdint.h>',
     'typedef struct { const char *name; uint8_t height, below; uint8_t width[224]; const uint32_t *rows; uint16_t first[224]; } Dn2Font;']
sheet=[];names=[]
for i,fi in enumerate(fonts):
    if i==10: hdr.append('/* F10: Tabellen nicht sauber dekodierbar, ausgelassen */'); continue
    H=fi['height'];dsc=fi['ascent'];asc=H-dsc;G=glyphs_of(fi)
    role=ROLE.get(i);fam='DN2 F%02d'%i+(' '+role if role else '');ps='DN2-F%02d'%i+(role or '')
    GF=G                                   # C-Header bleibt firmwaregetreu (inkl. leerer Platzhalter)
    # TTF/BDF: leere Platzhalter-Glyphen (in der Firmware nicht belegt) weglassen, fehlende Kleinbuchstaben auf Großbuchstaben legen
    G={c:g for c,g in GF.items() if c==32 or any(map(any,g))}
    for c in range(97,123):
        if c not in G and c-32 in G: G[c]=G[c-32]
    names.append((i,fam,H,len(G)))
    # --- TTF ---
    order=['.notdef'];cmap={};gl={};adv={}
    def draw(rows):
        pen=TTGlyphPen(None);h=len(rows)
        for y,row in enumerate(rows):
            x=0
            while x<len(row):
                if row[x]:
                    x0=x
                    while x<len(row) and row[x]:x+=1
                    yb=(h-1-y)-dsc;pen.moveTo((x0*P,yb*P));pen.lineTo((x0*P,(yb+1)*P));pen.lineTo((x*P,(yb+1)*P));pen.lineTo((x*P,yb*P));pen.closePath()
                else:x+=1
        return pen.glyph()
    gl['.notdef']=TTGlyphPen(None).glyph();adv['.notdef']=(fi['maxw']//2+1)*P
    for c,g in sorted(G.items()):
        n='space' if c==32 else 'uni%04X'%c;order.append(n);gl[n]=draw(g) if c!=32 else TTGlyphPen(None).glyph();adv[n]=(len(g[0])+1)*P;cmap[c]=n
    if 32 not in G: order.append('space');gl['space']=TTGlyphPen(None).glyph();adv['space']=(fi['maxw']//2+1)*P;cmap[32]='space'
    if 0x2d in cmap: cmap[0x2212]=cmap[0x2d]
    fb=FontBuilder(H*P,isTTF=True);fb.setupGlyphOrder(order);fb.setupCharacterMap(cmap);fb.setupGlyf(gl)
    fb.setupHorizontalMetrics({k:(adv[k],0) for k in order});fb.setupHorizontalHeader(ascent=asc*P,descent=-dsc*P)
    fb.setupNameTable({'familyName':fam,'styleName':'Regular','uniqueFontIdentifier':ps+' 1.12','fullName':fam,'psName':ps,'version':'Version 1.12','copyright':'Glyphen aus der Digitone-II-Firmware OS 1.12 (Elektron). Privat, nicht weitergeben.'})
    fb.setupOS2(sTypoAscender=asc*P,sTypoDescender=-dsc*P,usWinAscent=asc*P,usWinDescent=max(0,dsc)*P,sTypoLineGap=P,usWeightClass=400,fsType=0,achVendID='DN2 ')
    fb.setupPost(isFixedPitch=0)
    fb.save(os.path.join(OUT,ps+'.ttf'))
    # --- BDF ---
    L=['STARTFONT 2.1','FONT -elektron-%s-medium-r-normal--%d-%d-75-75-p-0-iso8859-1'%(ps.lower(),H,H*10),'SIZE %d 75 75'%H,'FONTBOUNDINGBOX %d %d 0 %d'%(fi['maxw'],H,-dsc),
       'STARTPROPERTIES 4','FONT_ASCENT %d'%asc,'FONT_DESCENT %d'%dsc,'DEFAULT_CHAR 32','FAMILY_NAME "%s"'%fam,'ENDPROPERTIES','CHARS %d'%len(G)]
    for c,g in sorted(G.items()):
        w=len(g[0]);L+=['STARTCHAR U+%04X'%c,'ENCODING %d'%c,'SWIDTH %d 0'%((w+1)*1000//H),'DWIDTH %d 0'%(w+1),'BBX %d %d 0 %d'%(w,H,-dsc),'BITMAP']
        nb=(w+7)//8
        for r in g:
            v=0
            for x,b in enumerate(r):
                if b:v|=1<<(nb*8-1-x)
            L.append(('%0'+str(nb*2)+'X')%v if nb else '00')
        L.append('ENDCHAR')
    L.append('ENDFONT');open(os.path.join(OUT,ps+'.bdf'),'w').write('\n'.join(L)+'\n')
    # --- C ---
    rows=[];first=[];width=[]
    for c in range(32,256):
        g=GF.get(c)
        if not g: width.append(0);first.append(0);continue
        width.append(len(g[0]));first.append(len(rows))
        for r in g: rows.append(sum(1<<x for x,b in enumerate(r) if b))
    hdr.append('static const uint32_t dn2f%02d_rows[%d] = {%s};'%(i,max(1,len(rows)),','.join(map(str,rows or [0]))))
    hdr.append('static const Dn2Font dn2f%02d = {"%s", %d, %d, {%s}, dn2f%02d_rows, {%s}};'%(i,fam,H,dsc,','.join(map(str,width)),i,','.join(map(str,first))))
    # --- Musterblatt-Zeile ---
    sheet.append((fam,H,dsc,G))
hdr.append('static const Dn2Font *const DN2_FONTS[%d] = {%s};'%(len(fonts),','.join('0' if i==10 else '&dn2f%02d'%i for i in range(len(fonts)))))
open(os.path.join(OUT,'dn2_fonts.h'),'w').write('\n'.join(hdr)+'\n')
# Musterblatt: je Schrift Name + ' !"#..~' + Latin-1, Pixel 3x
S=3;W=1100;rowsimg=[]
for fam,H,dsc,G in sheet:
    lines=[''.join(chr(c) for c in range(32,128) if c in G),''.join(chr(c) for c in range(160,256) if c in G)]
    rowsimg.append((fam,H,lines,G))
tot=sum((14+2*(H+3))*S for fam,H,l,G in rowsimg)+20
im=Image.new('RGB',(W,tot),(18,18,20));d=ImageDraw.Draw(im);y=10
for fam,H,lines,G in rowsimg:
    d.text((10,y),fam+'  (%d px)'%H,fill=(150,150,160));y+=14
    for ln in lines:
        x=10
        for ch in ln:
            g=G[ord(ch)]
            for yy,r in enumerate(g):
                for xx,b in enumerate(r):
                    if b:d.rectangle([x+xx*S,y+yy*S,x+xx*S+S-1,y+yy*S+S-1],fill=(255,217,160))
            x+=(len(g[0])+1)*S
            if x>W-30:break
        y+=(H+3)*S
im.save(os.path.join(OUT,'dn2_schriften.png'))
for n in names: print(n)
