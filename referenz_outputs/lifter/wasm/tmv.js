const fs=require('fs'); const A=fs.readFileSync('mvA.bin'),B=fs.readFileSync('mvB.bin'); const NP=13, SZ=NP*4096;
WebAssembly.instantiate(fs.readFileSync(process.argv[2]),{}).then(({instance:{exports:e}})=>{
  e.ft_reset(); let res=[];
  for(let v=0;v<16;v++){
    for(let i=0;i<NP;i++){ const p=e.ft_page(i); new Uint8Array(e.memory.buffer,p,4096).set(A.subarray(v*SZ+i*4096,v*SZ+(i+1)*4096)); }
    const rc=e.ft_run(v); let bad=0;
    for(let i=0;i<NP;i++){ const p=e.ft_page(i); const a=new Uint8Array(e.memory.buffer,p,4096), b=B.subarray(v*SZ+i*4096,v*SZ+(i+1)*4096); for(let j=0;j<4096;j++) if(a[j]!==b[j]) bad++; }
    res.push(rc||bad?('v'+v+' FAIL trap='+rc+' bad='+bad):'ok');
  }
  console.log(res.join(' '));
});
