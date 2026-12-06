import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1280,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.add_init_script('try{Object.defineProperty(BaseAudioContext.prototype,"audioWorklet",{get(){return undefined}})}catch(e){}')
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        sig="(()=>{const c=cells[%d].cv;return [...c.getContext('2d').getImageData(0,0,c.width,c.height).data].reduce((a,v,i)=>(a*31+v*(i%%7+1))%%1000003,7)})()"
        await pg.evaluate("showLevel('root')");await pg.wait_for_timeout(200)
        a=await pg.evaluate(sig%0)
        await pg.evaluate("(()=>{const r=cells[0].el.querySelector('input[type=range]');r.value=30;r.dispatchEvent(new Event('input'))})()");await pg.wait_for_timeout(200)
        b2=await pg.evaluate(sig%0);key=await pg.evaluate("cells[0]._gk")
        print('TUNE Symbol ändert sich:',a!=b2,key)
        # Filtertyp wechseln -> anderes Symbol in TYPE
        await pg.evaluate("showLevel('p5')");await pg.wait_for_timeout(200)
        k1=await pg.evaluate("cells.map(c=>c._gk).join(' ')")
        await pg.evaluate("V.ftype=4;setP('ftype',4);showLevel('p5')");await pg.wait_for_timeout(300)
        k2=await pg.evaluate("cells.map(c=>c._gk).join(' ')")
        print('Multimode:',k1);print('Legacy   :',k2)
        await pg.click('[data-m=tone]');await pg.wait_for_timeout(1500)
        await pg.evaluate("showLevel('t4')");await pg.wait_for_timeout(200)
        await pg.evaluate("(()=>{const n=cells[1].el.querySelector('input.num');n.value='0.163';n.dispatchEvent(new Event('change'))})()");await pg.wait_for_timeout(200)
        print('AOFF',await pg.evaluate("cells[1]._gk"),await pg.evaluate("r16(162)"))
        await pg.set_viewport_size({'width':1280,'height':1300})
        await pg.screenshot(path='/tmp/gl/full_tone.png',full_page=False)
        print('errors',errs);await b.close()
asyncio.run(main())
