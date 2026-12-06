// Digitone-II FM DRUM state -> CLANK machine preset. Pure arithmetic, nothing is fitted.
'use strict';
const DK = JSON.parse(require('fs').readFileSync('/home/claude/web3/dkeys.json'));
const WAVES = ['TRI', 'SIN', 'SQR', 'SAW', 'EXP', 'RMP', 'RND'], MODES = ['FREE', 'TRIG', 'HOLD', 'ONE', 'HALF'];
// LFO fade knob (-64..63) -> ms: per 32-sample tick the level moves by 0.4394 * 2^(f/4 - 17) (fade out, f>0) or 0.4394 * 2^(f/4 - 1) (fade in, f<0)
function fadeMs(f) { if (!f) return 0; const rate = f > 0 ? 0.4394 * Math.pow(2, f / 4 - 17) : 0.4394 * Math.pow(2, f / 4 - 1); const ms = 1 / rate * 32 / 44100 * 1000; return f > 0 ? ms : -ms; }
function stateToPreset(s) {
  const notes = [], P = { tune: (s.oct || 0) + (s.tune - 64), fold: s.fold,
    rata: s.rata, moda: s.moda, ratb: s.ratb, decb: s.decb, endb: s.endb, modb: s.modb, dec: s.dec,
    dRatio: 1.5, dDepth: 0 };
  if (s.algo !== 6) notes.push('algorithm A' + (s.algo + 1) + ' is not in the machine (it has only A7)');
  const f0ref = 440 * Math.pow(2, (60 + P.tune - 69) / 12);
  for (let i = 1; i <= 3; i++) {
    const d = s['l' + i + 'dest']; if (d <= 0) continue; const key = DK[i - 1][d], dep = s['l' + i + 'dep']; if (!key || dep === 0) continue;
    const cps = s['l' + i + 'spd'] * Math.pow(2, s['l' + i + 'mult']) * 120 / (2048 * 15), wave = WAVES[s['l' + i + 'wave']], mode = MODES[s['l' + i + 'mode']];
    if (key === 'tune') { P.dRatio = cps * 1 / f0ref; P.dDepth = dep; if (wave !== 'TRI') notes.push('LFO->pitch is ' + wave + ', Operator D uses a triangle'); continue; }
    // the one-shot sweeps (ratb, fold) are fixed in the machine, every other LFO target is not part of it
  }
  return { preset: P, notes };
}
module.exports = { stateToPreset };
