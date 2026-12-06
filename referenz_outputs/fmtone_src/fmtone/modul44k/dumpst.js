const {mk}=require('./oracle.js');const O=mk();
const fmt=(u,f)=>(Math.abs(f)>1e-30&&Math.abs(f)<1e30?+f.toPrecision(6):'0x'+u.toString(16));
function dump(tag,v=0){const r=[];for(let k=0;k<144;k++){const u=O.st(v,k);if(u)r.push(k+':'+fmt(u,O.stf(v,k)))}console.log(tag,r.join(' '))}
const rec=[];for(let k=0;k<40;k++)rec.push(k+':'+fmt(O.wordU(0,k),O.word(0,k)));console.log('rec',rec.join(' '));
dump('fresh');O.block(0,60,true,false);dump('after1');O.block(0,60,false,false);dump('after2');
const fir=[];for(let i=0;i<30;i++)fir.push(fmt(O.L1[O.l1i(0x24ebb0)+i],O.L1F[O.l1i(0x24ebb0)+i]));console.log('dcm',fir.join(' '));
