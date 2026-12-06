"""ftframe.py: build DSP frame words from a .dn2pst (via the reader JSON). Frame slot k word = 0xda + 2*(k-25)."""
import json,subprocess,struct
K=lambda k: 0xda+2*(k-25)
ID2K={**{i:i-8 for i in range(33,73)},73:66,74:67,75:68,76:69,77:70,78:71,79:72,80:73,81:74,85:75,83:76,84:77,105:78,82:79,
      86:80,87:81,88:82,89:83,90:84,91:85,95:89,96:90,97:91,98:92,99:93,100:94,101:95,102:96,103:97,104:98,106:99}
FILT={"Multi-Mode":0,"Lowpass 4":1,"Equalizer":2,"Comb-":3,"Legacy LP/HP":4,"Comb+":5}
def load(path,reader='/mnt/user-data/uploads/f55a3c58-dn2pst_reader.py'):
    d=json.loads(subprocess.check_output(['python3',reader,path,'--json']))
    d=d[0] if isinstance(d,list) else d
    raw={}
    def walk(x):
        if isinstance(x,dict):
            if 'id' in x and 'raw' in x: raw[x['id']]=x['raw']; return
            for v in x.values(): walk(v)
    walk(d['params'])
    return d,raw
def apply(frame,raw,voice=0,machine=0,filt=0):
    for i,v in raw.items():
        k=ID2K.get(i)
        if k is not None: struct.pack_into("<H",frame,K(k)+0x92*voice,v&0xffff)
    struct.pack_into("<H",frame,0x94+2*voice,machine); struct.pack_into("<H",frame,0xb4+2*voice,filt)
