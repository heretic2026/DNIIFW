import re,sys,base64,glob,json,zipfile
def b(p): return base64.b64encode(open(p,'rb').read()).decode()
import zlib
def zc(p):
    c=zlib.compressobj(9,zlib.DEFLATED,-15);d=c.compress(open(p,'rb').read())+c.flush();return base64.b64encode(d).decode()
s=open('/tmp/hz/pkg/fmdrum-web/synth.html').read()
def rep(a,b_,cnt=1):
    global s
    assert s.count(a)==cnt,(a,s.count(a))
    s=s.replace(a,b_)
# default FM TONE rec (Init Patch) from build2
exec(open('build2.py').read().split("rep={")[0].replace("t=open('tpl_ft2.html').read()",""))   # defines rec
# ---------- CSS ----------
rep("</style>","""
.machines{display:flex;flex-wrap:wrap;gap:8px;align-items:center;margin:0 0 12px}
.machines button{padding:7px 16px;font-weight:600;letter-spacing:.03em}
.machines button.cur{background:var(--acc);border-color:var(--acc);color:#1a1205}
.machines button:disabled{opacity:.4;cursor:not-allowed}
.machines .hint{margin-left:6px}
#loadl{display:none}
body.tone #loadl{display:inline}
.tonesec{grid-column:1/-1;margin:6px 0 -2px;color:var(--mut);font-size:12px}
.nums{display:flex;align-items:center;gap:5px;margin-top:6px}
.nums i{font-style:normal;font-size:11px;color:var(--mut);font-variant-numeric:tabular-nums;white-space:nowrap}
input.num{width:100%;min-width:2.6em;box-sizing:border-box;background:var(--oled);color:var(--on);border:1px solid var(--line);border-radius:6px;padding:4px 6px;font:inherit;font-size:13px;font-variant-numeric:tabular-nums}
input.num:focus{outline:2px solid var(--acc);outline-offset:1px}
</style>""")
# ---------- HTML ----------
rep('<p class="sub">','''<div class="machines" id="machines">
 <button data-m="tone">FM TONE</button><button data-m="drum" class="cur">FM DRUM</button>
 <button data-m="wave" disabled title="noch nicht portiert">WAVETONE</button><button data-m="swarm" disabled title="noch nicht portiert">SWARMER</button>
 <span class="hint" id="mhint"></span>
</div>
<p class="sub">''')
rep(' <label>Lautstärke <b id="volV">60</b>',' <label id="loadl">CPU-Last <b id="load">–</b></label>\n <label id="vcl" style="display:none">Stimmen <select id="voices" title="Höchstzahl; der Selbsttest begrenzt sie, falls der Rechner nicht mitkommt"><option>1</option><option>2</option><option>3</option><option>4</option><option>5</option><option>6</option><option>7</option><option>8</option><option>9</option><option>10</option><option>11</option><option>12</option><option>13</option><option>14</option><option>15</option><option selected>16</option></select></label>\n <label>Lautstärke <b id="volV">60</b>')
rep(' <label id="loadl">',' <label>Filter <select id="ftsel"><option value="0">Multi-Mode</option><option value="1">Lowpass 4</option><option value="2">Equalizer</option><option value="3">Comb−</option><option value="4">Legacy LP/HP (noch nicht portiert)</option><option value="5">Comb+</option></select></label>\n <label id="loadl">')
rep('function drawScope(){\n','function drawScope(){\n  {const fs=$("#ftsel");if(fs&&document.activeElement!==fs&&V.ftype!==undefined&&+fs.value!==V.ftype)fs.value=String(V.ftype)}\n')
rep('const DESTID={...FMD,...TRK,73:"type",74:"freq",75:"reso"}','const DESTID=rec[244]===0?{...TRK,73:"type",74:"freq",75:"reso"}:{...FMD,...TRK,73:"type",74:"freq",75:"reso"}')
# ---------- extra script blocks ----------
ftlib=open('ftlib.js').read();synth=open('synthcore3.js').read();wk=open('worklet3.js').read();wtlib=open('wtlib.js').read()+'\n'+open('swlib.js').read()
for n,v in (('ftlib',ftlib),('synth',synth),('wk',wk),('wtlib',wtlib)): assert '</script' not in v.lower()
import glob as _g
def _prec(tag):
    _z=zipfile.ZipFile(_g.glob('/mnt/user-data/uploads/*'+tag+'.dn2pst')[0]); _m=json.loads(_z.read('manifest.json')); _p=_z.read(_m['Payload'])
    _n=struct.unpack('>I',_p[0x1f:0x23])[0]; _r=lz4(_p[0x23:0x23+_n])[5:5+359]; assert _r[:4]==bytes.fromhex('beefbace'); return _r
