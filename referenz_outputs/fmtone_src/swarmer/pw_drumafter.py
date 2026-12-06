import asyncio,glob,sys
from playwright.async_api import async_playwright
PK="(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));scopeBuf.fill(0);return m})()"
async def hit(pg,n=36,ms=600):
    await pg.evaluate("mOn(%d,100)"%n);pk=[]
    for i in range(6):
        await pg.wait_for_timeout(ms//6);pk.append(round(await pg.evaluate(PK),3))
    await pg.evaluate("mOff(%d)"%n);await pg.wait_for_timeout(400);return pk
async def main(url,tag):
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto(url);await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(800)
        print('drum first',await hit(pg))
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*'+tag+'*.dn2pst'));await pg.wait_for_timeout(6000)
        print('loaded',await pg.evaluate("$('#pmsg').textContent"),'CURM',await pg.evaluate("CURM"))
        await pg.click('#machines button[data-m="drum"]');await pg.wait_for_timeout(1000)
        print('drum after preset',await hit(pg),'VOLV',await pg.evaluate("VOLV"),'DG',await pg.evaluate("DG"),'aatk',await pg.evaluate("V.aatk"),'amode',await pg.evaluate("V.amode"),'asus',await pg.evaluate("V.asus"))
        print('errors',errs);await b.close()
asyncio.run(main(sys.argv[1],sys.argv[2]))
