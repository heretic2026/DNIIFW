// Vergleich neues SWARMER-Modul (sw.wasm, 48 kHz) gegen gelifteten Firmware-Code (Orakel)
const fs=require('fs');const {mk}=require('./oracle.js');
function nw(){const m=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(__dirname+'/sw.wasm')),{}).exports;m.sw_init(48000);
  if(process.env.EXACT){const t=new Int16Array(m.memory.buffer,m.sw_tab(),182456);t.set(new Int16Array(fs.readFileSync('/tmp/gl/wt_all.bin').buffer.slice(0)))}return m}
const PTR=new Set([20,21,22,23,24,25,26,27,28]);for(let k=1;k<7;k++)for(const j of [17,18,19,20,21,22,23,24,25])PTR.add(3+33*k+j);for(let k=322;k<=332;k++)PTR.add(k);
function run(sc,opt={}){
  const O=mk(),M=nw(),v=0;const mem=()=>M.memory.buffer;
  for(const [k,x] of Object.entries(sc.rec||{}))O.setWord(v,99+(+k),x);
  const rec=new Float32Array(mem(),M.sw_rec(v),10);for(let k=0;k<10;k++)rec[k]=O.word(v,99+k);
  const st=()=>new Uint32Array(mem(),M.sw_state(v),344),stf=()=>new Float32Array(mem(),M.sw_state(v),344);
  let worst=0,firstBad=null;const nb=sc.blocks||40;
  for(let b=0;b<nb;b++){
    if(sc.chg&&sc.chg[b])for(const [k,x] of Object.entries(sc.chg[b])){O.setWord(v,99+(+k),x);rec[+k]=x}
    const note=sc.note||60,trig=(sc.trig||[0]).includes(b);
    const o=O.block(v,note,trig);
    M.sw_note(v,note);M.sw_upd(v);if(trig)M.sw_trig(v);const p=M.sw_render(v);const n=new Float32Array(mem(),p,32);
    let d=0;for(let i=0;i<32;i++)d=Math.max(d,Math.abs(o[i]-n[i]));if(d>worst&&opt.whereWorst)console.log(' worst@',b,d);worst=Math.max(worst,d);
    const S=st(),SF=stf();const bad=[];for(let k=0;k<343;k++){if(PTR.has(k))continue;const a=O.st(v,k),c=S[k];if(a!==c)bad.push(k+':'+a.toString(16)+'/'+c.toString(16)+'('+O.stf(v,k).toPrecision(7)+'/'+SF[k].toPrecision(7)+')')}
    if((d>0||bad.length)&&!firstBad)firstBad={b,d,bad:bad.slice(0,12),o:Array.from(o.slice(0,4)),n:Array.from(n.slice(0,4))};
    if(opt.verbose)console.log(b,d.toExponential(2),bad.length,bad.slice(0,8).join(' '));
  }
  return {worst,firstBad};
}
module.exports={run};
if(require.main===module){
  const S={
    base:{},
    main:{rec:{1:0.4,5:1/128,4:0.3}},
    swrm:{rec:{2:0.7,3:0.5,4:0.8}},
    det:{rec:{2:0.33,3:1,4:0.5,1:0.9}},
    oct:{rec:{5:0,1:0.2,4:0.1}},
    anim:{rec:{7:0.6,2:0.5,3:0.3,4:0.7}},
    nmod:{rec:{6:0.7,2:0.2,4:0.9}},
    tune:{rec:{0:0.62,8:0.45,9:0.3,4:0.5,2:0.5}},
    retrig:{rec:{4:0.5,2:0.6,7:0.3},trig:[0,10,25]},
    sweep:{chg:{5:{4:0.3},10:{1:0.5,2:0.6},15:{3:0.9},20:{7:0.5},25:{6:0.4},30:{5:0}},blocks:45},
  };
  const only=process.argv[2];
  for(const [k,sc] of Object.entries(S)){if(only&&k!==only)continue;const r=run(sc,{verbose:!!only});console.log(k.padEnd(8),'worst',r.worst.toExponential(2),r.firstBad?JSON.stringify(r.firstBad).slice(0,700):'OK')}
}
