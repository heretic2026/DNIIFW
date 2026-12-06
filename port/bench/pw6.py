import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let m=0;for(const v of a)m=Math.max(m,Math.abs(v));return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1200,'height':900});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));pg.on('console',lambda m:print('c:',m.text[:200]))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1500)
        await pg.click('#start');await pg.wait_for_timeout(500)
        # drum
        await pg.evaluate("on(36,100)");await pg.wait_for_timeout(400);print('drum peak',await pg.evaluate(PK) if False else 'n/a')
        await pg.evaluate("off(36)")
        await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(6000)
        print('hint:',await pg.inner_text('#mhint'),'| tabs:',await pg.evaluate("[...document.querySelectorAll('#tabs button')].map(b=>b.textContent).join(',')"))
        await pg.evaluate("on(60,100)");
        for i in range(4):
            await pg.wait_for_timeout(700);print('tone peak',round(await pg.evaluate(PK),3),'load',await pg.inner_text('#load'))
        await pg.screenshot(path='/tmp/dn_tone1.png')
        await pg.evaluate("on(64,100);on(67,100)");await pg.wait_for_timeout(1500);print('3 notes load',await pg.inner_text('#load'),round(await pg.evaluate(PK),3))
        await pg.evaluate("off(60);off(64);off(67)")
        # change algo slider
        await pg.evaluate("document.querySelector('#grid input[type=range]').value=3;document.querySelector('#grid input[type=range]').dispatchEvent(new Event('input'))")
        await pg.wait_for_timeout(3500);print('after release peak',round(await pg.evaluate(PK),4))
        await pg.click('#tabs button:nth-child(6)');await pg.wait_for_timeout(300);await pg.screenshot(path='/tmp/dn_tone2.png')
        # preset file
        f=glob.glob('/mnt/user-data/uploads/*.dn2pst')[:3];print(f)
        await pg.set_input_files('#pfile',f);await pg.wait_for_timeout(2500);print(await pg.inner_text('#pmsg'))
        await pg.click('#machines button[data-m=drum]');await pg.wait_for_timeout(500)
        await pg.evaluate("on(36,100)");await pg.wait_for_timeout(500);await pg.screenshot(path='/tmp/dn_drum.png');await pg.evaluate("off(36)")
        print(errs);await b.close()
asyncio.run(main())
