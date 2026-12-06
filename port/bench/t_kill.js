const fs=require('fs');
const imp={env:{js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}}};
function mk(){const X=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync('dn2r.wasm')),imp).exports;X.init();return X}
const put=(X,a,b)=>{const m=new Uint8Array(X.memory.buffer),p=X.iobuf();let o=0;for(const s of [a,b]){const u=Buffer.from(s);m.set(u,p+o);o+=u.length;m[p+o++]=0}};const set=(X,k,v)=>{put(X,k,String(v));X.set()};
function pk(X,n){let m=0;for(let b=0;b<n;b++){X.render();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<256;i++)m=Math.max(m,Math.abs(o[i]))}return m}
const X=mk();set(X,'amode',1);set(X,'adec',20);set(X,'ahold',5);set(X,'dec',30);
pk(X,5);const A=new Uint8Array(X.memory.buffer).slice();
X.midi(0x90,60,100);pk(X,3);const B=new Uint8Array(X.memory.buffer).slice();
let n=0;while(pk(X,10)>0&&n<500)n++;pk(X,50);const C=new Uint8Array(X.memory.buffer).slice();
console.log('ended after',n*10,'renders; mem',A.length);
const io=X.iobuf();const cand=[];
for(let i=0;i<A.length;i++){if(i>=io&&i<io+32768)continue;if(A[i]===C[i]&&B[i]!==A[i])cand.push(i)}
console.log('cands',cand.length);
// group
let g=[],s=-9;for(const i of cand){if(i-s>4)g.push([i,i]);else g[g.length-1][1]=i;s=i}
console.log(g.slice(0,60).map(([a,b])=>a+(b>a?'-'+b:'')).join(' '));
for(const i of [569676,569809,570076,570277,571173,571174,571175,571368,571369,571370,571371,571372,571373,571374,571440,571530,571537,571552,571553,571554,571555,571694,571737,721008,721162,721358])console.log(i,A[i],B[i],C[i]);
// Kill-Test: während des Tons Kandidaten auf Ruhewerte setzen
for(const grp of [[571173,571175],[571368,571374],[571440,571440],[571530,571555],[569676,570277],[721008,721358]]){
 const Y=mk();set(Y,'amode',1);set(Y,'adec',20);set(Y,'ahold',5);set(Y,'dec',30);pk(Y,5);Y.midi(0x90,60,100);pk(Y,3);
 const m=new Uint8Array(Y.memory.buffer);for(const i of cand)if(i>=grp[0]&&i<=grp[1])m[i]=A[i];
 const p1=pk(Y,5);Y.midi(0x90,60,100);const p2=pk(Y,5);console.log('kill',grp,'after',p1,'retrig',p2);
}
