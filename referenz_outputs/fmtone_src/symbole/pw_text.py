import asyncio,json
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1280,'height':1100})
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        T=set()
        get="(()=>{const o=[];const w=document.createTreeWalker(document.body,NodeFilter.SHOW_TEXT);let n;while(n=w.nextNode()){const t=n.textContent.trim();if(t&&n.parentElement&&!['SCRIPT','STYLE'].includes(n.parentElement.tagName))o.push(t)}for(const e of document.querySelectorAll('[title],[placeholder]'))o.push('TITLE:'+(e.title||e.placeholder));return o})()"
        for t in await pg.evaluate(get): T.add(t)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        for m in ['drum','tone','wave','swarm']:
            await pg.click('[data-m=%s]'%m);await pg.wait_for_timeout(1200)
            ids=await pg.evaluate("[...document.querySelectorAll('#tabs button')].map(b=>b.dataset.id)")
            for i in ids:
                await pg.evaluate("showLevel('%s')"%i);await pg.wait_for_timeout(120)
                for t in await pg.evaluate(get): T.add(t)
        json.dump(sorted(T),open('/tmp/gl/texts.json','w'),indent=0,ensure_ascii=False)
        print(len(T));await b.close()
asyncio.run(main())