wrec=_prec('H255_WAVETONE'); assert wrec[244]==1
srec=_prec('H256_SWARMER'); assert srec[244]==3
extra=f'''<script>{ftlib}</script>
<script>{wtlib}</script>
<script type="text/plain" id="ftsrc">{ftlib}</script>
<script type="text/plain" id="wtsrc">{wtlib}</script>
<script type="text/plain" id="synthsrc">{synth}</script>
<script type="text/plain" id="wksrc">{wk}</script>
<script>
const FT_WASM_Z="{zc('ft.wasm')}",WT_WASM_Z="{zc('wt.wasm')}",SW_WASM_Z="{zc('sw.wasm')}",DN2F_Z="{zc('dn2r.wasm')}",DEF_TONE_REC="{rec.hex()}",DEF_WAVE_REC="{wrec.hex()}",DEF_SWARM_REC="{srec.hex()}";
</script>
'''
rep("<script>\nconst WASM_B64=",extra+"<script>\nconst WASM_B64=")
# FM DRUM: gepatchte Kette (Comb-Fixes, Feinwerte, STIM bei 44,1 kHz) statt der Original-Kette
_i=s.index('const WASM_B64="')+len('const WASM_B64="');_j=s.index('"',_i);s=s[:_i]+b('dn2r.wasm')+s[_j:]
rep("js_tanh:Math.tanh,js_atan2:Math.atan2}};\n  X=(await WebAssembly.instantiate(b64(WASM_B64),imp))","js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}}};\n  X=(await WebAssembly.instantiate(b64(WASM_B64),imp))")
rep("/* ---- engine ---- */",'''/* ---- engine ---- */
/* FM DRUM (Kette X, 4 Stimmen-Slots): wie bei FM TONE
   - Comb: Keytrack in Halbtönen (KEY.T 100 = 1:1), Tabelle KEY.T -> Faktor bei 414896
   - Feinwerte (Filter/Hüllkurve) als Bruchteil im reservierten Bereich 504368+Offset
   - LFOs laufen im Hintergrund weiter: die Kette setzt die LFOs eines freien Slots beim Note-On zurück,
     danach wird die durchlaufende Phase eingesetzt (Slot s, LFO k: Phase 570672+143432+84s+28k, Merker 570672+143768+3s+k) */
let dKT0=null;
function dKT(ft){const m=X.memory.buffer;if(!dKT0)dKT0=new Float32Array(m.slice(414896,414896+512));const t=new Float32Array(m,414896,128),sc=(ft===3||ft===5)?12/(0.0826*127):1;for(let i=0;i<128;i++)t[i]=dKT0[i]*sc}
const DFO={type:0,freq:4,reso:8,atk:12,dec_f:16,sus_f:20,rel_f:24,del_f:28,env:32,over:104},DFT={type:0,freq:127,reso:0,atk:0,dec_f:64,sus_f:127,rel_f:64,del_f:0,env:64,over:0};
function dFine(k,v){let o=null;if(k==="state"){try{o=JSON.parse(v)}catch(e){return}}else if(DFO[k]!==undefined){o={};o[k]=v}if(!o)return;
  for(const f in o)if(DFO[f]!==undefined&&isFinite(+o[f]))DFT[f]=Math.max(0,Math.min(127.99,+o[f]));
  const dv=new DataView(X.memory.buffer);for(const f in DFO)dv.setFloat32(504368+DFO[f],DFT[f]-Math.min(127,Math.max(0,Math.round(DFT[f]))),true)}
const DL={ph:[0,0,0],inc:[0,0,0],s:-1,p0:[0,0,0]};
function dlPre(){const dv=new DataView(X.memory.buffer);DL.s=-1;for(let s=0;s<4;s++)if(dv.getInt32(570672+35764*s+35744,true)){DL.s=s;break}
  if(DL.s>=0)for(let k=0;k<3;k++)DL.p0[k]=dv.getInt32(570672+143432+84*DL.s+28*k,true)}
function dlPost(){const dv=new DataView(X.memory.buffer);for(let k=0;k<3;k++){if(DL.s>=0){const p=dv.getInt32(570672+143432+84*DL.s+28*k,true);let d=p-DL.p0[k];if(d>10800000)d-=21600000;else if(d<-10800000)d+=21600000;DL.ph[k]=p;DL.inc[k]=d}
  else{let p=DL.ph[k]+DL.inc[k];if(p>=21600000)p-=21600000;else if(p<0)p+=21600000;DL.ph[k]=p}}}
function dlAfterOn(){const dv=new DataView(X.memory.buffer);for(let s=0;s<4;s++)for(let k=0;k<3;k++)if(!dv.getUint8(570672+143768+3*s+k)){dv.setInt32(570672+143432+84*s+28*k,DL.ph[k],true);dv.setUint8(570672+143768+3*s+k,1)}}
''')
# ---------- setP forwards chain changes to the FM TONE engine ----------
rep('const setP=(k,v)=>{put(k,String(v));X.set()};','const setP=(k,v)=>{const cv=chainSafe(k,v);if(k==="state"||k==="ftype"){let ft;try{ft=k==="ftype"?+v:JSON.parse(v).ftype}catch(e){}if(ft!==undefined&&isFinite(ft))dKT(+ft)}put(k,String(cv));X.set();dFine(k,v);if(CURM==="tone"&&nodeT)nodeT.port.postMessage({type:"chain",k,v:String(cv)});else if(CURM==="tone"&&synthT)synthT.setChain(k,String(cv));if(k==="state")syncTLFO(JSON.parse(v));else if(/^l[123](dest|dep)$/.test(k)){const o={...V};o[k]=v;syncTLFO(o)}};')
rep('let X=null,AC=null,node=null,','let CURM="drum",nodeT=null,synthT=null,analyser=null,tReady=false,X=null,AC=null,node=null,')
# ---------- tabs / levels ----------
rep('function buildUI(){\n  const t=$("#tabs");\n  for(const id of Object.keys(HIER)){const b=document.createElement("button");b.textContent=HIER[id].name;b.dataset.id=id;b.onclick=()=>showLevel(id);t.append(b)}\n  showLevel("root");',
'''const TONE_PAGES={t1:["FM TONE 1",[["ALGO",94,1],["RATIO C",96,"rc"],["RATIO A",98,"ra"],["RATIO B",100,"rb"],["HARM",102],["DTUN",104],["FDBK",106],["MIX",108]]],
 t2:["FM TONE 2",[["A ATK",114],["A DEC",116],["A END",118],["A LEV",120],["B ATK",122],["B DEC",124],["B END",126],["B LEV",128]]],
 t3:["FM TONE 3",[["PHRT",110],["A DEL",130],["A TRG",132],["A RST",134],["B DEL",136],["B TRG",138],["B RST",140]]],
 t4:["FM TONE 4",[["COFF",160,"oC"],["AOFF",162,"oA"],["B1OF",164,"oB1"],["B2OF",166,"oB2"],["KTRK A",168],["KTRK B1",170],["KTRK B2",172]]]};
const DRUM_OSC=["root","p2","p3","p4"];
const TONE_DEST=[];for(const id in TONE_PAGES)for(const [n,off] of TONE_PAGES[id][1])TONE_DEST.push([(off-28)/2,n]);{const HN={58:"PITCH ALL",59:"PITCH A+B2",60:"RATIO ALL",61:"AB LEV",62:"AB ATK",63:"AB DEC",64:"AB END",65:"AB DEL"};for(let i=33;i<=72;i++)if(!TONE_DEST.some(x=>x[0]===i))TONE_DEST.push([i,HN[i]||("P"+i)]);}
function nchDest(j){const p=P["l"+(j||1)+"dest"];return p?(p.opt0||p.options).length:0}
function toneDestOpts(){for(const k of ["l1dest","l2dest","l3dest"]){const p=P[k];if(!p)continue;if(!p.opt0)p.opt0=p.options.slice();
  p.options=CURM==="tone"?p.opt0.concat(TONE_DEST.map(x=>"FM "+x[1])):p.opt0;p.max=p.options.length-1;if(V[k]>p.max){V[k]=0;setP(k,0)}}}
function chainSafe(k,v){if(CURM!=="tone")return v;
  if(k==="state"){const o=JSON.parse(v);for(const j of [1,2,3])if(o["l"+j+"dest"]>=nchDest(j))o["l"+j+"dest"]=9;return JSON.stringify(o)}
  if(/^l[123]dest$/.test(k)&&+v>=nchDest(+k[1]))return 9;return v}
function syncTLFO(src){if(CURM!=="tone")return;for(const j of [1,2,3]){const n=nchDest(j);const d=+src["l"+j+"dest"]||0,m={type:"tlfo",k:j-1,id:d>=n?TONE_DEST[d-n][0]:-1,dep:+src["l"+j+"dep"]||0};
  if(nodeT)nodeT.port.postMessage(m);else if(synthT)synthT.setToneLfo(m.k,m.id,m.dep)}}
let TREC=Uint8Array.from(DEF_TONE_REC.match(/../g),x=>parseInt(x,16)),DEFTONE={name:"FM TONE Init",rec:Uint8Array.from(TREC),machine:0};
function buildTabs(){
  const t=$("#tabs");t.innerHTML="";
  const add=(id,n)=>{const b=document.createElement("button");b.textContent=n;b.dataset.id=id;b.onclick=()=>showLevel(id);t.append(b)};
  if(CURM==="tone")for(const id in TONE_PAGES)add(id,TONE_PAGES[id][0]);
  for(const id of Object.keys(HIER)){if(CURM==="tone"&&DRUM_OSC.includes(id))continue;add(id,HIER[id].name)}
}
function buildUI(){
  buildTabs();
  showLevel("root");''')
