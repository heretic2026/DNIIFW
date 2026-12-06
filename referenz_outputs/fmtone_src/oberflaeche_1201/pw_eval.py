import asyncio,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1300,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/'+(sys.argv[2] if len(sys.argv)>2 else 'dn_synth.html'));await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        print(await pg.evaluate(sys.argv[1]));print(errs);await b.close()
asyncio.run(main())
