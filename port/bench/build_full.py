import base64,subprocess,json,sys,glob
def b(p): return base64.b64encode(open(p,'rb').read()).decode()
t=open('tpl_full.html').read()
import zlib as Z
def dfl(d):
    c=Z.compressobj(9,Z.DEFLATED,-15); return c.compress(d)+c.flush()
WASM=sys.argv[2]; IMG=sys.argv[3]; TPL=sys.argv[4]
# default preset record from H253_FM_TONE
import zipfile,io,zlib,struct
p=glob.glob('/mnt/user-data/uploads/*H253_FM_TONE.dn2pst')[0]
z=zipfile.ZipFile(p); man=json.loads(z.read('manifest.json')); pay=z.read(man['Payload'])
def lz4(src):
    out=bytearray();i=0
    while i<len(src):
        tk=src[i];i+=1;l=tk>>4
        if l==15:
            while True:
                x=src[i];i+=1;l+=x
                if x!=255:break
        out+=src[i:i+l];i+=l
        if i>=len(src):break
        off=src[i]|src[i+1]<<8;i+=2;m=tk&15
        if m==15:
            while True:
                x=src[i];i+=1;m+=x
                if x!=255:break
        for _ in range(m+4):out.append(out[-off])
    return bytes(out)
n=struct.unpack('>I',pay[0x1f:0x23])[0]; img=lz4(pay[0x23:0x23+n]); rec=img[5:5+359]
assert rec[:4]==bytes.fromhex('beefbace')
import base64 as B64
rep={'{{FTLIB}}':open('ftlib.js').read(),'{{SYNTH}}':open('ftfull.js').read(),
     '{{WASM_B64}}':B64.b64encode(dfl(open(WASM,'rb').read())).decode(),'{{IMG_B64}}':B64.b64encode(dfl(open(IMG,'rb').read())).decode(),'{{TPL_B64}}':B64.b64encode(open(TPL,'rb').read()).decode(),'{{DEFAULT_REC}}':rec.hex()}
for k,v in rep.items():
    assert '</script' not in v.lower(),k
    t=t.replace(k,v)
open(sys.argv[1],'w').write(t); print(len(t))
