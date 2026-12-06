# render a preset with the page's own preset/LFO logic (separate main-thread Synth instance), save float32
import asyncio,glob,sys,json
from playwright.async_api import async_playwright
JS=r"""async(a)=>{
 if(a.tweak) for(const k in a.tweak) V[k]=a.tweak[k];
 const A=await toneAssets();
 const SynthC=new Function($("#synthsrc").textContent+";return Synth")();
 const ex=(await WebAssembly.instantiate(A.w,{})).instance.exports;
 const S=new SynthC(ex,A.img,44100,A.dd);
 const wv=CURM==="wave", R_=wv?WREC:TREC;
 S.setChain("state", chainSafe("state", JSON.stringify(V)));
 S.setPreset(wv?WTLIB.presetToRecord(R_):FTLIB.presetToRecord(R_), Array.from(R_), true, wv?1:0);
 const DL_=DESTL(); const links=[];
 for (const j of [1,2,3]) { const n=nchDest(j); const d=+V["l"+j+"dest"]||0; const id=d>=n&&DL_[d-n]?DL_[d-n][0]:-1; links.push([d,n,id]); S.setToneLfo(j-1, id, +V["l"+j+"dep"]||0); }
 S.maxVoices=4; S.gain=0.6;
 const out=[], N=Math.round(44100*a.dur/128), on=Math.round(44100*0.1/128), off=Math.round(44100*a.hold/128);
 for(let i=0;i<N;i++){ if(i===on)S.noteOn(a.note,a.vel/127); if(i===off)S.noteOff(a.note); S.genChunk(); for(let k=0;k<128;k++)out.push(S.mixL[k]*S.gain/32768); }
 return {links, out};
}"""
async def main():
    pf,outf=sys.argv[1],sys.argv[2]; note=int(sys.argv[3]) if len(sys.argv)>3 else 60; dur=float(sys.argv[4]) if len(sys.argv)>4 else 1.5; hold=float(sys.argv[5]) if len(sys.argv)>5 else 0.8
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(800)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*'+pf+'*.dn2pst'));await pg.wait_for_timeout(5000)
        print('machine',await pg.evaluate("CURM"),await pg.evaluate("$('#pmsg').textContent"))
        tw=json.loads(sys.argv[6]) if len(sys.argv)>6 else None
        r=await pg.evaluate(JS,{'note':note,'vel':100,'dur':dur,'hold':hold,'tweak':tw})
        print('links',r['links'])
        import numpy as np; np.array(r['out'],dtype=np.float32).tofile(outf)
        print('errors',errs);await b.close()
asyncio.run(main())
