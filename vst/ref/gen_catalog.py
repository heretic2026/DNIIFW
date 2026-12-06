# Parameterkatalog des Plugins (Klarnamen nach Handbuch OS 1.12) + Firmware-Anzeigetabellen -> core/catalog.inc
import json
fw=json.load(open('fw.json')); meta=json.load(open('meta.json'))
def cs(s):return '"'+s.replace('\\','\\\\').replace('"','\\"')+'"'
P=[]   # Einträge
CH={p['key']:p for p in meta['drum']['PARAMS']}
def add(sid,name,group,kind,spec=0,m=0,id=0,mn=0,mx=1,steps=0,key=None,fmt='',opt=None):
    P.append(dict(sid=sid,name=name,group=group,kind=kind,spec=spec,m=m,id=id,mn=mn,mx=mx,steps=steps,key=key,fmt=fmt,opt=opt))
RAW=32767/256.0
# ---- Maschine / Stimmen
add('machine','Machine','Global','PK_MACHINE',mn=0,mx=3,steps=3,opt=['FM TONE','WAVETONE','FM DRUM','SWARMER'])
add('voices','Max Voices (VOICES)','Track','PK_VOICES',mn=1,mx=16,steps=15)
# ---- Chain-Schlüssel
def chain(key,name,group,sid=None,fmt=None):
    c=CH[key];sid=sid or key
    if c['type']=='enum': add(sid,name,group,'PK_CHAIN',key=key,mn=0,mx=len(c['options'])-1,steps=len(c['options'])-1,opt=c['options'])
    else:
        cont=key in ('type','freq','reso','atk','dec_f','sus_f','rel_f','del_f','env','over','tune','stim','sdep','fold','fdbk','opc','opab','deca','enda','rata','moda','decb','endb','ratb','modb','hold','ndec','nbase','nwdth','nlev','dec','lev','nhld','gran') or key[0]=='l' and key[1] in '123' and key[2:] in ('spd','fade','dep')
        lo,hi=c['min'],c['max']
        if cont:
            if key[2:] in ('spd','fade'): lo,hi=-64,63.99609375
            elif key[2:]=='dep': lo,hi=-128,127.9921875
            else: lo,hi=0,RAW
        add(sid,name,group,'PK_CHAIN',key=key,mn=lo,mx=hi,steps=0 if cont else int(hi-lo))
# FM Drum
D=[('tune','Tune (TUNE)'),('stim','Sweep Time (STIM)'),('sdep','Sweep Depth (SDEP)'),('algo','Algorithm (ALGO)'),('opc','Operator C Wave (OP.C)'),('opab','Operator AB Wave (OP.AB)'),('fdbk','Feedback (FDBK)'),('fold','Fold (FOLD)'),
   ('rata','Ratio A (RATIO)'),('deca','Decay A (DEC)'),('enda','End A (END)'),('moda','Mod A (MOD)'),('ratb','Ratio B (RATIO)'),('decb','Decay B (DEC)'),('endb','End B (END)'),('modb','Mod B (MOD)'),
   ('hold','Body Hold (HOLD)'),('dec','Body Decay (DEC)'),('phc','Operator C Phase (PH.C)'),('lev','Body Level (LEV)'),('nrst','Noise Reset (NRST)'),('nrm','Noise Ring Mod (NRM)'),
   ('nhld','Noise Hold (NHLD)'),('ndec','Noise Decay (NDEC)'),('nbase','Noise Base (BASE)'),('nwdth','Noise Width (WDTH)'),('gran','Noise Grain (GRAN)'),('nlev','Noise Level (NLEV)'),('tbl','Wave Table (TABLE)')]
for k,n in D: chain(k,'FM Drum: '+n,'FM Drum','drum_'+k)
# ---- Maschinen mit Datensatz (rec)
def rowfmt(m,i):
    r=fw['GLY_MT'].get(str(m),{}).get(str(i-8)); return fw['FWROW'].get(r,'') if r else ''
def rec(sid,name,group,m,i,spec,mn,mx,steps=0,opt=None):
    add(sid,name,group,'PK_REC',spec=spec,m=m,id=i,mn=mn,mx=mx,steps=steps,fmt=rowfmt(m,i),opt=opt)
