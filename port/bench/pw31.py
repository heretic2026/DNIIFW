import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));scopeBuf.fill(0);return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        print('machine',await pg.evaluate("CURM"))
        # HOLD LFO test in drum mode
        await pg.evaluate("setP('l1spd',20);V.l1spd=20;setP('l1mult',2);setP('l1mode',2);setP('l1dest',1);setP('l1dep',60);setP('l1wave',0)")
        vals=[]
        for n in range(5):
            await pg.evaluate("mOn(60,100)");await pg.wait_for_timeout(300)
            vals.append(await pg.evaluate("(()=>{const dv=new DataView(X.memory.buffer);const r=[];for(let s=0;s<4;s++)if(dv.getInt32(570672+35764*s+35744,true))r.push((dv.getInt32(570672+143432+84*s+8,true)/2**31).toFixed(3));return r.join('/')})()"))
            await pg.evaluate("mOff(60)");await pg.wait_for_timeout(500)
        print('drum HOLD LFO1 per hit (active slots)',vals)
        for f in ['*G012_CLANK12.dn2pst','*G010_CLANK10.dn2pst','*G009_CLANK9.dn2pst']:
            await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/'+f));await pg.wait_for_timeout(800)
            await pg.evaluate("mOn(60,100)");pk=[]
            for i in range(6):
                await pg.wait_for_timeout(80);pk.append(round(await pg.evaluate(PK),3))
            await pg.evaluate("mOff(60)")
            print(f,await pg.evaluate("[CURM,V.ftype,V.type,V.freq,V.keyt]"),'peaks',pk,'kt100',await pg.evaluate("new Float32Array(X.memory.buffer,414896,128)[100].toFixed(4)"))
            await pg.wait_for_timeout(600)
        print('errors',errs);await b.close()
asyncio.run(main())