rep('function showLevel(id){\n  cur=id;cells=[];const g=$("#grid");g.innerHTML="";',
'''let toneT=0;
function toneChanged(){clearTimeout(toneT);toneT=setTimeout(postTone,15)}
function postTone(){if(!tReady)return;const m={type:"preset",words:FTLIB.presetToRecord(TREC),rec:Array.from(TREC),keepChain:true};if(nodeT)nodeT.port.postMessage(m);else if(synthT)synthT.setPreset(m.words,m.rec,true)}
/* Ratio-Tabellen der FM-TONE-Engine (aus dem DSP-Abbild): C, B1, B2 = 19 Werte, A = 36 Werte; Offsets: (Rohwert-16384)/16384 = -1..+1 */
const RTC=[0.25,0.5,0.75,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16];
const RTA=[0.25,0.5,0.75,1,1.25,1.5,1.75,2,2.25,2.5,2.75,3,3.25,3.5,3.75,4,4.25,4.5,4.75,5,5.5,6,6.5,7,7.5,8,8.5,9,9.5,10,11,12,13,14,15,16];
const nearI=(T,x)=>{let b=0;for(let i=1;i<T.length;i++)if(Math.abs(T[i]-x)<Math.abs(T[b]-x))b=i;return b};
const r16=o=>TREC[o]*256+TREC[o+1];
const rBq=()=>Math.min(360,r16(100)>>1);
const RINFO={C:()=>RTC[Math.min(18,TREC[96])],A:()=>RTA[Math.min(35,TREC[98])],B1:()=>RTC[Math.min(18,Math.floor(rBq()/19))],B2:()=>RTC[rBq()%19]};
const OFFO={oC:[160,"C"],oA:[162,"A"],oB1:[164,"B1"],oB2:[166,"B2"]};
const offV=o=>(r16(o)-16384)/16384;
const fmR=x=>x.toFixed(2),fmO=x=>(x>=0?"+":"")+x.toFixed(3);
function numIn(val,title,onStep){const n=document.createElement("input");n.type="text";n.inputMode="decimal";n.autocomplete="off";n.spellcheck=false;n.className="num";n.value=val;n.title=title||"";
  n.onkeydown=e=>{if(e.key==="Enter"){n.dispatchEvent(new Event("change"));n.select()}else if((e.key==="ArrowUp"||e.key==="ArrowDown")&&onStep){e.preventDefault();onStep(e.key==="ArrowUp"?1:-1,e.shiftKey);n.select()}};
  n.onfocus=()=>n.select();return n}
function toneCell(label,off,kind){
  const plus1=kind===1,el=document.createElement("div");el.className="cell";
  const cv=document.createElement("canvas");cv.className="oled";const ctx=mkCtx(cv,32,15);
  const h=document.createElement("div");h.className="nm";const sp=document.createElement("span");sp.textContent=label;const bb=document.createElement("b");h.append(sp,bb);
  const r=document.createElement("input");r.type="range";r.min=0;el.append(cv,h,r);
  let upd,frac;
  if(kind==="rc"||kind==="ra"){                 /* Ratio C / A: Schieber über die gültigen Tabellenwerte, Zahl direkt eingeben (rastet auf den nächsten Wert) */
    const T=kind==="rc"?RTC:RTA;r.max=T.length-1;r.step=1;r.value=Math.min(T.length-1,TREC[off]);
    const n=numIn(fmR(T[+r.value]),"Ratio eingeben, Enter (rastet auf den nächsten gültigen Wert); Pfeil hoch/runter = nächster Wert",(d)=>{setI(Math.max(0,Math.min(T.length-1,Math.min(T.length-1,TREC[off])+d)));n.value=fmR(T[TREC[off]])});
    const row=document.createElement("div");row.className="nums";row.append(n);el.append(row);
    const setI=i=>{TREC[off]=i;TREC[off+1]=0;r.value=i;upd();toneChanged()};
    upd=()=>{const i=Math.min(T.length-1,TREC[off]);bb.textContent=fmR(T[i]);if(document.activeElement!==n)n.value=fmR(T[i])};
    r.oninput=()=>setI(+r.value);n.onchange=()=>{const x=parseFloat(String(n.value).replace(",","."));if(isFinite(x))setI(nearI(T,x));n.value=fmR(T[TREC[off]])};
    frac=()=>Math.min(T.length-1,TREC[off])/(T.length-1);
  }else if(kind==="rb"){                        /* Ratio B = B1 x 19 + B2 (wie die "Uhrzeiger" am Gerät), gespeichert als 2*q */
    r.max=360;r.step=1;r.value=rBq();
    const stepB=(w,d)=>{const q=rBq();let i1=Math.floor(q/19),i2=q%19;if(w===1)i1=Math.max(0,Math.min(18,i1+d));else i2=Math.max(0,Math.min(18,i2+d));setQ(i1*19+i2);n1.value=fmR(RINFO.B1());n2.value=fmR(RINFO.B2())};
    const n1=numIn(fmR(RINFO.B1()),"Ratio B1 (Enter; Pfeil hoch/runter = nächster Wert)",d=>stepB(1,d)),n2=numIn(fmR(RINFO.B2()),"Ratio B2 (Enter; Pfeil hoch/runter = nächster Wert)",d=>stepB(2,d));
    const row=document.createElement("div");row.className="nums";const l1=document.createElement("i"),l2=document.createElement("i");l1.textContent="B1";l2.textContent="B2";row.append(l1,n1,l2,n2);el.append(row);
    const setQ=q=>{q=Math.max(0,Math.min(360,q));const v=2*q;TREC[off]=v>>8;TREC[off+1]=v&255;r.value=q;upd();toneChanged()};
    upd=()=>{bb.textContent=fmR(RINFO.B1())+" / "+fmR(RINFO.B2());if(document.activeElement!==n1)n1.value=fmR(RINFO.B1());if(document.activeElement!==n2)n2.value=fmR(RINFO.B2())};
    r.oninput=()=>setQ(+r.value);
    const fromNums=()=>{const a=parseFloat(String(n1.value).replace(",",".")),b=parseFloat(String(n2.value).replace(",","."));const q=rBq();
      const i1=isFinite(a)?nearI(RTC,a):Math.floor(q/19),i2=isFinite(b)?nearI(RTC,b):q%19;setQ(i1*19+i2);n1.value=fmR(RINFO.B1());n2.value=fmR(RINFO.B2())};
    n1.onchange=fromNums;n2.onchange=fromNums;
    frac=()=>rBq()/360;
  }else if(OFFO[kind]){                         /* Ratio-Offset: -1..+1, fein; Anzeige mit wirksamer Ratio */
    const [o,op]=OFFO[kind];r.max=32767;r.step=1;r.value=Math.min(32767,r16(o));
    const n=numIn(fmO(offV(o)),"Offset -1 … +1 (wird zur Ratio addiert), Enter; Pfeil hoch/runter = ±0.001, mit Umschalt ±0.01",(d,big)=>{setR(r16(o)+d*(big?164:16));n.value=fmO(offV(o))});
    const eff=document.createElement("i");const row=document.createElement("div");row.className="nums";row.append(n,eff);el.append(row);
    const setR=v=>{v=Math.max(0,Math.min(32767,Math.round(v)));TREC[o]=v>>8;TREC[o+1]=v&255;r.value=v;upd();toneChanged()};
    upd=()=>{const x=offV(o);bb.textContent=fmO(x);eff.textContent="= "+(RINFO[op]()+x).toFixed(3);if(document.activeElement!==n)n.value=fmO(x)};
    r.oninput=()=>setR(+r.value);n.onchange=()=>{const x=parseFloat(String(n.value).replace(",","."));if(isFinite(x))setR(16384+Math.max(-1,Math.min(1,x))*16384);n.value=fmO(offV(o))};
    frac=()=>r16(o)/32767;
  }else{
    const mx=plus1?7:127;
    if(plus1){r.max=mx;r.step=1;r.value=Math.min(mx,TREC[off])}else{r.max=127*256+255;r.step=8;r.value=Math.min(r.max,TREC[off]*256+TREC[off+1])}
    upd=()=>{bb.textContent=plus1?TREC[off]+1:+((TREC[off]*256+TREC[off+1])/256).toFixed(1)};
    r.oninput=()=>{if(plus1){TREC[off]=+r.value;TREC[off+1]=0}else{const v=+r.value;TREC[off]=v>>8;TREC[off+1]=v&255}upd();toneChanged()};
    frac=()=>Math.min(1,TREC[off]/mx);
  }
  upd();
  cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,draw:c=>{const f=frac();for(let x=0;x<c.width;x+=2)c.fillRect(x,c.height-2,1,1,1);c.fillRect(0,5,Math.max(1,Math.round(f*(c.width-1))+1),4,1)}});
  return el;
}
function showLevel(id){
  if(TONE_PAGES[id]){
    if(CURM!=="tone")return;
    cur=id;cells=[];const g=$("#grid");g.innerHTML="";
    for(const [l,o,p] of TONE_PAGES[id][1])g.append(toneCell(l,o,p));
    for(const b of document.querySelectorAll(".tabs button")) b.classList.toggle("cur",b.dataset.id===id);
    return;
  }
  if(CURM==="tone"&&DRUM_OSC.includes(id))id="p5";
  cur=id;cells=[];const g=$("#grid");g.innerHTML="";''')