# spec: 0 plain 1 algo 2 rc 3 ra 4 rb 5 ofsFT 6 tun 7 i120 8 pct 9 ofs 10 hold 11 i120i 12 i127i 13 enum
T=[('algo','Algorithm (ALGO)',33,1,0,7,7),('ratio_c','Ratio C (RATIO C)',34,2,0,18,18),('ratio_a','Ratio A (RATIO A)',35,3,0,35,35),('ratio_b','Ratio B (RATIO B)',36,4,0,360,360),
   ('harm','Harmonics (HARM)',37,0,0,32767,0),('dtun','Detune (DTUN)',38,0,0,32767,0),('fdbk','Feedback (FDBK)',39,0,0,32767,0),('mix','Mix (MIX)',40,0,0,32767,0),
   ('a_atk','A Attack (ATK)',43,0,0,32767,0),('a_dec','A Decay (DEC)',44,0,0,32767,0),('a_end','A End Level (END)',45,0,0,32767,0),('a_lev','A Level (LEV)',46,0,0,32767,0),
   ('b_atk','B Attack (ATK)',47,0,0,32767,0),('b_dec','B Decay (DEC)',48,0,0,32767,0),('b_end','B End Level (END)',49,0,0,32767,0),('b_lev','B Level (LEV)',50,0,0,32767,0),
   ('a_del','A Envelope Delay (ADEL)',51,0,0,32767,0),('a_trg','A Envelope Trig (ATRG)',52,0,0,32767,0),('a_rst','A Envelope Reset (ARST)',53,0,0,32767,0),('phrt','Phase Reset (PHRT)',41,0,0,32767,0),
   ('b_del','B Envelope Delay (BDEL)',54,0,0,32767,0),('b_trg','B Envelope Trig (BTRG)',55,0,0,32767,0),('b_rst','B Envelope Reset (BRST)',56,0,0,32767,0),
   ('off_c','Ratio Offset C (COFF)',66,5,0,32767,0),('off_a','Ratio Offset A (AOFF)',67,5,0,32767,0),('off_b1','Ratio Offset B1 (B1OF)',68,5,0,32767,0),('off_b2','Ratio Offset B2 (B2OF)',69,5,0,32767,0),
   ('ks_a','Key Track A (KSA)',70,0,0,32767,0),('ks_b1','Key Track B1 (KSB1)',71,0,0,32767,0),('ks_b2','Key Track B2 (KSB2)',72,0,0,32767,0)]
for s,n,i,sp,mn,mx,st in T: rec('fmtone_'+s,'FM Tone: '+n,'FM Tone',0,i,sp,mn,mx,st)
W=[('tune1','Osc 1 Tune (TUN1)',33,6,32767),('wave1','Osc 1 Waveform (WAV1)',34,7,30720),('pd1','Osc 1 Phase Distortion (PD1)',37,8,25600),('lev1','Osc 1 Level (LEV1)',38,0,32767),
   ('tune2','Osc 2 Tune (TUN2)',39,6,32767),('wave2','Osc 2 Waveform (WAV2)',40,7,30720),('pd2','Osc 2 Phase Distortion (PD2)',43,8,25600),('lev2','Osc 2 Level (LEV2)',44,0,32767),
   ('ofs1','Osc 1 Lin Offset (OFS1)',36,9,25600),('tbl1','Osc 1 Wavetable (TBL1)',35,13,['Prim.','Harm.']),('mod','Oscillator Modulation (MOD)',45,13,['Off','Ring Mod','Ring Mod Fixed','Hard Sync']),('rset','Oscillator Phase Reset (RSET)',47,13,['Off','On','Random']),
   ('ofs2','Osc 2 Lin Offset (OFS2)',42,9,25600),('tbl2','Osc 2 Wavetable (TBL2)',41,13,['Prim.','Harm.']),('drif','Oscillator Drift (DRIF)',46,0,32767),
   ('n_atk','Noise Attack (ATK)',48,0,32767),('n_hold','Noise Hold (HOLD)',49,10,32512),('n_dec','Noise Decay (DEC)',50,0,32767),('n_lev','Noise Level (NLEV)',51,0,32767),('n_base','Noise Base (BASE)',52,0,32767),('n_wdth','Noise Width (WDTH)',53,0,32767),
   ('n_type','Noise Type (TYPE)',54,13,['Grain','Tuned','S&H']),('n_char','Noise Character (CHAR)',55,0,32767)]
