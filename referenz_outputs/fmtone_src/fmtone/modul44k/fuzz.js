const {run}=require('./cmp.js');const FTL=require('/home/claude/w/port/bench/ftlib.js');
let seed=+process.argv[2]||1;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x80000000};
const rawFor=k=>{const c=rnd();if(c<0.1)return 0;if(c<0.2)return 0x7f00;if(c<0.35)return 0x4000;return Math.floor(rnd()*128)*256+(rnd()<0.5?0:Math.floor(rnd()*256))};
/* HARM 78..88: gelifteter Firmware-Code springt dort falsch (Sprungtabelle 0x2662d0) -> nicht vergleichbar */
const okH=w=>{if(w[5]===undefined)return;const f=new Float32Array(new Uint32Array([w[5]]).buffer)[0];const h=Math.trunc(Math.min(Math.max(f*128,0),127));if(h>=78&&h<=88)FTL.slotToWords(29,64*256,w)};
const mkRec=()=>{const w={};for(let k=25;k<=64;k++)FTL.slotToWords(k,rawFor(k),w);okH(w);return w};
let worst=0,fails=0;
for(let t=0;t<+(process.argv[3]||12);t++){
  const recu=mkRec();const chg={};
  for(let b=4;b<150;b+=9){const w={};for(let j=0;j<3;j++)FTL.slotToWords(25+Math.floor(rnd()*40),rawFor(0),w);okH(w);chg[b]=w}
  const on=[0];for(let b=20;b<150;b+=15+Math.floor(rnd()*25))on.push(b);const off=[];for(let b=12;b<150;b+=20+Math.floor(rnd()*30))if(!on.includes(b))off.push(b);
  const sc={recu,blocks:150,on,off,note:24+Math.floor(rnd()*80)+(rnd()<0.3?0.37:0)};
  // chg als Rohwörter: cmp.js erwartet Floats -> eigene Behandlung
  sc.chgu=chg;
  const r=run(sc);
  if(r.worst>0)console.log('test',t,'worst',r.worst);worst=Math.max(worst,r.worst);if(r.firstBad){fails++;if(fails<5)console.log(t,JSON.stringify(r.firstBad).slice(0,500))}
}
console.log('worst',worst,'fails',fails);
