/* ftlib.js - Digitone II FM TONE bench library: .dn2pst reader + parameter -> voice-record conversion + Wasm voice engine */
(function(root){
'use strict';
const u32=(b,o)=>((b[o]<<24)|(b[o+1]<<16)|(b[o+2]<<8)|b[o+3])>>>0;
const le16=(b,o)=>b[o]|(b[o+1]<<8);
const le32=(b,o)=>(b[o]|(b[o+1]<<8)|(b[o+2]<<16)|(b[o+3]<<24))>>>0;
async function inflateRaw(u8){return new Uint8Array(await new Response(new Blob([u8]).stream().pipeThrough(new DecompressionStream("deflate-raw"))).arrayBuffer())}
function zipEntries(buf){
  let e=-1;for(let i=buf.length-22;i>=Math.max(0,buf.length-65558);i--){if(le32(buf,i)===0x06054b50){e=i;break}}
  if(e<0) throw new Error("keine ZIP-Datei");
  const n=le16(buf,e+10);let p=le32(buf,e+16);const res=[];
  for(let k=0;k<n;k++){
    if(le32(buf,p)!==0x02014b50) throw new Error("ZIP-Verzeichnis beschädigt");
    const method=le16(buf,p+10),csize=le32(buf,p+20),nl=le16(buf,p+28),el=le16(buf,p+30),cl=le16(buf,p+32),lo=le32(buf,p+42);
    const name=new TextDecoder().decode(buf.subarray(p+46,p+46+nl));
    res.push({name,data:async()=>{const ln=le16(buf,lo+26),le=le16(buf,lo+28),s=lo+30+ln+le,raw=buf.subarray(s,s+csize);
      if(method===0) return raw;if(method===8) return inflateRaw(raw);throw new Error("Kompression "+method+" nicht unterstützt")}});
    p+=46+nl+el+cl;
  }
  return res;
}
let CT=null;
function crcElk(d){if(!CT){CT=new Uint32Array(256);for(let n=0;n<256;n++){let c=n;for(let k=0;k<8;k++)c=c&1?0xEDB88320^(c>>>1):c>>>1;CT[n]=c>>>0}}
  let c=0;for(let i=0;i<d.length;i++)c=CT[(c^d[i])&255]^(c>>>8);return (c^0xffffffff)>>>0}
function lz4(src){const out=[];let i=0;while(i<src.length){const t=src[i++];let l=t>>4;if(l===15){let b;do{b=src[i++];l+=b}while(b===255)}
  for(let k=0;k<l;k++)out.push(src[i++]);if(i>=src.length)break;const off=src[i]|(src[i+1]<<8);i+=2;let m=t&15;if(m===15){let b;do{b=src[i++];m+=b}while(b===255)}
  m+=4;for(let k=0;k<m;k++)out.push(out[out.length-off])}return Uint8Array.from(out)}
const MACH=["FM TONE","WAVETONE","FM DRUM","SWARMER","MIDI"];
/* one .dn2pst (ZIP{manifest.json,payload}) -> {file,name,machine,filter,rec} */
async function loadPreset(bytes,fname){
  const inner=zipEntries(bytes),man=inner.find(x=>/manifest\.json$/i.test(x.name));
  if(!man) throw new Error("manifest.json fehlt");
  const mj=JSON.parse(new TextDecoder().decode(await man.data()));
  const pe=inner.find(x=>x.name===mj.Payload)||inner.find(x=>x!==man&&!x.name.endsWith("/"));
  const pay=await pe.data();
  if(pay[0]!==0xac||pay[1]!==0x11||pay[2]!==0xd3||pay[3]!==0x03) throw new Error("kein Digitone-II-Preset");
  const n=u32(pay,0x1f),img=lz4(pay.subarray(0x23,0x23+n));
  if(crcElk(pay.subarray(0x1f,pay.length-12))!==u32(pay,pay.length-12)) throw new Error("CRC stimmt nicht");
  if(!img.some(x=>x)) return {file:fname,empty:true};
  if(u32(img,5)!==0xBEEFBACE) throw new Error("Preset-Objekt nicht erkannt");
  return describe(img.subarray(5,5+359),fname);
}
function describe(rec,fname){
  let name="";for(let i=12;i<28&&rec[i];i++) name+=String.fromCharCode(rec[i]);
  return {file:fname,name,rec,machine:rec[244],machineName:MACH[rec[244]]||"?",filter:rec[245],
          octave:(rec[0xFB]>127?rec[0xFB]-256:rec[0xFB])};
}
async function loadPresetRec(rec,fname){return describe(rec,fname)}
async function readPresets(files,log){
  const pres=[];
  async function add(raw,base){try{pres.push(await loadPreset(raw,base))}catch(e){log.push(base+": "+e.message)}}
  async function fromZip(buf){
    for(const ent of zipEntries(buf)){
      if(ent.name.includes("__MACOSX")||ent.name.split("/").pop().startsWith("._")||ent.name.endsWith("/")) continue;
      const base=ent.name.split("/").pop();
      if(/\.dn2pst$/i.test(base)) await add(await ent.data(),base);
      else if(/\.zip$/i.test(base)){try{await fromZip(await ent.data())}catch(e){log.push(base+": "+e.message)}}
    }
  }
  for(const f of files){const buf=new Uint8Array(await f.arrayBuffer());
    try{if(/\.dn2pst$/i.test(f.name)) await add(buf,f.name);else await fromZip(buf)}catch(e){log.push(f.name+": "+e.message)}}
  return pres;
}
/* parameter id i -> raw u16 (big endian) at sound-object byte 28+2i; FM TONE SYN ids 33..72 -> frame slot k=i-8 (25..64) */
const rawOf=(rec,i)=>(rec[28+2*i]<<8)|rec[28+2*i+1];
const f32=new Float32Array(1),u32v=new Uint32Array(f32.buffer);
const bits=x=>{f32[0]=x;return u32v[0]};
/* slot value r (u16) -> voice-record word(s); words w at record + 4*w (see FMTONE-RECON.md, Update 22) */
const PLAIN={29:5,30:6,31:7,32:8,35:9,36:10,37:11,38:12,39:13,40:14,41:15,42:16,58:17,59:18,60:19,61:20,62:21,63:22,64:23,43:24,46:28,50:31,51:32,52:33,53:34,54:35,55:36,56:37,57:38};
const FLT={44:25,45:26,47:29,48:30};
function slotToWords(k,r,out){
  const v=r>>8;
  if(k===25) out[0]=bits(Math.fround(Math.min(v,7))/Math.fround(7));
  else if(k===26) out[1]=v; else if(k===27) out[2]=v;
  else if(k===28){const q=r>>1;out[3]=Math.min(Math.floor(q/19),18);out[4]=q%19}
  else if(k===33) out[27]=bits(v/4);
  else if(FLT[k]!==undefined) out[FLT[k]]=bits(r);
  else if(PLAIN[k]!==undefined) out[PLAIN[k]]=bits(r/32768);
}
function presetToRecord(rec){const out={};for(let i=33;i<=72;i++)slotToWords(i-8,rawOf(rec,i),out);return out}
const api={loadPresetRec,u32,zipEntries,lz4,crcElk,loadPreset,readPresets,rawOf,presetToRecord,slotToWords,MACH};
if(typeof module!=='undefined') module.exports=api; else root.FTLIB=api;
})(typeof globalThis!=='undefined'?globalThis:this);
