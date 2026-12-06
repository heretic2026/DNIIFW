# ================= SWARMER =================
rep('<button data-m="swarm" disabled title="noch nicht portiert">SWARMER</button>','<button data-m="swarm">SWARMER</button>')
rep('<title>Digitone II – FM TONE / WAVETONE / FM DRUM Testbank</title>','<title>Digitone II – FM TONE / WAVETONE / SWARMER / FM DRUM Testbank</title>')
rep('<h1>Digitone II – Testbank (FM TONE · WAVETONE · FM DRUM)</h1>','<h1>Digitone II – Testbank (FM TONE · WAVETONE · SWARMER · FM DRUM)</h1>')
rep('const SYNM=()=>CURM==="tone"||CURM==="wave";','const SYNM=()=>CURM==="tone"||CURM==="wave"||CURM==="swarm";')
rep('if(SYNM()){const r=CURM==="wave"?WREC:TREC,','if(SYNM()){const r=CURM==="wave"?WREC:CURM==="swarm"?SREC:TREC,')
rep('function postTone(){if(!tReady||!SYNM())return;const wv=CURM==="wave",R_=wv?WREC:TREC;const m={type:"preset",words:wv?WTLIB.presetToRecord(R_):FTLIB.presetToRecord(R_),rec:Array.from(R_),keepChain:true,machine:wv?1:0};',
    'function postTone(){if(!tReady||!SYNM())return;const mc=CURM==="wave"?1:CURM==="swarm"?3:0,R_=mc===1?WREC:mc===3?SREC:TREC;const m={type:"preset",words:mc===1?WTLIB.presetToRecord(R_):mc===3?SWLIB.presetToRecord(R_):FTLIB.presetToRecord(R_),rec:Array.from(R_),keepChain:true,machine:mc};')
rep('function showLevel(id){\n  if(WAVE_PAGES[id]){\n    if(CURM!=="wave")return;\n    cur=id;cells=[];const g=$("#grid");g.innerHTML="";\n    for(const [l,i,k] of WAVE_PAGES[id][1])g.append(waveCell(l,i,k));',
    'function showLevel(id){\n  if(WAVE_PAGES[id]||SWARM_PAGES[id]){\n    if((WAVE_PAGES[id]&&CURM!=="wave")||(SWARM_PAGES[id]&&CURM!=="swarm"))return;\n    cur=id;cells=[];const g=$("#grid");g.innerHTML="";\n    for(const [l,i,k] of (WAVE_PAGES[id]||SWARM_PAGES[id])[1])g.append(waveCell(l,i,k));')
rep('p.options=(CURM==="tone"?p.opt0.concat(TONE_DEST.map(x=>"FM "+x[1])):CURM==="wave"?p.opt0.concat(WAVE_DEST.map(x=>"WT "+x[1])):p.opt0).concat(["A.VOL"]);',
    'p.options=(CURM==="tone"?p.opt0.concat(TONE_DEST.map(x=>"FM "+x[1])):CURM==="wave"?p.opt0.concat(WAVE_DEST.map(x=>"WT "+x[1])):CURM==="swarm"?p.opt0.concat(SWARM_DEST.map(x=>"SW "+x[1])):p.opt0).concat(["A.VOL"]);')
rep('  if(CURM==="wave")for(const id in WAVE_PAGES)add(id,WAVE_PAGES[id][0]);','  if(CURM==="wave")for(const id in WAVE_PAGES)add(id,WAVE_PAGES[id][0]);\n  if(CURM==="swarm")for(const id in SWARM_PAGES)add(id,SWARM_PAGES[id][0]);')
rep('buildTabs();showLevel(CURM==="tone"?"t1":CURM==="wave"?"w1":"root");','buildTabs();showLevel(CURM==="tone"?"t1":CURM==="wave"?"w1":CURM==="swarm"?"s1":"root");')
rep('  if(m==="tone"||m==="wave"){\n    $("#mhint").textContent="";','  if(m==="tone"||m==="wave"||m==="swarm"){\n    $("#mhint").textContent="";')
rep('if(CURM==="wave"){applyPreset(DEFWAVE);return}','if(CURM==="wave"){applyPreset(DEFWAVE);return}if(CURM==="swarm"){applyPreset(DEFSWARM);return}')
rep('const DESTID=(rec[244]===0||rec[244]===1)?','const DESTID=(rec[244]!==2)?')
rep('if(!idx&&((CURM==="tone"&&rec[244]===0)||(CURM==="wave"&&rec[244]===1))){const ti=DESTL().findIndex(x=>x[0]===did);',
    'if(!idx&&((CURM==="tone"&&rec[244]===0)||(CURM==="wave"&&rec[244]===1)||(CURM==="swarm"&&rec[244]===3))){const ti=DESTL().findIndex(x=>x[0]===did);')
rep('if(!idx&&did===96)idx=DKEYS[n].length+(((CURM==="tone"&&rec[244]===0)||(CURM==="wave"&&rec[244]===1))?DESTL().length:0)',
    'if(!idx&&did===96)idx=DKEYS[n].length+(((CURM==="tone"&&rec[244]===0)||(CURM==="wave"&&rec[244]===1)||(CURM==="swarm"&&rec[244]===3))?DESTL().length:0)')
rep('  if(p.machine===0||p.machine===1||p.machine===2){const want=["tone","wave","drum"][p.machine];if(want!==CURM)switchMachine(want);}',
    '  if(p.machine>=0&&p.machine<=3){const want=["tone","wave","drum","swarm"][p.machine];if(want!==CURM)switchMachine(want);}')
rep('  if(p.machine===1){WREC=Uint8Array.from(p.rec);postTone();if(WAVE_PAGES[cur])showLevel(cur)}',
    '  if(p.machine===1){WREC=Uint8Array.from(p.rec);postTone();if(WAVE_PAGES[cur])showLevel(cur)}\n  if(p.machine===3){SREC=Uint8Array.from(p.rec);postTone();if(SWARM_PAGES[cur])showLevel(cur)}')
rep('(p.machine<=2?"":"  – diese Maschine ist noch nicht portiert, Klang weicht ab")','(p.machine<=3?"":"  – diese Maschine ist noch nicht portiert, Klang weicht ab")')
rep('msg.textContent="Engine (FM TONE / WAVETONE) wird geladen …";','msg.textContent="Engine (FM TONE / WAVETONE / SWARMER) wird geladen …";')
# FM-DRUM-Synthparameter nur aus FM-DRUM-Presets übernehmen (sonst landen SYN-Rohwerte anderer Maschinen im FM-DRUM-Oszillator:
# nach einem SWARMER-Preset war FM DRUM stumm, nach WAVETONE spielte es einen Dauerton)
rep('  for(const [i,k] of Object.entries({...FMD,...TRK})){const v=FINEK.has(k)?','  for(const [i,k] of Object.entries(rec[244]===2?{...FMD,...TRK}:TRK)){const v=FINEK.has(k)?')
