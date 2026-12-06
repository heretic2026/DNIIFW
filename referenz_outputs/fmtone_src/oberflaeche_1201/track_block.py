# ================= Spur-Einstellungen: Spielmodus, Portamento, Anschlagskurve, Keytracking, Velocity-Mod; MULT je LFO; LFO-Ziele nach Handbuch =================
import struct as _st
_cf=open('/home/claude/w/dn2-cfw/ele3_out/02_type3.unpacked.bin','rb').read()
_ptab=[abs(_st.unpack('>i',_cf[0x4020bc10-0x40000400+4*i:0x4020bc10-0x40000400+4*i+4])[0]) for i in range(128)]   # Portamento: Schritt je Frame (Q31) je PTIM
rep('const FT_WASM_Z="','const PTAB=['+','.join(map(str,_ptab))+'];\nconst FT_WASM_Z="')
# Kette mit Merker "fest 120 BPM" je LFO (dn2r)
# setP: Schreibzugriffe auf die Drum-Kette über dPut (MULT-Merker, VEL der Kette fest 127 – die Kurve steckt in der Velocity)
rep('put(k,String(cv));X.set();dFine(k,v);','dPut(k,cv);dFine(k,v);')
rep('if(!SYNM()&&/^l[123]dest$/.test(k)){const dk="l"+k[1]+"dep";put(dk,String(+v>=nchDest(+k[1])?0:V[dk]));X.set()}',
    'if(!SYNM()&&/^l[123]dest$/.test(k)){const dk="l"+k[1]+"dep";dPut(dk,dIsChain(+k[1],+v)?V[dk]:0)}')
# Preset-Import: MULT 0..23 je LFO, Ziele über die Ziel-Liste (Preset-Id)
rep('const m=r(5)>>8;st[p+"mult"]=m%12;fixed.push(m>=12);','const m=r(5)>>8;st[p+"mult"]=Math.min(23,m);')
rep('st.lfosync=fixed.some(Boolean)?1:0;','st.lfosync=0;')
import re as _re
_i=s.index('const did=r(13)>>8;let idx=0;');_j=s.index('st[p+"dest"]=idx}',_i)+len('st[p+"dest"]=idx}')
s=s[:_i]+'st[p+"dest"]=destIdx(n+1,r(13)>>8)}'+s[_j:]
# Noten im FM-DRUM-Modus
rep('else{X.midi(0x90,n,v||+$("#vel").value);dlAfterOn()}}','else dOn(n,v||+$("#vel").value)}')
rep('if(nodeT)nodeT.port.postMessage({type:"off",note:n});else if(synthT)synthT.noteOff(n)}else X.midi(0x80,n,0)}','if(nodeT)nodeT.port.postMessage({type:"off",note:n});else if(synthT)synthT.noteOff(n)}else dOff(n)}')
rep('toneDestOpts();buildUI();','toneDestOpts();trackUIInit();buildUI();')
rep('else if(synthT)synthT.setPreset(m.words,m.rec,true,m.machine)}','else if(synthT)synthT.setPreset(m.words,m.rec,true,m.machine);sendTS()}')
rep('const st=toState(p.rec);setP("state"','const st=toState(p.rec);TS=toTS(p.rec);sendTS();setP("state"')
rep('$("#init").onclick=()=>{','$("#init").onclick=()=>{TS=defTS();sendTS();')
rep('  for(const id of Object.keys(HIER)){if(SYNM()&&DRUM_OSC.includes(id))continue;add(id,HIER[id].name)}\n}',
    '  for(const id of Object.keys(HIER)){if(SYNM()&&DRUM_OSC.includes(id))continue;add(id,HIER[id].name)}\n  for(const id in TS_PAGES)add(id,TS_PAGES[id][0]);\n}')
rep('function showLevel(id){\n  if(WAVE_PAGES[id]||SWARM_PAGES[id]){',
    'function showLevel(id){\n  if(TS_PAGES[id]){cur=id;cells=[];const g=$("#grid");g.innerHTML="";for(const c of TS_PAGES[id][1]())g.append(tsCell(c));for(const b of document.querySelectorAll(".tabs button")) b.classList.toggle("cur",b.dataset.id===id);return}\n  if(WAVE_PAGES[id]||SWARM_PAGES[id]){')