for s,n,i,sp,mx in W:
    if sp==13: rec('wave_'+s,'WaveTone: '+n,'WaveTone',1,i,13,0,len(mx)-1,len(mx)-1,opt=mx)
    else: rec('wave_'+s,'WaveTone: '+n,'WaveTone',1,i,sp,0,mx,0)
S=[('tune','Tune (TUNE)',33,6,32767),('swrm','Swarm Waveform (SWRM)',36,11,30720),('det','Detune (DET)',34,12,32767),('mix','Mix (MIX)',37,12,32767),('moct','Main Octave (M.OCT)',38,13,['-2','-1','0']),
   ('main','Main Waveform (MAIN)',35,11,30720),('anim','Swarm Animation (ANIM)',39,12,32767),('nmod','Noise Modulation (N.MOD)',40,12,32767),('pd','Phase Distortion (PD)',41,8,25600)]
for s,n,i,sp,mx in S:
    if sp==13: rec('swarm_'+s,'Swarmer: '+n,'Swarmer',3,i,13,0,len(mx)-1,len(mx)-1,opt=mx)
    else: rec('swarm_'+s,'Swarmer: '+n,'Swarmer',3,i,sp,0,mx,0)
# ---- Filter / Amp / FX
chain('ftype','Filter Machine (FLTR)','Filter','flt_machine')
for k,n in [('type','Filter TYPE'),('freq','Filter Frequency (FREQ)'),('reso','Filter Resonance (RESO)'),('atk','Filter Attack (ATK)'),('dec_f','Filter Decay (DEC)'),('sus_f','Filter Sustain (SUS)'),('rel_f','Filter Release (REL)'),
            ('env','Filter Envelope Depth (ENV)'),('del_f','Filter Envelope Delay (DEL)'),('keyt','Filter Key Track (KEY.T)'),('base','Base-Width Base (BASE)'),('wdth','Base-Width Width (WDTH)'),('bwrt','Base-Width Routing (BW.RT)'),('rset_f','Filter Envelope Reset (RSET)')]:
    chain(k,n,'Filter','flt_'+k)
for k,n in [('aatk','Amp Attack (ATK)'),('ahold','Amp Hold (HOLD)'),('adec','Amp Decay (DEC)'),('asus','Amp Sustain (SUS)'),('arel','Amp Release (REL)'),('amode','Amp Envelope Mode (MODE)'),('arset','Amp Envelope Reset (RSET)')]: chain(k,n,'Amp','amp_'+k)
chain('level','Volume (VOL)','Amp','volume')
for k,n in [('br','Bit Reduction (BR)'),('over','Overdrive (OVER)'),('srr','Sample Rate Reduction (SRR)'),('srrt','SRR Routing (SR.RT)'),('odrt','Overdrive Routing (OD.RT)')]: chain(k,n,'FX','fx_'+k)
# ---- LFOs
for j in (1,2,3):
    g='LFO %d'%j
    for k,n in [('spd','Speed (SPD)'),('mult','Multiplier (MULT)'),('fade','Fade (FADE)'),('wave','Waveform (WAVE)'),('sph','Start Phase (SPH)'),('mode','Mode (MODE)'),('dep','Depth (DEP)')]: chain('l%d%s'%(j,k),'LFO %d %s'%(j,n),g,'lfo%d_%s'%(j,k))
    add('lfo%d_dest'%j,'LFO %d Destination (DEST)'%j,g,'PK_LFODEST',id=j,mn=0,mx=79,steps=79)
