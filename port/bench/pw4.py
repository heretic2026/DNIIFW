import asyncio,random
from playwright.async_api import async_playwright
PK="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let m=0;for(const v of a)m=Math.max(m,Math.abs(v));return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/ft_bench2.html');await pg.click('#start');await pg.wait_for_timeout(2500)
        print(await pg.inner_text('#start'))
        random.seed(3)
        for rnd in range(3):
            for i in range(6):
                n=random.choice([55,57,60,62,64,67]);await pg.evaluate(f"on({n},1)");await pg.wait_for_timeout(random.randint(80,300));await pg.evaluate(f"off({n})");await pg.wait_for_timeout(random.randint(30,150))
            await pg.wait_for_timeout(500)
            res=[]
            for k in range(8):
                await pg.wait_for_timeout(500);res.append(round(await pg.evaluate(PK),4))
            print('after all released',res,'load',await pg.inner_text('#load'))
        print(errs);await b.close()
asyncio.run(main())