rep('let vm_=0;if(DVOL.length&&DL.s>=0)','let vm_=DMV;if(DVOL.length&&DL.s>=0)')
rep('<label>Loop-Takt <b id="gapV">700</b> ms <input type="range" id="gap" min="200" max="2000" step="50" value="700"></label>',
    '<label>Loop-Takt <b id="gapV">700</b> ms <input type="range" id="gap" min="200" max="2000" step="50" value="700"></label>\n<label title="Tempo für LFOs mit MULT im Tempo (Werte ohne Punkt); MULT mit Punkt läuft fest auf 120 BPM">BPM <b id="bpmV">120</b> <input type="range" id="bpm" min="30" max="300" step="1" value="120"></label>')
TRACK_JS=r'''
/* ================= Spur-Einstellungen des Presets =================
   Layout im Preset (Serialisierer der Firmware 0x400dd80a, OS 1.12):
     246 VELOCITY TO VOL (0 OFF, 1 LOG, 2 LIN, 3 EXP, 4 EXP 2), 250 PITCH BEND DEPTH, 251 OCTAVE
     252 VELOCITY MOD, 264 PITCH BEND, 276 MOD WHEEL, 288 BREATH, 300 AFTERTOUCH, 312 KEY TRACKING: je 4 Ziele à 3 Byte (Tiefe s16/256, Ziel-Id wie LFO-Ziele)
     324 PLAY MODE (POLY, POLY M.LFO, MONO, MONO LEG.), 325 MONO NOTE PRIO (LAST, LOW, HIGH),
     326 Portamento AMOUNT (0..100), 327 TYPE (TRACK, VOICE, LEGATO ONLY), 328 STYLE (GLIDE, GLISSANDO), 329 SLOPE (CONST. RATE, CONST. TIME), 330 GATING
     Parameter-Wort 99 = PORT (63 aus / 64 an), Wort 100 = PTIM
   Keytracking/Velocity-Mod (Kernel 0x400db3cc): Änderung = Tiefe x (Note-60)/8 bzw. Tiefe x Velocity/128 auf den Parameterwert. */
const defTS=()=>({play:0,prio:0,vcur:4,port:0,ptim:39,ptype:0,pslope:0,pamt:100,pstyle:0,pgate:0,kt:[0,1,2,3].map(()=>({id:0,dep:0})),vm:[0,1,2,3].map(()=>({id:0,dep:0}))});
let TS=defTS(),VCT=null,BPMV=120,DMV=0,DMOD=new Map();
function toTS(rec){const s16=o=>{const v=(rec[o]<<8)|rec[o+1];return v>=32768?v-65536:v},raw=i=>(rec[28+2*i]<<8)|rec[29+2*i];
  const sl=o=>[0,1,2,3].map(i=>({id:rec[o+3*i+2],dep:s16(o+3*i)/256}));
  return {play:rec[324]&3,prio:Math.min(2,rec[325]),vcur:Math.min(4,rec[246]),pamt:Math.min(100,rec[326]),ptype:Math.min(2,rec[327]),pstyle:rec[328]?1:0,pslope:rec[329]?1:0,pgate:rec[330]?1:0,
    port:raw(99)>=0x4000?1:0,ptim:Math.min(127,raw(100)>>8),kt:sl(312),vm:sl(252)}}
function sendTS(){if(!SYNM())return;const m={type:"tset",ts:{...TS,ptab:PTAB}};if(nodeT){nodeT.port.postMessage(m);nodeT.port.postMessage({type:"bpm",v:BPMV})}else if(synthT){synthT.setTrack(m.ts);synthT.setBpm(BPMV)}}
function setBpm(x){BPMV=Math.max(20,Math.min(400,+x||120));if(X)X.bpm(BPMV);if(nodeT)nodeT.port.postMessage({type:"bpm",v:BPMV});else if(synthT)synthT.setBpm(BPMV);const e=document.getElementById("bpmV");if(e)e.textContent=BPMV}
/* LFO-/Modulationsziele wie im Handbuch (Anhang D): LFO1-Parameter (nur LFO2/3), LFO2-Parameter (nur LFO3), SYN, FILTER, AMP, FX.
   Eintrag: lab, id (Preset-Id), key (Kettenparameter) | syn (Maschinenparameter) | "#vol" (AMP VOL); PAN und Sends haben hier keine Wirkung. */
const LFOPAR=[["SPD",1,"spd"],["MULT",5,"mult"],["FADE",9,"fade"],["WAVE",17,"wave"],["SPH",21,"sph"],["MODE",25,"mode"],["DEP",29,"dep"]];
const FLT_D=[["F.ATK",78,"atk"],["F.DEC",79,"dec_f"],["F.SUS",80,"sus_f"],["F.REL",81,"rel_f"],["FREQ",74,"freq"],["RESO",75,"reso"],["TYPE",73,"type"],["F.ENV",76,"env"],["F.DEL",77,"del_f"],["KEY.T",82,"keyt"],["F.BASE",83,"base"],["F.WDTH",84,"wdth"],["F.RSET",85,"rset_f"]];
const AMP_D=[["A.ATK",87,"aatk"],["A.HOLD",88,"ahold"],["A.DEC",89,"adec"],["A.SUS",90,"asus"],["A.REL",91,"arel"],["A.PAN",95,null],["A.VOL",96,"#vol"]];
const FX_D=[["DEL",93,null],["REV",94,null],["CHR",92,null],["BR",101,"br"],["SRR",102,"srr"],["SR.RT",103,"srrt"],["OVER",104,"over"]];
const FMDI={tune:33,stim:34,sdep:35,fold:36,algo:37,fdbk:38,opc:39,opab:40,deca:41,enda:42,rata:43,moda:44,decb:45,endb:46,ratb:47,modb:48,hold:49,ndec:53,nbase:51,nwdth:52,nlev:54,dec:56,lev:57,phc:58,nrst:59,nrm:60,nhld:61,gran:62};
function destList(j){const L=[{lab:"None",id:0}],nq=j?j-1:3;
  for(let q=1;q<=nq;q++)for(const [nm,id,k] of LFOPAR)L.push({lab:"L"+q+"."+nm,id:id+q-1,key:"l"+q+k});
  if(CURM==="drum"){const p=P.l3dest,o=p&&(p.opt0||p.options);for(const k of DKEYS[0].slice(1,29))L.push({lab:o?o[DKEYS[2].indexOf(k)]:k,id:FMDI[k],key:k})}
  else{const D=CURM==="tone"?TONE_DEST.filter(x=>x[0]!==42&&x[0]!==57):CURM==="wave"?WAVE_DEST:SWARM_DEST,pre=CURM==="tone"?"FM ":CURM==="wave"?"WT ":"SW ";for(const [id,nm] of D)L.push({lab:pre+nm,id,syn:1})}
  for(const G of [FLT_D,AMP_D,FX_D])for(const [nm,id,k] of G)L.push({lab:nm,id,key:k});
  return L}
function chIdx(j,e){if(!e||!e.key||e.key[0]==="#")return -1;let k=e.key;if(+V.ftype===2){if(e.id===73)k="reso";else if(e.id===75)k="type"}return DKEYS[j-1].indexOf(k)}
const dIsChain=(j,v)=>chIdx(j,destList(j)[+v||0])>0;
function destIdx(j,did){if(!did)return 0;const i=destList(j).findIndex(e=>e.id===did);return i<0?0:i}
function nchDest(j){return 0}
function toneDestOpts(){for(const j of [1,2,3]){const k="l"+j+"dest",p=P[k];if(!p)continue;if(!p.opt0)p.opt0=p.options.slice()}
  for(const j of [1,2,3]){const k="l"+j+"dest",p=P[k];if(!p)continue;p.options=destList(j).map(e=>e.lab);p.max=p.options.length-1;if(V[k]>p.max){V[k]=0;setP(k,0)}}
  for(const j of [1,2,3]){const p=P["l"+j+"mult"];if(!p)continue;if(!p.opt0)p.opt0=p.options.slice();p.options=p.opt0.concat(p.opt0.map(x=>"."+x));p.max=23}}
function chainSafe(k,v){if(k==="level")return 100;   /* Ziele außerhalb der Kette: Kette bekommt RAT.A (9), damit sie den LFO weiterrechnet; bei FM DRUM mit Tiefe 0 */
  if(k==="state"){const o=JSON.parse(v);if(o.level!==undefined)o.level=100;for(const j of [1,2,3]){const e=destList(j)[+o["l"+j+"dest"]||0],ci=chIdx(j,e);if(!e||!e.id)o["l"+j+"dest"]=0;else if(ci>0)o["l"+j+"dest"]=ci;else{o["l"+j+"dest"]=9;if(!SYNM())o["l"+j+"dep"]=0}}return JSON.stringify(o)}
  if(/^l[123]dest$/.test(k)){const j=+k[1],e=destList(j)[+v||0];if(!e||!e.id)return 0;const ci=chIdx(j,e);return ci>0?ci:9}
  if(!SYNM()&&/^l[123]dep$/.test(k)&&!dIsChain(+k[1],V["l"+k[1]+"dest"]))return 0;
  return v}
function syncTLFO(src){DVOL=[];for(const j of [1,2,3]){const e=destList(j)[+src["l"+j+"dest"]||0],dep=+src["l"+j+"dep"]||0;let id=-1;if(e&&e.syn)id=e.id;else if(e&&e.key==="#vol")id=96;
  if(SYNM()){const m={type:"tlfo",k:j-1,id,dep};if(nodeT)nodeT.port.postMessage(m);else if(synthT)synthT.setToneLfo(m.k,m.id,m.dep)}else if(id===96)DVOL.push({k:j-1,dep})}}
/* FM-DRUM-Kette (X): MULT 12..23 = fest 120 BPM über Merker je LFO (gepatchte Kette dn2r, 504480+4k); VEL der Kette 127 (linear), die Kurve steckt in der gesendeten Velocity */
function dPut(k,cv){let val=cv;const dv=()=>new DataView(X.memory.buffer);
  if(/^l[123]mult$/.test(k)){const m=Math.max(0,Math.min(23,Math.round(+val)||0));dv().setInt32(504480+4*(+k[1]-1),m>=12?1:0,true);val=m%12}
  else if(k==="vsens")val=127;
  else if(k==="state"){try{const o=JSON.parse(val);for(let n=1;n<=3;n++){const q="l"+n+"mult";if(o[q]!==undefined){const m=Math.max(0,Math.min(23,Math.round(+o[q])||0));dv().setInt32(504480+4*(n-1),m>=12?1:0,true);o[q]=m%12}}o.vsens=127;o.lfosync=0;val=JSON.stringify(o)}catch(e){}}
  put(k,String(val));X.set()}
const dVel=v=>{const c=TS.vcur|0;v=Math.max(1,Math.min(127,v|0));if(!c)return 127;const g=VCT?VCT[c*128+v]:v/127;return Math.max(1,Math.min(127,Math.round(127*g)))};
const MODK_D={73:"type",74:"freq",75:"reso",76:"env",77:"del_f",78:"atk",79:"dec_f",80:"sus_f",81:"rel_f",82:"keyt",83:"base",84:"wdth",87:"aatk",88:"ahold",89:"adec",90:"asus",91:"arel",102:"srr",104:"over",
  1:"l1spd",2:"l2spd",3:"l3spd",9:"l1fade",10:"l2fade",11:"l3fade",21:"l1sph",22:"l2sph",23:"l3sph",29:"l1dep",30:"l2dep",31:"l3dep"};
for(const k in FMDI)if(!["nrst","nrm"].includes(k))MODK_D[FMDI[k]]=k;
function dMods(n,vel){const m=new Map();for(const e of TS.vm)if(e.id)m.set(e.id,(m.get(e.id)||0)+e.dep*vel/128);for(const e of TS.kt)if(e.id)m.set(e.id,(m.get(e.id)||0)+e.dep*(n-60)/8);
  DMV=m.get(96)||0;const nk=new Map();
  for(const [id,d] of m){let k=MODK_D[id];if(!k)continue;if(+V.ftype===2){if(id===73)k="reso";else if(id===75)k="type"}nk.set(k,(nk.get(k)||0)+d)}
  for(const k of new Set([...DMOD.keys(),...nk.keys()])){const b=+V[k];if(!isFinite(b))continue;const d=nk.get(k)||0;let lo=0,hi=127.99,f=1;if(/^l[123](spd|fade)$/.test(k)){lo=-64;hi=63.99}else if(/^l[123]dep$/.test(k)){lo=-128;hi=127.99;f=2}
    let x=Math.max(lo,Math.min(hi,b+d*f));if(!FINEK.has(k)&&!/^l[123]/.test(k))x=Math.round(x);dPut(k,chainSafe(k,x));dFine(k,x)}
  DMOD=nk}
/* FM DRUM: MONO/MONO LEG. = vorherige Stimme hart beenden (Kette: 4 Stimmen-Slots, Merker "aktiv" bei 570672+35744+35764*s) */
function dOn(n,vel){if(TS.play>=2){const dv=new DataView(X.memory.buffer);for(let s=0;s<4;s++)dv.setInt32(606416+35764*s,0,true)}
  dMods(n,vel);X.midi(0x90,n,dVel(vel));dlAfterOn()}
function dOff(n){X.midi(0x80,n,0)}
function trackUIInit(){for(const id in HIER){const l=HIER[id];if(!l||!l.knobs)continue;l.knobs=l.knobs.map(k=>(k==="vsens"||k==="lfosync")?null:k);if(l.params)l.params=l.params.filter(k=>k!=="vsens"&&k!=="lfosync")}
  toneAssets().then(a=>{VCT=new Float32Array(a.img.slice(0x1ba6c8,0x1ba6c8+2560).buffer)}).catch(()=>{});
  const bi=document.getElementById("bpm");if(bi)bi.oninput=()=>setBpm(+bi.value);setBpm(BPMV)}
/* Bedienseiten SETUP / PORTA / KEYTRK / VEL MOD */
const PLAYO=["POLY","POLY M.LFO","MONO","MONO LEG."],PRIOO=["LAST","LOW","HIGH"],VCO=["OFF","LOG","LIN","EXP","EXP 2"];
function modCells(A){const L=destList(0),r=[];for(let i=0;i<4;i++){r.push({lab:"ZIEL"+(i+1),opt:L.map(e=>e.lab),get:()=>Math.max(0,L.findIndex(e=>e.id===A[i].id)),set:v=>{A[i].id=L[v].id}});r.push({lab:"TIEFE"+(i+1),min:-128,max:127.99,dec:2,get:()=>A[i].dep,set:v=>{A[i].dep=v}})}return r}
const TS_PAGES={x1:["SETUP",()=>[{lab:"PLAY",opt:PLAYO,get:()=>TS.play,set:v=>{TS.play=v;V.lfopoly=v?1:0;setP("lfopoly",V.lfopoly)}},{lab:"PRIO",opt:PRIOO,get:()=>TS.prio,set:v=>{TS.prio=v}},{lab:"VEL",opt:VCO,get:()=>TS.vcur,set:v=>{TS.vcur=v}}]],
  x2:["PORTA",()=>[{lab:"PORT",opt:["OFF","ON"],get:()=>TS.port,set:v=>{TS.port=v}},{lab:"PTIM",min:0,max:127,dec:0,get:()=>TS.ptim,set:v=>{TS.ptim=Math.round(v)}},{lab:"TYPE",opt:["TRACK","VOICE","LEGATO"],get:()=>TS.ptype,set:v=>{TS.ptype=v}},
    {lab:"SLOPE",opt:["C.RATE","C.TIME"],get:()=>TS.pslope,set:v=>{TS.pslope=v}},{lab:"AMNT",min:0,max:100,dec:0,get:()=>TS.pamt,set:v=>{TS.pamt=Math.round(v)}},{lab:"STYLE",opt:["GLIDE","GLISS"],get:()=>TS.pstyle,set:v=>{TS.pstyle=v}},{lab:"GATE",opt:["OFF","ON"],get:()=>TS.pgate,set:v=>{TS.pgate=v}}]],
  x3:["KEYTRK",()=>modCells(TS.kt)],x4:["VEL MOD",()=>modCells(TS.vm)]};
function tsCell(c){
  const el=document.createElement("div");el.className="cell";
  const cv=document.createElement("canvas");cv.className="oled";const ctx=mkCtx(cv,32,15);
  const h=document.createElement("div");h.className="nm";const sp=document.createElement("span");sp.textContent=c.lab;const bb=document.createElement("b");h.append(sp,bb);
  const r=document.createElement("input");r.type="range";el.append(cv,h,r);let upd,frac;
  if(c.opt){r.min=0;r.max=c.opt.length-1;r.step=1;upd=()=>{const k=Math.max(0,Math.min(c.opt.length-1,c.get()|0));r.value=k;bb.textContent=c.opt[k]};r.oninput=()=>{c.set(+r.value);sendTS();upd()};frac=()=>(c.get()|0)/Math.max(1,c.opt.length-1)}
  else{const p=Math.pow(10,c.dec||0),fmt=v=>(+v).toFixed(c.dec||0);r.min=c.min;r.max=c.max;r.step=1/p;
    const n=numIn(fmt(c.get()),"Wert eingeben, Enter; Pfeil hoch/runter = fein, mit Umschalt = 1 ganzer Schritt",(d,big)=>{c.set(Math.max(c.min,Math.min(c.max,c.get()+d*(big?1:1/p))));sendTS();upd()});
    const row=document.createElement("div");row.className="nums";row.append(n);el.append(row);
    upd=()=>{const v=c.get();r.value=v;bb.textContent=fmt(v);if(document.activeElement!==n)n.value=fmt(v)};
    r.oninput=()=>{c.set(+r.value);sendTS();upd()};n.onchange=()=>{const x=parseFloat(String(n.value).replace(",","."));if(isFinite(x))c.set(Math.max(c.min,Math.min(c.max,x)));sendTS();upd()};
    frac=()=>(c.get()-c.min)/(c.max-c.min)}
  upd();cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,draw:q=>{const f=Math.max(0,Math.min(1,frac()));for(let x=0;x<q.width;x+=2)q.fillRect(x,q.height-2,1,1,1);q.fillRect(0,5,Math.max(1,Math.round(f*(q.width-1))+1),4,1)}});
  return el}
'''
rep('let TREC=Uint8Array.from(DEF_TONE_REC',TRACK_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
