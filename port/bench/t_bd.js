const fs=require('fs');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const b=fs.readFileSync('/mnt/user-data/uploads/1b824fb9-CATN_909BD1.dn2pst');const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const st=Synth.toState(p.rec);console.log(JSON.stringify(st).slice(0,300));
for(const f of ['/tmp/x13/orig_drum.wasm','dn2n.wasm']){const env={js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}};
 const X=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(f)),{env}).exports;X.init();const put=(k,v)=>{const u=new TextEncoder().encode(k+'\0'+v);new Uint8Array(X.memory.buffer,X.iobuf(),u.length+1).set(u);X.set()};
 put('state',JSON.stringify(st));X.midi(0x90,+(process.argv[2]||60),100);const o=[];for(let c=0;c<300;c++){X.render();const a=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<128;i++)o.push(a[2*i])}
 fs.writeFileSync('/tmp/x13/bd_'+f.split('/').pop()+'.f32',Buffer.from(new Float32Array(o).buffer));}
})()
