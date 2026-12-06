FM TONE Engine (Digitone II OS 1.12), gelifteter Firmware-Code -> Wasm. Privat, nicht weitergeben.
- lift_core_w3.c: VM-Kern mit Schnellpfaden (Ringpuffer-DAG, SIMD-Compute, FLOAT/TRUNC, eingebautes memcpy)
- wft12.c + link_slim.sh: baut ft13h.wasm (prep/disp/dcm)
- synthcore2.js / worklet2.js: Stimmenverwaltung (Reset der Kettenstimme bei Wiederverwendung, Auto-Limit, Selbsttest)
- build_dn.py: erzeugt digitone_fm_tone_drum.html aus der FM-DRUM-Seite

Stand 2026-11-23:
- accel2.py/accel_rt.h: DO-Schleifen als nativer C-Code (32-Bit-Register, optimistische Iterationen, Rückfall auf exec_fast), eigene Übersetzungseinheit accel_tu.c (-O2)
- pp2tu_c.c: pow()-Memo im Prep-Code; gen_pp4.py: Prep statisch vollständig (Sprungtabellen), gen_ft4.py: Disp mit vollständigen Code-Regionen; gen_dcm2.py: Dezimierer beschleunigt
- synthcore3.js: LFO -> FM-TONE-Parameter (setToneLfo/applyToneLfo), worklet3.js: Selbsttest-Wiederholung nach 3 s/9 s

## 24.11.2026 – Comb-Filter "Tuckern" behoben (dn2m)
- `patch_dn2m.py dn2k.wat dn2m.wat`: Float-Abgriff aus dem Heap verlegt (600000 → 720896) und die
  fehlerhafte Null-Ersetzung des Verzögerungswerts im Comb ($f16) entfernt. Details im Skript-Kopf.
- Prüfung: dunkles Rauschen (2× Tiefpass 400 Hz) durch die Kette, Eingang um D Samples versetzt;
  Comb+/Comb− sind jetzt zeitinvariant (rel. Fehler < 4e-4, vorher bis 1,1), alle anderen Filtertypen bitgleich.

## 24.11.2026 – FM TONE lief mit falscher Abtastrate
- Die gelifterte FM-TONE-Engine rechnet wie die Hardware mit 48 kHz, die Kette (FM-DRUM-Port) mit 44,1 kHz.
  Bisher wurden die 48-kHz-Blöcke direkt als 44,1 kHz abgespielt: alles 8,8 % zu tief (−1,47 Halbtöne) und zu langsam.
- synthcore3.js: `oscBlock()` = Firmware-Block (48 kHz), `osc()` = Sinc-Interpolator (32 Taps, Kaiser β=8, 1024 Phasen) auf 44,1 kHz.
- Prüfung: Init-Patch und X13 treffen jetzt 261,8 Hz bei MIDI 60 wie die Hardware; Oktavbandspektren von X13 liegen meist innerhalb ~1 dB (Ausnahme: Rauschgrund der Aufnahme über 6,4 kHz in den ersten ~1,5 s).
- GUI: Ratio C/A/B als Zahlenfelder (Tabellen aus dem DSP-Abbild: C/B1/B2 19 Werte, A 36 Werte), Offsets −1…+1 mit wirksamer Ratio.

## 24.11.2026 – LFO SPD/FADE/DEP mit Feinauflösung
- Preset-Import rundete LFO-Speed, -Fade und -Depth auf ganze Zahlen (X13: DEP 0.26 -> 0, kein Vibrato).
  Die Kette nimmt Bruchzahlen direkt (`set l3dep 0.265625`), jetzt ungerundet; Schieber in 0.01-Schritten, Anzeige wie am Gerät abgeschnitten.
- Prüfung X13 (LFO3 -> PITCH ALL): Vibrato 5,71 Hz, ca. 18–20 Cent (Hardware 5,71 Hz, ca. 18–19 Cent; gemessen an 4 Teiltönen).

## 24.11.2026 – LFOs laufen zwischen den Anschlägen weiter (FREE/HOLD)
- Die Kette setzt beim Start einer freien Stimme die LFOs zurück ($f25 -> $f18, zusätzlich verzögert in $f31 über ein Merker-Byte).
  Mit dem Zurücksetzen der Kette pro Note begann jeder LFO bei jedem Anschlag bei Phase 0 (HOLD: immer derselbe Wert).
- synthcore3.js führt Phase, Schrittweite und Zufallsgenerator der LFOs global mit (auch ohne aktive Stimme) und setzt sie nach
  dem Note-On ein (Phase bei 0xae578+28k, Merker 570672+143768+k, Zufall 0xae6d4). TRIG/ONE/HALF setzen danach wie bisher selbst zurück.
- Prüfung: Kette mit eingesetztem Zustand = durchlaufende Kette (TRI/SIN/SQR/SAW/EXP/RMP, FREE/TRIG/HOLD identisch).

## 24.11.2026 – Comb-Filter: Keytrack 1:1
- Die Kette addiert den Keytrack in Einheiten des Multimode-Filters (0.0826 x 128 = 10,57 Einheiten/Oktave, Tabelle KEY.T -> Faktor bei 414896).
  Der Comb hat ~11,9 Einheiten/Oktave, lief bei KEY.T 100 also nur mit 0,89 Okt./Okt. mit.
- F017 ORCH17 (Comb+, FREQ 53.2, KEY.T 100, Transpose +24, C5): Hardware-Comb bei ~705 Hz (Resonanzen 2116/2822/4945/7050 Hz = 3/4/7/10 x 705),
  bisher ~560 Hz. synthcore3.js skaliert die Tabelle für Filtertyp 3/5 (Synth.combKT) mit 12/(0.0826*127), damit KEY.T 100 genau
  12 Halbtöne pro Oktave ergibt (Kalibrierung mit Rauschen durch Comb+ am Gerät: FREQ = MIDI-Note + 12, KEY.T 100 = 1:1 ab Note 48).
- Der LPF im Rückkopplungszweig (Slot 73, in der Kette 'type') wurde für Comb-/Comb+ nicht übernommen (lief mit 0 = dunkel,
  verschobene Spitzen, schwache Resonanz). Jetzt übernommen; außerdem bekommt die Kette die Transponierung (rec[0xFB]) als 'oct'.
- Ergebnis ORCH17: Comb bei 706 Hz (Gerät ~705), Spitzen harmonisch, Teilton 2118 Hz wie am Gerät gleich laut wie der Grundton.

## 24.11.2026 – FM DRUM auf demselben Stand
- FM DRUM nutzt jetzt dieselbe gepatchte Kette (dn2n = dn2m + STIM-Zeit mit 44100 statt 48000 in $f51) statt der Original-Kette;
  ext_osc als leere Funktion (der FM-DRUM-Oszillator bleibt). Ohne Comb und ohne Pitch-Sweep bitgleich zur Original-Kette.
- Seite (FM DRUM): Comb-Keytrack 1:1 (Tabelle 414896), Feinwerte für Filter/Hüllkurve (504368+Offset), LFO-Hintergrundlauf
  über die 4 Stimmen-Slots der Kette (Phase nach Note-On in frisch zurückgesetzte Slots einsetzen), Comb-LPF aus dem Preset.
- CPU (4 Stimmen FM TONE, je 128-Sample-Block ≈ 1 ms): FT-Engine ~470 µs, Resampler ~22 µs, Kette ~460–580 µs.

## 24.11.2026 – Kette beschleunigt (bitgleich) und bis 16 Stimmen
- patch_chain_opt.py (dn2n -> dn2q): FM-DRUM-Oszillator in FM TONE überspringen (Merker 504492, setzt synthcore3.js),
  4-Byte-memcpy des gelifteten Codes als Lade/Speicher-Befehle, Umdeutung ohne Umweg über den Speicher.
  Ausgabe bitgleich (t_chainbm.js: 9 Filter/FX/LFO-Konfigurationen x FM TONE/FM DRUM, Hash über Int16 + Float-Abgriff).
- Kette je Stimme und 128er-Block (FM TONE): Multimode ~87 -> ~14 µs, Comb ~300 -> ~45 µs, Lowpass 4 ~590 -> ~80 µs.
- Ganze Synth mit 4 Stimmen: ORCH17 ~965 -> ~545 µs, PADMYST3 ~960 -> ~575 µs, Init ~680 -> ~490 µs je 2,9 ms Audio.
- synthcore3.js: 16 Stimmen (Synth.NV); der Selbsttest im Worklet begrenzt auf das, was der Rechner schafft.

