import asyncio,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1280,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));pg.on('console',lambda m:errs.append('console:'+m.text) if m.type in('error','warning') else None)
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        print('GLY',await pg.evaluate("GLY?Object.keys(GLY.R).length:null"))
        shots=[('drum',['root','p2','p3','p4','p5','p6','p7','p8','p11']),('tone',['t1','t2','t3','t4','x2']),('wave',['w1','w2','w3']),('swarm',['s1'])]
        for m,pages in shots:
            await pg.click('[data-m=%s]'%m);await pg.wait_for_timeout(1200)
            for pid in pages:
                await pg.evaluate("showLevel('%s')"%pid);await pg.wait_for_timeout(250)
                g=await pg.query_selector('#grid');await g.screenshot(path='/tmp/gl/%s_%s.png'%(m,pid))
        print('errors',errs);await b.close()
asyncio.run(main())
