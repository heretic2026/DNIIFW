import asyncio,glob,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required','--use-fake-ui-for-media-stream'])
        pg=await b.new_page(); errs=[]
        pg.on('pageerror',lambda e:errs.append(str(e))); pg.on('console',lambda m:errs.append('console:'+m.text) if m.type=='error' else None)
        await pg.add_init_script('Object.defineProperty(AudioContext.prototype,"audioWorklet",{get(){return {addModule(){return Promise.reject(new Error("blocked"))}}}})'); await pg.goto('file:///home/claude/w/port/bench/ft_bench.html')
        await pg.set_input_files('#file',glob.glob('/mnt/user-data/uploads/*.dn2pst')[:40])
        await pg.wait_for_timeout(1500)
        print('presets listed:',await pg.eval_on_selector_all('#plist li','e=>e.length'),'selectable:',await pg.eval_on_selector_all('#plist li:not(.off)','e=>e.length'))
        print('name:',await pg.inner_text('#pname'),'|',await pg.inner_text('#pmeta'))
        await pg.click('#start'); await pg.wait_for_function("document.querySelector('#start').textContent.includes('läuft')||document.querySelector('#start').textContent.includes('Fehler')",timeout=60000)
        print('start:',await pg.inner_text('#start'),await pg.inner_text('#log'))
        # play note via keyboard and read analyser
        await pg.keyboard.down('a'); await pg.wait_for_timeout(800)
        pk=await pg.evaluate("(()=>{const b=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(b);return Math.max(...b.map(Math.abs))})()")
        await pg.keyboard.up('a'); print('analyser peak while playing:',round(pk,3))
        await pg.click('#render'); await pg.wait_for_selector('#wavout a',timeout=60000)
        print('wav link:',await pg.inner_text('#wavout a'))
        await pg.screenshot(path='/tmp/bench.png',full_page=True)
        print('errors:',errs)
        await b.close()
asyncio.run(main())
