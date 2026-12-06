# Alle hochgeladenen Presets laden, je eine Note spielen: Fehler, Stille, NaN, Last
import asyncio,glob,json,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1300,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        pg.on('console',lambda m:errs.append('C:'+m.text) if m.type in ('error','warning') else None)
        await pg.goto('file:///home/claude/w/port/bench/'+(sys.argv[1] if len(sys.argv)>1 else 'dn_synth.html'));await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        files=sorted(f for f in glob.glob('/mnt/user-data/uploads/*.dn2pst') if any(t in f for t in sys.argv[2].split(',')));res=[]
        for f in files:
            await pg.set_input_files('#pfile',f);await pg.wait_for_timeout(1800)
            await pg.evaluate("scopeBuf.fill(0)")
            await pg.evaluate("window.PK=0;window.PI=setInterval(()=>{if(SYNM()&&analyser){analyser.getFloatTimeDomainData(scopeBuf)}for(const v of scopeBuf)PK=Math.max(PK,Math.abs(v))},10);mOn(48,100);mOn(55,90)");await pg.wait_for_timeout(500)
            await pg.evaluate("clearInterval(PI);scopeBuf[0]=PK")
            r=await pg.evaluate("(()=>{let m=0,nan=0;for(const v of scopeBuf){if(!isFinite(v))nan++;m=Math.max(m,Math.abs(v))}return [CURM,m,nan,$('#load').textContent,$('#pmsg').textContent]})()")
            await pg.evaluate("mOff(48);mOff(55)");await pg.wait_for_timeout(300)
            res.append((f.split('-',1)[1],r))
        for f,r in res: print('%-28s %-6s peak %.3f nan %d load %s | %s'%(f,r[0],r[1],r[2],r[3],r[4][:70]))
        print('errors',errs[:10]);await b.close()
asyncio.run(main())
