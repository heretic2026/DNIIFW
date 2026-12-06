function Dinv(d){const t=d/3.70002e7;for(let i=0;i<127;i++)if(MODC[i+1]>=t){return i+(t-MODC[i])/(MODC[i+1]-MODC[i])}return 127}
// je Algorithmus: Modulationsquellen [30]/[31] und Tiefen [26]/[27] je Operator aus dem Orakel ableiten
const {mk}=require('./oracle.js');const ub=u=>{const b=new DataView(new ArrayBuffer(4));b.setUint32(0,u);return b.getFloat32(0)};const fr=Math.fround;let MODC;
MODC=(()=>{const O=mk();return Array.from(O.L1F.subarray(O.l1i(0x2657a0),O.l1i(0x2657a0)+130))})();
function D(x){x=Math.max(x,0);x=Math.min(x,127);const i=Math.trunc(x);const f=fr(x-i),w=fr(1-f);return fr(fr(fr(w*MODC[i])+fr(f*MODC[i+1]))*ub(0x4c0d250b))}
const bufn=p=>{const k=(p-0x25e1e8)>>8;return k<4?'W'+k:'O'+(k-4)};
let seed=7;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x80000000};
for(let algo=0;algo<8;algo++){
  const O=mk();O.setWord(0,0,algo/7);
  for(const k of [9,10,11,12,13,14,15,16])O.setWord(0,k,fr(rnd()*0.5+0.1));
  O.setWord(0,12,0.83);O.setWord(0,16,0.61);O.setWord(0,7,0.3);
  for(let b=0;b<6;b++)O.block(0,60,b==0,false);
  const st=k=>O.stf(0,k),su=k=>O.st(0,k);
  // Pegel wie im Dispatcher
  const B=Math.min(Math.max(fr(fr(O.word(0,16))+fr(fr(O.word(0,34)-0.5)*2)),0),1);
  const Alev=Math.min(Math.max(fr(fr(O.word(0,12)*st(139))+fr(fr(O.word(0,34)-0.5)*2)),0),1);
  let r1,r2; if(B<=0.375){r1=0;r2=fr(fr(B+B)+fr(B*ub(0x3f2aaaab)))}else if(B<=0.75){r1=fr(B+fr(fr(B-1)+fr(B*ub(0x3f2aaaab))));r2=fr(fr(2*fr(0.9375-B))-fr(B*ub(0x3eaaaaab)))}else{r1=1;r2=fr(fr(fr(fr(B-ub(0x3f555555))*4)-fr(B-ub(0x3f555555)))+fr(B*0.5))}
  const L={A:Alev,B1:fr(r2*st(140)),B2:fr(r1*st(141))};const E={A:st(43),B1:st(76),B2:st(109),A8:st(44),B18:st(77),B28:st(110),C7:st(10),C8:st(11)};L.Ar=fr(O.word(0,12));L.B1r=r2;L.B2r=r1;L.Bn=B;
  const line=['algo '+algo];
  for(let op=0;op<4;op++){const b=3+33*op;const d1=st(b+26),d2=st(b+27);
    const cand=x=>{if(x===0)return '0';for(const l in L)for(const e in E){if(D(fr(fr(L[l]*-128)*E[e]))===x)return l+'*e'+e}return '?'+x};
    if(op===0&&algo<2)console.log('L',L,'E',E,'args',Dinv(d1),Dinv(d2),'raw',d1,d2);
    line.push(['C','A','B1','B2'][op]+': fb='+st(b+5).toFixed(2)+' d1='+cand(d1)+'('+bufn(su(b+30))+') d2='+cand(d2)+'('+bufn(su(b+31))+')')}
  console.log(line.join(' | '))}
// Umkehrung: Argument aus Tiefe
function Dinv0(d){const t=d/3.70002e7;for(let i=0;i<127;i++)if(MODC[i+1]>=t){return i+(t-MODC[i])/(MODC[i+1]-MODC[i])}return 127}
{const O=mk();O.setWord(0,0,0);for(let b=0;b<6;b++)O.block(0,60,b==0,false);const st=k=>O.stf(0,k);
 console.log('env A,B1,B2',st(43),st(76),st(109),'kt',st(139),st(140),st(141),'rec12,16,34',O.word(0,12),O.word(0,16),O.word(0,34),'d C',st(29),st(30),'arg',Dinv(st(29)),Dinv(st(30)), 'B1 d',st(95),Dinv(st(95)));
 for(let k=0;k<4;k++){const b=3+33*k;console.log('op',k,[7,8,9,10,11,12,13,14].map(j=>j+':'+(O.st(0,b+j)>0x1000000?st(b+j).toPrecision(5):O.st(0,b+j))).join(' '))}}
