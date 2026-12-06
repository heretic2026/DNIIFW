import asyncio,glob
from playwright.async_api import async_playwright
CEN="(()=>{const a=new Float32Array(analyser.frequencyBinCount);analyser.getFloatFrequencyData(a);let s=0,w=0;for(let i=1;i<a.length;i++){const m=Math.pow(10,a[i]/20);s+=m*i;w+=m}return s/w*AC.sampleRate/analyser.fftSize})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(2500)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*PADMYST3.dn2pst'));await pg.wait_for_timeout(2000)
        c=[]
        for n in range(5):
            await pg.evaluate("on(60,100)");await pg.wait_for_timeout(700);c.append(round(await pg.evaluate(CEN)));await pg.evaluate("off(60)");await pg.wait_for_timeout(900)
        print('centroid per hit',c,'errors',errs);await b.close()
asyncio.run(main())
