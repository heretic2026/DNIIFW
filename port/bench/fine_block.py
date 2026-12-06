# ================= Anzeige und Auflösung wie in der Firmware: Kommastellen, feine Werte, BR mit 128 Stufen =================
import json as _j2
_fw=_j2.load(open('/home/claude/w/port/gly/fwfmt.json'))
_brb=[0.0 if s=='OFF' else float(s) for s in _fw['br']]
# Kette mit BR-Bruchteil (dn2s) statt dn2r
_i=s.index('const WASM_B64="')+len('const WASM_B64="');_j=s.index('"',_i);s=s[:_i]+b('dn2s.wasm')+s[_j:]
_i=s.index('DN2F_Z="')+len('DN2F_Z="');_j=s.index('"',_i);s=s[:_i]+zc('dn2s.wasm')+s[_j:]
FW_JS=r'''
/* ---- Anzeige wie in der Firmware (Formatierer aus OS 1.12 nachgebaut, gegen alle 32768 Rohwerte geprüft) ---- */
const FW_BRT=__BRT__,FW_BRB=__BRB__,FW_OFSX=__OFSX__,FWROW=__ROWF__,FW_ENUM=__ENUM__;
const FW2=(r,n)=>{const a=Math.abs(r);const i=a>>8;let f=((a&255)*n)>>8;if(a&&a<=7&&!f)f=1;return (r<0?"-":"")+i+"."+(n===100?String(f).padStart(2,"0"):f)};
const FWF={i:r=>String(r>>8),phc:r=>r>=91*256?"FREE":String(r>>8),d2:r=>FW2(r,100),d1:r=>FW2(r,10),s2:r=>FW2(r-16384,100),dep:r=>FW2((r-16384)*2,100),harm:r=>FW2(r-16128,100),si:r=>String((r>>8)-64),
  inf:r=>(r>>8)>=127?"INF":String(r>>8),d2inf:r=>(r>>8)>=127?"INF":FW2(r,100),note:r=>(r>>8)>=127?"NOTE":String(r>>8),pct:r=>(r>>8)+"%",p1:r=>String((r>>8)+1),
  rat:r=>{const m=Math.floor(r*31999/32768)+1,i=Math.floor(m/1000),f=m%1000;return f===0?i+".0":i<=9?i+"."+String(f).padStart(3,"0"):i+"."+String(Math.floor(f/10)).padStart(2,"0")},
  ofs:r=>{if(FW_OFSX[r]!==undefined)return FW_OFSX[r];const x=Math.fround(Math.fround(Math.fround(r-12800)/12800)*10);const sg=x<0?"-":"";if(Number.isInteger(x))return sg+Math.abs(x)+".0";const t=Math.trunc(Math.abs(x)*100);return sg+Math.floor(t/100)+"."+String(t%100).padStart(2,"0")},
  br:r=>FW_BRT[Math.max(0,Math.min(127,r>>8))]};
for(const k in FW_ENUM)FWF[k]=r=>{const L=FW_ENUM[k];return L[Math.max(0,Math.min(L.length-1,r>>8))]};
const FW_LIN={s2:x=>x*256+16384,dep:x=>x*128+16384,si:x=>(x+64)*256,harm:x=>x*256+16128,rat:x=>(x*1000-1)*32768/31999,ofs:x=>x*1280+12800,p1:x=>(x-1)*256};
const FW_STEP={d2:.01,d2inf:.01,s2:.01,dep:.01,harm:.01,d1:.1,ofs:.01};
const fwVal=t=>{t=String(t).trim().toUpperCase();if(/^(INF|NOTE)/.test(t))return 127;if(/^FREE/.test(t))return 91;if(/^OFF/.test(t))return 0;return parseFloat(t.replace(",","."))};
const fwClampR=r=>Math.max(0,Math.min(32767,Math.round(r)));
function fwSearch(f,x){                    /* Rohwert, dessen Anzeige dem eingegebenen Wert am nächsten kommt */
  if(f==="br"){let b=0;for(let i=1;i<128;i++)if(Math.abs(FW_BRB[i]-x)<Math.abs(FW_BRB[b]-x))b=i;return x<=0?0:b*256}
  const l=(FW_LIN[f]||(q=>q*256))(x),r0=fwClampR(l),W=f==="rat"?20:4;let best=r0,bs=1e9;
  for(let r=Math.max(0,r0-W);r<=Math.min(32767,r0+W);r++){const s=Math.abs(fwVal(FWF[f](r))-x)*1e6+Math.abs(r-l);if(s<bs){bs=s;best=r}}return best}
function fwStepOf(f,x,d){return f==="rat"?((d>0?x>=10:x>10)?0.01:0.001):(FW_STEP[f]||1)}
/* Kette: Schlüssel -> [Formatierer, Art] ; Art u: Roh = V*256, lfo: Roh = V*256+16384, dep: Roh = V*128+16384 */
const FWK={tune:["s2"],stim:["d2"],sdep:["i"],opc:["d2"],opab:["d2"],fdbk:["i"],fold:["d2"],rata:["rat"],ratb:["rat"],deca:["d1"],enda:["d1"],decb:["d1"],endb:["d1"],
  moda:["i"],modb:["i"],hold:["d2"],dec:["d2inf"],phc:["phc"],lev:["i"],nhld:["d2"],ndec:["d2inf"],nbase:["i"],nwdth:["i"],gran:["i"],nlev:["i"],
  freq:["d2"],reso:["i"],type:["i"],env:["si"],del_f:["i"],atk:["i"],dec_f:["inf"],sus_f:["i"],rel_f:["inf"],keyt:["pct"],base:["i"],wdth:["i"],
  aatk:["i"],ahold:["note"],adec:["inf"],asus:["i"],arel:["inf"],over:["i"],srr:["i"],level:["i"],br:["br"]};
for(const n of [1,2,3]){FWK["l"+n+"spd"]=["s2","lfo"];FWK["l"+n+"fade"]=["si","lfo"];FWK["l"+n+"sph"]=["i"];FWK["l"+n+"dep"]=["dep","dep"];FWK["l"+n+"wave"]=["e3610"];FWK["l"+n+"mode"]=["e367c"]}
for(const k of ["nrst","nrm","arset","rset_f"])FWK[k]=["e3568"];FWK.amode=["e35e6"];for(const k of ["bwrt","srrt","odrt"])FWK[k]=["e35bc"];FWK.algo=["p1"];
const DFRAC=new Set(["tune","stim","sdep","fold","fdbk","opc","opab","deca","enda","rata","moda","decb","endb","ratb","modb","hold","ndec","nbase","nwdth","nlev","dec","lev","phc","nhld","gran"]);   /* FM DRUM: die Kette nimmt Bruchteile */
const FW_FINE=new Set(["d2","d1","s2","dep","harm","rat","d2inf","ofs"]);
function fwSpec(k){const s=FWK[k];if(!s)return null;
  if(k==="type"){const ft=+V.ftype;if(ft===2)return ["si"];if(ft===4)return ["e3d7a"]}
  return s}
const fwRaw=(k,v)=>{const s=fwSpec(k),x=+v;return s[1]==="lfo"?fwClampR(x*256+16384):s[1]==="dep"?fwClampR(x*128+16384):fwClampR(x*256)};
const fwV=(k,r)=>{const s=fwSpec(k);return s[1]==="lfo"?(r-16384)/256:s[1]==="dep"?(r-16384)/128:r/256};
function fwText(k){const s=fwSpec(k);if(!s||!isFinite(+V[k]))return null;return FWF[s[0]](fwRaw(k,V[k]))}
function fwSliderStep(k){const s=fwSpec(k);if(!s)return LFOF.test(k)?0.01:FINEK.has(k)?0.05:1;if(!FW_FINE.has(s[0]))return 1;if(k.endsWith("dep"))return 1/128;return (DFRAC.has(k)||FINEK.has(k)||LFOF.test(k))?1/256:1}
function fwSetV(k,v){const p=P[k],fine=FW_FINE.has((fwSpec(k)||[])[0]);let lo=p.min??0,hi=(p.max??127)+(fine?0.99:0);v=Math.max(lo,Math.min(hi,v));V[k]=v;setP(k,v)}
function fwNumIn(k,on){const s=fwSpec(k);if(!s||P[k].type==="enum")return null;const f=s[0];
  const n=numIn(fwText(k),"Wert wie am Gerät eingeben, Enter; Pfeil hoch/runter = kleinster Schritt, mit Umschalt x10",(d,big)=>{
    if(f==="br"){fwSetV(k,Math.max(0,Math.min(127,Math.round(+V[k])+d*(big?10:1))))}else{const x=fwVal(fwText(k));fwSetV(k,fwV(k,fwSearch(f,x+d*fwStepOf(f,x,d)*(big?10:1))))}
    on();n.value=fwText(k)});
  n.onchange=()=>{const x=fwVal(n.value);if(isFinite(x))fwSetV(k,f==="br"?fwSearch(f,x)/256:fwV(k,fwSearch(f,x)));on();n.value=fwText(k)};
  const row=document.createElement("div");row.className="nums";row.append(n);return row}
/* Maschinen-Zellen (FM TONE / WAVETONE / SWARMER): Anzeige über die Firmware-Zeile */
function fwRowText(row,r){const f=FWROW[row];return f&&FWF[f]?FWF[f](fwClampR(r)):null}
function fwRowNum(row,get,set){const f=FWROW[row];if(!f||!FWF[f]||f==="br"||f[0]==="e")return null;
  const n=numIn(fwRowText(row,get()),"Wert wie am Gerät eingeben, Enter; Pfeil hoch/runter = kleinster Schritt, mit Umschalt x10",(d,big)=>{const x=fwVal(fwRowText(row,get()));set(fwSearch(f,x+d*fwStepOf(f,x,d)*(big?10:1)));n.value=fwRowText(row,get())});
  n.onchange=()=>{const x=fwVal(n.value);if(isFinite(x))set(fwSearch(f,x));n.value=fwRowText(row,get())};
  const row_=document.createElement("div");row_.className="nums";row_.append(n);return row_}
/* BR: 128 Stufen wie am Gerät; Klang wie im DSP der Firmware (0xb8258f): Bittiefe aus der DSP-Tabelle, Überblendung zwischen b und b+1 Bit */
const FW_BRDSP=[31.0,15.69378662109375,15.392196655273438,15.095169067382812,14.802688598632812,14.51470947265625,14.231201171875,13.952117919921875,13.677413940429688,13.407089233398438,13.141067504882812,12.87933349609375,12.621856689453125,12.368576049804688,12.119476318359375,11.874526977539062,11.6336669921875,11.396881103515625,11.16412353515625,10.93536376953125,10.710556030273438,10.489669799804688,10.272659301757812,10.05950927734375,9.850173950195312,9.644607543945312,9.442779541015625,9.244659423828125,9.050201416015625,8.859375,8.672134399414062,8.48846435546875,8.308319091796875,8.13165283203125,7.95843505859375,7.78863525390625,7.6222076416015625,7.4591217041015625,7.2993316650390625,7.142822265625,6.989532470703125,6.839447021484375,6.6925201416015625,6.5487060546875,6.407989501953125,6.2703094482421875,6.135650634765625,6.00396728515625,5.8752288818359375,5.7493896484375,5.6264190673828125,5.50628662109375,5.388946533203125,5.2743682861328125,5.162506103515625,5.0533294677734375,4.946807861328125,4.8429107666015625,4.7415771484375,4.642791748046875,4.5465087890625,4.45269775390625,4.3613128662109375,4.2723236083984375,4.185699462890625,4.1013946533203125,4.019378662109375,3.9396209716796875,3.8620758056640625,3.7866973876953125,3.713470458984375,3.6423492431640625,3.5732879638671875,3.5062713623046875,3.441253662109375,3.3781890869140625,3.317047119140625,3.2577972412109375,3.2003936767578125,3.1448211669921875,3.09100341796875,3.0389556884765625,2.98858642578125,2.939910888671875,2.892852783203125,2.8473968505859375,2.8035125732421875,2.761138916015625,2.7202606201171875,2.6808319091796875,2.642822265625,2.6061859130859375,2.5709075927734375,2.53692626953125,2.50421142578125,2.4727325439453125,2.4424591064453125,2.4133453369140625,2.385345458984375,2.3584442138671875,2.3325958251953125,2.307769775390625,2.283905029296875,2.2610015869140625,2.2389984130859375,2.2178802490234375,2.1975860595703125,2.1780853271484375,2.1593475341796875,2.1413421630859375,2.1240234375,2.10736083984375,2.0913238525390625,2.0758514404296875,2.0609283447265625,2.0465240478515625,2.0325775146484375,2.019073486328125,2.0059661865234375,1.99322509765625,1.9808197021484375,1.96868896484375,1.956817626953125,1.945159912109375,1.9337005615234375,1.92236328125,1.9111480712890625,1.9000091552734375];
function brChainX(Xm,raw){const fr=Math.fround,dv=new DataView(Xm.memory.buffer);raw=Math.max(0,Math.min(127,+raw||0));if(!(raw>0))return 0;
  const F15=new Float32Array(new Uint32Array([0x38010204]).buffer)[0];let F0=fr(fr(fr(raw*256)*F15)*127);F0=Math.max(0,Math.min(127,F0));
  const i=Math.trunc(F0),j=Math.min(i+1,127),q=fr(F0-i),T=FW_BRDSP,B=fr(fr(fr(1-q)*T[i])+fr(q*T[j])),b=Math.trunc(B),f=fr(B-b),g=fr(1-f);
  dv.setFloat32(504500,Math.pow(2,b)-1,true);dv.setFloat32(504504,Math.pow(2,b+1)-1,true);dv.setFloat32(504508,fr(g*Math.pow(2,-b)),true);dv.setFloat32(504512,fr(f*Math.pow(2,-(b+1))),true);return 1}
function fwInit(){P.br={...P.br,type:"int",min:0,max:127,options:undefined,default:0};if(!(V.br>=0))V.br=0}
/* Wert durch Ziehen auf dem Symbol ändern (hoch/runter, mit Umschalt fein) */
(function(){let D=null;
  document.addEventListener("pointerdown",e=>{const cv=e.target&&e.target.closest&&e.target.closest("#grid canvas.oled");if(!cv)return;const el=cv.closest(".cell");if(!el)return;const rs=[...el.querySelectorAll("input[type=range]")];if(!rs.length)return;
    const rc=cv.getBoundingClientRect(),r=rs.length>1&&(e.clientX-rc.left)>rc.width/2?rs[1]:rs[0];D={r,y:e.clientY,v:+r.value,sh:e.shiftKey};try{cv.setPointerCapture(e.pointerId)}catch(_){}e.preventDefault()});
  document.addEventListener("pointermove",e=>{if(!D)return;if(e.shiftKey!==D.sh){D.v=+D.r.value;D.y=e.clientY;D.sh=e.shiftKey}
    const lo=+D.r.min,hi=+D.r.max,v=Math.max(lo,Math.min(hi,D.v-(e.clientY-D.y)*(hi-lo)/(D.sh?3000:300))),old=D.r.value;D.r.value=v;if(D.r.value!==old)D.r.dispatchEvent(new Event("input"))});
  const end=()=>{D=null};document.addEventListener("pointerup",end);document.addEventListener("pointercancel",end)})();
/* WAVETONE: N BASE + N WDTH als ein Fenster über zwei Zellen (wie bei FM DRUM) */
function waveBWCell(a,b){const e1=waveCell(...a),c1=cells.pop(),e2=waveCell(...b),c2=cells.pop();
  const el=document.createElement("div");el.className="cell wide";const cv=document.createElement("canvas");cv.className="oled";const ctx=mkCtx(cv,64,15);
  const pair=document.createElement("div");pair.className="pair";for(const e of [e1,e2]){e.querySelector("canvas").remove();const d=document.createElement("div");d.append(...e.childNodes);pair.append(d)}
  el.append(cv,pair);
  cells.push({el,cv,ctx,k:null,viz:null,group:null,upd:()=>{c1.upd();c2.upd()},draw:q=>{const w=KINDS["custom:dn2bw"];if(w)w.draw(q,{group:{keys:["wt_nb","wt_nw"]},values:{wt_nb:wv16(a[1])/256,wt_nw:wv16(b[1])/256},anim,nowMs:performance.now()})}});
  return el}
'''
FW_JS=FW_JS.replace('__ENUM__',_j2.dumps(_fw['enum'],separators=(',',':'))).replace('__BRT__',_j2.dumps(_fw['br'])).replace('__BRB__',_j2.dumps(_brb)).replace('__OFSX__',_j2.dumps({int(k):v for k,v in _fw['ofsx'].items()},separators=(',',':'))).replace('__ROWF__',_j2.dumps(_fw['rowf'],separators=(',',':')))
rep('let TREC=Uint8Array.from(DEF_TONE_REC',FW_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
rep('</style>','#grid canvas.oled{cursor:ns-resize;touch-action:none}\n</style>')
rep('toneDestOpts();trackUIInit();buildUI();','toneDestOpts();trackUIInit();fwInit();buildUI();')
# Kette: Anzeige, Zahlenfeld, feine Schritte
rep('r.step=LFOF.test(k)?0.01:FINEK.has(k)?0.05:1;r.value=V[k];','r.step=fwSliderStep(k);r.value=V[k];')
rep('''    const r=slider(kk,()=>vals.forEach(f=>f()));vals.push(()=>{b.textContent=(V.ftype===2&&kk==="type")?String(+(V.type-64).toFixed(2)):disp(kk)});vals[vals.length-1]();return [h,r]};''',
'''    const r=slider(kk,()=>vals.forEach(f=>f()));const n=fwNumIn(kk,()=>vals.forEach(f=>f()));vals.push(()=>{b.textContent=fwText(kk)??((V.ftype===2&&kk==="type")?String(+(V.type-64).toFixed(2)):disp(kk));if(n&&document.activeElement!==n.firstChild)n.firstChild.value=fwText(kk);if(document.activeElement!==r)r.value=V[kk]});vals[vals.length-1]();return [h,r,n]};''')
rep('for(const kk of [k,partner]){const [h,r]=mk(kk);const d=document.createElement("div");d.append(h,r);pair.append(d)}',
    'for(const kk of [k,partner]){const [h,r,n]=mk(kk);const d=document.createElement("div");d.append(h,r);if(n)d.append(n);pair.append(d)}')
rep('const [h,r]=mk(k);el.append(h,r);','const [h,r,n]=mk(k);el.append(h,r);if(n)el.append(n);')
# FM TONE: Anzeige + Zahlenfeld über die Firmware-Zeile
rep('upd=()=>{bb.textContent=plus1?TREC[off]+1:+((TREC[off]*256+TREC[off+1])/256).toFixed(1)};',
'''const tr=GLY_MT[0][off/2-22],tn=plus1?null:fwRowNum(tr,()=>r16(off),v=>{v=fwClampR(v);TREC[off]=v>>8;TREC[off+1]=v&255;r.value=Math.min(+r.max,v);upd();toneChanged()});if(tn)el.append(tn);
    upd=()=>{bb.textContent=plus1?TREC[off]+1:(fwRowText(tr,r16(off))??+((TREC[off]*256+TREC[off+1])/256).toFixed(1));if(tn&&document.activeElement!==tn.firstChild)tn.firstChild.value=fwRowText(tr,r16(off))};''')
# WAVETONE / SWARMER: Anzeige über die Firmware-Zeile
rep('upd=()=>{const v=Math.min(S.max,wv16(id));r.value=v;bb.textContent=fmt(v);if(document.activeElement!==n)n.value=fmt(v)};',
    'upd=()=>{const v=Math.min(S.max,wv16(id)),t=fwRowText(GLY_MT[CURM==="swarm"?3:1][id-8],v)??fmt(v);r.value=v;bb.textContent=t;if(document.activeElement!==n)n.value=t};')
rep('for(const [l,i,k] of (WAVE_PAGES[id]||SWARM_PAGES[id])[1])g.append(waveCell(l,i,k));',
    '{const L=(WAVE_PAGES[id]||SWARM_PAGES[id])[1];for(let j=0;j<L.length;j++){const [l,i,k]=L[j];if(i===52&&L[j+1]&&L[j+1][1]===53){g.append(waveBWCell(L[j],L[j+1]));j++}else g.append(waveCell(l,i,k))}}')
# Preset-Import: FM-DRUM-Werte mit Bruchteil, BR als 0..127
rep('const v=FINEK.has(k)?raw(+i)/256:rnd(raw(+i)/256);','const v=(FINEK.has(k)||DFRAC.has(k))?raw(+i)/256:rnd(raw(+i)/256);')
rep('const br=raw(101)>>8;st.br=br<=16?br:0;','st.br=Math.min(127,raw(101)>>8);')
# Modulation der Kette (FM DRUM): Bruchteile nicht runden
rep('let x=Math.max(lo,Math.min(hi,b+d*f));if(!FINEK.has(k)&&!/^l[123]/.test(k))x=Math.round(x);',
    'let x=Math.max(lo,Math.min(hi,b+d*f));if(!FINEK.has(k)&&!DFRAC.has(k)&&!/^l[123]/.test(k))x=Math.round(x);')
# Kette FM DRUM: BR umrechnen (auch im Zustand)
rep('else if(k==="vsens")val=127;\n  else if(k==="state"){try{const o=JSON.parse(val);',
    'else if(k==="vsens")val=127;\n  else if(k==="br")val=brChainX(X,val);\n  else if(k==="state"){try{const o=JSON.parse(val);if(o.br!==undefined)o.br=brChainX(X,o.br);')
# FM TONE Ratio-Offsets: Anzeige in 1/1000 wie die Firmware (0x400e39c0), Eingabe trifft genau diesen Wert
rep('mod:["Off","Ring Mod","Ring Fix","Hard Sync"]','mod:["Off","Ring Mod","Ring Mod Fixed","Hard Sync"]')
rep('const fmR=x=>x.toFixed(2),fmO=x=>(x>=0?"+":"")+x.toFixed(3);',
'''const fmR=x=>x.toFixed(2),fmO=x=>(x>=0?"+":"")+x.toFixed(3);
const fwOfsM=v=>Math.floor(v*2000/32768)-1000,fwOfs=v=>{const m=fwOfsM(v);return m<-999?"-1.000":m===0?"0.000":(m<0?"-":"+")+"0."+String(Math.abs(m)).padStart(3,"0")};
const fwOfsInv=x=>{const m=Math.max(-1000,Math.min(999,Math.round(x*1000)));if(m<=-1000)return 0;let v=Math.max(0,Math.min(32767,Math.ceil((m+1000)*16.384)));while(v<32767&&fwOfsM(v)<m)v++;return v};''')
rep('const n=numIn(fmO(offV(o)),"Offset -1 … +1 (wird zur Ratio addiert), Enter; Pfeil hoch/runter = ±0.001, mit Umschalt ±0.01",(d,big)=>{setR(r16(o)+d*(big?164:16));n.value=fmO(offV(o))});',
    'const n=numIn(fwOfs(r16(o)),"Offset -1 … +1 (wird zur Ratio addiert), Enter; Pfeil hoch/runter = ±0.001, mit Umschalt ±0.01",(d,big)=>{setR(fwOfsInv((Math.max(-1000,fwOfsM(r16(o)))+d*(big?10:1))/1000));n.value=fwOfs(r16(o))});')
rep('upd=()=>{const x=offV(o);bb.textContent=fmO(x);eff.textContent="= "+(RINFO[op]()+x).toFixed(3);if(document.activeElement!==n)n.value=fmO(x)};',
    'upd=()=>{const x=offV(o);bb.textContent=fwOfs(r16(o));eff.textContent="= "+(RINFO[op]()+x).toFixed(3);if(document.activeElement!==n)n.value=fwOfs(r16(o))};')
rep('if(isFinite(x))setR(16384+Math.max(-1,Math.min(1,x))*16384);n.value=fmO(offV(o))};','if(isFinite(x))setR(fwOfsInv(x));n.value=fwOfs(r16(o))};')
# FX-Routing wie am Gerät beschriften
