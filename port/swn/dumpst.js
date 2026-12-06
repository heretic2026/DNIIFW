const {mk}=require('./oracle.js');const O=mk();
const fmt=(u,f)=>(Math.abs(f)>1e-30&&Math.abs(f)<1e30?+f.toPrecision(6):'0x'+u.toString(16));
function dump(tag,v=0){const r=[];for(let k=0;k<343;k++){const u=O.st(v,k);if(u)r.push(k+':'+fmt(u,O.stf(v,k)))}console.log(tag,r.join(' '))}
dump('fresh');const rec=[];for(let k=99;k<=108;k++)rec.push(O.word(0,k).toPrecision(5));console.log('rec99..108',rec.join(' '));
const o=O.block(0,60,true);dump('after1');O.block(0,60,false);dump('after2');console.log('out',Array.from(o.slice(0,8)).map(x=>x.toFixed(4)).join(' '));
