const fs=require('fs');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const b=fs.readFileSync('/mnt/user-data/uploads/09f46cd2-A042_CATN_909BD4OD.dn2pst');const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const env={js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}};
for(const [ov,rt] of [[127,1],[127,0],[0,1]]){const st=Synth.toState(p.rec);st.over=ov;st.odrt=rt;const X=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync('dn2q.wasm')),{env}).exports;X.init();
 const put=(k,v)=>{const u=new TextEncoder().encode(k+'\0'+v);new Uint8Array(X.memory.buffer,X.iobuf(),u.length+1).set(u);X.set()};put('state',JSON.stringify(st));X.midi(0x90,60,100);
 const o=[];for(let c=0;c<160;c++){X.render();const a=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<128;i++)o.push(a[2*i]/32768)}
 const h=2205;const r=[];for(let i=0;i<o.length-h&&r.length<9;i+=h){let s=0;for(let j=i;j<i+h;j++)s+=o[j]*o[j];r.push(Math.sqrt(s/h).toFixed(3))}
 let z=[];for(let i=1;i<o.length;i++)if(o[i-1]<0&&o[i]>=0)z.push(i);const f=[];for(let i=1;i<z.length&&f.length<6;i+=2)f.push((44100/(z[i]-z[i-1])).toFixed(0));
 console.log('over',ov,'odrt',rt,'rms/50ms',r.join(' '),'| f0',f.join(' '))}})()
