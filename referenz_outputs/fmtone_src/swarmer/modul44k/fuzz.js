const {run}=require('./cmp.js');let seed=+process.argv[2]||1;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x80000000};
const rv=k=>k===5?Math.floor(rnd()*3)/128:Math.round(rnd()*127)/127;
let worst=0,fails=0;
for(let t=0;t<+(process.argv[3]||12);t++){
  const rec={};for(let k=0;k<10;k++)rec[k]=rv(k);
  const chg={};for(let b=5;b<120;b+=7){const c={};for(let j=0;j<3;j++){const k=Math.floor(rnd()*10);c[k]=rv(k)}chg[b]=c}
  const trig=[0];for(let b=30;b<120;b+=25+Math.floor(rnd()*10))trig.push(b);
  const r=run({rec,chg,trig,blocks:120,note:Math.floor(24+rnd()*72)});
  if(r.worst>1e-4)console.log('test',t,'worst',r.worst);worst=Math.max(worst,r.worst);if(r.firstBad){fails++;if(fails<4)console.log(t,JSON.stringify(r.firstBad).slice(0,400))}
}
console.log('worst',worst,'fails',fails);
