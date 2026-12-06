import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));pg.on('console',lambda m:print('c:',m.text[:150]))
        await pg.goto('file:///home/claude/w/port/bench/ft_bench2.html');await pg.click('#start');await pg.wait_for_timeout(3000)
        print(await pg.inner_text('#start'))
        for n in (1,2,3):
            await pg.evaluate(f"on({58+n*3},1)")
            for k in range(4):
                await pg.wait_for_timeout(1500);print(n,'voices load',await pg.inner_text('#load'))
        print(errs);await b.close()
asyncio.run(main())
