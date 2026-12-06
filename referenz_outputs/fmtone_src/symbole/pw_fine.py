import asyncio,glob
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1280,'height':1100});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));pg.on('console',lambda m:errs.append('console:'+m.text) if m.type=='error' else None)
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        txt="[...document.querySelectorAll('#grid .cell')].map(c=>[...c.querySelectorAll('.nm')].map(n=>n.textContent).join('+')+' ['+[...c.querySelectorAll('input.num')].map(n=>n.value).join(',')+']').join(' | ')"
        for pid in ['root','p2','p3','p4','p11','p8']:
            await pg.evaluate("showLevel('%s')"%pid);await pg.wait_for_timeout(200);print(pid,await pg.evaluate(txt))
        # Zahlenfeld RATIO A: 14.07 eingeben
        await pg.evaluate("showLevel('p2')");await pg.wait_for_timeout(200)
        await pg.evaluate("(()=>{const n=cells[0].el.querySelector('input.num');n.value='14.07';n.dispatchEvent(new Event('change'))})()");await pg.wait_for_timeout(100)
        print('RATIO A nach 14.07:',await pg.evaluate("[V.rata,fwText('rata'),cells[0].el.querySelector('.nm b').textContent]"))
        await pg.evaluate("(()=>{const n=cells[0].el.querySelector('input.num');n.focus();n.dispatchEvent(new KeyboardEvent('keydown',{key:'ArrowUp'}))})()")
        print('  +1 Schritt:',await pg.evaluate("[V.rata,fwText('rata')]"))
        # Ziehen auf dem Symbol (STIM): 30 px hoch
        await pg.evaluate("showLevel('root')");await pg.wait_for_timeout(200)
        box=await (await pg.query_selector('#grid .cell:nth-child(2) canvas')).bounding_box()
        v0=await pg.evaluate("V.stim")
        await pg.mouse.move(box['x']+20,box['y']+20);await pg.mouse.down();await pg.mouse.move(box['x']+20,box['y']-10,steps=5);await pg.mouse.up()
        print('STIM ziehen 30px:',v0,'->',await pg.evaluate("[V.stim,fwText('stim')]"))
        await pg.keyboard.down('Shift');await pg.mouse.move(box['x']+20,box['y']+20);await pg.mouse.down();await pg.mouse.move(box['x']+20,box['y']-10,steps=5);await pg.mouse.up();await pg.keyboard.up('Shift')
        print('STIM ziehen fein 30px:',await pg.evaluate("[V.stim,fwText('stim')]"))
        # BR
        await pg.evaluate("showLevel('p11')");await pg.wait_for_timeout(200)
        await pg.evaluate("(()=>{const n=cells[0].el.querySelector('input.num');n.value='11.1';n.dispatchEvent(new Event('change'))})()")
        print('BR 11.1:',await pg.evaluate("[V.br,fwText('br'),new DataView(X.memory.buffer).getInt32(606356,true),new DataView(X.memory.buffer).getFloat32(504500+4*11,true)]"))
        await g_shot(pg,'drum_p2')
        # Preset mit Bruchteilen
        files=[f for pt in ['CLANK4','909BD4OD','DRMCLK5'] for f in sorted(glob.glob('/mnt/user-data/uploads/*%s*.dn2pst'%pt))]
        await pg.set_input_files('#pfile',files);await pg.wait_for_timeout(4000)
        n=await pg.evaluate("$('#plist').options.length")
        for i in range(n):
            await pg.evaluate("(()=>{const s=$('#plist');s.selectedIndex=%d;s.dispatchEvent(new Event('change'))})()"%i);await pg.wait_for_timeout(900)
            print(await pg.evaluate("$('#pmsg').textContent"),await pg.evaluate("JSON.stringify(Object.fromEntries(['tune','stim','opc','fold','rata','ratb','deca','hold','dec','br','freq'].map(k=>[k,V[k]+' '+(fwText(k)||'')])))"))
        # WAVETONE
        await pg.click('[data-m=wave]');await pg.wait_for_timeout(1500)
        for pid in ['w1','w3']:
            await pg.evaluate("showLevel('%s')"%pid);await pg.wait_for_timeout(300);print(pid,await pg.evaluate(txt));await g_shot(pg,'wave_'+pid)
        await pg.click('[data-m=tone]');await pg.wait_for_timeout(1500)
        for pid in ['t1','t4']:
            await pg.evaluate("showLevel('%s')"%pid);await pg.wait_for_timeout(300);print(pid,await pg.evaluate(txt));await g_shot(pg,'tone_'+pid)
        print('errors',errs);await b.close()
async def g_shot(pg,n):
    g=await pg.query_selector('#grid');await g.screenshot(path='/tmp/gl/f_%s.png'%n)
asyncio.run(main())
