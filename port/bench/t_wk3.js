const fs=require('fs'),zlib=require('zlib');const vm=require('vm');const FT=require('./ftlib.js');
(async()=>{
const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/9bf1c2df-F003_ORCH_5.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const synthSrc=fs.readFileSync(process.argv[2]||'synthcore3.js','utf8').replace("if (typeof module !== 'undefined') module.exports = { Synth };","");
const wkSrc=fs.readFileSync(process.argv[3]||'worklet2.js','utf8');
let proc=null;const sent=[];
const ctx={WebAssembly,console,Date,Math,Float32Array,Uint8Array,Uint32Array,Int32Array,DataView,Map,Set,JSON,TextDecoder,
 AudioWorkletProcessor:class{constructor(){this.port={postMessage:m=>sent.push(m),onmessage:null}}},registerProcessor:(n,c)=>{proc=new c()},sampleRate:44100};
vm.createContext(ctx);vm.runInContext(synthSrc+"\n"+wkSrc,ctx);
const L0=new Float32Array(128),R0=new Float32Array(128);const send=m=>{proc.port.onmessage({data:m});for(let i=0;i<30;i++)proc.process([],[[L0,R0]])};
const toS=require('./'+(process.argv[2]||'synthcore3.js')).Synth.toState;
const dn=fs.readFileSync(process.argv[4]||'/tmp/wb/dn2h.wasm');
send({type:'init',wasm:fs.readFileSync('ft15h.wasm').buffer.slice(0),img:img.buffer.slice(img.byteOffset,img.byteOffset+img.length),dn2:dn.buffer.slice(dn.byteOffset,dn.byteOffset+dn.length)});
send({type:'cfg',voices:4,gain:0.6});
send({type:'chain',k:'state',v:JSON.stringify(toS(p.rec))});
send({type:'preset',words:FT.presetToRecord(p.rec),rec:Array.from(p.rec),keepChain:true});
if(process.argv[5]!=='nofreq')send({type:'chain',k:'freq',v:'60'});
send({type:'on',note:69,vel:100});
const L=new Float32Array(128),R=new Float32Array(128),out=[];
for(let s=0;s<10;s++){let m=0;for(let k=0;k<60;k++){proc.process([],[[L,R]]);for(const v of L)m=Math.max(m,Math.abs(v))}out.push(m.toFixed(4))}
const Sy=require('./'+(process.argv[2]||'synthcore3.js')).Synth;
for(let v=0;v<4;v++){const X=proc.S.chain[v],dv=new DataView(X.memory.buffer);console.log('v'+v,Sy.BASES.map(b=>dv.getInt32(b+4,true)/256).join(','),'pages',dv.byteLength/65536)}
console.log(process.argv[2]||'synthcore3.js','peaks',out.join(' '));
})()
