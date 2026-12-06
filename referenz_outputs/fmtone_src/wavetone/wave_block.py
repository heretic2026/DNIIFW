# ================= WAVETONE =================
rep('<button data-m="wave" disabled title="noch nicht portiert">WAVETONE</button>','<button data-m="wave">WAVETONE</button>')
rep('<title>Digitone II – FM TONE / FM DRUM Testbank</title>','<title>Digitone II – FM TONE / WAVETONE / FM DRUM Testbank</title>')
rep('<h1>Digitone II – Testbank (FM TONE · FM DRUM)</h1>','<h1>Digitone II – Testbank (FM TONE · WAVETONE · FM DRUM)</h1>')
rep('let CURM="drum",','const SYNM=()=>CURM==="tone"||CURM==="wave";\nlet CURM="drum",')
rep('function chainSafe(k,v){if(CURM!=="tone")return v;','function chainSafe(k,v){if(!SYNM())return v;')
rep('function syncTLFO(src){if(CURM!=="tone")return;for(const j of [1,2,3]){const n=nchDest(j);const d=+src["l"+j+"dest"]||0,m={type:"tlfo",k:j-1,id:d>=n?TONE_DEST[d-n][0]:-1,dep:+src["l"+j+"dep"]||0};',
    'function syncTLFO(src){if(!SYNM())return;const DL_=DESTL();for(const j of [1,2,3]){const n=nchDest(j);const d=+src["l"+j+"dest"]||0,m={type:"tlfo",k:j-1,id:d>=n&&DL_[d-n]?DL_[d-n][0]:-1,dep:+src["l"+j+"dep"]||0};')
rep('  p.options=CURM==="tone"?p.opt0.concat(TONE_DEST.map(x=>"FM "+x[1])):p.opt0;',
    '  p.options=CURM==="tone"?p.opt0.concat(TONE_DEST.map(x=>"FM "+x[1])):CURM==="wave"?p.opt0.concat(WAVE_DEST.map(x=>"WT "+x[1])):p.opt0;')
WAVEJS=open('wave_ui.js').read()
rep('let TREC=Uint8Array.from(DEF_TONE_REC.match(/../g),x=>parseInt(x,16)),DEFTONE={name:"FM TONE Init",rec:Uint8Array.from(TREC),machine:0};',
    'let TREC=Uint8Array.from(DEF_TONE_REC.match(/../g),x=>parseInt(x,16)),DEFTONE={name:"FM TONE Init",rec:Uint8Array.from(TREC),machine:0};\n'+WAVEJS)
rep('  if(CURM==="tone")for(const id in TONE_PAGES)add(id,TONE_PAGES[id][0]);\n  for(const id of Object.keys(HIER)){if(CURM==="tone"&&DRUM_OSC.includes(id))continue;add(id,HIER[id].name)}',
    '  if(CURM==="tone")for(const id in TONE_PAGES)add(id,TONE_PAGES[id][0]);\n  if(CURM==="wave")for(const id in WAVE_PAGES)add(id,WAVE_PAGES[id][0]);\n  for(const id of Object.keys(HIER)){if(SYNM()&&DRUM_OSC.includes(id))continue;add(id,HIER[id].name)}')
rep('function postTone(){if(!tReady)return;const m={type:"preset",words:FTLIB.presetToRecord(TREC),rec:Array.from(TREC),keepChain:true};',
    'function postTone(){if(!tReady||!SYNM())return;const wv=CURM==="wave",R_=wv?WREC:TREC;const m={type:"preset",words:wv?WTLIB.presetToRecord(R_):FTLIB.presetToRecord(R_),rec:Array.from(R_),keepChain:true,machine:wv?1:0};')
rep('function showLevel(id){\n  if(TONE_PAGES[id]){',
    'function showLevel(id){\n  if(WAVE_PAGES[id]){\n    if(CURM!=="wave")return;\n    cur=id;cells=[];const g=$("#grid");g.innerHTML="";\n    for(const [l,i,k] of WAVE_PAGES[id][1])g.append(waveCell(l,i,k));\n    for(const b of document.querySelectorAll(".tabs button")) b.classList.toggle("cur",b.dataset.id===id);\n    return;\n  }\n  if(TONE_PAGES[id]){')
rep('  if(CURM==="tone"&&DRUM_OSC.includes(id))id="p5";','  if(SYNM()&&DRUM_OSC.includes(id))id="p5";')
rep('  if(CURM==="tone"&&analyser){analyser.getFloatTimeDomainData(scopeBuf);scopeW=0}','  if(SYNM()&&analyser){analyser.getFloatTimeDomainData(scopeBuf);scopeW=0}')
rep('if(CURM==="tone"&&nodeT)nodeT.port.postMessage({type:"chain",k,v:String(cv)});else if(CURM==="tone"&&synthT)synthT.setChain(k,String(cv));',
    'if(SYNM()&&nodeT)nodeT.port.postMessage({type:"chain",k,v:String(cv)});else if(SYNM()&&synthT)synthT.setChain(k,String(cv));')
rep('  document.body.classList.toggle("tone",CURM==="tone");\n  $("#vcl").style.display=CURM==="tone"?"":"none";',
    '  document.body.classList.toggle("tone",SYNM());\n  $("#vcl").style.display=SYNM()?"":"none";')
