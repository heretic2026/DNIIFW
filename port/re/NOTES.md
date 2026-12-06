# FM TONE native port notes (2026-11-23)
Goal: native C FM TONE voice replacing lifted prep/disp/dcm (ft15h.wasm), bit-exact vs reference.
Tools: re/pp.py (fmt insn), re/run1.py setup()/listing() -> /tmp/{disp,prep,dcm}.lst with hit counts (12 blocks, 16 voices -> 192 = per voice-block)
Timing (node): prep 23us, disp 83us, dcm 17us per 32-sample block/voice; budget 725us.
Structure:
- prep root 1c4f04 (~460 insns) calls powf 1c0c76 (6x/block; special path 1c0db5 when result exact (A4)) and recip helper b8b526.
  I5=R8 param block (floats), I3=R4 voice struct. writes [I3+..]
- disp root 1c54c7: main reads params [I1+k] (I1=R8), operator kernels at 1c35a7,1c37b4,1c3911?,... (C functions: entry 'I12=R4; MODIFY I7..', return JUMP I12+M14)
  kernels: 64-iter loops (2x oversampling), phase 24-bit, idx=phase>>16 (256-entry tables), linear interp, 2-table morph (weights ramp), feedback
- dcm: decimation 64->32 (FIR history 12 words at 0x24ebb0+0x78v), black-box it.
Rejected: -O2/-O3 rebuild (no gain); recompiler (closure explodes to 46k insns).
## 11:50 status
- accel.py (lift/): DO-loop bodies -> native C (locals, xc() helper in wasm2/accel_rt.h, fallback exec_fast). Separate TU accel_tu.c (-O2), locsym with /tmp/dups_acc.txt. Build ft17h.wasm: bit-exact (t_cmp 0 bad).
- t_bm.js (min-of-6 bench): ft15h prep 11.7 disp 40.1 dcm 9.7 = 61.5us; ft17h 10.5/33.0/9.0 = 52.4us per 32 smp per voice.
- => control code dominates (disp ~3100 non-loop insns/block for playing voice). Next: native port of control code.
## 12:30 status
- dcm accelerated (lift/gen_dcm2.py -> dcm_lift2.c(+.accel.c), wasm2/dcm_sw.c), accel TU includes both accel files.
- powf memo in prep: wasm2/pp2tu_c.c (hooks in pp2_sw.c at case 0x1c0c76 / 0x1c0da1). pp2tu compile = 6m43s!
- ft18h.wasm: prep 5.1 disp 28.8 dcm 3.9 = 37.8us (vs ft15h 66.2), t_cmp bit-exact.
- bld17.sh builds ft17 (main+accel); ft18 link adds new pp2tu.o.l
## 12:25 delivered v20
- ft20h.wasm = disp (U_ft5 full regions) + prep (pp4.c: U_pp4 + jump tables, powf memo) + dcm accel + accel2 (32-bit locals, optimistic iterations)
- node TurboFan: 30us/32smp/voice (was 63); 4 voices genChunk 22.5% (was 41%). Browser 3 voices ~20% (old 2 voices 25%).
- worklet3.js re-runs selftest at 3s/9s. t_robust.js: 400 random configs, no traps.
- NEXT: LFO destinations for FM TONE osc params (ids 33-72).
## 13:00 delivered v21: + LFO -> FM TONE params
- chain LFO k output (incl. fade) Int32 Q31 at 0xae580+0x1c*k in each chain instance; chain dest set to 9 (RAT.A dummy) when an FM TONE dest is chosen.
- Synth.setToneLfo/applyToneLfo (modulates raw rec value by dep*lfo param units; ALGO scaled 8/128), slotToWords -> L1 0x2554b8+0x234v.
- page: TONE_DEST (ids 33..72), toneDestOpts (options per LFO; nchDest(j) per LFO!), chainSafe, syncTLFO; worklet src includes ftlib.
## 2026-11-24 v22
- chain dn2j.wasm: $f32 (LFO mod applier) rounded modulated values via f85 -> patched: skip rounding when param range >= 100 (insert before 'block $B8' after normalization). no-LFO output identical.
- firmware string table (sec/section_3_MAIN_OS.bin @0x210a14): hidden FM TONE params 58..65 = Pitch All, Pitch A+B2, Ratio All, AB Level, AB Attack, AB Decay, AB End, AB Delay; 66-69 = COFF/AOFF/B1OF/B2OF.
- FM TONE env params (ATK/DEC/END/DEL/TRG/RST) don't react mid-note even in full firmware VM (applied at stage start).
## v23 (2026-11-24 02:00): dn2k.wasm
- LFO-modulated int params (e.g. FREQ) stored via f86(round) into p1 field in $f32 (two i32.store sites, l14!=0 normal path) -> patch writes fraction (l13 - int) to AREA+offset (offset<=104). Synth.chainSet rewrites base fractions after l*dest/l*dep changes.
- ORCH 3 (LFO1->FREQ dep 25 sine) effective comb freq now continuous (was 1.0 steps).

## 2026-11-24 Comb tuckern (PADMYST3)
- Cause 1: float tap at fixed 600000 overlapped heap comb buffer (573184..605952) → 128 samples overwritten per block. Moved tap to 720896 (mem 12 pages), synthcore3 reads there.
- Cause 2: $f16 compare (R13=w vs R5/R10 read idx) replaced delayed value by 0 when read idx > write idx (first ~D samples after each 8192 wrap). Forced valid path. LTI test (t_lti.js, dark noise) clean for ftype 3/5; others unchanged.
- dn2m.wasm in page (build_dn.py). Patch: fmtone_src/patch_dn2m.py

## 2026-11-24 SR mismatch
- FM TONE (ft) runs at 48k semantics; chain at 44.1k. Added per-voice 48->44.1 sinc resampler in synthcore3.osc (oscBlock = raw). Init/X13 pitch now 261.8 Hz (hw). Ratio tables at DSP image words 38320 (C/B: 19) and 38340 (A: 36); offset = (raw16-16384)/16384 additive.
- 2026-11-24: LFO spd/fade/dep fractional (chain accepts floats; floats at 713924+32k: spd+0 fade+8 sph+20 dep+28). X13 vibrato matches hw (5.71 Hz, ~18-19 cents).
- 2026-11-24: LFO free-run across notes: chain resets LFO on idle-voice note-on ($f25->$f18 + lazy $f31 flag). Synth tracks global phase/inc/rng and writes after midi on.
- 2026-11-24: comb keytrack scaled x(11.9/10.57) for ftype 3/5 via table 414896 (ORCH17 hw comb ~705 Hz). Open: comb peak dispersion (685/1382/2087) vs hw harmonic, hw resonance stronger. FM DRUM mode still uses original WASM_B64 (no comb/LFO fixes).
- 2026-11-24: hw noise->comb calibration: comb FREQ = MIDI note+12 (chain correct with LPF open); KT100 = 1:1 from note 48; keytrack scale 12/(0.0826*127). Comb LPF = slot73 -> chain 'type' was not passed for ftype 3/5 (fixed in both toState). Synth.toState now passes oct.
- 2026-11-24: FM DRUM now uses dn2n (STIM 44100) + page-side comb KT, fine, LFO free-run (slots 570672+35764s+35744 active flag). CPU split: FT 470us, resampler 22us, chain ~500us per chunk (4 voices).
- 2026-11-24: chain opt dn2q (skip f51 via [504492], inline memcpy4, reinterpret peephole) bit-exact; NV=16 voices.
