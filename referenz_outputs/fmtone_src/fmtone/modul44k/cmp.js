// Vergleich neues FM-TONE-Modul (ft.wasm, 48 kHz) gegen gelifteten Firmware-Code (Orakel)
const fs=require('fs');const {mk}=require('../ftn/oracle.js');
function nw(){const m=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(__dirname+'/ft.wasm')),{}).exports;m.ft_init(48000);return m}
const PT=new Set(),PB=new Set();for(let k=0;k<4;k++){const b=3+33*k;[21,22,23,24].forEach(j=>PT.add(b+j));[30,31].forEach(j=>PB.add(b+j))}
const mapT=p=>p===0x25e9e8?-1:(p===0x25d980||p===0x25dd88)?-2:((p-0x25edf0)/0x408);const mapB=p=>(p-0x25e1e8)>>8;
function run(sc,opt={}){
  const O=mk(),M=nw(),v=0;const mem=()=>M.memory.buffer;
  for(const [k,x] of Object.entries(sc.rec||{}))O.setWord(v,+k,x);
  for(const [k,x] of Object.entries(sc.recu||{}))O.L1[O.l1i(0x2554b8+0x234*v+4*k)]=x;
  const rec=new Uint32Array(mem(),M.ft_rec(v),40);for(let k=0;k<40;k++)rec[k]=O.wordU(v,k);
  const St=()=>new Int32Array(mem(),M.ft_state(v),144),Sf=()=>new Float32Array(mem(),M.ft_state(v),144);
  let worst=0,firstBad=null;const nb=sc.blocks||40;
  for(let b=0;b<nb;b++){
    if(sc.chgu&&sc.chgu[b])for(const [k,x] of Object.entries(sc.chgu[b])){O.L1[O.l1i(0x2554b8+0x234*v+4*k)]=x>>>0;rec[+k]=x>>>0}
    if(sc.chg&&sc.chg[b])for(const [k,x] of Object.entries(sc.chg[b])){O.setWord(v,+k,x);rec[+k]=O.wordU(v,+k)}
    const note=sc.note||60,on=(sc.on||[0]).includes(b),off=(sc.off||[]).includes(b);
    const o=O.block(v,note,on,off);const p=M.ft_block(v,note,on?1:0,off?1:0);const n=new Float32Array(mem(),p,32);
    let d=0;for(let i=0;i<32;i++)d=Math.max(d,Math.abs(o[i]-n[i]));if(d>worst&&opt.whereWorst)console.log(' worst@',b,d);worst=Math.max(worst,d);
    const S=St(),SF=Sf();const bad=[];
    for(let k=0;k<144;k++){let a=O.st(v,k)|0,c=S[k];if(PT.has(k))a=mapT(a>>>0);else if(PB.has(k))a=mapB(a>>>0);if(a!==c)bad.push(k+':'+(a>>>0).toString(16)+'/'+(c>>>0).toString(16)+'('+O.stf(v,k).toPrecision(7)+'/'+SF[k].toPrecision(7)+')')}
    // Puffer
    const B=new Float32Array(mem(),M.ft_buf(),512);let bd=-1;for(let j=0;j<8&&bd<0;j++)for(let i=0;i<64;i++){if(O.L1F[O.l1i(0x25e1e8+256*j)+i]!==B[64*j+i]){bd=j;break}}
    if(bd>=0)bad.push('buf'+bd);
    if((d>0||bad.length)&&!firstBad)firstBad={b,d,bad:bad.slice(0,12),o:Array.from(o.slice(0,3)),n:Array.from(n.slice(0,3))};
    if(opt.verbose)console.log(b,d.toExponential(2),bad.length,bad.slice(0,8).join(' '));
  }
  return {worst,firstBad};
}
module.exports={run};
if(require.main===module){
  const S={
    init:{},
    lev:{rec:{12:0.7,16:0.5,9:0.3,10:0.4,11:0.5,13:0.2,14:0.6,15:0.3}},
  };
  for(let a=0;a<8;a++)S['algo'+a]={rec:{0:a/7,12:0.8,16:0.6,7:0.4,8:0.6,9:0.2,10:0.5,11:0.3,13:0.25,14:0.45,15:0.4,5:0.5,6:0.3},off:[25],on:[0,30]};
  const only=process.argv[2];
  for(const [k,sc] of Object.entries(S)){if(only&&k!==only)continue;const r=run(sc,{verbose:!!only});console.log(k.padEnd(8),'worst',r.worst.toExponential(2),r.firstBad?JSON.stringify(r.firstBad).slice(0,600):'OK')}
}
