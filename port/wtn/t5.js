const {mk}=require('./oracle.js');
for(const nl of [0,0.5,1]){const O=mk();O.setWord(0,39+4,0);O.setWord(0,39+20,nl);O.setWord(0,39+19,0.5);
 let blocks=[];for(let b=0;b<4;b++){const o=O.block(0,60,b==0,false);const nb=[];for(let i=0;i<32;i++)nb.push(O.L1F[O.l1i(0x266690+4*i)]);blocks.push([o,nb])}
 const [o,nb]=blocks[3];console.log('NLEV',nl,'out',Array.from(o.slice(0,8)).map(x=>x.toFixed(4)).join(' '),'| nb',nb.slice(0,8).map(x=>x.toFixed(4)).join(' '),'n0',O.st(0,157*4).toString(16),O.st(0,158*4).toString(16));}