rep('  buildTabs();showLevel(CURM==="tone"?"t1":"root");','  buildTabs();showLevel(CURM==="tone"?"t1":CURM==="wave"?"w1":"root");')
rep('  if(m==="tone"){\n    $("#mhint").textContent="";\n    await startTone();\n    if(CURM!=="tone")return;',
    '  if(m==="tone"||m==="wave"){\n    $("#mhint").textContent="";\n    await startTone();\n    if(CURM!==m)return;')
rep('function allNotesOff(){for(const n of [...held])off(n);held.clear();if(CURM==="tone"){','function allNotesOff(){for(const n of [...held])off(n);held.clear();if(SYNM()){')
rep('function mOn(n,v){if(CURM==="tone"){','function mOn(n,v){if(SYNM()){')
rep('function mOff(n){if(CURM==="tone"){','function mOff(n){if(SYNM()){')
rep('async function on(n,v){await ensure();if(CURM==="tone"&&!tReady)return;','async function on(n,v){await ensure();if(SYNM()&&!tReady)return;')
rep('if(CURM==="tone"&&tReady)tcfg()};','if(SYNM()&&tReady)tcfg()};')
rep('$("#init").onclick=()=>{if(CURM==="tone"){applyPreset(DEFTONE);return}','$("#init").onclick=()=>{if(CURM==="tone"){applyPreset(DEFTONE);return}if(CURM==="wave"){applyPreset(DEFWAVE);return}')
rep('const DESTID=rec[244]===0?','const DESTID=(rec[244]===0||rec[244]===1)?')
rep('if(!idx&&CURM==="tone"&&rec[244]===0){const ti=TONE_DEST.findIndex(x=>x[0]===did);if(ti>=0)idx=DKEYS[n].length+ti}',
    'if(!idx&&((CURM==="tone"&&rec[244]===0)||(CURM==="wave"&&rec[244]===1))){const ti=DESTL().findIndex(x=>x[0]===did);if(ti>=0)idx=DKEYS[n].length+ti}')
rep('  if(p.machine===0||p.machine===2){const want=p.machine===0?"tone":"drum";if(want!==CURM)switchMachine(want);}',
    '  if(p.machine===0||p.machine===1||p.machine===2){const want=["tone","wave","drum"][p.machine];if(want!==CURM)switchMachine(want);}')
rep('  if(p.machine===0){TREC=Uint8Array.from(p.rec);postTone()}','  if(p.machine===0){TREC=Uint8Array.from(p.rec);postTone()}\n  if(p.machine===1){WREC=Uint8Array.from(p.rec);postTone();if(WAVE_PAGES[cur])showLevel(cur)}')
rep('(p.machine===0||p.machine===2?"":"  – diese Maschine ist noch nicht portiert, Klang weicht ab")','(p.machine<=2?"":"  – diese Maschine ist noch nicht portiert, Klang weicht ab")')
rep('const SYN=$("#synthsrc").textContent,WK=$("#wksrc").textContent,src=$("#ftsrc").textContent+"\\n"+SYN+"\\n"+WK;',
    'const SYN=$("#synthsrc").textContent,WK=$("#wksrc").textContent,src=$("#ftsrc").textContent+"\\n"+$("#wtsrc").textContent+"\\n"+SYN+"\\n"+WK;')
rep('msg.textContent="FM-TONE-Engine wird geladen …";','msg.textContent="Engine (FM TONE / WAVETONE) wird geladen …";')

# Equalizer: GAIN (Id 75) -> Kettenfeld 'type', Q (Id 73) -> 'reso' (Hardware-Vergleich 808SN/808RS); Beschriftung GAIN/Q
rep("{const fr=x=>x/256;st.freq=fr(raw(74));st.reso=fr(raw(75));if(fv===0||fv===4||fv===3||fv===5)st.type=fr(raw(73));}",
    "{const fr=x=>x/256;st.freq=fr(raw(74));st.reso=fr(raw(75));if(fv===0||fv===4||fv===3||fv===5)st.type=fr(raw(73));if(fv===2){st.type=fr(raw(75));st.reso=fr(raw(73));}}")
rep('const mk=kk=>{const q=P[kk],h=document.createElement("div");h.className="nm";const s=document.createElement("span");s.textContent=q.name;const b=document.createElement("b");h.append(s,b);\n    const r=slider(kk,()=>vals.forEach(f=>f()));vals.push(()=>{b.textContent=disp(kk)});',
    'const mk=kk=>{const q=P[kk],h=document.createElement("div");h.className="nm";const s=document.createElement("span");const eq=V.ftype===2&&(kk==="type"||kk==="reso");s.textContent=eq?(kk==="type"?"GAIN":"Q"):q.name;const b=document.createElement("b");h.append(s,b);\n    const r=slider(kk,()=>vals.forEach(f=>f()));vals.push(()=>{b.textContent=(V.ftype===2&&kk==="type")?String(+(V.type-64).toFixed(2)):disp(kk)});')
# Hauptthread-Rückfall (kein AudioWorklet): Maschine mitgeben, sonst spielt die FM-TONE-Engine die WaveTone-Daten
rep('else if(synthT)synthT.setPreset(m.words,m.rec,true)','else if(synthT)synthT.setPreset(m.words,m.rec,true,m.machine)')
# Standardnote C5 (MIDI 60) wie am Digitone II: Loop, Anschlag und Tastatur-Basis
rep('<label>Note <b id="noteV">C2</b> <input type="range" id="note" min="12" max="96" value="36"></label>','<label>Note <b id="noteV">C5</b> <input type="range" id="note" min="12" max="96" value="60"></label>')
