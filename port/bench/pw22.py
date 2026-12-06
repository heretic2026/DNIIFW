import asyncio
from playwright.async_api import async_playwright
ZC="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let z=0;for(let i=1;i<a.length;i++)if((a[i]>=0)!==(a[i-1]>=0))z++;return z})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(4000)
        for dep in (0,100):
            await pg.evaluate("const i=P.l1dest.options.indexOf('FM RATIO C');for(const [k,v] of [['l1wave',2],['l1spd',30],['l1mult',3],['l1dep',%d],['l1dest',i]]){V[k]=v;setP(k,v)}"%dep)
            await pg.evaluate("on(48,100)");zs=[]
            for k in range(14):
                await pg.wait_for_timeout(120);zs.append(await pg.evaluate(ZC))
            await pg.evaluate("off(48)");await pg.wait_for_timeout(1500)
            print('dep',dep,'zero crossings',zs)
        print(errs);await b.close()
asyncio.run(main())