# ---- Track Setup
add('t_play','Play Mode','Track','PK_TS',id=0,mn=0,mx=3,steps=3,opt=['POLY','POLY M.LFO','MONO','MONO LEG.'])
add('t_prio','Mono Note Priority','Track','PK_TS',id=1,mn=0,mx=2,steps=2,opt=['LAST','LOW','HIGH'])
add('t_vcur','Velocity To Vol','Track','PK_TS',id=2,mn=0,mx=4,steps=4,opt=['OFF','LOG','LIN','EXP','EXP 2'])
chain('oct','Octave (OCTAVE)','Track','t_oct')
add('p_on','Portamento On (PORT)','Track','PK_TS',id=3,mn=0,mx=1,steps=1,opt=['OFF','ON'])
add('p_time','Portamento Time (PTIM)','Track','PK_TS',id=4,mn=0,mx=127,steps=127)
add('p_type','Portamento Type (TYPE)','Track','PK_TS',id=5,mn=0,mx=2,steps=2,opt=['TRACK','VOICE','LEGATO ONLY'])
add('p_slope','Portamento Slope (SLOPE)','Track','PK_TS',id=6,mn=0,mx=1,steps=1,opt=['CONSTANT RATE','CONSTANT TIME'])
add('p_amt','Portamento Amount (AMOUNT)','Track','PK_TS',id=7,mn=0,mx=100,steps=100)
add('p_style','Portamento Style (STYLE)','Track','PK_TS',id=8,mn=0,mx=1,steps=1,opt=['GLIDE','GLISSANDO'])
add('p_gate','Portamento Gating (GATING)','Track','PK_TS',id=9,mn=0,mx=1,steps=1,opt=['OFF','ON'])
for w,(sid,nm) in enumerate([('kt','Key Tracking'),('vm','Velocity Mod')]):
    for s in range(4):
        add('%s%d_dest'%(sid,s+1),'%s %d Destination'%(nm,s+1),nm,'PK_MOD',spec=0,m=w,id=s,mn=0,mx=79,steps=79)
        add('%s%d_depth'%(sid,s+1),'%s %d Depth'%(nm,s+1),nm,'PK_MOD',spec=1,m=w,id=s,mn=-128,mx=127.99609375)
o=['/* erzeugt von gen_catalog.py - nicht von Hand ändern. Namen nach Digitone-II-Handbuch OS 1.12. */','#pragma once']
for i,p in enumerate(P):
    if p['opt']: o.append('static const char *const OPT_P%d[] = {%s};'%(i,','.join(cs(x) for x in p['opt'])))
o.append('enum { PK_MACHINE, PK_VOICES, PK_CHAIN, PK_REC, PK_TS, PK_MOD, PK_LFODEST };')
o.append('struct PDef { const char *sid, *name, *group; int kind, spec, m, id; double mn, mx; int steps; const char *key, *fmt; const char *const *opt; int nopt; };')
o.append('static const PDef PDEFS[] = {')
for i,p in enumerate(P):
    o.append('  {%s,%s,%s,%s,%d,%d,%d,%s,%s,%d,%s,%s,%s,%d},'%(cs(p['sid']),cs(p['name']),cs(p['group']),p['kind'],p['spec'],p['m'],p['id'],repr(float(p['mn'])),repr(float(p['mx'])),p['steps'],'nullptr' if p['key'] is None else cs(p['key']),cs(p['fmt']),'OPT_P%d'%i if p['opt'] else 'nullptr',len(p['opt']) if p['opt'] else 0))
o.append('};'); o.append('static const int N_PDEFS = %d;'%len(P))
# Firmware-Formatierer
o.append('struct FwKey { const char *key, *fmt, *kind; };')
o.append('static const FwKey FWK_TAB[] = {'+','.join('{%s,%s,%s}'%(cs(k),cs(v[0]),cs(v[1] if len(v)>1 else '')) for k,v in fw['FWK'].items())+'};')
o.append('static const int N_FWK = %d;'%len(fw['FWK']))
o.append('struct FwEnum { const char *name; int n; const char *const *s; };')
for k,v in fw['FW_ENUM'].items(): o.append('static const char *const FWE_%s[] = {%s};'%(k,','.join(cs(x) for x in v)))
o.append('static const FwEnum FW_ENUMS[] = {'+','.join('{%s,%d,FWE_%s}'%(cs(k),len(v),k) for k,v in fw['FW_ENUM'].items())+'};')
o.append('static const int N_FWENUM = %d;'%len(fw['FW_ENUM']))
o.append('static const char *const FW_BRT[128] = {'+','.join(cs(x) for x in fw['FW_BRT'])+'};')
o.append('struct FwOfs { int r; const char *s; };')
o.append('static const FwOfs FW_OFSX[] = {'+','.join('{%s,%s}'%(k,cs(v)) for k,v in fw['FW_OFSX'].items())+'};')
o.append('static const int N_FWOFS = %d;'%len(fw['FW_OFSX']))
open('../core/catalog.inc','w').write('\n'.join(o)+'\n')
print(len(P),'Parameter')
import collections;print(collections.Counter(p['group'] for p in P))
