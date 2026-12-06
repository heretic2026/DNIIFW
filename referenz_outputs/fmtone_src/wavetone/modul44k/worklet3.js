class FTProc extends AudioWorkletProcessor {
  constructor() {
    super(); this.S = null;
    this.port.onmessage = e => {
      const m = e.data;
      if (m.type === 'init') { try { this.S = new Synth(new Uint8Array(m.wasm), new Uint8Array(m.img), sampleRate, new Uint8Array(m.dn2), m.wt ? new Uint8Array(m.wt) : null, m.sw ? new Uint8Array(m.sw) : null); const ms = this.S.bench(); const q = 128 / sampleRate * 1000; this.cap = Math.max(1, Math.min(Synth.NV, Math.floor(0.6 * q / ms))); this.want = Synth.NV; this.S.setLimit(Math.min(this.want, this.cap)); this.port.postMessage({ type: 'bench', ms, quantum: q, voices: this.S.maxVoices }); this.port.postMessage({ type: 'ready' }); } catch (err) { this.port.postMessage({ type: 'error', msg: String(err) }); } }
      else if (!this.S) return;
      else if (m.type === 'preset') { const pm = this.S.mach; this.S.setPreset(m.words, m.rec, m.keepChain, m.machine);
        if (this.S.mach !== pm) { const ms = this.S.bench(), q = 128 / sampleRate * 1000, c = Math.max(1, Math.min(Synth.NV, Math.floor(0.6 * q / ms))); this.cap = c; this.S.setLimit(Math.min(this.want || Synth.NV, c)); this.rb1 = this.rb2 = 0; this.age = 0; this.port.postMessage({ type: 'bench', ms, quantum: q, voices: this.S.maxVoices }); } }
      else if (m.type === 'chain') this.S.setChain(m.k, m.v);
      else if (m.type === 'on') this.S.noteOn(m.note, m.vel);
      else if (m.type === 'off') this.S.noteOff(m.note);
      else if (m.type === 'cfg') { if (m.voices) { this.want = m.voices; this.S.setLimit(Math.min(this.want, this.cap || Synth.NV)); } if (m.gain != null) this.S.gain = m.gain; }
      else if (m.type === 'tlfo') { this.S.setToneLfo(m.k, m.id, m.dep); }
      else if (m.type === 'vol') { this.S.vol = +m.v; }
      else if (m.type === 'tset') { this.S.setTrack(m.ts); }
      else if (m.type === 'bpm') { this.S.setBpm(m.v); }
      else if (m.type === 'panic') this.S.allOff();
    };
  }
  process(inputs, outputs) {
    const o = outputs[0];
    if (this.S) {
      this.age = (this.age || 0) + o[0].length;
      if ((this.age > 3 * sampleRate && !this.rb1) || (this.age > 9 * sampleRate && !this.rb2)) {   /* Selbsttest wiederholen, sobald der optimierte Wasm-Code bereit ist */
        if (!this.S.vs.some(s => s.on)) { if (this.age > 9 * sampleRate) this.rb2 = 1; else this.rb1 = 1;
          const ms = this.S.bench(), q = 128 / sampleRate * 1000, c = Math.max(1, Math.min(Synth.NV, Math.floor(0.6 * q / ms)));
          if (c > (this.cap || 1)) { this.cap = c; this.S.setLimit(Math.min(this.want || Synth.NV, c)); }
          this.port.postMessage({ type: 'bench', ms, quantum: q, voices: this.S.maxVoices }); } }
      const t0 = Date.now(); this.S.render(o[0], o[1] || o[0], o[0].length);
      this.ms = (this.ms || 0) + (Date.now() - t0); this.fr = (this.fr || 0) + o[0].length;
      if (this.fr >= sampleRate / 2) { const pct = Math.round(100 * this.ms / (1000 * this.fr / sampleRate)); this.port.postMessage({ type: 'load', pct }); this.ms = 0; this.fr = 0;
        const act = Math.max(1, this.S.vs.filter(s => s.on).length), n = this.S.maxVoices;
        if (pct > 80 && n > 1) { this.cap = n - 1; this.S.setLimit(n - 1); this.port.postMessage({ type: 'limit', voices: n - 1 }); }
        else if (pct * (act + 1) / act < 55 && n < Math.min(this.want, Synth.NV) && act >= n) { this.cap = n + 1; this.S.setLimit(n + 1); this.port.postMessage({ type: 'limit', voices: n + 1 }); } }
    }
    return true;
  }
}
registerProcessor('ft-synth', FTProc);