rep('function drawCell(c){\n  const ctx=c.ctx;ctx.c.fillStyle="#050506";ctx.c.fillRect(0,0,ctx.width,ctx.height);',
    'function drawCell(c){\n  const ctx=c.ctx;ctx.c.fillStyle="#050506";ctx.c.fillRect(0,0,ctx.width,ctx.height);\n  if(c.draw){c.draw(ctx);return}')
rep('function drawScope(){\n','function drawScope(){\n  if(CURM==="tone"&&analyser){analyser.getFloatTimeDomainData(scopeBuf);scopeW=0}\n')
# ---------- audio ----------
i=s.index('/* ---- audio ---- */');j=s.index('$("#start").onclick=start;')
audio=r'''/* ---- audio ---- */
let held=new Set();
const inflateRawU8=async u8=>new Uint8Array(await new Response(new Blob([u8]).stream().pipeThrough(new DecompressionStream("deflate-raw"))).arrayBuffer());
async function start(){
  if(AC) return;
  AC=new (window.AudioContext||window.webkitAudioContext)({sampleRate:44100,latencyHint:"interactive"});
  analyser=AC.createAnalyser();analyser.fftSize=2048;analyser.connect(AC.destination);
  node=AC.createScriptProcessor(1024,0,2);
  node.onaudioprocess=e=>{
    const L=e.outputBuffer.getChannelData(0),R=e.outputBuffer.getChannelData(1);
    for(let b=0;b<L.length;b+=128){
      dlPre();X.render();dlPost();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);
      for(let i=0;i<128;i++){L[b+i]=o[2*i]/32768*gain;R[b+i]=o[2*i+1]/32768*gain;scopeBuf[scopeW]=o[2*i]/32768;scopeW=(scopeW+1)%scopeBuf.length}
    }
  };
  if(CURM==="drum")node.connect(AC.destination);
  await AC.resume();
  $("#start").textContent="Audio läuft";$("#start").classList.remove("go");
}
async function ensure(){if(!AC) await start();else if(AC.state!=="running") await AC.resume()}
const tcfg=()=>{const m={type:"cfg",voices:+$("#voices").value,gain};if(nodeT)nodeT.port.postMessage(m);else if(synthT){synthT.maxVoices=m.voices;synthT.gain=gain}};
let _assets=null;
function toneAssets(){return _assets||(_assets=Promise.all([inflateRawU8(b64(FT_WASM_Z)),inflateRawU8(b64(DN2F_Z)),inflateRawU8(b64(WT_WASM_Z)),inflateRawU8(b64(SW_WASM_Z))]).then(([w,dd,wt,sw])=>({w,dd,wt,sw})))}
(window.requestIdleCallback||(f=>setTimeout(f,400)))(()=>setTimeout(toneAssets,200));      /* FM-TONE-Daten im Hintergrund vorbereiten */
async function startTone(){
  if(tReady||startTone.busy)return;startTone.busy=true;
  const msg=$("#mhint");msg.textContent="FM-TONE-Engine wird geladen …";
  try{
    const A=await toneAssets();
    const SYN=$("#synthsrc").textContent,WK=$("#wksrc").textContent,src=$("#ftsrc").textContent+"\n"+SYN+"\n"+WK;
    let ok=false;
    const why=[];
    if(!AC.audioWorklet)why.push(window.isSecureContext===false?"keine sichere Umgebung (isSecureContext=false)":"AudioWorklet fehlt in diesem Browser");
    else{for(const [nm,u] of [["blob",()=>URL.createObjectURL(new Blob([src],{type:"text/javascript"}))],["data",()=>"data:text/javascript;base64,"+btoa(unescape(encodeURIComponent(src)))]]){try{await AC.audioWorklet.addModule(u());ok=true;break}catch(e){why.push(nm+": "+String((e&&(e.name+" "+e.message))||e).replace(/(blob|data):[^ )]*/g,"$1:…").slice(0,140))}}}
    if(ok){
      nodeT=new AudioWorkletNode(AC,"ft-synth",{outputChannelCount:[2]});
      await new Promise((res,rej)=>{
        nodeT.port.onmessage=e=>{const d=e.data;if(d.type==="bench"){$("#mhint").textContent="Selbsttest: "+d.ms.toFixed(2)+" ms pro "+d.quantum.toFixed(2)+" ms Audio (1 Stimme) → "+d.voices+" Stimmen erlaubt · "+navigator.userAgent.slice(0,120)}else if(d.type==="limit"){$("#voices").value=String(d.voices)}else if(d.type==="load"){const l=$("#load");l.textContent=d.pct+" %";l.style.color=d.pct>85?"#ff7a59":""}else if(d.type==="ready")res();else if(d.type==="error")rej(new Error(d.msg))};
        nodeT.port.postMessage({type:"init",ft:A.w.slice().buffer,dn2:A.dd.slice().buffer,wt:A.wt.slice().buffer,sw:A.sw.slice().buffer});
      });
    }else{   /* Rückfall: Hauptthread */
      const Synth=new Function(SYN+";return Synth")();
      synthT=new Synth(AC.sampleRate,A.dd,A.w,A.wt,A.sw);
      const sp=AC.createScriptProcessor(1024,0,2);let ms=0,fr=0;
      sp.onaudioprocess=e=>{const t0=performance.now();synthT.render(e.outputBuffer.getChannelData(0),e.outputBuffer.getChannelData(1),1024);ms+=performance.now()-t0;fr+=1024;if(fr>=AC.sampleRate/2){const pc=Math.round(100*ms/(1000*fr/AC.sampleRate)),l=$("#load");l.textContent=pc+" %";l.style.color=pc>85?"#ff7a59":"";ms=0;fr=0}};
      nodeT=null;synthT.spNode=sp;
    }
    tReady=true;if(!ok){let inFrame=false;try{inFrame=window.top!==window}catch(e){inFrame=true}msg.textContent="(Hauptthread-Modus: Audio-Worklet nicht verfügbar – "+why.join(" | ")+(inFrame?" – die Seite läuft in einer eingebetteten Vorschau; bitte die HTML-Datei herunterladen und direkt im Browser öffnen":"")+" · "+navigator.userAgent.slice(0,90)+")";console.warn("AudioWorklet:",why)}
    tcfg();
  }catch(err){msg.textContent="Fehler: "+err.message;throw err}
  finally{startTone.busy=false}
}
function wireTone(on){const tgt=nodeT||(synthT&&synthT.spNode);if(!tgt)return;try{tgt.disconnect()}catch(e){}if(on)tgt.connect(analyser)}
function switchMachine(m){
  if(m===CURM)return;
  allNotesOff();
  CURM=m;
  document.body.classList.toggle("tone",CURM==="tone");
  $("#vcl").style.display=CURM==="tone"?"":"none";
  for(const b of document.querySelectorAll("#machines button"))b.classList.toggle("cur",b.dataset.m===CURM);
  toneDestOpts();
  buildTabs();showLevel(CURM==="tone"?"t1":"root");
  audioSwitch(m).catch(e=>{$("#mhint").textContent="Fehler: "+e.message});
}
async function audioSwitch(m){      /* Audio folgt asynchron: die Oberfläche (und Presets) dürfen nicht auf eine Audio-Freigabe warten */
  await ensure();
  if(CURM!==m)return;
  if(m==="tone"){
    $("#mhint").textContent="";
    await startTone();
    if(CURM!=="tone")return;
    try{node.disconnect()}catch(e){}
    wireTone(true);
    const m1={type:"chain",k:"state",v:chainSafe("state",JSON.stringify(V))};if(nodeT)nodeT.port.postMessage(m1);else synthT.setChain("state",m1.v);syncTLFO(V);
    postTone();
  }else{
    wireTone(false);
    try{node.disconnect()}catch(e){}node.connect(AC.destination);
  }
}
function allNotesOff(){for(const n of [...held])off(n);held.clear();if(CURM==="tone"){if(nodeT)nodeT.port.postMessage({type:"panic"});else if(synthT)synthT.allOff()}}
function mOn(n,v){if(CURM==="tone"){const m={type:"on",note:n,vel:(v||+$("#vel").value)/127};if(nodeT)nodeT.port.postMessage(m);else if(synthT)synthT.noteOn(m.note,m.vel)}else{X.midi(0x90,n,v||+$("#vel").value);dlAfterOn()}}
function mOff(n){if(CURM==="tone"){if(nodeT)nodeT.port.postMessage({type:"off",note:n});else if(synthT)synthT.noteOff(n)}else X.midi(0x80,n,0)}
async function on(n,v){await ensure();if(CURM==="tone"&&!tReady)return;mOn(n,v);held.add(n)}
function off(n){mOff(n);held.delete(n)}
for(const b of document.querySelectorAll("#machines button"))b.onclick=()=>{if(!b.disabled)switchMachine(b.dataset.m)};
$("#voices").onchange=tcfg;
'''
s=s[:i]+audio+s[j:]
# loop/hit helper
rep('const tick=()=>{const n=+$("#note").value;X.midi(0x90,n,+$("#vel").value);setTimeout(()=>X.midi(0x80,n,0),Math.min(300,+$("#gap").value*0.45))};',
    'const tick=()=>{const n=+$("#note").value;mOn(n);setTimeout(()=>mOff(n),Math.min(300,+$("#gap").value*0.45))};')
