import sys,random
sys.path.insert(0,'/home/claude/w/port/wid')
import wemu as W
T=W.THIS;S=W.SCR;R=random.Random(3)
def rv(): return R.choice([0,1,255,256,32512,32767,R.randint(0,32767),R.randint(0,32767)])
G={
 'adsr00':(0x400654ac,lambda:[0,0,R.choice([-1,rv()]),rv(),rv(),rv(),rv()]),
 'ahd00':(0x40065766,lambda:[0,0,rv(),rv(),rv(),0]),
 'bw01':(0x400665dc,lambda:[0,1,rv(),rv()]),
 'fmm01':(0x4006604e,lambda:[0,1,rv(),rv(),rv()]),
 'flp01':(0x40065d9e,lambda:[0,1,rv(),rv(),R.choice([0,-1,1,R.randint(2,32)])]),
 'fcomb01':(0x4006626a,lambda:[0,1,rv(),rv(),R.choice([-1,1])]),
 'detmix20':(0x40016dbc,lambda:[2,0,R.randint(0,127),R.randint(0,127)]),
 'wav10':(0x40016cee,lambda:[1,0,R.randint(0,120)*256,R.randint(0,3)*256,0]),
 'wav11':(0x40016cee,lambda:[1,1,R.randint(0,120)*256,R.randint(0,3)*256,0]),
 'envd34':(0x40017854,lambda:[47,34,rv(),rv(),0,-1,0]),
 'envd7':(0x40017854,lambda:[47,7,rv(),rv(),0,-1,0]),
 'envt34':(0x40017854,lambda:[46,34,rv(),rv(),R.choice([0,rv()]),rv(),R.choice([0,1])]),
 'envt7':(0x40017854,lambda:[46,7,rv(),rv(),R.choice([0,rv()]),rv(),R.choice([0,1])]),
}
for n,(f,g) in G.items():
    bb=[999,999,-1,-1]
    for i in range(300):
        im=W.call(f,[T,S]+g())
        for y in range(64):
            for x in range(128):
                if im[y][x]: bb=[min(bb[0],x),min(bb[1],y),max(bb[2],x),max(bb[3],y)]
    print(n,'x',bb[0],'..',bb[2],'(w',bb[2]-bb[0]+1,') y',bb[1],'..',bb[3],'(h',bb[3]-bb[1]+1,')')
