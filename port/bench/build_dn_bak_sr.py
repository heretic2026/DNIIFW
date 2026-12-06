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
</style>""")
# ---------- HTML ----------
rep('<p class="sub">','''<div class="machines" id="machines">
 <button data-m="tone">FM TONE</button><button data-m="drum" class="cur">FM DRUM</button>
 <button data-m="wave" disabled title="noch nicht portiert">WAVETONE</button><button data-m="swarm" disabled title="noch nicht portiert">SWARMER</button>
 <span class="hint" id="mhint"></span>
</div>
<p class="sub">''')
rep(' <label>Lautstärke <b id="volV">60</b>',' <label id="loadl">CPU-Last <b id="load">–</b></label>\n <label id="vcl" style="display:none">Stimmen <select id="voices"><option>1</option><option>2</option><option>3</option><option selected>4</option></select></label>\n <label>Lautstärke <b id="volV">60</b>')
rep(' <label id="loadl">',' <label>Filter <select id="ftsel"><option value="0">Multi-Mode</option><option value="1">Lowpass 4</option><option value="2">Equalizer</option><option value="3">Comb−</option><option value="4">Legacy LP/HP (noch nicht portiert)</option><option value="5">Comb+</option></select></label>\n <label id="loadl">')
rep('function drawScope(){\n','function drawScope(){\n  {const fs=$("#ftsel");if(fs&&document.activeElement!==fs&&V.ftype!==undefined&&+fs.value!==V.ftype)fs.value=String(V.ftype)}\n')
rep('const DESTID={...FMD,...TRK,73:"type",74:"freq",75:"reso"}','const DESTID=rec[244]===0?{...TRK,73:"type",74:"freq",75:"reso"}:{...FMD,...TRK,73:"type",74:"freq",75:"reso"}')
# ---------- extra script blocks ----------
ftlib=open('ftlib.js').read();synth=open('synthcore3.js').read();wk=open('worklet3.js').read()
for n,v in (('ftlib',ftlib),('synth',synth),('wk',wk)): assert '</script' not in v.lower()
extra=f'''<script>{ftlib}</script>
<script type="text/plain" id="ftsrc">{ftlib}</script>
<script type="text/plain" id="synthsrc">{synth}</script>
<script type="text/plain" id="wksrc">{wk}</script>
<script>
const FT_WASM_Z="{zc('ft20h.wasm')}",DN2F_Z="{zc('dn2m.wasm')}",FT_IMG_B64="{b('ft_img.bin')}",DEF_TONE_REC="{rec.hex()}";
</script>
'''
rep("<script>\nconst WASM_B64=",extra+"<script>\nconst WASM_B64=")
# ---------- setP forwards chain changes to the FM TONE engine ----------
rep('const setP=(k,v)=>{put(k,String(v));X.set()};','const setP=(k,v)=>{const cv=chainSafe(k,v);put(k,String(cv));X.set();if(CURM==="tone"&&nodeT)nodeT.port.postMessage({type:"chain",k,v:String(cv)});else if(CURM==="tone"&&synthT)synthT.setChain(k,String(cv));if(k==="state")syncTLFO(JSON.parse(v));else if(/^l[123](dest|dep)$/.test(k)){const o={...V};o[k]=v;syncTLFO(o)}};')
rep('let X=null,AC=null,node=null,','let CURM="drum",nodeT=null,synthT=null,analyser=null,tReady=false,X=null,AC=null,node=null,')
# ---------- tabs / levels ----------
rep('function buildUI(){\n  const t=$("#tabs");\n  for(const id of Object.keys(HIER)){const b=document.createElement("button");b.textContent=HIER[id].name;b.dataset.id=id;b.onclick=()=>showLevel(id);t.append(b)}\n  showLevel("root");',
'''const TONE_PAGES={t1:["FM TONE 1",[["ALGO",94,1],["RATIO C",96],["RATIO A",98],["RATIO B",100],["HARM",102],["DTUN",104],["FDBK",106],["MIX",108]]],
 t2:["FM TONE 2",[["A ATK",114],["A DEC",116],["A END",118],["A LEV",120],["B ATK",122],["B DEC",124],["B END",126],["B LEV",128]]],
 t3:["FM TONE 3",[["PHRT",110],["A DEL",130],["A TRG",132],["A RST",134],["B DEL",136],["B TRG",138],["B RST",140]]],
 t4:["FM TONE 4",[["COFF",160],["AOFF",162],["B1OF",164],["B2OF",166],["KTRK A",168],["KTRK B1",170],["KTRK B2",172]]]};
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
function toneCell(label,off,plus1){
  const mx=plus1?7:127,el=document.createElement("div");el.className="cell";
  const cv=document.createElement("canvas");cv.className="oled";const ctx=mkCtx(cv,32,15);
  const h=document.createElement("div");h.className="nm";const sp=document.createElement("span");sp.textContent=label;const bb=document.createElement("b");h.append(sp,bb);
  const r=document.createElement("input");r.type="range";r.min=0;
  if(plus1){r.max=mx;r.step=1;r.value=Math.min(mx,TREC[off])}else{r.max=127*256+255;r.step=8;r.value=Math.min(r.max,TREC[off]*256+TREC[off+1])}
  const upd=()=>{bb.textContent=plus1?TREC[off]+1:+((TREC[off]*256+TREC[off+1])/256).toFixed(1)};upd();
  r.oninput=()=>{if(plus1){TREC[off]=+r.value;TREC[off+1]=0}else{const v=+r.value;TREC[off]=v>>8;TREC[off+1]=v&255}upd();toneChanged()};
  el.append(cv,h,r);
  cells.push({el,cv,ctx,k:null,viz:null,group:null,draw:c=>{const f=Math.min(1,TREC[off]/mx);for(let x=0;x<c.width;x+=2)c.fillRect(x,c.height-2,1,1,1);c.fillRect(0,5,Math.max(1,Math.round(f*(c.width-1))+1),4,1)}});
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
      X.render();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);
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
function toneAssets(){return _assets||(_assets=Promise.all([inflateRawU8(b64(FT_WASM_Z)),inflateRawU8(b64(FT_IMG_B64)),inflateRawU8(b64(DN2F_Z))]).then(([w,img,dd])=>({w,img,dd})))}
(window.requestIdleCallback||(f=>setTimeout(f,400)))(()=>setTimeout(toneAssets,200));      /* FM-TONE-Daten im Hintergrund vorbereiten */
async function startTone(){
  if(tReady||startTone.busy)return;startTone.busy=true;
  const msg=$("#mhint");msg.textContent="FM-TONE-Engine wird geladen …";
  try{
    const A=await toneAssets(),img=A.img;
    const SYN=$("#synthsrc").textContent,WK=$("#wksrc").textContent,src=$("#ftsrc").textContent+"\n"+SYN+"\n"+WK;
    let ok=false;
    const why=[];
    if(!AC.audioWorklet)why.push(window.isSecureContext===false?"keine sichere Umgebung (isSecureContext=false)":"AudioWorklet fehlt in diesem Browser");
    else{for(const [nm,u] of [["blob",()=>URL.createObjectURL(new Blob([src],{type:"text/javascript"}))],["data",()=>"data:text/javascript;base64,"+btoa(unescape(encodeURIComponent(src)))]]){try{await AC.audioWorklet.addModule(u());ok=true;break}catch(e){why.push(nm+": "+String((e&&(e.name+" "+e.message))||e).replace(/(blob|data):[^ )]*/g,"$1:…").slice(0,140))}}}
    if(ok){
      nodeT=new AudioWorkletNode(AC,"ft-synth",{outputChannelCount:[2]});
      await new Promise((res,rej)=>{
        nodeT.port.onmessage=e=>{const d=e.data;if(d.type==="bench"){$("#mhint").textContent="Selbsttest: "+d.ms.toFixed(2)+" ms pro "+d.quantum.toFixed(2)+" ms Audio (1 Stimme) → "+d.voices+" Stimmen erlaubt · "+navigator.userAgent.slice(0,120)}else if(d.type==="limit"){$("#voices").value=String(d.voices)}else if(d.type==="load"){const l=$("#load");l.textContent=d.pct+" %";l.style.color=d.pct>85?"#ff7a59":""}else if(d.type==="ready")res();else if(d.type==="error")rej(new Error(d.msg))};
        nodeT.port.postMessage({type:"init",wasm:A.w.slice().buffer,img:img.slice().buffer,dn2:A.dd.slice().buffer});
      });
    }else{   /* Rückfall: Hauptthread */
      const Synth=new Function(SYN+";return Synth")();
      const ex=(await WebAssembly.instantiate(A.w,{})).instance.exports;
      synthT=new Synth(ex,img,AC.sampleRate,A.dd);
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
function mOn(n,v){if(CURM==="tone"){const m={type:"on",note:n,vel:(v||+$("#vel").value)/127};if(nodeT)nodeT.port.postMessage(m);else if(synthT)synthT.noteOn(m.note,m.vel)}else X.midi(0x90,n,v||+$("#vel").value)}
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
rep("const v=rnd(raw(+i)/256);st[k]=ONOFF","const v=(CURM===\"tone\"&&FINEK.has(k))?raw(+i)/256:rnd(raw(+i)/256);st[k]=ONOFF")
rep("st.freq=rnd(raw(74)/256);st.reso=rnd(raw(75)/256);if(fv===0||fv===4)st.type=rnd(raw(73)/256);",
    "{const fr=x=>CURM===\"tone\"?x/256:rnd(x/256);st.freq=fr(raw(74));st.reso=fr(raw(75));if(fv===0||fv===4)st.type=fr(raw(73));}")
rep("  r.step=1;r.value=V[k];","  r.step=(CURM===\"tone\"&&FINEK.has(k))?0.05:1;r.value=V[k];")
rep("return p.type===\"enum\"?String(p.options[V[k]]):V[k]}","return p.type===\"enum\"?String(p.options[V[k]]):(Number.isInteger(V[k])?V[k]:+(+V[k]).toFixed(2))}")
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
open(sys.argv[1],'w').write(s);print(len(s))