rep('$("#vol").oninput=e=>{gain=+e.target.value/100;$("#volV").textContent=e.target.value};','$("#vol").oninput=e=>{gain=+e.target.value/100;$("#volV").textContent=e.target.value;if(CURM==="tone"&&tReady)tcfg()};')

FINE_JS=r"""const FINEK=new Set(["type","freq","reso","atk","dec_f","sus_f","rel_f","del_f","env","over"]);"""
rep("function toState(rec){","const FINEK=new Set([\"type\",\"freq\",\"reso\",\"atk\",\"dec_f\",\"sus_f\",\"rel_f\",\"del_f\",\"env\",\"over\"]);\nfunction toState(rec){")
rep("const v=rnd(raw(+i)/256);st[k]=ONOFF","const v=FINEK.has(k)?raw(+i)/256:rnd(raw(+i)/256);st[k]=ONOFF")
rep("st.freq=rnd(raw(74)/256);st.reso=rnd(raw(75)/256);if(fv===0||fv===4)st.type=rnd(raw(73)/256);",
    "{const fr=x=>x/256;st.freq=fr(raw(74));st.reso=fr(raw(75));if(fv===0||fv===4||fv===3||fv===5)st.type=fr(raw(73));}")
rep("  r.step=1;r.value=V[k];","  r.step=LFOF.test(k)?0.01:FINEK.has(k)?0.05:1;r.value=V[k];")
# LFO SPD/FADE/DEP mit Feinauflösung (Kette nimmt Bruchzahlen direkt), beide Maschinen
rep('st[p+"spd"]=rnd((r(1)-16384)/256);st[p+"fade"]=rnd((r(9)-16384)/256);st[p+"dep"]=Math.max(-128,Math.min(127,rnd((r(29)-16384)/128)));',
    'st[p+"spd"]=(r(1)-16384)/256;st[p+"fade"]=(r(9)-16384)/256;st[p+"dep"]=Math.max(-128,Math.min(127.99,(r(29)-16384)/128));')
