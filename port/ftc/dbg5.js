const FTL=require('/home/claude/w/port/bench/ftlib.js');const {mk}=require('../ftn/oracle.js');
let seed=5;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x80000000};
const rawFor=k=>{const c=rnd();if(c<0.1)return 0;if(c<0.2)return 0x7f00;if(c<0.35)return 0x4000;return Math.floor(rnd()*128)*256+(rnd()<0.5?0:Math.floor(rnd()*256))};
const w={};for(let k=25;k<=64;k++)FTL.slotToWords(k,rawFor(k),w);
const O=mk();for(const k in w)O.L1[O.l1i(0x2554b8+4*k)]=w[k]>>>0;console.log('harm',O.word(0,5),O.word(0,5)*128,'pitch',O.word(0,31),O.word(0,32));
O.L1[O.l1i(0x2412a0+0x228)]=60*256;O.e.ft_prep(0);console.log([57,58,59,60,90,91].map(k=>O.st(0,k).toString(16)).join(' '));
