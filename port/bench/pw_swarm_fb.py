import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));scopeBuf.fill(0);return m})()"
async def hit(pg,n=60,ms=600):
    await pg.evaluate("mOn(%d,100)"%n);pk=[]
    for i in range(6):
        await pg.wait_for_timeout(ms//6);pk.append(round(await pg.evaluate(PK),3))
    await pg.evaluate("mOff(%d)"%n);await pg.wait_for_timeout(400);return pk
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.add_init_script('try{Object.defineProperty(BaseAudioContext.prototype,"audioWorklet",{get(){return undefined}})}catch(e){}');await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(800)
        await pg.click('#machines button[data-m="swarm"]');await pg.wait_for_timeout(6000)
        print('tabs',await pg.evaluate("[...document.querySelectorAll('.tabs button')].map(b=>b.textContent).slice(0,4).join('|')"))
        print('cells',await pg.evaluate("[...document.querySelectorAll('#grid .cell .nm')].map(e=>e.textContent).join(' | ')"))
        print('swarm init',await hit(pg))
        print('l3dest tail',await pg.evaluate("P.l3dest.options.slice(-10).join('|')"))
        files=glob.glob('/mnt/user-data/uploads/*CATD_PADW06*.dn2pst')+glob.glob('/mnt/user-data/uploads/*PADGHOST5RS*.dn2pst')+glob.glob('/mnt/user-data/uploads/*H256_SWARMER.dn2pst')
        await pg.set_input_files('#pfile',files);await pg.wait_for_timeout(1500)
        for i in range(len(files)):
            await pg.evaluate("(()=>{const s=$('#plist');s.selectedIndex=%d;s.dispatchEvent(new Event('change'))})()"%i);await pg.wait_for_timeout(1200)
            info=await pg.evaluate("[$('#pmsg').textContent,CURM,'VOL '+V.level,[1,2,3].map(j=>P['l'+j+'dest'].options[V['l'+j+'dest']]+' '+(+V['l'+j+'dep']).toFixed(2)).join(' ; ')].join(' | ')")
            print(' sel',i,info,await hit(pg,60,1200))
            print('   cells',await pg.evaluate("[...document.querySelectorAll('#grid .cell .nm')].map(e=>e.textContent).slice(0,8).join(' | ')"))
        for n in (48,55,60,64,67,72): await pg.evaluate("mOn(%d,100)"%n)
        await pg.wait_for_timeout(2500); print('chord 6 peak',round(await pg.evaluate(PK),3),'load',await pg.evaluate("$('#load').textContent"),'voices',await pg.evaluate("$('#voices').value"))
        for n in (48,55,60,64,67,72): await pg.evaluate("mOff(%d)"%n)
        await pg.click('#machines button[data-m="wave"]');await pg.wait_for_timeout(1500);print('wave after swarm',await hit(pg))
        await pg.click('#machines button[data-m="tone"]');await pg.wait_for_timeout(1500);print('tone after',await hit(pg))
        await pg.click('#machines button[data-m="drum"]');await pg.wait_for_timeout(800);print('drum after',await hit(pg,36))
        print('errors',errs);await b.close()
asyncio.run(main())
