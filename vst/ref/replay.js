// Referenz: Nachrichtenstrom der Seite in die JS-Synth (synthcore3.js) einspielen, dann Note rendern -> Float32 (L)
const fs=require('fs');const B='/home/claude/w/port/bench/';
global.FTLIB=require(B+'ftlib.js');global.WTLIB=require(B+'wtlib.js');global.SWLIB=require(B+'swlib.js');
const {Synth}=require(B+'synthcore3.js');
const [capf,outf,scen]=process.argv.slice(2);const cap=JSON.parse(fs.readFileSync(capf));
const S=new Synth(44100,fs.readFileSync('dn2f.wasm'),fs.readFileSync('ft.wasm'),fs.readFileSync('wt.wasm'),fs.readFileSync('sw.wasm'));
S.setLimit(16);
function msg(m){switch(m.type){case 'preset':S.setPreset(m.words,m.rec,m.keepChain,m.machine);break;case 'chain':{let v=m.v;if(m.k==='state'){try{const o=JSON.parse(v);if(+o.ftype===4){Object.assign(o,Synth.legMap(o));v=JSON.stringify(o)}}catch(e){}}S.setChain(m.k,v);break}
 case 'on':S.noteOn(m.note,m.vel);break;case 'off':S.noteOff(m.note);break;case 'cfg':if(m.voices)S.setLimit(m.voices);if(m.gain!=null)S.gain=m.gain;break;
 case 'tlfo':S.setToneLfo(m.k,m.id,m.dep);break;case 'vol':S.vol=+m.v;break;case 'tset':S.setTrack(m.ts);break;case 'bpm':S.setBpm(m.v);break;case 'panic':S.allOff();break;}}
for(const m of cap.log)msg(m);
// Szenario: Liste von [chunk, msg]; Standard: C4 vel 100 bei 0, aus bei 0,4 s, 1,6 s lang
const sc=scen?JSON.parse(fs.readFileSync(scen)):{n:552,ev:[[0,{type:'on',note:60,vel:100/127}],[138,{type:'off',note:60}]]};
const out=new Float32Array(sc.n*128*2),L=new Float32Array(128),R=new Float32Array(128);
for(let c=0;c<sc.n;c++){for(const [t,m] of sc.ev)if(t===c)msg(m);S.render(L,R,128);for(let i=0;i<128;i++){out[2*(c*128+i)]=L[i];out[2*(c*128+i)+1]=R[i];}}
fs.writeFileSync(outf,Buffer.from(out.buffer));
let pk=0;for(const x of out)pk=Math.max(pk,Math.abs(x));console.log(capf.split('/').pop(),'peak',pk.toFixed(4));
