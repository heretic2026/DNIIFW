# Erzeugt core/ui/gly_data.inc (Symbole der Firmware) und core/ui/pages.inc (Seitenaufbau) aus der Testbank-Seite / Katalog
import json,re,base64,sys
OUT='/home/claude/w/vst/core/ui/'
g=json.load(open('/home/claude/w/port/gly/gly.json'))
bits=base64.b64decode(g['F']+'='*(-len(g['F'])%4)); n=((g['w']*g['h']+7)//8)*8
assert len(bits)>=0
rows=sorted(g['R'].keys()); idx=[]; rowinfo=[]
for r in rows:
    v=g['R'][r]; rowinfo.append((r,v['sh'],len(idx),len(v['i']))); idx+=v['i']
B=sorted(g['B'].items()); T=g['T']
RS=g['RS']; rsv=[];p=0
for d in RS['d']: p+=d; rsv.append(p)
rss=RS['s'].split(',')
o=[]
o.append('/* Symbole der Firmware OS 1.12 (aus gly.json). Privat; Daten von Elektron. Von gen_ui.py erzeugt. */')
o.append('static const int GLY_W=%d,GLY_H=%d,GLY_N=%d;'%(g['w'],g['h'],n))
o.append('static const uint8_t GLY_BITS[%d]={%s};'%(len(bits),','.join(map(str,bits))))
o.append('static const uint16_t GLY_IDX[%d]={%s};'%(len(idx),','.join(map(str,idx))))
o.append('struct GlyRow{const char*id;int sh,off,n;};')
o.append('static const GlyRow GLY_ROWS[%d]={%s};'%(len(rowinfo),','.join('{"%s",%d,%d,%d}'%x for x in rowinfo)))
o.append('struct GlyBase{const char*id;int frame;};')
o.append('static const GlyBase GLY_BASE[%d]={%s};'%(len(B),','.join('{"%s",%d}'%(k,v) for k,v in B)))
o.append('static const int GLY_T[%d][2]={%s};'%(len(T),','.join('{%d,%d}'%(a,b) for a,b in T)))
o.append('static const int GLY_RSV[%d]={%s};'%(len(rsv),','.join(map(str,rsv))))
o.append('static const char*const GLY_RSS[%d]={%s};'%(len(rss),','.join('"%s"'%s for s in rss)))
# GLY_MT
fw=json.load(open('/home/claude/w/vst/ref/fw.json'))
mt=fw['GLY_MT']
for k in '0123':
    ent=sorted((int(a),b) for a,b in mt[k].items())
    o.append('static const GlyBase GLY_MT%s[]={%s};static const int GLY_MT%s_N=%d;'%(k,','.join('{"%s",%d}'%(b,a) for a,b in ent),k,len(ent)))   # id = frame field, row string
open(OUT+'gly_data.inc','w').write('\n'.join(o)+'\n')
print('gly ok',len(bits),len(idx),len(rowinfo))

# ---- Seiten ----
meta=json.load(open('/home/claude/w/vst/ref/meta.json'))
cat=open('/home/claude/w/vst/core/catalog.inc').read()
rowsC=re.findall(r'\{"([a-z0-9_]+)","([^"]*)","([^"]*)",(PK_[A-Z0-9]+),(-?\d+),(-?\d+),(-?\d+)',cat)
byMI={}
for sid,name,gr,k,spec,m,i in rowsC:
    if k=='PK_REC': byMI[(int(m),int(i))]=sid
sids={r[0] for r in rowsC}
def S(x):
    assert x in sids,x; return x
def recpage(pages,mach):
    out=[]
    for key,(title,cells) in pages.items():
        out.append([cells and [byMI[(mach,(c[1]-28)//2)] for c in cells]])
    return out
tone=[[byMI[(0,(c[1]-28)//2)] for c in cells] for key,(t,cells) in meta['TONE_PAGES'].items()]
wave=[[byMI[(1,c[1])] for c in cells] for key,(t,cells) in meta['WAVE_PAGES'].items()]
swarm=[[byMI[(3,c[1])] for c in cells] for key,(t,cells) in meta['SWARM_PAGES'].items()]
E=""
drum=[[('drum_'+k if k else "") for k in p] for p in (["tune","stim","sdep","algo","opc","opab","fdbk","fold"],["rata","deca","enda","moda","ratb","decb","endb","modb"],["hold","dec","phc","lev","tbl","","nrst","nrm"],["nhld","ndec","","","nbase","nwdth","gran","nlev"])]
shared=[('Filter',[['flt_atk','flt_dec_f','flt_sus_f','flt_rel_f','flt_freq','flt_reso','flt_type','flt_env'],['flt_del_f','','','flt_keyt','flt_base','flt_wdth','flt_bwrt','flt_rset_f']]),
 ('Amplitude',[['amp_aatk','amp_adec','amp_asus','amp_arel','amp_arset','amp_amode','','volume']]),
 ('MOD',[[f'lfo{n}_{k}' for k in ('spd','mult','fade','dest','wave','sph','mode','dep')] for n in (1,2,3)]),
 ('FX',[['fx_br','fx_over','fx_srr','fx_srrt','','','','fx_odrt']]),
 ('Module',[['flt_machine']]),
 ('Track Setup',[['t_play','t_prio','t_vcur','t_oct','voices']]),
 ('Portamento',[['p_on','p_time','p_type','p_slope','p_amt','p_style','p_gate']]),
 ('Key Tracking',[['kt1_dest','kt1_depth','kt2_dest','kt2_depth','kt3_dest','kt3_depth','kt4_dest','kt4_depth']]),
 ('Velocity Mod',[['vm1_dest','vm1_depth','vm2_dest','vm2_depth','vm3_dest','vm3_depth','vm4_dest','vm4_depth']])]
tone[3]=tone[3][:4]+['']+tone[3][4:7]
wave[1]=wave[1][:4]+[wave[1][4],wave[1][5],'',wave[1][6]]
mach=[('FM Tone',tone),('WaveTone',wave),('FM Drum',drum),('Swarmer',swarm)]
o=['/* Seitenaufbau (von gen_ui.py erzeugt). Je Seite Titel und bis zu 8 Parameter-IDs. */','struct UiPageDef{const char*title;const char*sid[8];};']
allp=[]
for mi,(mn,pages) in enumerate(mach):
    L=[]
    n=len(pages)
    for pi,p in enumerate(pages):
        L.append((f'{mn} ({pi+1}/{n})' if n>1 else mn,p))
    for sn,pp in shared:
        if sn=='Module' and mn=='Swarmer': pp=[['flt_machine','swarm_pd']]   # Extra: Phase Distortion / Pulsbreite des SWARMER
        for pi,p in enumerate(pp):
            L.append((f'{sn} ({pi+1}/{len(pp)})' if len(pp)>1 else sn,p))
    rows=[]
    for t,p in L:
        for x in p:
            if x: S(x)
        rows.append('{"%s",{%s}}'%(t,','.join(('"%s"'%x if x else 'nullptr') for x in p)+(',nullptr'*(8-len(p)))))
    o.append('static const UiPageDef UI_PAGES%d[]={%s};static const int UI_PAGES%d_N=%d;'%(mi,','.join(rows),mi,len(rows)))
o.append('static const UiPageDef*const UI_PAGES[4]={UI_PAGES0,UI_PAGES1,UI_PAGES2,UI_PAGES3};static const int UI_PAGES_N[4]={UI_PAGES0_N,UI_PAGES1_N,UI_PAGES2_N,UI_PAGES3_N};')
open(OUT+'pages.inc','w').write('\n'.join(o)+'\n'); print('pages ok',[len(p) for _,p in mach])