## 25.11.2026 – WAVETONE (gelifteter Firmware-Code, bitgleich)
- Ursache des falschen Init-Klangs: Die Wellentabellen (L2 0x2002f0d0..0x200779f8) rechnet der DSP beim Booten (0x1c1445 ->
  Sinus-Schleife SIMD, Normierung 0x1c45de mit Division 0x1c070a im SIMD-Modus). In der VM setzte `BIT TST MODE1` das
  Bit-Test-Flag nur in PEx; auf PEy lief der ELSE-Zweig der Division, jeder zweite Tabellenwert wurde verdoppelt.
  Korrektur (sharcvm.c, lift_core*.c): Register ohne PEy-Komplement setzen BTF auf beiden PEs (PRM Type 18a). L1 unverändert,
  nur L2-Tabellen + DDR-Scratch anders -> FM TONE/FM DRUM unberührt (X13-Render identisch).
- Prozent-Skalierung (raw*127/100) war falsch: OFS/PD/LEV gehen roh in den Frame (Vorlage aus dem Emulator: LEV2=115, PD=45 % = 0x2d00).
  WaveTone-Init jetzt reiner Sinus 261,62 Hz wie die Hardware-Aufnahme.
- Frame -> Record (wtlib.js): Id 33..57 -> Wort 39..66 (rel. 0x2554b8+0x234v), Float w = q-(q*D-r)*C mit q=r*C, C=1/D (Newton-Korrektur
  der DSP-Front), D = 32768 (TUN/TBL/MOD/RSET/TYPE/CHAR/MAST/FINE), 30720 (WAV), 25600 (OFS/PD), 32512 (LEV/DRIF/Noise-Hüllkurve...).
  182 Prüfwerte gegen die VM bitgleich. RSET schreibt Wort 44 und 53.
- Stimme: Update 0x1c694a (jeder Block), Note-On 0x1c6757 (R8 = Note als Float) + 0x1c6c13, Render 0x1c6d4a (64 Samples 2x
  überabgetastet, Dezimierer b828d1 -> 32 Floats nach 0x804acf90+0x80v). Zustand 0x2436a0+0x30c*v; Briefkasten: +0x2fc Note (Float,
  jeden Block), +0x300 Trigger (T1 setzt, Render löscht), +0x304 Note-Off-Merker (Front setzt 1 Block nach dem Frame, Render löscht).
  Render liest 4. Argument (=32) vom Stack [I6+4]; Rücksprungadresse/Frame-Zeiger werden vor jedem Aufruf gesetzt (wft13.c wframe).
- Lift: Abdeckung (wt_cap/wt_cap2: Zufallsparameter inkl. kleiner Enum-Werte), statische Ergänzung (augment.py: bedingte Zweige
  bis Tiefe 20, CJUMP-Rücksprungpunkte, keine Fallthrough nach Delay-Slot 2), gen_u.py mit ALLT. Prüfung: 72 Snapshots (ganzer Speicher)
  + 3 Serien (59/79/79 Blöcke, 16 Stimmen, Note-On/Off, Notenwechsel, Parameterwechsel; Startpresets H255/808RS/PADSOLPK1) bitgleich,
  nativ und im Wasm (t_wt.js).
- Tempo: Oszillator-Schleifen 0x1c4423/0x1c4519 und Dezimierer 0xb828d1 als handgeschriebene Kerne (wt_kern.c: exakte 40-Bit-Float-,
  MR- und CACC-Semantik, Sticky-MOS; letzte Iteration und jeder Sonderfall laufen generisch). Render 136 -> 45 µs, Update ~18 µs je
  32-Sample-Block (TurboFan) – etwa doppelt so teuer wie FM TONE.
- Engine ft22h.wasm (FM TONE + WaveTone, Exporte wt_upd/wt_trig/wt_render/ft_l2), Abbild ft_img2.bin = L1 + DDR + L2[0..0x90000].
- Seite: WAVETONE-Knopf, Seiten WAVETONE 1-3 (Anzeige wie am Gerät), LFO-Ziele "WT ..." (Id 33..57), Presets mit Maschine 1.
- Vergleich 909BD4OD (Hardware): Tonhöhenverlauf (LFO2 -> TUN1) und Klang ohne OD stimmen (Endtonhöhe 47,9 Hz beide, Schwerpunkt
  843/576/333 vs. 909/582/362 Hz). Offen: LFO -> Amp Volume fehlt in der Kette (Hüllkurve 1.0 -> 0.6 in 100 ms beim Gerät),
  OD am Anfang etwas weniger hell als am Gerät; Chorus/Delay/Reverb (Pads) fehlen weiterhin.

## 25.11.2026 – Equalizer-Filter: GAIN und Q vertauscht
- 808RS/808SN (beide Filter = Equalizer) gegen Hardware-Aufnahme: Die Kette rechnet beim EQ die Verstärkung aus dem Feld 'type'
  (0 = −12 dB, 64 = 0 dB, 127 = +12 dB) und die Güte aus 'reso' (höher = schmaler). Bisher ging GAIN (Preset-Id 75) nach 'reso'
  und Q (Id 73) gar nicht in die Kette -> statt +12 dB Anhebung eine Absenkung bei FREQ.
- Jetzt (Seite + synthcore3.js): Equalizer: 'type' = GAIN (Id 75), 'reso' = Q (Id 73); Anzeige GAIN −64..63 und Q.
- Ergebnis (Halboktav-Bänder, Mittel der Abweichung): 808SN 4,9 -> 1,8 dB, 808RS 2,8 -> 2,0 dB; Tonhöhen und Hüllkurven passen.
  Rest: Hall-/Chorus-Fahne des 808RS (CHR 20, REV 47) fehlt, weil die Send-Effekte noch nicht portiert sind.

## 25.11.2026 – WaveTone-Presets im Hauptthread-Modus
- Ohne AudioWorklet (Rückfall auf ScriptProcessor im Hauptthread) gab postTone() die Maschine nicht an synthT.setPreset weiter:
  WaveTone-Presets liefen mit der FM-TONE-Engine (falscher, dauerhaft stehender Klang). Jetzt wird m.machine übergeben.
  Geprüft mit abgeschaltetem AudioWorklet (pw_flow_fb.py) und normal (pw_flow.py): 808SN, PADSOLPK1, Init gleich.

## 25.11.2026 – WaveTone doppelt so schnell (bitgleich)
- Gleiches Ergebnis wie vorher, Bit für Bit: 3 VM-Serien (nativ + Wasm), 72 Snapshots, 5 Presets polyphon durch die
  ganze Kette alt (ft22h) gegen neu (ft29h) ohne eine einzige Abweichung (t_wtsame.js); FM TONE unverändert (t_x13w.js).
- Pro Stimme und 32-Sample-Block: 52,7 µs → 27,5 µs (Node, Wasm). In Chrome bei 8 WaveTone-Stimmen Last 52–59 % → 34 %.
- lift_core_w3.c (der generische Kern des gelifteten Codes):
  - Schnellpfade für Sprünge/Rücksprünge, bedingte Moves/DAGs, RFRAME, BIT SET/CLR/TST, MODIFY mit Ringpuffer, absolute
    Adressen, SIMD-DAG und SIMD-Moves (beide PEs, PEy auf dem Folgewort) – vorher ging das alles durch exec_insn.
  - 40-Bit-Gleitkomma (RND32 aus) und Operanden mit gesetzten Erweiterungsbits: FADD/FSUB/FMUL/FSCALB/FMIN/FMAX ohne den
    generischen Ergebnis-Puffer, Multifunktion FMUL+FADD/FSUB, dazu FRND/FMANT/FLOGB/FRECIPS (Seed-Tabelle)/FCOPYSIGN,
    COMP/COMPU/NEG/ABS, BSET/BCLR/BTGL/BTST, LEFTZ/LEFTO, MR→R. FIXBY/FLOATBY-Schnellpfade waren vorher unerreichbar.
  - cond_fx: Bedingungen werden für die konstante Bedingung inline ausgewertet.
- Erzeugter Code: xreset.py streicht die xfer-Rücksetzungen bei Befehlen, die nicht springen können; sitecls.py
  (Abdeckung wt_cov.txt) gibt nie ausgeführten Stellen einen gemeinsamen Aufruf (exec_fast_ool), reinen SISD-Stellen
  die SISD-spezialisierte Fassung (exec_fast_s). Nativ: Code 2,3 → 1,5 MB, Update 10 → 5,5 µs, Render 18,5 → 12,3 µs.
