import asyncio,sys
from playwright.async_api import async_playwright
async def main(url):
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));await pg.goto(url);await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(20000)
        print(await pg.inner_text('#mhint'))
        await pg.evaluate("on(60,100);on(64,100);on(67,100)")
        L=[]
        for k in range(6):
            await pg.wait_for_timeout(1000);L.append(await pg.inner_text('#load'))
        print('3 voices load',L, errs);await b.close()
asyncio.run(main(sys.argv[1]))
