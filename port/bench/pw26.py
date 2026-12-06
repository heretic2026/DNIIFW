import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)[:200]))
        # 1) normal file
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(4000)
        print('direct:',(await pg.inner_text('#mhint'))[:120])
        # 2) sandboxed iframe with CSP like a preview
        html=open('/home/claude/w/port/bench/dn_synth.html',encoding='utf8').read()
        await pg.set_content('<iframe id=f sandbox="allow-scripts" style="width:1200px;height:800px"></iframe>')
        await pg.evaluate("h=>{document.getElementById('f').srcdoc=h}",html.replace('<head>','<head><meta http-equiv="Content-Security-Policy" content="default-src \'self\' \'unsafe-inline\' \'unsafe-eval\'; worker-src \'none\'">',1))
        await pg.wait_for_timeout(2500)
        fr=pg.frames[1]
        await fr.click('#start');await fr.click('#machines button[data-m=tone]');await fr.wait_for_timeout(5000)
        print('sandboxed:',(await fr.inner_text('#mhint'))[:400])
        print(errs[:3]);await b.close()
asyncio.run(main())
