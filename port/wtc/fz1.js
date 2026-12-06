const {run}=require('./cmp.js');let seed=1;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x80000000};
const enumK={5:3,14:3,6:2,15:2,21:3,24:4};const rv=k=>enumK[k]!==undefined?Math.floor(rnd()*enumK[k])/128:Math.round(rnd()*127)/127;
const want=+process.argv[2];
for(let t=0;t<=want;t++){
  const rec={};for(let k=0;k<28;k++)if(k!==3&&k!==11)rec[k]=rv(k);
  const chg={};for(let b=5;b<120;b+=7){const c={};for(let j=0;j<3;j++){const k=Math.floor(rnd()*28);if(k!==3&&k!==11)c[k]=rv(k)}chg[b]=c}
  const trig=[0];for(let b=30;b<120;b+=25+Math.floor(rnd()*10))trig.push(b);const off=[Math.floor(60+rnd()*40)];
  const note=Math.floor(36+rnd()*48);
  if(t===want){console.log(JSON.stringify({rec,trig,off,note}));const r=run({rec,chg,trig,off,blocks:120,note},{whereWorst:1});console.log(JSON.stringify(r.firstBad).slice(0,300))}
}
