const fs=require('fs');
const imp={env:{js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}}};
function mk(){const X=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync('dn2r.wasm')),imp).exports;X.init();return X}
const put=(X,a,b)=>{const m=new Uint8Array(X.memory.buffer),p=X.iobuf();let o=0;for(const s of [a,b]){const u=Buffer.from(s);m.set(u,p+o);o+=u.length;m[p+o++]=0}};const set=(X,k,v)=>{put(X,k,String(v));X.set()};
function pk(X,n){let m=0;for(let b=0;b<n;b++){X.render();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<256;i++)m=Math.max(m,Math.abs(o[i]))}return m}
const Y=mk();set(Y,'amode',0);set(Y,'adec',127);set(Y,'ahold',127);set(Y,'dec',127);pk(Y,5);
const dv=new DataView(Y.memory.buffer);const ACT=s=>570672+35744+35764*s;
Y.midi(0x90,60,100);console.log('act',[0,1,2,3].map(s=>dv.getInt32(ACT(s),true)),'pk',pk(Y,5));
Y.midi(0x90,64,100);console.log('act2',[0,1,2,3].map(s=>dv.getInt32(ACT(s),true)),'pk',pk(Y,5));
for(let s=0;s<4;s++)dv.setInt32(ACT(s),0,true);const a=pk(Y,1),b=pk(Y,5);console.log('nach kill erster Block',a,'danach',b);
Y.midi(0x90,67,100);console.log('neu',[0,1,2,3].map(s=>dv.getInt32(ACT(s),true)),'pk',pk(Y,5));
