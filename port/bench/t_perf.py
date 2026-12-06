import asyncio
from playwright.async_api import async_playwright
JS='''async()=>{
 const imgBytes=await inflate(b64(IMG_B64));const Synth=new Function(SYNTH_SRC+";return Synth")();const S=new Synth(b64(WASM_B64),imgBytes,44100);
 const p=presets.find(x=>x.machine===0);S.setPreset(FTLIB.presetToRecord(p.rec),p.rec);
 const res={};
 for(const nv of [1,2,3]){S.allOff();for(let i=0;i<16;i++){S.vs[i].stage=0}S.maxVoices=nv;for(let i=0;i<nv;i++)S.noteOn(60+4*i,1);
   const l=new Float32Array(44100),r=new Float32Array(44100);S.render(l,r,4410);
   const t=performance.now();S.render(l,r,44100);const dt=performance.now()-t;res[nv]=(dt/ (44100/32)).toFixed(3)+' ms/block (budget 0.726)';}
 return res}'''
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page(); await pg.goto('file:///home/claude/w/port/bench/ft_bench.html'); await pg.wait_for_timeout(500)
        print(await pg.evaluate(JS)); await b.close()
asyncio.run(main())
