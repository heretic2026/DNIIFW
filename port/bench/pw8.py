import asyncio,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();await pg.goto('file:///home/claude/w/port/bench/'+sys.argv[1]);await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(4000)
        await pg.evaluate("on(60,100);on(64,100);on(67,100)")
        out=[]
        for k in range(40):
            await pg.wait_for_timeout(1000);out.append(await pg.inner_text('#load'))
        print(' '.join(x.replace(' %','') for x in out));await b.close()
asyncio.run(main())
