class FTProc extends AudioWorkletProcessor {
  constructor() {
    super(); this.S = null;
    this.port.onmessage = e => {
      const m = e.data;
      if (m.type === 'init') { try { this.S = new Synth(new Uint8Array(m.wasm), new Uint8Array(m.img), sampleRate, new Uint8Array(m.dn2)); const ms = this.S.bench(); const q = 128 / sampleRate * 1000; this.cap = Math.max(1, Math.min(4, Math.floor(0.6 * q / ms))); this.want = 4; this.S.setLimit(Math.min(this.want, this.cap)); this.port.postMessage({ type: 'bench', ms, quantum: q, voices: this.S.maxVoices }); this.port.postMessage({ type: 'ready' }); } catch (err) { this.port.postMessage({ type: 'error', msg: String(err) }); } }
      else if (!this.S) return;
      else if (m.type === 'preset') this.S.setPreset(m.words, m.rec, m.keepChain);
      else if (m.type === 'chain') this.S.setChain(m.k, m.v);
      else if (m.type === 'on') this.S.noteOn(m.note, m.vel);
      else if (m.type === 'off') this.S.noteOff(m.note);
      else if (m.type === 'cfg') { if (m.voices) { this.want = m.voices; this.S.setLimit(Math.min(this.want, this.cap || 4)); } if (m.gain != null) this.S.gain = m.gain; }
      else if (m.type === 'dbg') { const S = this.S, o = {}; for (let v = 0; v < 4; v++) { const X = S.chain[v], dv = new DataView(X.memory.buffer); o['v' + v] = {}; for (const k in Synth.FINE) o['v' + v][k] = Synth.BASES.map(b => dv.getInt32(b + Synth.FINE[k], true) / 256); } for (const v of [0, 1]) { const dv = new DataView(S.chain[v].memory.buffer), a = [], b = []; for (let i = 0; i < dv.byteLength - 4; i += 4) { const x = dv.getInt32(i, true); if (x === 60) a.push(i.toString(16)); if (x === 15360) b.push(i.toString(16)); } o['scan' + v] = [a.join(' '), b.join(' '), dv.byteLength / 65536]; }
 o.dlog = (S.dlog || []).slice(-40); o.kv = [...S.kv.entries()].map(([k, x]) => k + '=' + String(x).slice(0, 400)); this.port.postMessage({ type: 'dbg', j: JSON.stringify(o) }); }
      else if (m.type === 'panic') this.S.allOff();
    };
  }
  process(inputs, outputs) {
    const o = outputs[0];
    if (this.S) {
      const t0 = Date.now(); this.S.render(o[0], o[1] || o[0], o[0].length);
      this.ms = (this.ms || 0) + (Date.now() - t0); this.fr = (this.fr || 0) + o[0].length;
      if (this.fr >= sampleRate / 2) { const pct = Math.round(100 * this.ms / (1000 * this.fr / sampleRate)); this.port.postMessage({ type: 'load', pct }); this.ms = 0; this.fr = 0;
        const act = Math.max(1, this.S.vs.filter(s => s.on).length), n = this.S.maxVoices;
        if (pct > 80 && n > 1) { this.cap = n - 1; this.S.setLimit(n - 1); this.port.postMessage({ type: 'limit', voices: n - 1 }); }
        else if (pct * (act + 1) / act < 55 && n < Math.min(this.want, 4) && act >= n) { this.cap = n + 1; this.S.setLimit(n + 1); this.port.postMessage({ type: 'limit', voices: n + 1 }); } }
    }
    return true;
  }
}
registerProcessor('ft-synth', FTProc);
