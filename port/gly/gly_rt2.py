import sys,json,base64
sys.path.insert(0,'/home/claude/w/port/gly')
import emu_txt as E
F=json.load(open('rowsfull.json'));G=json.load(open('gly.json'))
GW,GH=G['w'],G['h'];n=50;blob=base64.b64decode(G['F'])
def fr(k):
    b=blob[k*n:(k+1)*n];return [[(b[(y*GW+x)>>3]>>(7-((y*GW+x)&7)))&1 for x in range(GW)] for y in range(GH)]
bgs={}
for r in ('111','115'):
    inv=F[str(int(r,16))][8];E.NOTXT[0]=True;im=E.render(inv,0);E.NOTXT[0]=False
    bgs[r]=[row[13:34] for row in im[5:24]]
lay={}
for r in ('111','115'):
    L=[]
    for v,k in G['RT'][r]:
        f=fr(k);L.append(tuple(tuple(a^b for a,b in zip(x,y)) for x,y in zip(f,bgs[r])))
    lay[r]=L
print('layers equal',lay['111']==lay['115'])
# Zeilen mit Text
rows=set();cols=set()
for l in lay['111']:
    for y in range(GH):
        for x in range(GW):
            if l[y][x]: rows.add(y);cols.add(x)
print(sorted(rows),sorted(cols))
# bg pixel overlap check: text area in bg empty?
print('bg in text rows',[sum(bgs['111'][y]) for y in sorted(rows)])
json.dump({'bg':bgs,'lay':[ [list(map(list,l))] for l in lay['111'][:3]]},open('/tmp/rtdbg.json','w'))
import pickle;pickle.dump((bgs,lay),open('/tmp/rt.pkl','wb'))