rep("function toState(rec){","const LFOF=/^l[123](spd|fade|dep)$/;\nfunction toState(rec){")
rep("return p.type===\"enum\"?String(p.options[V[k]]):V[k]}","return p.type===\"enum\"?String(p.options[V[k]]):(Number.isInteger(V[k])?V[k]:LFOF.test(k)?(Math.trunc(V[k]*100)/100).toFixed(2):+(+V[k]).toFixed(2))}")
rep('const did=r(13)>>8;let idx=0;if(did){const key=DESTID[did];idx=key?Math.max(0,DKEYS[n].indexOf(key)):0}st[p+"dest"]=idx','const did=r(13)>>8;let idx=0;if(did){const key=DESTID[did];idx=key?Math.max(0,DKEYS[n].indexOf(key)):0;if(!idx&&CURM==="tone"&&rec[244]===0){const ti=TONE_DEST.findIndex(x=>x[0]===did);if(ti>=0)idx=DKEYS[n].length+ti}}st[p+"dest"]=idx')

# ---------- note buttons C3/C4/C5 (Digitone II naming: C5 = MIDI 60) ----------
rep('const noteName=n=>NN[n%12]+(Math.floor(n/12)-1);','const noteName=n=>NN[n%12]+Math.floor(n/12);')
rep(' <button id="hit">Anschlag</button>\n',' <button id="hit">Anschlag</button>\n <span class="nbtn"><button data-n="36" title="MIDI 36">C3</button><button data-n="48" title="MIDI 48">C4</button><button data-n="60" title="MIDI 60 (Grundton am Digitone II)">C5</button></span>\n')
rep('$("#start").onclick=start;','$("#start").onclick=start;\nfor(const b of document.querySelectorAll(".nbtn button")){let held=false;const n=+b.dataset.n;\n  b.onpointerdown=async e=>{e.preventDefault();if(held)return;held=true;b.classList.add("on");try{b.setPointerCapture(e.pointerId)}catch(_){}await on(n,+$("#vel").value)};\n  b.onpointerup=b.onpointercancel=b.onlostpointercapture=()=>{if(!held)return;held=false;b.classList.remove("on");off(n)}}')
# ---------- presets ----------
rep('''function applyPreset(p){
  const st=toState(p.rec);setP("state",JSON.stringify(st));''','''const CURMN=["FM TONE","WAVETONE","FM DRUM","SWARMER"];
function applyPreset(p){
  if(p.machine===0||p.machine===2){const want=p.machine===0?"tone":"drum";if(want!==CURM)switchMachine(want);}
  const st=toState(p.rec);setP("state",JSON.stringify(st));
  if(p.machine===0){TREC=Uint8Array.from(p.rec);postTone()}''')
