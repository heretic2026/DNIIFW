class FTProc extends AudioWorkletProcessor {
  constructor() {
    super(); this.S = null;
    this.port.onmessage = e => {
      const m = e.data;
      if (m.type === 'init') { try { this.S = new Synth(new Uint8Array(m.wasm), new Uint8Array(m.img), sampleRate, new Uint8Array(m.dn2)); this.port.postMessage({ type: 'ready' }); } catch (err) { this.port.postMessage({ type: 'error', msg: String(err) }); } }
      else if (!this.S) return;
      else if (m.type === 'preset') this.S.setPreset(m.words, m.rec);
      else if (m.type === 'on') this.S.noteOn(m.note, m.vel);
      else if (m.type === 'off') this.S.noteOff(m.note);
      else if (m.type === 'cfg') { this.S.bypass = !!m.bypass; if (m.voices) this.S.maxVoices = m.voices; if (m.gain != null) this.S.gain = m.gain; }
      else if (m.type === 'panic') this.S.allOff();
    };
  }
  process(inputs, outputs) {
    const o = outputs[0];
    if (this.S) {
      const t0 = Date.now(); this.S.render(o[0], o[1] || o[0], o[0].length);
      this.ms = (this.ms || 0) + (Date.now() - t0); this.fr = (this.fr || 0) + o[0].length;
      if (this.fr >= sampleRate / 2) { this.port.postMessage({ type: 'load', pct: Math.round(100 * this.ms / (1000 * this.fr / sampleRate)) }); this.ms = 0; this.fr = 0; }
    }
    return true;
  }
}
registerProcessor('ft-synth', FTProc);
