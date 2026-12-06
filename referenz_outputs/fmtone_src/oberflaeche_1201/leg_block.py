# ================= 01.12.2026: Legacy LP/HP als Näherung über den Multimode-Filter =================
# Abbildung aus Rauschmessungen in der Firmware-DSP (SHARC-VM, ../legfit): Legacy (FREQ 0..127, RESO 0..127, LP/HP) gegen
# Multimode (FREQ, RESO, TYPE 0/80/96/112/127), 1/6-Oktav-Bänder 40 Hz..15 kHz. Ergebnis (mittlere Abweichung ab FREQ 40):
#   LP  -> Multimode TYPE 0,   FREQ+0,5, RESO 0,95*127*(R/127)^1,5   (1,8 dB; gleiche Werte 2,1 dB)
#   HP  -> Multimode TYPE 112, FREQ-2,   RESO gleich                (1,5 dB; echtes HP TYPE 127 mit gleichen Werten 6,3 dB)
#   OFF -> Multimode offen (FREQ 127, RESO 0, TYPE 0)               (0,1 dB)
# Pegel im Mittel +0,5 dB, daher kein Ausgleich. Die Oberfläche zeigt weiter die Legacy-Werte; die Kette bekommt die Näherung.
LEG_JS=r'''
const LEGK=["ftype","freq","reso","type"],LEGIN=[0],LEGON=[0];
function legMap(o){const F=Math.max(0,Math.min(127.99,+o.freq||0)),Rr=Math.max(0,Math.min(127.99,+o.reso||0)),t=Math.max(0,Math.min(2,Math.round(+o.type||0)));
  if(t===2)return {ftype:0,freq:127,reso:0,type:0};
  if(t===1)return {ftype:0,freq:Math.max(0,F-2),reso:Rr,type:112};
  return {ftype:0,freq:Math.min(127.99,F+0.5),reso:0.95*127*Math.pow(Rr/127,1.5),type:0}}
'''
rep('let TREC=Uint8Array.from(DEF_TONE_REC',LEG_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
rep('const setP=(k,v)=>{if(k==="level")setVol(v);',
    'const setP=(k,v)=>{if(k==="state"){try{const o=JSON.parse(v);LEGON[0]=+o.ftype===4?1:0;if(LEGON[0]){Object.assign(o,legMap(o));v=JSON.stringify(o)}}catch(e){}}'
    'else if(LEGK.includes(k)&&!LEGIN[0]&&(+V.ftype===4||LEGON[0])){LEGIN[0]=1;try{LEGON[0]=+V.ftype===4?1:0;const m=LEGON[0]?legMap(V):V;for(const kk of LEGK)setP(kk,m[kk])}finally{LEGIN[0]=0}return}'
    'if(k==="level")setVol(v);')
rep('Legacy LP/HP (noch nicht portiert)','Legacy LP/HP (Näherung)')
