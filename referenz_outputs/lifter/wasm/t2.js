const fs=require('fs');
WebAssembly.instantiate(fs.readFileSync(process.argv[2]),{}).then(({instance:{exports:e}})=>{
  const N=3000; e.ft_reset(); e.ft_run();
  for(let w=0;w<500;w++){e.ft_reset();e.ft_run();}
  let t=process.hrtime.bigint(); for(let r=0;r<N;r++) e.ft_reset(); const tr=Number(process.hrtime.bigint()-t)/1000/N;
  t=process.hrtime.bigint(); for(let r=0;r<N;r++){ e.ft_reset(); e.ft_run(); } const tt=Number(process.hrtime.bigint()-t)/1000/N;
  console.log('reset',tr.toFixed(1),'us; reset+run',tt.toFixed(1),'us; run ~',(tt-tr).toFixed(1),'us');
});
