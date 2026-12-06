import asyncio,glob
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1200,'height':900});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        msgs=[]
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(3000)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*X13.dn2pst'));await pg.wait_for_timeout(2500)
        await pg.evaluate("window.__tl=[];const o=nodeT.port.postMessage.bind(nodeT.port);nodeT.port.postMessage=m=>{if(m&&m.type==='tlfo')window.__tl.push(m);return o(m)}")
        await pg.evaluate("syncTLFO(V)")
        print('V lfo3',await pg.evaluate("[V.l3spd,V.l3dep,V.l3fade,V.l3mult,P.l3dest.options[V.l3dest]]"),'tlfo msgs',await pg.evaluate("JSON.stringify(window.__tl.slice(-3))"))
        await pg.click('#tabs button[data-id="l3"]') if await pg.locator('#tabs button[data-id="l3"]').count() else None
        tabs=await pg.evaluate("Array.from(document.querySelectorAll('#tabs button')).map(b=>b.dataset.id+':'+b.textContent)")
        print(tabs)
        lid=[t.split(':')[0] for t in tabs if t.endswith('LFO 3')][0]
        await pg.click('#tabs button[data-id="%s"]'%lid);await pg.wait_for_timeout(300)
        print('LFO3 cells',await pg.evaluate("Array.from(document.querySelectorAll('#grid .cell .nm')).map(c=>c.innerText.replace(/\\n/g,' '))"))
        print('errors',errs);await b.close()
asyncio.run(main())