- Was als Nächstes am meisten brächte: eigene Kernel für vier Schleifen im Render-Teil (Rausch-S&H 1c4c29, die beiden
  SIMD-Schleifen 1c6dd8/1c6e5f, Rampe b803dc) – zusammen gut die Hälfte der noch einzeln ausgeführten Befehle.

## 25.11.2026 – AMP VOL, LFO → VOL, LFO → LFO, LFO → BR
- AMP VOL wurde bisher gar nicht angewendet (die Kette hat nur ihren eigenen OUT-Regler, der stand auf 100).
  Firmware: der Record-Wert ist (VOL/128)^2 (Wort w138, z. B. VOL 100 → 0,61035, VOL 64 → 0,25; geschrieben bei 0x1c2c25),
  das Stimmsignal wird damit multipliziert; Änderungen laufen mit einem Block Verzögerung als Rampe (gemessen im VM).
  Testbank: Pegel (VOL/110)^2, also auf VOL 110 (Init-Presets) normiert – Init-Presets klingen bitgleich wie vorher,
  alle anderen exakt um (VOL/110)^2 verschoben (t_volsame.js).
- VOL-Regler: der frühere OUT-Regler (Module-Seite) ist jetzt VOL auf der Amp-Seite; die Kette bekommt immer 100.
- LFO-Ziel A.VOL (alle drei Maschinen): VOL + Tiefe·LFO, begrenzt auf 0..127,99, dann quadriert.
  FM TONE/WAVETONE pro Stimme; FM DRUM am Ausgang mit dem LFO der ersten aktiven Stimme (die Kette mischt ihre Stimmen intern).
  Damit die Kette den LFO weiterrechnet, bekommt sie bei Zielen außerhalb der Kette RAT.A (bei FM DRUM mit Tiefe 0).
  Geprüft an CATN_909BD4OD (LFO3 ONE/EXPO → Amp Volume 73) gegen die Hardware-Aufnahme: Abfall im Körper ±1 dB.
- Preset-Import: LFO → LFO (Ids 1..30: SPD, MULT, FADE, DEST, WAVE, SPH, MODE, DEP von LFO1/LFO2) und BR (101) werden zugeordnet
  (CATD_STAB17: LFO3 → L1.DEP fiel bisher weg).
- Hinweis: Am Ausgang der Firmware sitzt noch eine leicht komprimierende Stufe (VOL 64 statt −11,9 dB nur −10,1 dB im VM);
  die ist in der Testbank nicht nachgebaut.

## 25.11.2026 – SWARMER (gelifteter Firmware-Code, bitgleich)
- Drei Firmware-Funktionen gelifted wie bei WaveTone: Update 0x1c82c0 (jeden Block), Trigger 0x1c8560 (nur bei Note-On,
  nach dem Update), Render 0x1c85ad (32 Samples). Stimmzustand 0x2495e0 + 0x55c·Stimme, 7 Oszillatoren (Abstand 0x84),
  Notenwert als Float in Halbtönen bei Zustand+0x550 (schreibt das Frontend jeden Block). Der ganze Swarmer-Code ist SISD.
- Prüfung: 36 Snapshot-Paare nativ, drei VM-Serien (ser0/1/2, auch mit Seitenbild) nativ und in Wasm (t_sw.js) ohne Abweichung.
  Init-Preset gegen die Hardware-Aufnahme: Grundton 260,9 Hz beide, Spektralschwerpunkt 4237 vs. 4387 Hz.
- Parameter (Record-Ids 33..40 → Worte 99..106): TUNE, SWRM, DET, MIX, M.OCT (−2/−1/0), MAIN, ANIM, N.MOD;
  Umrechnung wie bei WaveTone (Newton-Division, D = 32768, bei MAIN/SWRM 30720) – swlib.js, 54/54 gegen VM.
- Der Trigger setzt die Phasen aus einem globalen Zufallsgenerator (Fibonacci, DM 0x267398). Direkt nach dem Start liefert
  der erste Trigger Nullphasen (alle sieben Sägezähne starten gleich → harter, kohärenter Einsatz). Die Testbank lässt den
  Generator beim ersten Umschalten auf SWARMER achtmal laufen, danach verhält es sich wie im eingeschwungenen Gerät.
- Seite: eigener Reiter SWARMER, Presets (Maschine 3) laden, LFO-Ziele SW TUNE … SW N.MOD und A.VOL, Init → SWARMER-Init.
- Last: pro Stimme und Block 32 µs (Node), also etwa wie WaveTone (8 Stimmen ≈ 37 % Echtzeit).
- Nebenbei behoben: Beim Laden eines FM-TONE-, WAVETONE- oder SWARMER-Presets wurden dessen SYN-Rohwerte als FM-DRUM-Parameter
  übernommen. Nach einem SWARMER-Preset war FM DRUM dadurch stumm, nach WAVETONE spielte es mit fremden Werten.
  Jetzt übernimmt nur ein FM-DRUM-Preset die FM-DRUM-Parameter; die übrigen bleiben, wie sie waren.
- Quellen: swarmer/ (swlib.js, swarm_block.py, Erfassung sw_rec.py/sw_cap.py, Serien mksers*.py/sw_ser*.py, native Tests
  sw_test.c/sw_ser*.c, Wasm-Einstiege wft13.c/wttu.c/bld_wt.sh, Tests t_sw.js/t_swbm.js/pw_swarm*.py/pw_drumafter.py).

## 26.11.2026 – Spur-Einstellungen: Mono/Legato, Portamento, Anschlagskurve, Keytracking, Velocity-Mod; MULT je LFO; LFO-Ziele nach Handbuch
Alles aus der Firmware OS 1.12 abgeleitet (ColdFire-Hauptprogramm und DSP), nicht geraten:
- Preset-Layout (Serialisierer 0x400dd80a): 246 VELOCITY TO VOL (OFF, LOG, LIN, EXP, EXP 2), 250 PITCH BEND DEPTH, 251 OCTAVE,
  252 VELOCITY MOD, 264 PITCH BEND, 276 MOD WHEEL, 288 BREATH, 300 AFTERTOUCH, 312 KEY TRACKING – je 4 Ziele à 3 Byte
  (Tiefe s16/256, Ziel-Id wie bei den LFO-Zielen), 324 PLAY MODE, 325 MONO NOTE PRIO, 326 AMOUNT, 327 TYPE, 328 STYLE, 329 SLOPE,
  330 GATING, ab 331 Arpeggiator. Parameter-Wort 99 = PORT (63 aus/64 an), Wort 100 = PTIM. Die Zuordnung der sechs Quellen kommt
  aus dem Objekt, das die Quellen benennt (0x4004c6xx); die Sends sind 92 CHR, 93 DEL, 94 REV, 95 PAN.
- Keytracking/Velocity-Mod (Kernel 0x400db3cc, EMAC fraktional): Änderung = Tiefe x (Note-60)/8 bzw. Tiefe x Velocity/128 auf den
  Parameterwert, begrenzt. Keytracking nutzt die gespielte Note ohne OCTAVE. Deine Presets: ORCH1/2/17 (-> FM PITCH ALL -3,57),
  PADSOLPK1 (-> WT PD1, F.WDTH, A.VOL). In den Synth-Maschinen wirkt es je Stimme; bei FM DRUM wird der Kettenparameter beim
  Anschlag gesetzt (gilt damit für alle klingenden Stimmen – bei MONO-Presets exakt).
- Anschlagskurve: fünf Tabellen à 128 Werte im DSP (0x8045a6c8), im VM bestätigt: Frame-Wort 0x54+2r = Kurve der Stimme, der DSP
  multipliziert den Stimmpegel mit Tabelle[Kurve][Velocity]. Die Kette nimmt keine eigene Velocity-Empfindlichkeit mehr (Regler VEL
  entfernt). Hinweis: das Handbuch spricht von "MIDI-Keyboard"; ob der Sequenzer dieselbe Kurve schickt, ist nicht geprüft.
  Init-Presets stehen auf EXP 2 – bei Velocity 100 klingt alles leiser als vorher (Faktor 0,37); bei Velocity 127 unverändert.
- Portamento (0x40138944, einmal je Frame = 32 Samples bei 48 kHz): Start-Versatz = (vorherige Tonhöhe - Ziel) x AMOUNT/100;
  vorherige Tonhöhe je TYPE (TRACK: zuletzt angeschlagene Stimme, VOICE: eigene Stimme, LEGATO ONLY: nur bei gehaltener Taste).
  CONSTANT TIME: Fortschritt je Frame = Tabelle[PTIM] (PTIM 39 = 188 ms, 127 = 10 s); CONSTANT RATE: 36 Halbtöne in derselben Zeit,
  unter einem Halbton bzw. sehr schnell sofort am Ziel. GLISSANDO in Halbtonstufen, GATING hält das Glide ohne gehaltene Taste an.
  Die Zeit-Tabelle (128 Werte) wird beim Bauen aus dem Firmware-Abbild gelesen. Bei FM DRUM gibt es kein Portamento.
