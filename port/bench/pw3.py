import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/ft_bench2.html');await pg.click('#start');await pg.wait_for_timeout(3000)
        for n,notes in ((1,[60]),(2,[60,64]),(3,[60,64,67])):
            await pg.evaluate("panic.click()");await pg.wait_for_timeout(300)
            for k in notes: await pg.evaluate(f"on({k},1)")
            await pg.wait_for_timeout(3000);print(n,'voices load',await pg.inner_text('#load'))
        print(errs);await b.close()
asyncio.run(main())
