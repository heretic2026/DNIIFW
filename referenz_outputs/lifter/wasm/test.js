const fs=require('fs');
const [,, wasmf, N]=process.argv; const reps=+(N||0);
const exp=fs.readFileSync('expect.bin');
WebAssembly.instantiate(fs.readFileSync(wasmf),{}).then(({instance})=>{
  const e=instance.exports; const mem=()=>new Uint8Array(e.memory.buffer);
  e.ft_reset(); let rc=e.ft_run();
  let bad=0;
  for(let i=0;i<7;i++){ const p=e.ft_page(i); const a=mem().subarray(p,p+4096), b=exp.subarray(i*4096,(i+1)*4096);
    for(let j=0;j<4096;j++) if(a[j]!==b[j]){ if(bad++<5) console.log('page',i,'off',j.toString(16),a[j],b[j]); } }
  console.log(wasmf,'trap',rc,bad?('FAIL '+bad):'PASS pages');
  if(reps){ const t0=process.hrtime.bigint(); e.ft_reset(); let t1=process.hrtime.bigint(); for(let r=0;r<reps;r++){ e.ft_run(); } console.log((Number(process.hrtime.bigint()-t1)/1000/reps).toFixed(1),"us/run (state not reset)"); for(let r=0;r<reps;r++){ e.ft_reset(); e.ft_run(); } const t=Number(process.hrtime.bigint()-t0)/1000/reps; console.log((t).toFixed(1),'us/(reset+run)'); }
});
