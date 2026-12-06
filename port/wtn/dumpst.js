const {mk}=require('./oracle.js');const O=mk();
const f2b=x=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,x,true);return b.getUint32(0,true)};
function dump(tag){const r=[];for(let k=0;k<195;k++){const u=O.st(0,4*k),f=O.stf(0,4*k);if(u)r.push(k+':'+(Math.abs(f)>1e-30&&Math.abs(f)<1e30?+f.toPrecision(6):'0x'+u.toString(16)))}console.log(tag,r.join(' '))}
dump('fresh');
const rec=[];for(let k=0;k<28;k++)rec.push(O.word(0,39+k).toPrecision(5));console.log('rec',rec.join(' '));
const L1=O.L1,l1i=O.l1i;console.log('rng',[0x25e1b0,0x25e1b4,0x266a9c,0x266aa0].map(a=>L1[l1i(a)].toString(16)).join(' '));
O.block(0,60,true,false);dump('after1');
