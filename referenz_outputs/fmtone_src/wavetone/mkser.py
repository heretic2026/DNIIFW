import json,struct,sys
L=json.load(open(sys.argv[1])); o=open(sys.argv[2],'wb')
o.write(struct.pack('<I',len(L)))
L=L[1:]; o.seek(0); o.write(struct.pack('<I',len(L)))
for blk in L:
    for v in range(16): o.write(struct.pack('<28I',*blk['rec'][v][39:67])); o.write(struct.pack('<4I',*blk['ust'][v][0x2fc//4:0x30c//4]))
    o.write(struct.pack('<I',len(blk['trig'])))
    for v,r8,r40 in blk['trig']: o.write(struct.pack('<IQ',v,r40))
    o.write(struct.pack('<512I',*sum(blk['post'],[]))); o.write(struct.pack('<%dI'%len(blk['state']),*blk['state']))