- PLAY MODE: MONO = eine Stimme, jede Note schlägt neu an (vorherige hart beendet); MONO LEG. = gebunden ohne Neuanschlag
  (Hüllkurven laufen weiter); Notenstapel mit Priorität LAST/LOW/HIGH, beim Loslassen zurück zur gehaltenen Taste. FM DRUM: beide
  Mono-Modi beenden die vorherige Stimme (Merker "aktiv" der 4 Ketten-Slots), gebunden ist dort nicht möglich.
  Der Filter-Keytrack der Kette bleibt beim gebundenen Tonwechsel auf der Anschlagsnote.
- LFO MULT: 24 Werte je LFO (Parametertabelle 0..23): 1..2K im Tempo, .1...2K fest 120 BPM. Die Kette (dn2r.wasm, patch_lfofix.js)
  liest dafür je LFO einen Merker; neuer BPM-Regler (Standard 120).
- LFO-Ziele wie Handbuch Anhang D: LFO1-Parameter nur für LFO2/3, LFO2-Parameter nur für LFO3, SYN der jeweiligen Maschine
  (FM TONE ohne die unbelegten Ids 42/57, aber mit den Makro-Zielen PITCH ALL ... AB DEL), FILTER (inkl. F.RSET), AMP (inkl. A.PAN),
  FX (DEL, REV, CHR, BR, SRR, SR.RT, OVER). Entfernt: BW.RT, OD.RT, A.MODE, A.RSET, L1/L2.DEST und die FM-DRUM-Parameter in den
  anderen Maschinen. A.PAN und die Sends sind wählbar, wirken hier aber nicht (kein Panorama, keine Send-Effekte).
- Neue Reiter: SETUP (PLAY, PRIO, VEL), PORTA (PORT, PTIM, TYPE, SLOPE, AMNT, STYLE, GATE), KEYTRK und VEL MOD (je 4 Ziele + Tiefe).
- Geprüft: Engines weiter bitgleich (WaveTone/Swarmer-Serien, FM TONE X13 unverändert), alle 44 Presets mit und ohne Worklet,
  keine verlorenen LFO-Ziele; Glide, Mono, Keytracking und Kurven in t_track.js und im Browser.
- Beim Prüfen gefunden, noch offen: FM DRUM hat in der Firmware zwei Parameter, die die Testbank-Kette nicht kennt
  (Drum Transient TRAN, Transient Level T.LEV – Ids 50/55). In deinen Presets ist T.LEV überall 0, sie wären also unhörbar.

## 26.11.2026 – Original-Symbole der Firmware in den Parameterzellen

Jede Parameterzelle zeigt jetzt das Symbol, das OS 1.12 auf dem Gerät für diesen Parameter zeichnet (21×19 Pixel, wechselt mit dem Wert).

So entstehen die Bilder (`symbole/`):
- `dsim.py` führt den statischen Initialisierer `0x400c2c4e` symbolisch aus und liest die Anzeige-Tabelle (321 Zeilen, je Zeile eine `std::function` mit der Zeichenfunktion) und die Seitentabelle aus.
- `emu_txt.py` lädt das ColdFire-Abbild in einen Emulator (unicorn, CPU cfv4e), legt die Symbol-Streifen (`std::vector<Bitmap>`) und die Schriften an (Initialisierer `0x401ba106`) und ruft die originale Zeichenfunktion einer Zeile mit (Wert, Bitmap, x, y) auf. malloc/free werden ersetzt, sonst läuft Firmware-Code.
- `gly_build.py` zeichnet so alle Zeilen für die Rohwerte 0…127 (×256), RATIO B für alle 361 Kombinationen, die Ratio-Offsets mit eigener Textebene für alle 32768 Rohwerte. 4536 verschiedene Bilder, eingebettet komprimiert (55 KB).
- `gly_block.py` baut es in die Seite ein: Zelle → Firmware-Zeile + Rohwert (FM TONE/WAVETONE/SWARMER über die Parameter-Id, Kette über Schlüssel; Filterzeilen je nach Filtertyp, LFO-Werte wie in der Firmware zentriert).

Gegenprobe mit dem Handbuch (`match2.py`, `off.py`): Die Bildschirmfotos im Handbuch (S. 89–105, auf 128×64 heruntergerechnet) enthalten die Emulator-Bilder pixelgenau, z. B. FM Tone 1/4 alle acht Zellen (ALGO, RATIO C/A/B mit Zahlen, HARM, DTUN, FDBK, MIX), FM Tone 4/4 alle Ratio-Offsets (0.00 / +.163) und Keytrack-Kästen, FM Drum TUNE/STIM/SDEP/ALGO/OP.C/OP.AB/FDBK/FOLD/RATIO/MOD/PH.C/GRAN, WaveTone TUN/PD/LEV/OFS/TBL/MOD/RSET/DRIF/TYPE/CHAR, Swarmer TUNE/M.OCT/SWRM/ANIM, Filter TYPE/Q/ENV.

Noch nicht aus der Firmware (bleiben wie bisher): die zusammengesetzten Grafiken über mehrere Zellen, die das Gerät auf manchen Seiten zeichnet – Hüllkurven (FM TONE A/B, FM DRUM DEC/END, Filter, Amp, WaveTone-Rauschen), Filterkurve FREQ/RESO, BASE/WDTH-Fenster, Swarmer DET/MIX, WAV1/WAV2 (Wellenform-Morph) – sowie LFO DEST (dort steht am Gerät nur der Zielname als Text).

## 26.11.2026 – Kommastellen und feine Werte wie am Gerät, BR mit 128 Stufen, englische Oberfläche, Pixelschrift, Seiten wie am Gerät

Anzeige
- Jeder Wert wird jetzt mit dem Formatierer der Firmware angezeigt (Deskriptor-Tabelle, Spalte fmt). Die Formatierer liefen im
  Emulator für alle 32768 Rohwerte (`fmt_all.py`); die JS-Nachbildung (`fine_block.py`) stimmt bei allen überein (`t_fwf.js`, `t_ofs.js`).
  Beispiele FM DRUM: STIM/OP.C/OP.AB/FOLD/HOLD/NHLD 2 Stellen, DEC/END 1 Stelle, DEC/NDEC 2 Stellen und INF bei 127, SDEP/FDBK/MOD ganzzahlig,
  RATIO 0.001 … 31.99 (Tausendstel aus (Roh·31999>>15)+1). FM TONE Ratio-Offsets in 1/1000 wie am Gerät (+.163 = Rohwert 19055, wie im Handbuch).
- Zahlenfeld in jeder Zelle (Wert wie am Gerät eintippen; Pfeil = kleinster Schritt, Umschalt ×10). Auf dem Symbol hoch/runter ziehen
  ändert den Wert (300 px = ganzer Bereich, mit Umschalt 3000 px).
- Aufzählungen mit den Texten der Firmware (OFF/ON, AHD/ADSR, Pre Filter/Post Filter, TRI/SINE/…, Ring Mod Fixed …).

Klang
- FM DRUM: Preset-Import rundete alle Klangparameter auf ganze Zahlen (STIM, OP.C, FOLD, RATIO …). Die Kette nimmt Bruchteile;
  jetzt kommen die Rohwerte unverändert an (raw/256), auch Keytrack/Velocity-Mod auf diese Ziele wird nicht mehr gerundet.
  Beispiel CLANK4: RATIO A 3.456 statt 3.5, RATIO B 6.042 statt 6.0.
- BR: Am Gerät 128 Stufen (0 = OFF, 1 = 16.0 Bit … 127 = 1.00 Bit, Tabelle der Firmware). Bisher 17 ganze Bitstufen, und der Import
  nahm Rohwert ≤ 16 als Stufennummer, alles darüber als OFF (X13 hat BR 25 = 10.3 Bit, lief ohne BR). Jetzt: Kette dn2s
  (`patch_br.js`: Stufe q aus einer Tabelle bei 504500+4·Bits, sonst wie bisher; ohne Tabelle bitgleich zu dn2r, `t_br.js`),
  q = 2^(Bits−1) mit den gebrochenen Bits der Firmware-Tabelle. Achtung: Das Quantisieren selbst ist weiterhin die einfache
  Umsetzung der Kette, nicht aus der Firmware gelifted. Bei sehr kleinen Bitzahlen wird es fast still (CATD_DRMDCLP3: BR 127).
