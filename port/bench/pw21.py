import asyncio,glob
from playwright.async_api import async_playwright
HOOK="""(()=>{window.TL=[];const O=window.AudioWorkletNode;window.AudioWorkletNode=class extends O{constructor(...a){super(...a);const pm=this.port.postMessage.bind(this.port);this.port.postMessage=(m,t)=>{if(m.type==='tlfo'||(m.type==='chain'&&/dest/.test(m.k||'')))TL.push(JSON.stringify(m));if(m.type==='chain'&&m.k==='state'){const o=JSON.parse(m.v);TL.push('state dests '+[o.l1dest,o.l2dest,o.l3dest].join(','))}pm(m,t)}}}})()"""
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));await pg.add_init_script(HOOK)
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(3000)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*STABECO1.dn2pst'));await pg.wait_for_timeout(2500)
        print(await pg.inner_text('#pmsg'))
        print(await pg.evaluate("[1,2,3].map(j=>P['l'+j+'dest'].options[V['l'+j+'dest']]+' dep '+V['l'+j+'dep']).join(' | ')"))
        print('\n'.join(await pg.evaluate("TL")))
        # manual: set LFO1 to FM RATIO A
        await pg.evaluate("const i=P.l1dest.options.indexOf('FM RATIO A');V.l1dest=i;setP('l1dest',i);V.l1dep=50;setP('l1dep',50)")
        await pg.wait_for_timeout(300)
        print('after manual:',(await pg.evaluate("TL"))[-3:])
        await pg.click('#machines button[data-m=drum]');await pg.wait_for_timeout(500)
        print('drum mode l1dest:',await pg.evaluate("P.l1dest.options.length+' '+V.l1dest"))
        print(errs);await b.close()
asyncio.run(main())
