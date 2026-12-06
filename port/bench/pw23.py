import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let m=0;for(const v of a)m=Math.max(m,Math.abs(v));return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(10000)
        for name in ('ORCH_3.','ORCH1.','PADMYST3.'):
            f=glob.glob('/mnt/user-data/uploads/*'+name+'dn2pst')
            await pg.set_input_files('#pfile',f);await pg.wait_for_timeout(1500)
            info=await pg.evaluate("CURM+' ftype='+P.ftype.options[V.ftype]+' | '+[1,2,3].map(j=>P['l'+j+'dest'].options[V['l'+j+'dest']]+'('+V['l'+j+'dep']+')').join(' ')")
            await pg.evaluate("on(48,100);on(55,100);on(60,100)")
            pk=[];ld=[]
            for k in range(8):
                await pg.wait_for_timeout(250);pk.append(round(await pg.evaluate(PK),3))
            ld=await pg.inner_text('#load')
            await pg.evaluate("off(48);off(55);off(60)");await pg.wait_for_timeout(2500)
            tail=round(await pg.evaluate(PK),4)
            print(name,info,'| peaks',pk,'| load',ld,'| tail',tail)
        print('errors',errs);await b.close()
asyncio.run(main())
