const fs=require('fs');
const imp={env:{js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}}};
function run(file,bpm,fix,sync){const X=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(file)),imp).exports;X.init();
 const put=(a,b)=>{const m=new Uint8Array(X.memory.buffer),p=X.iobuf();let o=0;for(const s of [a,b]){const u=Buffer.from(s);m.set(u,p+o);o+=u.length;m[p+o++]=0}};const set=(k,v)=>{put(k,String(v));X.set()};
 set('l1spd',32);set('l1mult',3);set('l1dest',9);set('l1dep',10);set('lfosync',sync||0);if(bpm)X.bpm(bpm);
 const dv=new DataView(X.memory.buffer);dv.setInt32(504480,fix?1:0,true);
 X.midi(0x90,60,100);for(let i=0;i<5;i++)X.render();const ST=570672+143432;const p0=dv.getInt32(ST,true);for(let i=0;i<10;i++)X.render();const p1=dv.getInt32(ST,true);return p1-p0}
console.log('dn2q bpm120',run('dn2q.wasm',120),'bpm60',run('dn2q.wasm',60),'bpm60 sync',run('dn2q.wasm',60,0,1));
console.log('dn2r bpm120',run('dn2r.wasm',120),'bpm60',run('dn2r.wasm',60),'bpm60 fix',run('dn2r.wasm',60,1),'default bpm',run('dn2r.wasm',0));
