// Vergleich neues WaveTone-Modul (wt.wasm, 48 kHz) gegen gelifteten Firmware-Code (Orakel)
const fs=require('fs');const {mk}=require('../wtn/oracle.js');
function nw(){const m=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(__dirname+'/wt.wasm')),{}).exports;m.wt_init(48000);if(process.env.EXACT){const t=new Int16Array(m.memory.buffer,m.wt_tab(),182456);t.set(new Int16Array(fs.readFileSync('/tmp/gl/wt_all.bin').buffer.slice(0)))}return m}
function run(sc,opt={}){
  const O=mk(),M=nw(),v=0;const mem=()=>M.memory.buffer;
  for(const [k,x] of Object.entries(sc.rec||{}))O.setWord(v,39+(+k),x);
  const rec=new Float32Array(mem(),M.wt_rec(v),28);for(let k=0;k<28;k++)rec[k]=O.word(v,39+k);
  const st=()=>new Uint32Array(mem(),M.wt_state(v),200), stf=()=>new Float32Array(mem(),M.wt_state(v),200);
  let worst=0,firstBad=null;const skip=new Set([144,145,146,147,148,42+4,43+4,44+4,45+4,42+52,43+52,44+52,45+52]);
  const nb=sc.blocks||40;
  for(let b=0;b<nb;b++){
    if(sc.chg&&sc.chg[b])for(const [k,x] of Object.entries(sc.chg[b])){O.setWord(v,39+(+k),x);rec[+k]=x}
    const note=sc.note||60,trig=(sc.trig||[0]).includes(b),off=(sc.off||[]).includes(b);
    const o=O.block(v,note,trig,off);
    M.wt_note(v,note);if(off)M.wt_off(v);M.wt_upd(v);if(trig)M.wt_trig(v,note);const p=M.wt_render(v);const n=new Float32Array(mem(),p,32);
    let d=0;for(let i=0;i<32;i++)d=Math.max(d,Math.abs(o[i]-n[i]));if(d>worst&&opt.whereWorst)console.log(' worst@',b,d);worst=Math.max(worst,d);
    const S=st(),SF=stf();const bad=[];for(let k=0;k<195;k++){if(skip.has(k))continue;const a=O.st(v,4*k),c=S[k];if(a!==c)bad.push(k+':'+a.toString(16)+'/'+c.toString(16)+'('+O.stf(v,4*k).toPrecision(7)+'/'+SF[k].toPrecision(7)+')')}
    if((d>0||bad.length)&&!firstBad)firstBad={b,d,bad:bad.slice(0,14),o:Array.from(o.slice(0,4)),n:Array.from(n.slice(0,4))};
    if(opt.verbose)console.log(b,d.toExponential(2),bad.length,bad.slice(0,8).join(' '));
  }
  return {worst,firstBad};
}
module.exports={run};
if(require.main===module){
  const S={
    base:{},
    lev2:{rec:{12:0.8,9:0.3}},
    wav:{rec:{1:0.37,9:0.71,6:0,15:0}},
    harm:{rec:{6:1/128,15:1/128,1:0.4,9:0.9,12:0.6}},
    pd:{rec:{2:0.2,10:0.8,3:0.7,11:0.3,12:0.5}},
    ring:{rec:{24:1/128,12:0.7}},
    ringfix:{rec:{24:2/128,12:0.7,8:0.6}},
    sync:{rec:{24:3/128,12:0.5,8:0.62,1:0.5}},
    drift:{rec:{25:0.8,12:0.5}},
    tune:{rec:{0:0.6,8:0.4,26:0.55,27:0.3,7:0.7,13:0.2,12:0.5}},
    rset:{rec:{5:1/128,14:1/128,12:0.5},trig:[0,10,20]},
    rrnd:{rec:{5:2/128,14:2/128,12:0.5},trig:[0,10,20]},
    grain:{rec:{4:0,20:0.8,19:0.3,21:0}},
    tuned:{rec:{4:0,20:0.8,19:0.6,21:2/128}},
    sh:{rec:{4:0,20:0.8,19:0.4,21:1/128,22:0.3,23:0.4}},
    env:{rec:{20:0.9,21:1/128,19:0.5,16:0.2,17:0.1,18:0.5},blocks:300,trig:[0,150]},
    envoff:{rec:{20:0.9,21:0,19:0.8,16:0.1,17:1,18:0.3},blocks:200,off:[100]},
    sweep:{chg:{5:{1:0.2},10:{1:0.5,9:0.6},15:{2:0.9},20:{12:0.9},25:{24:3/128}},blocks:40},
  };
  const only=process.argv[2];
  for(const [k,sc] of Object.entries(S)){if(only&&k!==only)continue;const r=run(sc,{verbose:!!only});console.log(k.padEnd(8),'worst',r.worst.toExponential(2),r.firstBad?JSON.stringify(r.firstBad):'OK')}
}
