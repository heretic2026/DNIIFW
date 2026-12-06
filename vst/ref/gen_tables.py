# erzeugt core/tables.inc aus den Metadaten der Seite (meta.json)
import json
d=json.load(open('meta.json'))
def cs(s):return '"'+s.replace('\\','\\\\').replace('"','\\"')+'"'
o=[]
P=d['drum']['PARAMS']
for m in ['tone','wave','swarm']: assert [ (p['key'],p['type']) for p in d[m]['PARAMS']]==[(p['key'],p['type']) for p in P]
o.append('/* erzeugt von gen_tables.py aus der Testbank-Seite - nicht von Hand ändern */')
o.append('struct ChainDef { const char *key, *name; int isEnum; double mn, mx, def; int nopt; const char *const *opt; };')
for i,p in enumerate(P):
    if p['type']=='enum': o.append('static const char *const OPT_%s[] = {%s};'%(p['key'],','.join(cs(x) for x in p['options'])))
o.append('static const ChainDef CHAIN_DEFS[] = {')
for p in P:
    if p['type']=='enum': o.append('  {%s,%s,1,0,%d,%s,%d,OPT_%s},'%(cs(p['key']),cs(p['name']),len(p['options'])-1,p.get('default',0),len(p['options']),p['key']))
    else: o.append('  {%s,%s,0,%s,%s,%s,0,nullptr},'%(cs(p['key']),cs(p['name']),p['min'],p['max'],p.get('default',0)))
o.append('};')
o.append('static const int N_CHAIN_DEFS = %d;'%len(P))
for j in range(3):
    o.append('static const char *const DKEYS%d[] = {%s};'%(j,','.join('nullptr' if k is None else cs(k) for k in d['DKEYS'][j])))
o.append('static const char *const *const DKEYS[3] = {DKEYS0,DKEYS1,DKEYS2};')
o.append('static const int DKEYS_N[3] = {%s};'%','.join(str(len(d['DKEYS'][j])) for j in range(3)))
o.append('struct DestEnt { const char *lab; int id; const char *key; int syn; };')
for mi,m in enumerate(['tone','wave','drum','swarm']):
    for j in range(4):
        L=d[m]['dest'][j]
        o.append('static const DestEnt DEST_%d_%d[] = {%s};'%(mi,j,','.join('{%s,%d,%s,%d}'%(cs(e['lab']),e['id'],'nullptr' if e.get('key') is None else cs(e['key']),1 if e.get('syn') else 0) for e in L)))
o.append('static const DestEnt *const DEST[4][4] = {%s};'%','.join('{'+','.join('DEST_%d_%d'%(m,j) for j in range(4))+'}' for m in range(4)))
o.append('static const int DEST_N[4][4] = {%s};'%','.join('{'+','.join(str(len(d[m]['dest'][j])) for j in range(4))+'}' for m in ['tone','wave','drum','swarm']))
for m,n in [('tone','TONE'),('wave','WAVE'),('swarm','SWARM')]:
    o.append('static const char DEF_%s_REC[] = "%s";'%(n,''.join('%02x'%x for x in d['DEF'][m])))
o.append('static const double INIT_V[][2] = {};')
I=d['INIT']
o.append('struct InitEnt { const char *k; double v; };')
o.append('static const InitEnt INIT_VALS[] = {%s};'%','.join('{%s,%s}'%(cs(k),v) for k,v in I.items()))
o.append('static const int N_INIT = %d;'%len(I))
open('../core/tables.inc','w').write('\n'.join(o)+'\n')
print(len(o))
