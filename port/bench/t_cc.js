const fs=require('fs');
const imp={env:{js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}}};
function mk(){const X=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync('dn2r.wasm')),imp).exports;X.init();return X}
function pk(X,n){let m=0;for(let b=0;b<n;b++){X.render();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<256;i++)m=Math.max(m,Math.abs(o[i]))}return m}
const put=(X,a,b)=>{const m=new Uint8Array(X.memory.buffer),p=X.iobuf();let o=0;for(const s of [a,b]){const u=Buffer.from(s);m.set(u,p+o);o+=u.length;m[p+o++]=0}};const set=(X,k,v)=>{put(X,k,String(v));X.set()};
for(const cc of [null,120,123,121]){const X=mk();set(X,'amode',0);set(X,'adec',127);set(X,'ahold',127);set(X,'dec',127);X.midi(0x90,60,100);pk(X,10);if(cc!==null)X.midi(0xB0,cc,0);console.log('cc',cc,'peak after',pk(X,20));}