- Vergleich alt/neu (`t_cmp_fw.js`): alle Presets ohne BR bitgleich (ORCH1, PADSOLPK1, WaveTone/Swarmer-Init, 808RS, STAB17, ORCH17, TREBLE5, DRMCLK5).

Grafik
- WAVETONE WAV1/WAV2: dasselbe Symbol wie SWARMER MAIN (Streifen 0x4464852c, 60 Bilder über 0…120); im Handbuch S. 96 pixelgleich.
- WAVETONE N BASE + N WDTH als ein Fenster über zwei Zellen wie bei FM DRUM.

Oberfläche
- Alles Englisch. Schriften aus der Firmware als Webschrift (`mkfont.py`, fontTools): 7x9 für Überschriften/Reiter, 6x10 für
  Parameternamen, 4x6 für Text; ganzzahlig skaliert (18/20/27 px).
- Raster 4 Spalten, Seiten in der Reihenfolge des Geräts mit leeren Plätzen (FM TONE 3: ADEL ATRG ARST PHRT / BDEL BTRG BRST –,
  FM TONE 4: Offsets / – KSA KSB1 KSB2, FM DRUM 3/4, WAVETONE 2, Filter 2, FX mit den Plätzen für DEL/REV/CHR, Amp je nach Modus
  AHD/ADSR mit dem Platz für PAN). Modulationsseiten: oben DEST1–4, unten DEPTH1–4.

## 26.11.2026 (2) – Schriften wie am Gerät zugeordnet

Welche Firmware-Schrift wo steht, habe ich an den Handbuch-Bildschirmfotos pixelgenau geprüft (`fmatch.py`: Wort in jeder der
17 Schriften setzen und suchen; `ocr.py`: Seitenköpfe auslesen):
- Seitenkopf (invertierter Balken oben): Schrift 4x6 (Nr. 14), Texte 'FM Tone (1/4)', 'FM Drum (2/4)', 'WaveTone (3/3)', 'Swarmer',
  'Filter (1/2)', 'Amplitude', 'FX', 'MOD (1/3)'. Die Reiter heißen jetzt so; auch Maschinenknöpfe und Bedienleiste nutzen diese Schrift.
- Parameternamen unter den Zellen: Schrift 4x5 (Nr. 16) – auf den FM-Tone-Seiten die schmale 3x5 (Nr. 5), wie im Handbuch.
- Zahlen: Schrift 3x6 (Nr. 12), dieselbe wie die Zahlen in den Symbolen (RATIO-Kästen).
- Erklärtexte (Beschreibung, Tastenhinweis, Selbsttest/Hauptthread-Hinweis) stehen unten in einer gewöhnlichen Schrift, die Preset-Meldung ebenfalls in gewöhnlicher Schrift.

## 27.11.2026 – Gemeinsame Grafiken über mehrere Zellen (Firmware OS 1.12)

Die Fenster, die am Gerät über mehrere Zellen gehen, zeichnet jetzt der Original-Code der Firmware:
- Eine kleine ColdFire-VM in JavaScript (`grafiken/cfvm.js`) führt die Zeichenfunktionen der Firmware aus. Die nötigen
  Speicherblöcke (Code, Tabellen, Bitmaps; ca. 59 KB, gepackt 15 KB) schreibt `mkblob.py` aus dem Emulator heraus und bettet sie
  in die Seite ein. Prüfung `t_cfvm.js`: 3000 zufällige Aufrufe aller Grafiken, alle bitgleich zum Emulator (Unicorn).
- Die Argumente stammen aus den Aufrufern in der Firmware (disassembliert), nicht geschätzt:
  - Hüllkurve ADSR `0x400654ac`(DEL, ATK, DEC, SUS, REL): Filter (1/2) mit DEL aus Filter (2/2); Amplitude mit DEL = -1.
  - AHD `0x40065766`: Amplitude im AHD-Modus, WaveTone (3/3) Rauschhüllkurve (HOLD 127 = Notensymbol).
  - BASE/WDTH `0x400665dc`: Filter (2/2), FM Drum (4/4), WaveTone (3/3).
  - Filterkurve je Filtertyp (Typ-Reihenfolge der Firmware = Reihenfolge der Kette): Multimode `0x4006604e`(FREQ, RESO, TYPE),
    Lowpass 4 / EQ / Legacy `0x40065d9e` (letztes Argument 0 / Q÷31+2 / LP=0 HP=1 OFF=-1), Comb−/Comb+ `0x4006626a`(FREQ, FDBK, LPF, −1/+1).
    Untere Reihe wie am Gerät: Multimode FREQ RESO | TYPE | ENV, Lowpass 4 mit leerem Platz statt TYPE, EQ FREQ GAIN | Q | ENV,
    Comb FREQ FDBK LPF (ein Fenster über drei Zellen) | ENV.
  - Hüllkurvenkasten `0x40017854`: FM Drum (2/4) DEC/END für A und B; FM Tone (2/4) ATK/DEC/END für A und B (mit ADEL/BDEL und ATRG/BTRG).
  - DET/MIX `0x40016dbc`: Swarmer.
  - LFO WAVE+SPH `0x4010df62` (über RTTI gefunden: `LfoPageView`, vtable-Platz 4 = `0x4010e394`), Argumente WAVE, SPH, MODE, SPD, DEP.
  - WAV1/WAV2 `0x40016cee` hängt jetzt auch von TBL1/TBL2 ab (Prim./Harm.).
- Zellen zeigen jetzt 26 Gerätepixel Breite (Raster wie am Gerät), damit die Gruppenfenster im gleichen Maßstab gezeichnet werden.
  Ziehen auf einem Gruppenfenster ändert den Parameter der Spalte unter dem Zeiger.
- BR (Klang): die Bitreduktion des DSP habe ich in der SHARC-Disassembly nicht sicher gefunden (Decoder an vielen Stellen
  lückenhaft). Der Klang bleibt bei der bisherigen Näherung (Stufe 2^(Bits−1), runden); Anzeige und 128 Stufen sind wie am Gerät.

## 27.11.2026 (2) – BR (Bit Reduction) wie im DSP der Firmware

Gefunden über die SHARC-VM (dn2-cfw `tools/sharcvm`, ganzer DSP-Block mit echtem Frame):
- BR steht im Frame an Slot +0x88 (Wort 0x162 für Stimme 0); der DSP liest es bei `0x1c2b9b` (DM 0x25c5ee), rechnet
  Rohwert × 1/32512 und reicht es über `0x1c910b` an die Stufe weiter. Abdeckungsvergleich BR aus/an (`br_cov.py`):
  nur `0xb8251b` (Kopie bei BR = 0) bzw. `0xb8258f` (Bitreduktion) unterscheiden sich.
- Berichtigung zu FMTONE-RECON „Update 13“: Die dort als BR bezeichnete Stufe war SR.RT (Frame-Wort 0x166, nur 0/1).
- Algorithmus `0xb8258f` (bitgenau nachgebildet, `br_model.py`):
  1. B = Tabelle[r] (128 Werte im DSP, DM 0x26e7c8, z. B. r=1 → 15.69 Bit, r=64 → 4.27, r=127 → 1.90; Bruchteile von r linear
     zwischen zwei Tabelleneinträgen). b = ganzzahliger Teil, f = Bruchteil.
  2. u = (x+1)/2, begrenzt auf 0..1 (BR an begrenzt also immer auf ±1).
  3. n0 = trunc(u·(2^b−1)+0.5), n1 = trunc(u·(2^(b+1)−1)+0.5).
  4. y = 2·( (1−f)·n0/2^b + f·n1/2^(b+1) ) − 1 – Überblendung zwischen b und b+1 Bit. Weil durch 2^b statt 2^b−1 geteilt wird,
     ist die Kennlinie unsymmetrisch: bei 1.9 Bit gibt es nur −1, −0.55, 0, +0.45; jede negative Eingabe ergibt mindestens −0.55.
- Prüfung: 128 BR-Stufen + 5 Zwischenwerte × 2048 Eingangswerte im DSP gemessen (`br_char.py`), Modell 270.336/270.336 gleich;
  die neue Schleife in der Kette (`patch_br2.js`) gegen dieselben Messungen ebenfalls 0 Abweichungen (`t_br2.js`).
