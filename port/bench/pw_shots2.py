import asyncio,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1300,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        for m in sys.argv[1].split(','):
            await pg.click('#machines button[data-m="%s"]'%m);await pg.wait_for_timeout(2500)
            ids=await pg.evaluate("[...document.querySelectorAll('.tabs button')].map(b=>b.dataset.id+'|'+b.textContent)")
            print(m,ids)
            for i in ids:
                d=i.split('|')[0]
                if len(sys.argv)>2 and d not in sys.argv[2].split(','): continue
                await pg.click('.tabs button[data-id="%s"]'%d);await pg.wait_for_timeout(400)
                if len(sys.argv)>3: await pg.evaluate(sys.argv[3]);await pg.wait_for_timeout(600)
                el=await pg.query_selector('#grid') or pg
                await pg.screenshot(path='/tmp/shots/%s_%s.png'%(m,d),full_page=True)
        print(errs);await b.close()
asyncio.run(main())
