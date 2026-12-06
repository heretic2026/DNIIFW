import asyncio,glob,sys
from playwright.async_api import async_playwright
PK="(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));scopeBuf.fill(0);return m})()"
async def hit(pg,n=60,ms=600):
    await pg.evaluate("mOn(%d,100)"%n);pk=[]
    for i in range(6):
        await pg.wait_for_timeout(ms//6);pk.append(round(await pg.evaluate(PK),3))
    await pg.evaluate("mOff(%d)"%n);await pg.wait_for_timeout(400);return pk
async def main():
    flow=sys.argv[1]
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();await pg.add_init_script('try{Object.defineProperty(BaseAudioContext.prototype,"audioWorklet",{get(){return undefined}})}catch(e){}');errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));logs=[];pg.on('console',lambda m:logs.append(m.text))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        if flow!='C': await pg.click('#start');await pg.wait_for_timeout(800)
        if flow=='T': await pg.click('#machines button[data-m="tone"]');await pg.wait_for_timeout(5000)
        files=glob.glob('/mnt/user-data/uploads/*A037_CATN_808SN.dn2pst')+glob.glob('/mnt/user-data/uploads/*D108_CATV_PADSOLPK1.dn2pst')+glob.glob('/mnt/user-data/uploads/*H255_WAVETONE.dn2pst')
        await pg.set_input_files('#pfile',files);await pg.wait_for_timeout(300)
        print('after load: CURM',await pg.evaluate("CURM"),'pmsg',await pg.evaluate("$('#pmsg').textContent"),'plist',await pg.evaluate("[...$('#plist').options].map(o=>o.textContent).join(' | ')"))
        await pg.wait_for_timeout(6000)
        print('tReady',await pg.evaluate("tReady"),'hint',await pg.evaluate("$('#mhint').textContent")[:80] if False else '')
        print('WREC==PRES[0].rec',await pg.evaluate("PRES.length?PRES.map(p=>p.name+':'+(p.rec.every((x,i)=>x===WREC[i]))).join(','):''"))
        print('hit1',await hit(pg))
        for i in range(len(files)):
            await pg.evaluate("(()=>{const s=$('#plist');s.selectedIndex=%d;s.dispatchEvent(new Event('change'))})()"%i);await pg.wait_for_timeout(700)
            print(' sel',i,await pg.evaluate("$('#pmsg').textContent"),'cells',await pg.evaluate("[...document.querySelectorAll('#grid .cell .nm')].map(e=>e.textContent).slice(0,4).join(' | ')"),await hit(pg))
        print('errors',errs,'logs',[l for l in logs if 'deprecated' not in l][:5]);await b.close()
asyncio.run(main())