- Kette dn2s: die BR-Schleife ist ersetzt; JS schreibt s0, s1, c0, c1 nach 504500..504515. Presets ohne BR bitgleich wie vorher
  (`t_cmp_br2.js`); DRMDCLP3 (BR 127) war fast stumm (RMS 0.36) und ist jetzt hörbar (RMS 10.1), X13 (BR 25) ändert sich leicht.
- Anzeige: Die Werte am Display (16.0, 15.5 …) stammen aus einer eigenen Texttabelle des ColdFire; der DSP rechnet mit seiner
  Tabelle (15.69, 15.39 …). Die Testbank zeigt wie das Gerät und klingt wie der DSP.

## 01.12.2026 – WAVETONE als eigenes Wasm-Modul, nativ 44,1 kHz

Die WaveTone-Stimme läuft nicht mehr als gelifteter Firmware-Code mit Firmware-Speicherabbild, sondern wie die FM-DRUM-Kette
als eigenständiges, aus C gebautes Modul `wt.wasm` (≈ 32 KB, Quelle `wavetone/modul44k/wt.c`).

- Algorithmus aus der Firmware rekonstruiert (Update `0x1c694a`, Anschlag `0x1c6757`/`0x1c6c13`, Render `0x1c6d4a` mit allen
  Unterfunktionen). Einzelheiten in FMTONE-RECON „Update 29“.
- Kein Speicherabbild: Die 182.456 Wellentabellen-Samples (33 HARM, Sinus, 3 × 48 bandbegrenzte PRIM-Stufen) werden beim Start
  aus den Formeln berechnet (27 ms); 1307 Samples weichen um 1 LSB vom Gerät ab (Rundung double/float).
  Die vier kleinen Koeffiziententabellen (Attack, Decay, Hold, Rausch-Bandbreite) stehen in `wt_tabs.h` (beigelegt, je für 48 kHz
  und 44,1 kHz; erzeugt von `mk_tabs.py` aus dem Speicherabzug). `wt.c` + `wt_tabs.h` bauen sich mit `bld.sh` ohne weitere Dateien.
- Zustand je Stimme im Wortlayout der Firmware, dadurch wortweise prüfbar: Gegen den gelifteten Code (48 kHz, `cmp.js`, 18 Szenarien
  von Ringmodulation bis Note-Off-Hüllkurve) **bitgleich** in Ausgabe und Zustand, solange die Firmware-Wellentabellen eingesetzt werden;
  mit den selbst berechneten Tabellen höchstens 3·10⁻⁵ Abweichung. Zufallsfolgen (`fuzz.js`, 15 × 120 Blöcke mit Parameterwechseln,
  Anschlägen, Note-Off): Ausgabe gleich bis auf 1-ulp-Unterschiede von 2^x/Division (eigenes `exp2`, IEEE-Division statt der
  Newton-Näherung des DSP), die einzelne Sample-&-Hold-Schritte um ein Sample verschieben können.
- 44,1 kHz: Oszillatoren mit 88,2 kHz (2× überabgetastet), derselbe Halbband-Dezimierer, Tonhöhe über 1/(2·FS); Hold-Zeiten,
  Attack-Schritte, Decay-Faktoren und Bandbreiten-Pole zeitgleich umgerechnet (N·44100/48000 bzw. a^(48000/44100)); Körnchendichte
  des Grain-Rauschens und Drift-Zittern je Sekunde wie bei 48 kHz. Der Sinc-Umrechner 48→44,1 kHz entfällt für WaveTone (14 Samples
  weniger Latenz), Portamento rechnet die kürzeren Blöcke mit.
- synthcore3.js: `wtBlock` statt `waveBlock`; Preset-/LFO-/Modulationswerte gehen direkt in den Record des Moduls (`recWrite`).
  FM TONE und SWARMER unverändert (bitgleich, `t_cmp_wt.js`); SWARMER braucht weiterhin den L2-Teil des Abbilds.
- Vergleich alt/neu an allen WaveTone-Presets (`t_wt44.js`): Pegel ±0,1 dB (Rausch-Presets bis +0,6 dB, weil das Rauschen jetzt bis
  22 kHz statt bis 20,6 kHz reicht), Spektrum in den Bändern bis 30 dB unter dem Maximum ±0,5 dB (STAB17 mit Drift/Zufallsphase ±3 dB
  durch andere Zufallswerte). Hörvergleich: `wavetone_alt_vs_neu.wav` (je Preset erst alt, dann neu).
- Seite: Worklet und Hauptthread-Rückfall geprüft (Chrome, `pw_wave2.py`), keine Fehler, Last 2–3 % bei einem Akkord mit 4 Stimmen.

## 01.12.2026 (2) – SWARMER als eigenes Wasm-Modul, nativ 44,1 kHz; schlankere Seite

SWARMER läuft wie WaveTone als eigenes Modul `sw.wasm` (16 KB, Quelle `swarmer/modul44k/sw.c` + `sw_tabs.h`), ohne Firmware-Engine
und ohne Speicherabbild.

- Algorithmus aus der Firmware (Update `0x1c82c0`, Anschlag `0x1c8560`, Render `0x1c85ad`, Oszillatoren `0x1c3ee7`/`0x1c3daf`),
  Einzelheiten in FMTONE-RECON „Update 30“.
- Prüfung gegen den gelifteten Code bei 48 kHz (`cmp.js`, 10 Szenarien): **bitgleich** in Ausgabe und Zustand. Zufallsfolgen
  (`fuzz.js`, 20 × 120 Blöcke): Ausgabe bis 1,1·10⁻⁴ gleich; Rest sind 1-ulp-Unterschiede von 2^x, die ein Inkrement um 1 ändern.
- 44,1 kHz: Inkremente über 1/FS, die drei ANIM-Sinus-LFOs (0,99 / 2,0 / 5,0 Hz) mit umgerechnetem Q31-Koeffizienten und gleicher
  Amplitude, Bandgrenze der Wellentabellen 23000·44100/48000 Hz (Swarmer rechnet ohne Überabtastung). Der Umrechner entfällt.
- Vergleich alt/neu (`t_sw44.js`): Pegel ±0,05 dB (PADGHOST5R mit ANIM/N.MOD schwankend ±1 dB), Spektrum ±0,6 dB (PADGHOST5R 1,4 dB);
  Hörvergleich `swarmer_alt_vs_neu.wav`. FM TONE und WAVETONE bitgleich wie vorher (`t_cmp_sw.js`).
- Weil WaveTone und Swarmer das Speicherabbild nicht mehr brauchen, fehlt dort jetzt der L2-Teil (FM TONE bitgleich ohne ihn), und die
  FM-TONE-Engine ist ohne den gelifteten WaveTone-/Swarmer-Code gebaut (`ft31h.wasm`, 2,4 statt 4,0 MB; FM TONE bitgleich).
  Seite: 3,40 → 2,59 MB. Browser-Tests (Worklet und Hauptthread) ohne Fehler.

## 01.12.2026 (3) – FM TONE als eigenes Wasm-Modul, nativ 44,1 kHz; Projekt ohne Firmware-Engine

Mit FM TONE sind jetzt alle drei Tonmaschinen eigene, aus C gebaute Module. Die geliftete Firmware-Engine (`ft31h.wasm`), das
Speicherabbild (`ft_img3.bin`) und der Sinc-Umrechner 48 → 44,1 kHz sind aus der Seite verschwunden.

- `fmtone/modul44k/ft.c` (zusammengesetzt aus `ft_head/prep/disp/main.inc`) + `ft_tabs.h` + `fwmath.inc` → `ft.wasm` (54 KB, `bld.sh`).
  Algorithmus: 4 Operatoren, 8 Algorithmen, Feedback, HARM-Überblendung zwischen 26 Obertontabellen, 2× Überabtastung mit
  Halbband-Dezimierer, Hüllkurven, Velocity, Phasen-Reset, Detune. Einzelheiten in FMTONE-RECON „Update 31“.
- Firmware-Mathematik (`fwmath.inc`): powf (`0x1c0c76`), Division mit 3 Newton-Schritten (`0xb8b526`) und 40-Bit-Division
  (`0x1c06ba`) samt RECIPS-Startwert der DSP – gegen das Orakel 0 von 3694 Abweichungen. WaveTone und Swarmer nutzen sie jetzt auch
  und sind dadurch auch in den Zufallsfolgen **vollständig bitgleich** (vorher 1-ulp-Reste); hörbar ändert sich nichts
  (alt/neu an allen Presets ≤ −117 dB, `t_fwreg.js`).
