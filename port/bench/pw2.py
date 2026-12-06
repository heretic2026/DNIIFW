import asyncio,json
from playwright.async_api import async_playwright
JS="""async()=>{const inf=async u=>new Uint8Array(await new Response(new Blob([u]).stream().pipeThrough(new DecompressionStream('deflate-raw'))).arrayBuffer());
const img=await inf(b64(IMG_B64));const Synth=new Function(SYNTH_SRC+';return Synth')();const S=new Synth(b64(WASM_B64),img,44100,b64(DN2_B64));
const p=presets.find(p=>p.machine===0)||cur;const rec=p.rec;S.setPreset(FTLIB.presetToRecord(rec),rec);const L=new Float32Array(11025),R=new Float32Array(11025);S.noteOn(60,1);S.render(L,R,11025);return Array.from(L.slice(2000,2016)).concat([p.name||p.file])}"""
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page();await pg.goto('file:///home/claude/w/port/bench/ft_bench2.html');await pg.wait_for_timeout(1500)
        r=await pg.evaluate(JS);print(r)
        await b.close()
asyncio.run(main())
