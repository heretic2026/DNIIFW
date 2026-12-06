# Ergänzung: FM-DRUM-Ratio-Zeilen (0x111 RATIO A, 0x115 RATIO B) zeigen die Zahl mit Feinwert -> Läufe über den Rohwert 0..32767
import sys,json,base64,time
sys.path.insert(0,'/home/claude/w/port/gly')
import emu_txt as E
F=json.load(open('rowsfull.json'));G=json.load(open('gly.json'))
GW,GH,X0,Y0=G['w'],G['h'],13,5
n=(GW*GH+7)//8*8//8
blob=bytearray(base64.b64decode(G['F']));nf=len(blob)//n
def pack(fr):
    bits=[c for row in fr for c in row];out=bytearray(n)
    for i,c in enumerate(bits):
        if c: out[i>>3]|=0x80>>(i&7)
    return bytes(out)
idx={bytes(blob[i*n:(i+1)*n]):i for i in range(nf)}
def fid(fr):
    p=pack(fr)
    if p not in idx: idx[p]=len(idx);blob.extend(p)
    return idx[p]
RT={}
H0=E.HEAP[0]
t=time.time()
for r in (0x111,0x115):
    inv=F[str(r)][8];runs=[];last=None
    for v in range(32768):
        E.HEAP[0]=H0;im=E.render(inv,v);k=fid(tuple(tuple(x[X0:X0+GW]) for x in im[Y0:Y0+GH]))
        if k!=last: runs.append([v,k]);last=k
    RT['%x'%r]=runs;print(hex(r),len(runs),time.time()-t)
G['F']=base64.b64encode(bytes(blob)).decode();G['RT']=RT
json.dump(G,open('gly.json','w'),separators=(',',':'))
print('Frames',len(idx))
