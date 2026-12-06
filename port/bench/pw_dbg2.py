import asyncio,glob,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*'+sys.argv[1]+'*'));await pg.wait_for_timeout(2000)
        print(await pg.evaluate(sys.argv[2]));print(errs);await b.close()
asyncio.run(main())
