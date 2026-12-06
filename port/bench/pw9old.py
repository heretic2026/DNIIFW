import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));await pg.goto('file:///mnt/user-data/outputs/digitone_fm_tone_drum.html');await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(6000)
        print(await pg.inner_text('#mhint'))
        await pg.evaluate("on(60,100);on(64,100);on(67,100);on(71,100)")
        for k in range(8):
            await pg.wait_for_timeout(1000);print(await pg.inner_text('#load'),await pg.input_value('#voices'))
        print(errs);await b.close()
asyncio.run(main())
