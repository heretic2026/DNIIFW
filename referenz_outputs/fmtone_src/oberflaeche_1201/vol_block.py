# --- AMP VOL (Firmware: Pegel (VOL/128)^2) + LFO-Ziele A.VOL, LFO->LFO, BR -----------------------------------------
# VOL-Regler: der Ketten-Parameter "level" (OUT) wird zum VOL-Regler auf der Amp-Seite; an die Kette geht immer 100.
rep('PARAMS=JSON.parse(get("chain_params"));HIER=JSON.parse(get("ui_hierarchy")).levels;',
    'PARAMS=JSON.parse(get("chain_params"));HIER=JSON.parse(get("ui_hierarchy")).levels;{const q=PARAMS.find(p=>p.key==="phc");if(q)q.max=91}volUI();')   # PH.C wie am Gerät 0..90, 91 = FREE
rep('let PARAMS=[],HIER={},P={},V={};',
    '''let PARAMS=[],HIER={},P={},V={};
/* AMP VOL wie in der Firmware: Stimmenpegel (VOL/128)^2, Änderungen als Rampe über den Block; normiert auf VOL 110 (Init-Presets).
   LFO -> VOL: VOL + Tiefe * LFO (Anzeige-Einheiten), begrenzt auf 0..127,99, dann quadriert. */
let VOLV=110,DVOL=[],DG=-1;
const volG=v=>{v=Math.max(0,Math.min(127.996,v))/110;return v*v};
function volUI(){const pl=PARAMS.find(p=>p.key==="level");if(!pl)return;pl.name="VOL";pl.default=110;
  const a=HIER.p7,m=HIER.p12;if(a&&!a.params.includes("level")){a.params.push("level");a.knobs[7]="level"}
  if(m){m.params=m.params.filter(k=>k!=="level");m.knobs=m.knobs.map(k=>k==="level"?null:k)}}
function setVol(x){VOLV=+x;if(!isFinite(VOLV))VOLV=110;
  if(SYNM()){const r=CURM==="wave"?WREC:TREC,u=Math.max(0,Math.min(32767,Math.round(VOLV*256)));r[28+192]=u>>8;r[29+192]=u&255;
    if(nodeT)nodeT.port.postMessage({type:"vol",v:VOLV});else if(synthT)synthT.vol=VOLV}}''')
# chainSafe: level immer 100 an die Kette; Ziele außerhalb der Kette: Synth-Maschinen 9 (wie bisher), FM DRUM 0 (sonst moduliert RAT.A)
rep('''function chainSafe(k,v){if(!SYNM())return v;
  if(k==="state"){const o=JSON.parse(v);for(const j of [1,2,3])if(o["l"+j+"dest"]>=nchDest(j))o["l"+j+"dest"]=9;return JSON.stringify(o)}
  if(/^l[123]dest$/.test(k)&&+v>=nchDest(+k[1]))return 9;return v}''',
'''function chainSafe(k,v){if(k==="level")return 100;   /* Ziele außerhalb der Kette: Kette bekommt RAT.A (9), damit sie den LFO weiterrechnet; bei FM DRUM mit Tiefe 0 */
  if(k==="state"){const o=JSON.parse(v);if(o.level!==undefined)o.level=100;for(const j of [1,2,3])if(o["l"+j+"dest"]>=nchDest(j)){o["l"+j+"dest"]=9;if(!SYNM())o["l"+j+"dep"]=0}return JSON.stringify(o)}
  if(/^l[123]dest$/.test(k)&&+v>=nchDest(+k[1]))return 9;
  if(!SYNM()&&/^l[123]dep$/.test(k)&&+V["l"+k[1]+"dest"]>=nchDest(+k[1]))return 0;return v}''')
# setP: VOL abfangen (Regler, Zustand), danach wie bisher
rep('const setP=(k,v)=>{const cv=chainSafe(k,v);',
    'const setP=(k,v)=>{if(k==="level")setVol(v);else if(k==="state"){try{const o=JSON.parse(v);if(o.level!==undefined)setVol(o.level)}catch(e){}}const cv=chainSafe(k,v);')
# das Ende von setP: syncTLFO auch für FM DRUM (A.VOL)
# Zielliste: Kette + (FM TONE / WAVETONE: SYN-Ziele) + A.VOL
rep('''  p.options=CURM==="tone"?p.opt0.concat(TONE_DEST.map(x=>"FM "+x[1])):CURM==="wave"?p.opt0.concat(WAVE_DEST.map(x=>"WT "+x[1])):p.opt0;''',
    '''  p.options=(CURM==="tone"?p.opt0.concat(TONE_DEST.map(x=>"FM "+x[1])):CURM==="wave"?p.opt0.concat(WAVE_DEST.map(x=>"WT "+x[1])):p.opt0).concat(["A.VOL"]);''')
