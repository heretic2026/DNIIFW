import asyncio,glob
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1200,'height':700});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(5000)
        await pg.select_option('#ftsel','3');await pg.wait_for_timeout(300)
        print('V.ftype',await pg.evaluate("V.ftype"));
        await pg.evaluate("on(60,100)");await pg.wait_for_timeout(1000)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*FM_TONE*.dn2pst')[:1]);await pg.wait_for_timeout(2500)
        print('after preset select value',await pg.input_value('#ftsel'),await pg.evaluate("V.ftype"))
        await pg.screenshot(path='/tmp/dn_ft.png');print(errs);await b.close()
asyncio.run(main())
