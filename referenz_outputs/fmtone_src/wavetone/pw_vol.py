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
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(800)
        print('drum init: VOL',await pg.evaluate("V.level"),'VOLV',await pg.evaluate("VOLV"),'amp page',await pg.evaluate("HIER.p7.knobs.join(',')"),'module',await pg.evaluate("HIER.p12.knobs.join(',')"))
        print('drum l3dest options tail',await pg.evaluate("P.l3dest.options.slice(-3).join('|')"))
        print('drum hit VOL110',await hit(pg,36),'DG',await pg.evaluate("DG"))
        await pg.evaluate("V.level=55;setP('level',55)");print('drum hit VOL55 ',await hit(pg,36),'DG',await pg.evaluate("DG"))
        await pg.evaluate("V.level=110;setP('level',110)")
        # drum LFO1 -> A.VOL, square, slow, depth -64
        n=await pg.evaluate("P.l1dest.options.length-1")
        await pg.evaluate("V.l1spd=40;setP('l1spd',40);V.l1wave=2;setP('l1wave',2);V.l1dep=-64;setP('l1dep',-64);V.l1dest=%d;setP('l1dest',%d)"%(n,n))
        print('drum DVOL',await pg.evaluate("JSON.stringify(DVOL)"),'chain l1dest/l1dep',await pg.evaluate("get('l1dest')+'/'+get('l1dep')"))
        await pg.evaluate("mOn(36,100)");dgs=[]
        for i in range(12): await pg.wait_for_timeout(60);dgs.append(round(await pg.evaluate("DG"),3))
        await pg.evaluate("mOff(36)");print('drum LFO->VOL -64: DG over time',dgs,'DL.s',await pg.evaluate("DL.s"),'wave',await pg.evaluate("P.l1wave.options[V.l1wave]"))
        await pg.evaluate("V.l1dest=0;setP('l1dest',0)");print('back: chain l1dest/l1dep',await pg.evaluate("get('l1dest')+'/'+get('l1dep')"),'DVOL',await pg.evaluate("JSON.stringify(DVOL)"))
        files=glob.glob('/mnt/user-data/uploads/*909BD4OD.dn2pst')+glob.glob('/mnt/user-data/uploads/*CATD_STAB17*.dn2pst')+glob.glob('/mnt/user-data/uploads/*CLANK7*.dn2pst')
        await pg.set_input_files('#pfile',files);await pg.wait_for_timeout(7000)
        for i in range(len(files)):
            await pg.evaluate("(()=>{const s=$('#plist');s.selectedIndex=%d;s.dispatchEvent(new Event('change'))})()"%i);await pg.wait_for_timeout(1500)
            info=await pg.evaluate("[$('#pmsg').textContent,CURM,'VOL '+V.level+' VOLV '+VOLV,[1,2,3].map(j=>P['l'+j+'dest'].options[V['l'+j+'dest']]+' '+V['l'+j+'dep']).join(' ; ')].join(' | ')")
            print(' sel',i,info,await hit(pg,60,900))
        print('errors',errs);await b.close()
asyncio.run(main())