- Prüfung bei 48 kHz gegen den gelifteten Code (`cmp.js`, 10 Szenarien; `fuzz.js`, 4 Seeds × 20 Folgen × 150 Blöcke):
  **bitgleich** in Ausgabe, Zustand und Puffern.
- Ausnahme HARM 78…88: Hier rechnet der geliftete Code falsch (Sprungtabelle `0x2662d0` wurde beim Liften fehlerhaft übersetzt,
  Ergebnis hängt vom Vorzustand ab). Das Modul folgt der analytischen Regel der Firmware, nicht dem Liftfehler.
- 44,1 kHz: Operatoren mit 88,2 kHz, Inkremente über 1/(2·FS), Attack-/Decay-Tabellen je Block umgerechnet
  (ATK·48000/44100, DEC^(48000/44100)), Delay-Teiler 81·48000/FS.
- Vergleich alt (Engine 48 kHz + Umrechner) / neu an allen 13 FM-TONE-Presets (`t_ft44.js`): Pegel im Halte- und Ausklingteil
  ±0,25 dB, Spektrum in den Bändern bis 30 dB unter dem Maximum meist ±1,5 dB. Größere Bandabweichungen nur bei Presets mit
  Detune (Schwebungsphase läuft anders) oder in sehr leisen Bändern; Anschlag 14 Samples früher (Umrechner-Latenz entfällt).
  Hörvergleich `fmtone_alt_vs_neu.wav` (ORCH1, STABECO6, CLANK15, TREBLE5; je erst alt, dann neu).
- synthcore3.js: neuer Konstruktor `Synth(sampleRate, dn2, ft, wt, sw)`; `ftBlock` ruft `ft_block` direkt. Velocity-Tabellen
  (640 Werte aus dem Abbild) eingebettet; eigener Base64-Dekoder, weil das AudioWorklet kein `atob` kennt.
- Seite: 2,59 → **1,66 MB**. Browser-Tests (Worklet und Hauptthread-Rückfall, `pw_wave2*.py`, `pw_swarm*.py`, `pw_render.py`) ohne
  Fehler; Selbsttest 0,02 ms je Block bei einer FM-TONE-Stimme.

## 01.12.2026 (4) – Korrekturen und Oberfläche

Quellen: `oberflaeche_1201/` (alle Bau-Blöcke im aktuellen Stand, neu `leg_block.py` und `big_block.py`).

- **FM DRUM RATIO fein im Symbol:** Die Firmware schreibt die Ratio mit Feinwert ins Symbol (z. B. 0.593, 13.60). Alle 32768 Rohwerte
  der Zeilen RATIO A/B im Emulator gezeichnet (`symbole/gly_rt.py`), zerlegt in Hintergrund + Zahl (12221 Läufe, `gly_rt2.py`,
  `gly_rs.py`); die Seite setzt die Zahl mit der 3×5-Ziffernschrift der Firmware zentriert ein – für alle Läufe pixelgleich geprüft.
  Integer-Werte erscheinen wie am Gerät als „1.0“, „10.0“.
- **PH.C:** Bereich 0…91, 91 = FREE (Symbol und Anzeige wie Firmware; Eingabe „FREE“ möglich). Die Kette setzt die Phase ab 91
  bereits nicht mehr zurück (geprüft: 45/90 zwei Anschläge gleich, 91/127 verschieden).
- **Legacy LP/HP als Näherung:** Rauschen (WAVETONE-Rauschgenerator) durch die Firmware-DSP in der SHARC-VM, 1260 Messungen
  (`legacy/meas.py`, `runall.py`, `runhp.py`), Vergleich in 1/6-Oktav-Bändern 40 Hz…15 kHz (`fit2–4.py`):
  - LP → Multimode TYPE 0, FREQ + 0,5, RESO 0,95·127·(R/127)^1,5 – mittlere Abweichung 1,8 dB
  - HP → Multimode TYPE 112 (zwischen BP und HP), FREQ − 2, RESO gleich – 1,5 dB (reines HP: 6,3 dB, weil die Legacy-Flanke flacher ist)
  - OFF → Multimode offen – 0,1 dB; Pegel im Mittel +0,5 dB, kein Ausgleich nötig.
  Oberfläche und Symbole zeigen die Legacy-Werte, die Kette bekommt die Näherung (beim Drehen, beim Typwechsel und beim Laden
  eines Presets; auch `Synth.toState` im Worklet). Vergleichsbild `legacy_vs_multimode.png`. Unterhalb FREQ 40 liegt die Grenze unter
  ~100 Hz und war mit dem Messaufbau nicht auflösbar; dort gilt dieselbe Formel.
- **Großer Wert statt Balken:** Felder ohne Firmware-Symbol (LFO DEST, Module, Track Setup, Portamento TYPE/SLOPE/STYLE/GATE, Key
  Tracking/Velocity Mod DEST …) zeigen den Wert groß in der Werte-Schrift im Grafikfeld.
- **Drehregler:** DEPTH 1–4 (Velocity Mod, Key Tracking) mit dem bipolaren DEP-Regler der LFOs, Portamento AMNT mit dem PTIM-Regler
  (0…100 auf den Reglerweg).
- Seite 1,70 MB; Browser-Tests (Worklet, Hauptthread-Rückfall, Preset-Laden mit Legacy-Filter) ohne Fehler.

## 01.12.2026 (5) – Notch in der Oberfläche

Die Kette (aus dem Move-Projekt) hat als Filtertyp 6 den eigenen Notch; er stand bisher nur in der Module-Liste (FLTR).
- Filter-Auswahl oben um „Notch“ ergänzt; Module-Liste zeigt „Legacy (approx.)“ statt „Legacy (n/a)“.
- FILTER-Seite: TYPE-Platz heißt „Q“ (Drehregler-Symbol), FREQ + RESO teilen sich eine Kurvengrafik über zwei Felder im Raster der
  Firmware-Filterkurven (Rahmen, 0-dB-Linie, FREQ-Achse wie Multimode). Kurve aus H(s)=(s²+w0²)/(s²+s·wp/Q+wp²), wp=w0·2^(−RESO/127),
  Q=0,5·40^(Q/127); gegen Rauschmessungen der Kette geprüft (`nspec.js`, `notch.png`: Kerbe 20 Hz·1000^(FREQ/127), Breite nach Q,
  Anhebung darunter +6 dB bei RESO 64, +12 dB bei 127). Quelle `notch_block.py`.

## 01.12.2026 (6) – Module/TABLE je Maschine, SWARMER mit Phasenverzerrung

- **FM DRUM:** TABLE bleibt auf der Module-Seite, jetzt mit dem TBL-Symbol von WAVETONE (HARM/PRIM). Bei TABLE = PRIM zeigen
  OP.C und OP.AB auf FM DRUM 1/4 das PRIM-Wellensymbol der Firmware (WAVETONE-Zeichenfunktion; Sinus → Dreieck → Säge → Puls,
  OP-Wert 0…127 auf WAV 0…120, wie die Kette die PRIM-Tabelle überblendet).
- **FM TONE, WAVETONE:** TABLE entfällt auf der Module-Seite (war dort wirkungslos).
- **SWARMER:** Statt TABLE steht dort **PD** (Phasenverzerrung wie WAVETONE PD, Symbol und Anzeige von WAVETONE PD1, 0…100 %).
  Neu in `sw.c` (`pd_set`, `pd_warp`): Knick der Phase bei PD, an der Knickstelle halbe Tabelle, Knick wie bei WAVETONE gegen Aliasing
  begrenzt; wirkt auf Haupt- und alle sechs Schwarm-Oszillatoren (nach der ANIM/N.MOD-Phasenmodulation). PD 50 % = aus und bitgleich
  zum bisherigen Modul (3 Presets geprüft). Gespeichert unter Preset-Id 41 (Record-Wort 109); beim Laden eines Presets immer 50 %,
  weil dort in echten Presets Reste stehen. PD ist auch LFO-Ziel.

## 01.12.2026 (7) – Abschlussprüfung und Optimierung

- **Alle 46 hochgeladenen Presets** im Browser geladen und mit zwei Noten gespielt (`pw_all2.py`): keine Fehler, kein NaN, alle
  klingen (die zwei „untitled“-Dateien enthalten keine Presets). Alle Browser-Tests (Worklet, Hauptthread-Rückfall, Legacy, Notch,
  Module/PD) ohne Fehler.
