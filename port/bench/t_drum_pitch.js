const fs=require('fs');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const b=fs.readFileSync(process.argv[2]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const env={js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>0};
const X=(await WebAssembly.instantiate(fs.readFileSync(process.argv[3]||'dn2m.wasm'),{env})).instance.exports;X.init();
const put=(k,v)=>{const u=new TextEncoder().encode(k+'\0'+v);new Uint8Array(X.memory.buffer,X.iobuf(),u.length+1).set(u);X.set()};
put('state',JSON.stringify(Synth.toState(p.rec)));X.midi(0x90,60,100);const o=[];
for(let c=0;c<500;c++){X.render();const a=new Int16Array(X.memory.buffer,X.outbuf(),128);o.push(...a)}
fs.writeFileSync('/tmp/x13/drum.f32',Buffer.from(new Float32Array(o).buffer));console.log('machine',p.machine,'n',o.length);
})()
