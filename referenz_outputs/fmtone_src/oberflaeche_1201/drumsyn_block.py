# ================= 01.12.2026: FM DRUM über dieselbe Synth-Engine wie die Tonmaschinen (16 Stimmen, AudioWorklet, Selbsttest, CPU-Last) =================
# Die Synth-Klasse hält je Stimme eine Kette; bei Maschine 2 rechnet die Kette ihren eigenen FM-DRUM-Oszillator (Merker 504492 = 0).
# Die Hauptthread-Kette X bleibt nur für Parameterliste und Anzeigetexte; sie rechnet kein Audio mehr.
rep('const SYNM=()=>CURM==="tone"||CURM==="wave"||CURM==="swarm";','const SYNM=()=>CURM==="tone"||CURM==="wave"||CURM==="swarm";\nconst SYNA=()=>true;   /* Audio aller Maschinen über die Synth-Engine */\nconst DREC=new Uint8Array(359);DREC[244]=2;   /* FM DRUM: Record nur für VOL */')
rep('if(SYNM()&&nodeT)nodeT.port.postMessage({type:"chain",k,v:String(cv)});else if(SYNM()&&synthT)synthT.setChain(k,String(cv));',
    'if(SYNA()&&nodeT)nodeT.port.postMessage({type:"chain",k,v:String(cv)});else if(SYNA()&&synthT)synthT.setChain(k,String(cv));')
rep('let id=-1;if(e&&e.syn)id=e.id;else if(e&&e.key==="#vol")id=96;\n  if(SYNM()){','let id=-1;if(e&&e.syn)id=e.id;else if(e&&e.key==="#vol")id=96;\n  if(SYNA()){')
rep('function sendTS(){if(!SYNM())return;','function sendTS(){if(!SYNA())return;')
rep('if(SYNM()&&analyser){analyser.getFloatTimeDomainData','if(SYNA()&&analyser){analyser.getFloatTimeDomainData')
rep('function allNotesOff(){for(const n of [...held])off(n);held.clear();if(SYNM()){','function allNotesOff(){for(const n of [...held])off(n);held.clear();if(SYNA()){')
rep('function mOn(n,v){if(SYNM()){','function mOn(n,v){if(SYNA()){')
rep('function mOff(n){if(SYNM()){','function mOff(n){if(SYNA()){')
rep('if(SYNM()&&!tReady)return;mOn(n,v)','if(SYNA()&&!tReady)return;mOn(n,v)')
rep('if(SYNM()&&tReady)tcfg()','if(SYNA()&&tReady)tcfg()')
rep('  if(SYNM()){const r=CURM==="wave"?WREC:CURM==="swarm"?SREC:TREC,u=','  if(SYNA()){const r=CURM==="drum"?DREC:CURM==="wave"?WREC:CURM==="swarm"?SREC:TREC,u=')
rep('function postTone(){if(!tReady||!SYNM())return;const mc=CURM==="wave"?1:CURM==="swarm"?3:0,R_=mc===1?WREC:mc===3?SREC:TREC;const m={type:"preset",words:mc===1?WTLIB.presetToRecord(R_):mc===3?SWLIB.presetToRecord(R_):FTLIB.presetToRecord(R_),',
    'function postTone(){if(!tReady||!SYNA())return;const mc=CURM==="drum"?2:CURM==="wave"?1:CURM==="swarm"?3:0,R_=mc===2?DREC:mc===1?WREC:mc===3?SREC:TREC;const m={type:"preset",words:mc===2?{}:mc===1?WTLIB.presetToRecord(R_):mc===3?SWLIB.presetToRecord(R_):FTLIB.presetToRecord(R_),')
rep('  if(m==="tone"||m==="wave"||m==="swarm"){\n    $("#mhint").textContent="";','  if(SYNA()){\n    $("#mhint").textContent="";')
rep('  if(CURM==="drum")node.connect(AC.destination);\n  await AC.resume();','  await AC.resume();\n  setTimeout(()=>audioSwitch(CURM).catch(e=>{$("#mhint").textContent="Error: "+e.message}),0);')
rep('node.onaudioprocess=e=>{\n    const L=e.outputBuffer','node.onaudioprocess=e=>{if(SYNA())return;\n    const L=e.outputBuffer')
rep('<label id="vcl" style="display:none">','<label id="vcl">')
