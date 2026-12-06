// dn2s: ohne Tabelle bitgleich zu dn2r; mit Tabelle andere Stufen
const fs=require('fs'),crypto=require('crypto');
(async()=>{
const imp={env:{js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,ext_osc:()=>{}}};
async function run(f,br,tq){const X=(await WebAssembly.instantiate(fs.readFileSync('/home/claude/w/port/bench/'+f),imp)).instance.exports;X.init();
 const put=(a,b)=>{const m=new Uint8Array(X.memory.buffer),p=X.iobuf();let o=0;for(const s of [a,b]){const u=Buffer.from(s);m.set(u,p+o);o+=u.length;m[p+o++]=0}};
 put('br',String(br));X.set();if(tq)new DataView(X.memory.buffer).setFloat32(504500+4*tq[0],tq[1],true);
 X.midi(0x90,60,100);const h=crypto.createHash('md5');for(let i=0;i<60;i++){X.render();h.update(Buffer.from(new Uint8Array(X.memory.buffer,X.outbuf(),1024)))}return h.digest('hex').slice(0,10)}
for(const br of [0,3,10,16]) console.log('br',br,await run('dn2r.wasm',br),await run('dn2s.wasm',br));
console.log('br 10 (7 Bit) mit q=2^(6.4):',await run('dn2s.wasm',10,[7,Math.pow(2,6.4)]),' q=2^6 explizit:',await run('dn2s.wasm',10,[7,64]));
})();
