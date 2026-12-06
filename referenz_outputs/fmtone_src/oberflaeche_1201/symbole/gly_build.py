# Erzeugt die Firmware-Symbole (OS 1.12) für die Testbank: führt die originalen Glyph-Funktionen im Emulator aus.
# Ausgabe: gly.json (Frames 21x19, je Parameterzeile Index-Tabelle über den Rohwert) -> wird komprimiert in die Seite eingebettet.
import sys,json,base64,time
sys.path.insert(0,'/home/claude/w/port/gly')
import emu_txt as E
F=json.load(open('/home/claude/w/port/gly/rowsfull.json'))
X0,Y0,GW,GH=13,5,21,19
def crop(im): return tuple(tuple(r[X0:X0+GW]) for r in im[Y0:Y0+GH])
frames=[];fidx={}
def fid(fr):
    if fr not in fidx: fidx[fr]=len(frames);frames.append(fr)
    return fidx[fr]
SKIP={0x4e,0x58,0x62}             # LFO-Ziel: nur Text (Parametername), läuft hier nicht
rows=[0x0a]+[r for r in range(0x22,0x132) if r not in range(0x84,0x95) and r not in range(0x9f,0xc8) and r not in range(0x95,0x9f) and r not in SKIP]
OFFS={0xd0,0xd1,0xd2,0xd3}
R={};B={}
t0=time.time()
for r in rows:
    inv=F[str(r)][8]
    if not inv: continue
    if r in OFFS:
        E.NOTXT[0]=True;B['%x'%r]=fid(crop(E.render(inv,0)));E.NOTXT[0]=False;continue
    if r==0xcb: R['%x'%r]={'sh':1,'i':[fid(crop(E.render(inv,2*q))) for q in range(361)]};continue
    R['%x'%r]={'sh':8,'i':[fid(crop(E.render(inv,i<<8))) for i in range(128)]}
# Textebene der Ratio-Offsets: Rohwert 0..32767, Läufe gleicher Anzeige
inv=F[str(0xd0)][8];E.NOTXT[0]=True;bg=crop(E.render(inv,0));E.NOTXT[0]=False
T=[];last=None
for v in range(32768):
    im=crop(E.render(inv,v));lay=tuple(tuple(a^b for a,b in zip(x,y)) for x,y in zip(im,bg))
    k=fid(lay)
    if k!=last: T.append([v,k]);last=k
def pack(fr):
    bits=[c for row in fr for c in row];out=bytearray((len(bits)+7)//8)
    for i,c in enumerate(bits):
        if c: out[i>>3]|=0x80>>(i&7)
    return bytes(out)
blob=b''.join(pack(f) for f in frames)
json.dump({'w':GW,'h':GH,'F':base64.b64encode(blob).decode(),'R':R,'B':B,'T':T},open('/home/claude/w/port/gly/gly.json','w'),separators=(',',':'))
print('Frames',len(frames),'Zeilen',len(R),'Offset-Läufe',len(T),'Zeit %.1fs'%(time.time()-t0))
