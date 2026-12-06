import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page(viewport={'width':1300,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1200)
        for tab,keys in (('p7',['arset','amode']),('p11',['srrt','odrt']),('p6',['bwrt','rset_f'])):
            await pg.click('.tabs button[data-id="%s"]'%tab);await pg.wait_for_timeout(400)
            for k in keys:
                before=await pg.evaluate("V.%s"%k)
                # Zelle finden, deren Schieber zu k gehört: Index über cells
                box=await pg.evaluate("""(k=>{for(const c of cells){if(c.k===k||(c.parts&&c.parts.some(p=>p[1]&&p[1].k===k))){const r=c.cv.getBoundingClientRect();let i=0;if(c.parts)i=c.parts.findIndex(p=>p[1]&&p[1].k===k);const n=c.parts?c.parts.length:1;return [r.left+r.width*(i+0.5)/n,r.top+r.height/2]}}return null})('%s')"""%k)
                if not box: print(k,'keine Zelle');continue
                await pg.mouse.click(box[0],box[1]);await pg.wait_for_timeout(200)
                a=await pg.evaluate("V.%s"%k)
                await pg.mouse.click(box[0],box[1]);await pg.wait_for_timeout(200)
                c=await pg.evaluate("V.%s"%k)
                print(tab,k,before,'->',a,'->',c)
        print(errs);await b.close()
asyncio.run(main())