rep('$("#pmsg").textContent="Preset: "+p.name+(p.machine===2?"":"  (Achtung: keine FM-DRUM-Maschine, Klang kann abweichen)");',
    '$("#pmsg").textContent="Preset: "+p.name+" ("+(CURMN[p.machine]||"?")+")"+(p.machine===0||p.machine===2?"":"  – diese Maschine ist noch nicht portiert, Klang weicht ab");')
rep('o.textContent=p.name||p.file;','o.textContent=(p.name||p.file)+" · "+(CURMN[p.machine]||"?");')
rep('$("#init").onclick=()=>{','$("#init").onclick=()=>{if(CURM==="tone"){applyPreset(DEFTONE);return}')
rep('<title>Digitone II FM DRUM – Testbank</title>','<title>Digitone II – FM TONE / FM DRUM Testbank</title>')
rep('<h1>Digitone II FM DRUM – Testbank</h1>','<h1>Digitone II – Testbank (FM TONE · FM DRUM)</h1>')
rep('$("#start").onclick=start;','$("#start").onclick=start;\n$("#ftsel").onchange=e=>{V.ftype=+e.target.value;setP("ftype",V.ftype);if(cur&&HIER[cur])showLevel(cur)};')
exec(open('wave_block.py').read())
exec(open('vol_block.py').read())
exec(open('swarm_block.py').read())
exec(open('track_block.py').read())
exec(open('gly_block.py').read())
exec(open('fine_block.py').read())
exec(open('leg_block.py').read())
exec(open('ui_block.py').read())
exec(open('wid_block.py').read())
exec(open('big_block.py').read())
exec(open('notch_block.py').read())
exec(open('mod_block.py').read())
exec(open('opt_block.py').read())
exec(open('drumsyn_block.py').read())
open(sys.argv[1],'w').write(s);print(len(s))