rep('''function syncTLFO(src){if(!SYNM())return;const DL_=DESTL();for(const j of [1,2,3]){const n=nchDest(j);const d=+src["l"+j+"dest"]||0,m={type:"tlfo",k:j-1,id:d>=n&&DL_[d-n]?DL_[d-n][0]:-1,dep:+src["l"+j+"dep"]||0};
  if(nodeT)nodeT.port.postMessage(m);else if(synthT)synthT.setToneLfo(m.k,m.id,m.dep)}}''',
'''function syncTLFO(src){const DL_=SYNM()?DESTL():[];DVOL=[];for(const j of [1,2,3]){const n=nchDest(j);const d=+src["l"+j+"dest"]||0,dep=+src["l"+j+"dep"]||0;
  let id=-1;if(d>=n){const e=d-n;id=e<DL_.length?DL_[e][0]:(e===DL_.length?96:-1)}
  if(SYNM()){const m={type:"tlfo",k:j-1,id,dep};if(nodeT)nodeT.port.postMessage(m);else if(synthT)synthT.setToneLfo(m.k,m.id,m.dep)}
  else if(id===96)DVOL.push({k:j-1,dep})}}''')
# Preset-Import: VOL in den Zustand, LFO->LFO und BR als Ziele, A.VOL
rep('const br=raw(101)>>8;st.br=br<=16?br:0;st.level=100;',
    'const br=raw(101)>>8;st.br=br<=16?br:0;st.level=Math.round(raw(96)/256);')
rep('const DESTID=(rec[244]===0||rec[244]===1)?{...TRK,73:"type",74:"freq",75:"reso"}:{...FMD,...TRK,73:"type",74:"freq",75:"reso"},fixed=[];',
    '''const LFOD={1:"l1spd",2:"l2spd",5:"l1mult",6:"l2mult",9:"l1fade",10:"l2fade",13:"l1dest",14:"l2dest",17:"l1wave",18:"l2wave",21:"l1sph",22:"l2sph",25:"l1mode",26:"l2mode",29:"l1dep",30:"l2dep",101:"br"};   /* LFO -> LFO (Id 1..30 = Parameter der LFOs) und BIT REDUCTION */
    const DESTID=(rec[244]===0||rec[244]===1)?{...TRK,...LFOD,73:"type",74:"freq",75:"reso"}:{...FMD,...TRK,...LFOD,73:"type",74:"freq",75:"reso"},fixed=[];''')
rep('if(ti>=0)idx=DKEYS[n].length+ti}}st[p+"dest"]=idx}',
    'if(ti>=0)idx=DKEYS[n].length+ti}if(!idx&&did===96)idx=DKEYS[n].length+(((CURM==="tone"&&rec[244]===0)||(CURM==="wave"&&rec[244]===1))?DESTL().length:0)}st[p+"dest"]=idx}')
# applyPreset: genauer VOL-Wert (Bruchteile) statt des gerundeten Reglerwerts
rep('const st=toState(p.rec);setP("state",JSON.stringify(st));',
    'const st=toState(p.rec);setP("state",JSON.stringify(st));setVol(((p.rec[28+192]<<8)|p.rec[29+192])/256);')
# Init (FM DRUM): VOL 110 wie am Gerät
rep('vsens:64,level:100,','vsens:64,level:110,')
# FM DRUM (Hauptthread-Kette): VOL und LFO -> VOL am Ausgang; LFO der ersten aktiven Stimme (die Kette mischt ihre 4 Stimmen intern)
rep('''      dlPre();X.render();dlPost();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);
      for(let i=0;i<128;i++){L[b+i]=o[2*i]/32768*gain;R[b+i]=o[2*i+1]/32768*gain;''',
'''      dlPre();X.render();dlPost();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);
      let vm_=0;if(DVOL.length&&DL.s>=0){const dv=new DataView(X.memory.buffer);for(const t of DVOL)vm_+=t.dep*dv.getInt32(570672+143432+84*DL.s+28*t.k+8,true)/2147483648}
      const gt=volG(VOLV+vm_),g0=DG>=0?DG:gt;DG=gt;
      for(let i=0;i<128;i++){const vg=gain*(g0+(gt-g0)*(i+1)/128);L[b+i]=o[2*i]/32768*vg;R[b+i]=o[2*i+1]/32768*vg;''')
rep('else if(/^l[123](dest|dep)$/.test(k)){const o={...V};o[k]=v;syncTLFO(o)}};',
    'else if(/^l[123](dest|dep)$/.test(k)){const o={...V};o[k]=v;syncTLFO(o)}if(!SYNM()&&/^l[123]dest$/.test(k)){const dk="l"+k[1]+"dep";put(dk,String(+v>=nchDest(+k[1])?0:V[dk]));X.set()}};')
# Zielliste mit A.VOL auch beim Start (FM DRUM), nicht erst beim Maschinenwechsel
rep('for(const p of PARAMS){P[p.key]=p;V[p.key]=p.default!==undefined?p.default:(p.min||0);setP(p.key,V[p.key])}\n  buildUI();',
    'for(const p of PARAMS){P[p.key]=p;V[p.key]=p.default!==undefined?p.default:(p.min||0);setP(p.key,V[p.key])}\n  toneDestOpts();buildUI();')