- **Seite 1,70 → 0,92 MB:** Die FM-DRUM-Kette stand doppelt in der Seite (roh als Base64 und komprimiert für die Tonmaschinen).
  FM DRUM entpackt jetzt die komprimierte Fassung (`opt_block.py`). Voraussetzung ist DecompressionStream („deflate-raw“,
  Chrome/Edge 103+, Firefox 113+, Safari 16.4+), das die Tonmaschinen schon brauchten.
- **Schmale Fenster:** Zellen laufen nicht mehr über; unter 640 px entfällt die kleine Wertanzeige (der Wert steht im Grafikfeld
  bzw. im Zahlenfeld).
- Toter Code aus synthcore3.js entfernt (Adresshilfe der alten Firmware-Engine).
- **Last** (Node, 8 Stimmen, je 128 Samples): FM TONE 0,13–0,20 ms (4–7 % Echtzeit), WAVETONE 0,32–0,36 ms (11–13 %),
  SWARMER 0,18–0,20 ms (6–7 %) (`t_perf.js`).
- SWARMER-PD per LFO geprüft: wird im Modul auf 0…100 % begrenzt.
- Bekannt, nicht geändert: Bei stark übersteuerten FM-DRUM-Presets (z. B. CLANK2, OVER 127, LEV 127) erreicht die Kette am Ende ihren
  16-Bit-Ausgang und begrenzt einzelne Samples; das liegt in der übernommenen Kette selbst, vor der Lautstärke.

## 01.12.2026 (8) – Keine abgeschnittenen Samples mehr bei FM DRUM

- Ursache: Die übernommene Kette (Move-Modul) rechnet ihren Ausgang mit Pegel 0,4 und hat einen Soft-Limiter ab 0,8
  (0,8 + 0,2·tanh(5·(|x|−0,8))) vor dem 16-Bit-Ausgang. Bei lauten FM-DRUM-Presets griff er stark: CLANK2 1530 Samples je Note,
  MY HIHAT 85, CLANK16 9. Das Gerät hat dort keinen Limiter: Firmware-DSP in der SHARC-VM (`legacy/vmclank.py`) gibt für CLANK2
  einen Scheitelfaktor von 7,2; die Seite vorher 3,4 (zusammengedrückt), jetzt 6,7.
- Lösung: Kette `dn2t.wasm` (aus dn2s, `patch_head.js`): Ausgangspegel 0,1 statt 0,4, also 12 dB Reserve; die Seite gleicht ×4 aus.
  Der Soft-Limiter sitzt jetzt nur noch als Schutz ganz am Ende nach der Lautstärke (FM DRUM und Tonmaschinen); bei den
  Standard-Einstellungen wird er nicht erreicht (CLANK2: Spitze 0,46).
- FM TONE, WAVETONE, SWARMER: bitgleich zu vorher (sie lesen den Float-Abgriff der Kette; dort hat der Limiter nie gegriffen).
  Hörvergleich `clank2_alt_vs_neu.wav` (erst alt, dann neu).

## 01.12.2026 (9) – Vergleich mit Hardware-Aufnahmen (909-Presets), Anschlagskurve bei FM DRUM

- Aufnahme vom Gerät (BD1 CP1 HH1 HH1EDGG RS1 SN1 TOM, `hardware909/hwcmp.py`) gegen die Seite (gleiche Note C4, Velocity 100,
  LFOs an): Hüllkurven und Spektren der ersten 400 ms stimmen bei allen sieben gut überein (Spektrum im Mittel 0,5–1,9 dB).
  Bild `909_hardware_vs_seite.png`.
- **Fehler gefunden und behoben:** FM DRUM spielte die Anschlagskurve (VEL TO VOL) immer linear. Die Kurventabelle kam aus dem
  Speicherabbild der alten FM-TONE-Engine, das seit dem Umbau auf eigene Module fehlt. Jetzt aus den eingebetteten Kurven.
  Wirkung bei Velocity 100 und EXP 2: −8,6 dB (vorher 0 dB). Pegel relativ zu BD1 danach innerhalb von 1–4 dB der Hardware
  (vorher HH1/HH1EDGG/TOM 8–10 dB zu laut).
- Die SHARC-Emulation (Firmware-DSP allein) ist als Referenz nur bedingt brauchbar: LFOs und Modulationsmatrix laufen auf der
  ColdFire und fehlen dort, und ihre FM-DRUM-Ausgabe zeigt einen treppenförmigen Sinus mit Rauschteppich, den die echte Hardware nicht
  hat (BD1/TOM in der Aufnahme so sauber wie die Seite).
- Bekannt: RS1 oberhalb 2 kHz 5–10 dB leiser als die Aufnahme; im Ausklang der Aufnahmen hört man die FX-Sends des Geräts (Hall,
  Chorus), die die Seite nicht hat.

## 01.12.2026 (10) – Knick nach 32 Samples beim Notenstart behoben (909BD1)

- Ursache in der übernommenen Kette: Beim Note-On setzt die Stimme (`$f48`) den Rücksetz-Merker (+34332) erst am Ende ihres ersten
  32-Sample-Unterblocks; zurückgesetzt wurden Filter und Stimmenzustand damit erst im zweiten Unterblock, obwohl die Klangerzeugung
  schon lief. Ergebnis: Einbruch bzw. Nachschwingen nach 32 Samples (bei Multimode, Lowpass 4, Equalizer; nicht bei Comb/Notch), bei
  allen Maschinen. Gefunden per Instrumentierung der Null-Schreibzugriffe (`instr.js`, `trace.js`).
- Kette `dn2u.wasm` (`patch_rst.js`): Rücksetzen sofort beim Note-On (Prüfung auf +34332 oder Note-On-Merker +34328 am Anfang,
  beide am Ende gelöscht). BD1-Anfang jetzt wie die Hardware-Aufnahme (`909bd1_anfang.png`); folgende Noten starten außerdem ohne
  Rest des vorigen Filterzustands.
- Alle Presets geladen und gespielt (keine Fehler, kein NaN); Vergleich mit der Hardware-Aufnahme unverändert gut.

## 01.12.2026 (11) – Umschalter per Klick auf die Grafik

- Klick (ohne Ziehen) auf die Grafik eines Umschalters schaltet zum nächsten Wert weiter, am Ende wieder zum ersten: alle Regler mit
  2–5 ganzzahligen Stufen (RSET, A.RSET, MODE AHD/ADSR, SR.RT, OD.RT, BW.RT, Legacy LP/HP/OFF, LFO MODE, M.OCT …). Ziehen wie bisher.
  Geprüft (`pw_click.py`): A.RSET, MODE, SR.RT, OD.RT, BW.RT, RSET je zweimal geklickt → hin und zurück.
- Nachgereichte Quellen (dnvoice.c/.h, params_gen.h): params_gen.h zeigt einen älteren Stand der Kette (Lowpass 4, Comb−/+ noch
  „n/a“) als die Seite (dn2r…); für einen Neubau aus C fehlen weiterhin fltr1.c/.h (Filter, Hüllkurven, BR/OD/SRR), die
  FM-DRUM-Quelle zu fmdrum.h, dn2lfo_tab.h und plugin_api_v1.h. Die beiden Korrekturen bleiben deshalb Patches am fertigen Modul.

## 01.12.2026 (12) – FM DRUM mit 16 Stimmen, Stimmen-Auswahl und CPU-Last wie die anderen Maschinen

- FM DRUM läuft jetzt über dieselbe Synth-Engine wie FM TONE/WAVETONE/SWARMER (AudioWorklet bzw. Hauptthread-Rückfall): je Stimme
  eine Kette, bis 16 Stimmen, Stimmen-Auswahl, Selbsttest und CPU-Last; Spielmodus, Notenpriorität, Anschlagskurve, Keytracking und
  Velocity-Mod (jetzt auch auf die FM-DRUM-Parameter, `Synth.MODK_FMD`) aus der Synth-Engine.
- `synthcore3.js`: Maschine 2 = FM DRUM; der Ketten-Merker 504492 (eigenen Oszillator überspringen) steht bei FM DRUM auf 0 – auch nach
  dem Zurücksetzen einer Stimme aus dem Abbild (vorher bei Stimmenklau stumm).
- `drumsyn_block.py`: Audio aller Maschinen über die Synth-Engine; die Hauptthread-Kette X liefert nur noch Parameterliste/Anzeige.
- Klang unverändert: Vergleich der 909-Presets mit der Hardware-Aufnahme liefert dieselben Werte wie vorher. Browser-Tests (alle Presets,
  Worklet und Rückfall, Legacy, Notch, Module, Klick-Umschalter, 8er-Akkord mit 16 und 3 Stimmen) ohne Fehler.
