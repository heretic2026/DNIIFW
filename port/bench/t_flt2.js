const fs=require('fs');(async()=>{
const imp={env:{js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}}};
for(const f of ['/tmp/hz/pkg/fmdrum-web/dn2.wasm','/tmp/wb/dn2f.wasm']){
const X=(await WebAssembly.instantiate(fs.readFileSync(f),imp)).instance.exports;X.init();
const put=(a,b)=>{const m=new Uint8Array(X.memory.buffer),p=X.iobuf();let o=0;for(const s of b===undefined?[a]:[a,b]){const u=new TextEncoder().encode(s);m.set(u,p+o);o+=u.length;m[p+o++]=0}};
const set=(k,v)=>{put(k,String(v));X.set()};
const run=()=>{X.midi(0x80,36,0);X.midi(0x90,36,100);let m=0;for(let k=0;k<40;k++){X.render();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);for(const v of o)m=Math.max(m,Math.abs(v))}return m};
for(const [k,v] of [['freq',127],['freq',0],['freq',127],['type',1],['freq',0],['ftype',1],['freq',0]]){set(k,v);console.log(f.split('/').pop(),k,v,run())}}
})()
