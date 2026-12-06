# FM TONE Port – Rekonstruktion (Stand 2026-11-20)
- Firmware .syx: 18676 Pakete à 128 B, Header f0 00 20 3c 15 00 7e, Nutzdaten ab Byte 10, 8→7-Bit-Packung. Dekodiert (Bitreihenfolge 0 oder 1 liefert Versionsstring "260930 10:59:50"), danach Rest wie verschlüsselt/komprimiert -> Entschlüsselung/Sektionsformat noch offen.
- section_3_MAIN_OS.bin (Upload, 2.5 MB) enthält 68k-artigen Code (4e71-NOPs); SHARC-Image dort vermutlich eingebettet -> noch zu lokalisieren.
- Nötig für bitgenauen Port: SHARC-Image finden, SHARC+-Decoder/VM, Disassembler-DB, Lifter, FM-TONE-Routinen (Voice-Funktion 0x1c8ef1 aus NOTES-voicechain.md als Ausgangspunkt).

## Update 2026-11-20 (Toolchain wiederhergestellt)
- Abschnitt 7 (blob) = SHARC-Programm als ADI-Boot-Stream (dn2_firmware_explore docs/sharc-image.md). Geladen mit dn2-cfw/scripts/t32_load.py.
- VM: dn2-cfw/tools/sharcvm (selftest 7/8). Dekoder: digikit-Fork naturarum/digikit (Branch dn2-1.12) unter dn2-cfw/vendor/digikit.
- Render-Einstiege (prior-art-2026-10.md): FM TONE 0x1c54c7 + 0xb82728, WaveTone 0x1c6d4a, FM DRUM 0x1c778b, Swarmer 0x1c85ad.
- Voice-State: Basis 0x2554b8, Stride 0x234/Stimme; FM TONE +0x8 (Stride 0x240), WaveTone +0x2408 (0x30c), FM DRUM +0x54c8 (0x2e8), Swarmer +0x8348 (0x55c).
- Neuaufbau komplett per rebuild-toolchain.sh.

## Update 2026-11-20 (VM-Treiber für FM TONE, Zwischenstand)
Harness: fullblock.FullDSP (Frame schreiben, Block rechnen) + probe.py (geordnete Probes via vm.run(stop=pc)); sharcvm.c um vm_set_rwatch/vm_get_rwatch ergänzt.
Frame-Layout (verifiziert durch Diff-Scans):
- 0x00 = 3; 0x22 (32 Bit) = Trigger-Maske, Bit r = Stimme r (Test bei 0x1c2cd6, Zweig 0x1c31b3 = neu getriggert)
- 0x02+2r = Note (Wert = Note<<8, Gleitkomma 60.0 landet an mehreren Stellen, z.B. 0x254b14); 0x94+2r = Maschinentyp (0 = FM TONE); 0x74+2r = Stimmenpegel
- Slot k (>=25) bei 0xda + 2*(k-25) = 0xda + 0x92*r + ... ; Parameter-ID i (preset/DNX) -> k = i - 8
- FM TONE (syn[0]): ALGO id33→k25, RATIO C 34→k26, RATIO A 35→k27, RATIO B 36→k28 (2 Felder), HARM 37→k29, DTUN 38→k30, FDBK 39→k31, MIX 40→k32, PHRT 41→k33, A ATK/DEC/END/LEV 43..46→k35..38, B 47..50→k39..42, ADEL 51, ATRG 52, ARST 53, BDEL 54, BTRG 55, BRST 56 (k43..48), PITCH 58→k50, P2A4 59, RALL 60, LVAB 61, ATAB 62, DCAB 63, EDAB 64, DEAB 65, COFF 66, AOFF 67, B1OF 68, B2OF 69, KTA 70, KTB1 71, KTB2 72 (k62..64 zuletzt)
- Render: Aufruf 0x1c9627 → 0x1c54c7 (R4 = Zustand 0x2412a0 + ?, R8 = Record 0x2554b8 + 0x234*v, R12 = Ausgabepuffer 0x804ace90), danach 0xb82728. Rückkehr-Probe bei 0x1c962e. Algorithmus-Wort: DM(R4+0x87).
- Offen: Ausgabe der Synthese ist im Harness noch 0 (Operator-Puffer 0x25e1e8.. leer). Vermutlich fehlt eine Bedingung (Hüllkurve/Gate/Pitch). Nächster Schritt: Operator-Pfad tracen.

## Update 2 (Funktionskette pro Stimme, FM TONE)
Dispatch 0x1c8ef1 pro Stimme (Typ 0): 0x1c90ba ruft 0x1c4f04 (Frequenz-/Ratio-Prolog, nutzt Hilfsfunktion 0x1c0c76 mehrfach, springt bei Schwelle 0x180000 nach 0x1c513c), danach 0x1c9627 ruft 0x1c54c7 (Algorithmus-Auswahl über Zustandswort +0x87, Resampler-/Mischstufe über Puffer 0x25e1e8.., 64-Sample-Schleifen), Algorithmus 7 = Funktion 0x1c57d2. 0xb82728 wird für Stimme 0 nicht nach 0x1c962e erreicht (nur aus Konverter 0x1c2252/0x1c226a).
Stand: Aufruf läuft, Ausgabe weiterhin 0. Vermutung: Eingangsgrößen des Prologs (Tonhöhe/Ratio-Tabellen) noch nicht richtig; als Nächstes Prolog 0x1c4f04 mit Probes (Zustand 0x2412a0 vorher/nachher) zerlegen.

## Update 3 (2026-11-20 Abend)
- Fehlende Bedingung 1 gefunden: globales Wort 0xa52 (PATTERN_VOL) muss 0x7f00 sein (und 0xd8 Tempo), sonst ist ALLES stumm. Mit gesetztem 0xa52 klingen Typ 2 (= FM DRUM) und Typ 3 (= Swarmer) sofort; Typ 1 (WaveTone) und Typ 0 (FM TONE) bleiben 0.
  => Maschinentyp-Zuordnung: 0=FM TONE, 1=WaveTone, 2=FM DRUM, 3=Swarmer (Routinen-Treffer bestaetigt: 0x1c6d4a nur Typ1, 0x1c85ad nur Typ3).
- 0xb82728 ist NICHT die FM-Synthese, sondern der 32-Sample-Filter (Biquad-artig, I5=Eingang R8, I3=Ausgang R12), wird fuer alle Typen aufgerufen.
- FM TONE laeuft fuer Stimme 0 komplett durch (0x1c4f04 -> 0x1c54c7 -> Algo-Fall 0x1c57d2 -> Stufen 0x1c36ed/0x1c37b4/0x1c3911), alle Schreibzugriffe auf die Operator-Puffer 0x25e1e8..0x25e9e8 sind 0.0 -> Operator-Phaseninkrement/Frequenz ist 0 (Operator-Zustand bei 0x2413b4/0x241438 hat nur [0]=1.0, keine Frequenz).
- Sweeps ohne Wirkung: alle Frame-Kopfwoerter 0..0xda, alle Slots 0xda..0x1e0 einzeln auf 0 / 0x7f00, Init-aehnlicher Parametersatz.
- Naechster Schritt: 0x1c54c7..0x1c57d2 (Pitch -> Phaseninkrement) disassemblieren; pruefen, wo Note (60.0 liegt bei 0x254b14/0x24399c/0x249b30) in die Operatorfrequenz eingeht.
- Skripte: fmtone-probes/ (ftframe.py baut Frame aus .dn2pst; ft29/30 Typ-Test; ft34 Schreib-Watch).

## Update 4 (2026-11-20 spaet)
- probe.py hat jetzt call_repeat(vm,entry,pc,hook): Hook bei JEDEM Treffer von pc (Schritt via vm.run(1,stop=0xfffffe)).
- 0x1c54c7 wird 16x/Block gerufen (eine pro Stimme), nur Stimme 0 laeuft in den Algorithmus-Zweig. Trigger-Frame wirkt erst im Folgeblock (Flag), Zweig 0x1c55cf->0x1c6603 ist nur ein Zustands-Clear, kein Abbruch.
- Algorithmus-Wort (state+0x87) folgt dem ALGO-Parameter (0..7) korrekt; kein Algorithmus klingt -> Ursache liegt davor.
- Prologue 0x1c4f04 schreibt Ratio-Tabellenwerte (0x2656c0/0x265710) nach state+3/+0x45/+0x66 -> korrekt (Ratio-Index = raw>>8).
- WICHTIG: Note (Frame 0x02) landet nur in 7 Speicherworten (u.a. Floats bei 0x24399c/0x249b30/0x254b14), NICHT im Voice-Record 0x2554b8 und nicht im Operator-Zustand. Frequenz/Phaseninkrement bleibt 0, Operator-Eingangspuffer 0x25d980/0x25dd88 werden nie beschrieben.
- Hypothese: Note/Pitch wird fuer FM TONE von einer anderen Routine (Voice-Allokation/Pitch-Smoothing, z.B. Pfad 0x1c90c5ff / 0x1c91xx) in den Record kopiert, die in meinem Frame nicht anspringt (Bedingungen DM(I2-16), DM(I4+5) bei 0x1c90c5/0x1c90cb).

## Update 5
- Block 0x1c9158..0x1c91ad im Dispatcher rechnet (Note-48)/12 und Key-Tracking (record+0x208 <- Frame-Wort 0x146 = Slot 79 = Filter KEY.T) -> das ist die FILTER-Cutoff-Notenfolge, NICHT die Oszillatorhoehe. (Maschinentyp-Sprungtabelle 0x8052dba4 indiziert mit record-Typ.)
- PITCH-Slot (Frame 0x10c, k50) landet in record+0x7c (0.25..0.75) und wird vom Prolog 0x1c4f04 gelesen (F2=rec[31]*32768, trunc, +0xc000 ...), aber der Operator-Zustand aendert sich nach 3 Bloecken NICHT (Speicher-Diff: nur 3 Woerter) -> Prolog-Ergebnis wird im Folgeblock verworfen/uebersprungen (Sprung 0x1c5016 -> 0x1c513c bei R14 > 0x180000?).
- Naechster Schritt: Prolog 0x1c4f04 in Block 0 und Block 1 vergleichen (Probe bei 0x1c5016: R14, R2).

## Update 6 (Init-Patches vom User, Emulator-Repo)
- User hat die 4 Init-Patches (.dn2pst) + WAV der Init-Klaenge geliefert (uploads: H253_FM_TONE, H254_FM_DRUM, H255_WAVETONE, H256_SWARMER, dnii_init_patches_sound_*.wav). Emulator: github.com/xerydian/elektron-emu (Digitone-II, benoetigt OS 1.11, fuehrt ColdFire per Unicorn + SHARC rekompiliert; enthaelt KEINE Frame-Dumps/DSP-Quellen, README erwaehnt DSP 48 kHz, 32-Sample-Frames, 1374 Worte).
- Harness-Check mit echten Presets: FM DRUM-Preset (CLANK3) klingt in meinem VM-Lauf (Typ 2) -> Harness/Frame-Aufbau ist grundsaetzlich ok. Init-FM-DRUM stumm (Werte DEC 0 usw., Zuordnung evtl. falsch), Init-Swarmer klingt (0.37), Init-WaveTone sehr leise (0.0014), Init-FM-TONE stumm.
- FM TONE: 240 Zufallsbelegungen der Slots k25..65 -> nie Ton. Alle 16 Stimmen getriggert -> stumm. Sinus-Tabellen sind vorhanden (0x25d980 u. 0x25e9e8 enthalten sin()), also kein Tabellenproblem.
- Oszillator = Schleife 0x1c3999 (64 Samples): Phase R12=DM(R4+2), Inkrement R7=DM(R4+3) (24-Bit-Akkumulator), Tabellenzeiger DM(R4+21). Operatorwort R4+0 = Ratio (float, vom Prolog), R4+5 -> *0x4b22f980 -> R4+6 (Frequenzumrechnung im Update-Pfad 0x1c394b..0x1c3960, nur wenn Flag R4+0x80 != 0). R4+5 wird im Algorithmus-Zweig aus DM(Record+7) (=0x1c) gesetzt (0x1c57e2/0x1c57f8). In den beobachteten Operatorbloecken ist Wort 5/Phaseninkrement 0.
- Naechster Schritt: Update-Pfad 0x1c394b..0x1c3970 und Quelle von Record-Wort 7 (Frequenz) verfolgen; testen ob Inkrement-Wort (R4+3) bei Setzen von Hand Ton liefert (Versuch mit 0x00060000 auf state-Woertern 3/36/69/102 war falsche Stelle: richtige Stelle ist R4+3 des jeweiligen Operatorblocks).

## Update 7 (WaveTone als Aufwaermuebung)
- Referenz-WAV (User): 4 Toene C4 (261.6 Hz): FM TONE ~0.5-2.0 s, FM DRUM ~2.5-4.0 s, WaveTone ~4.7-6.5 s (reiner Sinus 262 Hz, Peak 0.31 -> 0.23 sustain), Swarmer ~6.9-8.5 s. Alle Init-Patches in .dn2pst vorhanden.
- WICHTIG Parameterumrechnung preset-raw -> Frame-Wort ist parameterabhaengig: Prozent-Parameter (0..100, raw = v*256) muessen als raw*127/100 gesendet werden (WaveTone OFS/PD/LEV ids 36,37,38,42,43,44). Mit der Skalierung klingt WaveTone (Peak 0.133 vs Ref 0.31, Huellkurve aehnlich), ohne praktisch stumm.
- Aber: mein WaveTone-Signal ist KEIN sauberer 262-Hz-Sinus: Spektrum 3-25 Hz + ~1000 Hz + 1740 Hz, Wellenform treppenartig (Plateaus ~20 Samples). Frequenz unabhaengig von Note und TUN. Kein Einzel-Slot (k25..64, 5 Werte) bringt ein sauberes Signal. Speicher-Diff: TUN aendert Record-Wort 0x9c und die Wellentabellen-Zeiger (L2 0x200308dc/0x2004091c), Note taucht nur in 0x24399c (WaveTone-State-Wort 0xbd rel. 0x2436a0) auf; Pitch-Update 0x1c694a liest Note aus State+0xbf*4 relativ zu 0x2436a0 (korrekt) -> Pitchberechnung plausibel, Fehler vermutlich spaeter (Resampler 0x1c6df6.., Oszillator 0x1c44ae/0x1c43ca) oder Block-/Sample-Anzahl-Argument.
- Gleiches Problemmuster wie FM TONE (tonhoehenunabhaengig/stumm) -> gemeinsame Ursache bei Ton-Maschinen wahrscheinlich (Swarmer funktioniert, Note aendert Frequenz).
- Updates pro Block: WaveTone 0x1c694a 1x/Block, 0x1c6757 + 0x1c6c13 nur im Trigger-Block.

## Update 8 (WaveTone Inkrement-Suche)
- Note im State ok (state+0xbf = 60.0), Pow-Tabelle ok (2^-0.75 = 0.5946 korrekt), Oszillator-Puffer 0x266490 enthält Rampen statt Audio.
- Oszillator-Inkremente (State-Wort 0x10+6/7) bleiben 0: Pitch-Update 0x1c694a nimmt für R9 (Mip-/Tabellenindex = trunc(F2) bei 0x1c69fe) den Wert 0, Sprungtabelle 0x266aa4[0]=0x1c6bb8 ruft 0x1c413e mit R12=0 → Inkrement = float(R12)*... = 0.
- MOD-Slot (id 45) auf 3 gesetzt erzeugt Inkremente ≠ 0, löst das Problem aber nicht (Ton bleibt ~0 Hz) -> vermutlich fehlen im handgebauten Frame weitere Felder (Voice-Record Wort 25 bleibt 0).
- Nächster sinnvoller Schritt: echten Frame aus dem Emulator (OS 1.11) für Init-WaveTone + Note-On dumpen und mit meinem Frame vergleichen.

## Update 9 (DURCHBRUCH: echte Frames aus dem Emulator, OS 1.11)
- Emulator (elektron-emu, patched Unicorn) in meiner Umgebung gebaut: dn_exec_nosimd.c sprengt den Compiler-RAM -> durch Stub (ruft dni_exec_simd) ersetzt; Frame-Dump per DNFRAME_DUMP (patch in outputs/frame-dump). Treiber drv.c bootet OS 1.11, sendet Note-On C4 (Kanal 1).
- Frames: 2748 Byte, Wort0=3, Big-Endian-Halbwoerter, exakt das Layout meiner VM-Frames (nur Byteorder tauschen). Default-Track im Emulator = Maschinentyp 1 (WaveTone-Code läuft), alle 16 Tracks gleich.
- Echte Werte: 0xa52=0x6e00, 0xd8=0x25f8, 0xd4=0xffff, Vel 0x6400; Slots k=50..61 stehen auf 0x4000 (neutral), viele weitere Slots != 0 (Defaults). Mein handgebauter Frame hatte diese Felder 0 -> Oszillator-Inkrement 0.
- LOESUNG: echten Frame als Vorlage nehmen (Big->Little-Endian), nur bekannte Preset-Slots darueberschreiben:
  * WaveTone Init (H255, Prozent x127/100): 264 Hz Sinus, Peak 0.206.
  * FM TONE Init (H253): 261.8 Hz Sinus, Peak 0.181 (Maschinentyp 0).
- Skripte: fmtone-probes/real1.py, real3.py (WaveTone), real4.py (FM TONE). Frames: frame-dump/*.bin.
- Naechste Schritte: fehlende Felder der Vorlage identifizieren (welche Slots genau noetig), Pegel gegen Referenz-WAV, dann bitgenau liften (FM TONE zuerst).

## Update 10 (Lifter-Vorbereitung FM TONE)
- Harness: fmtone-probes/ftreal.py (echter Frame als Vorlage). Einzel-Probe: probe.call_probed (call_repeat endet in einem Trap, weil nur eine Stop-Adresse existiert).
- Aufruf FM-TONE-Dispatcher 0x1c54c7: R4 = State 0x2412a0, R8 = Voice-Record 0x2554b8, R12 = 0x804ace90, Rueckkehr 0x1c962d; Stack-Args u.a. 0x34800000 (2^-22), 0x45000000 (2048), 0x461c0000, 0x46a00000.
- Ein Aufruf (Init, Algorithmus 7): 9509 Befehle, 760 verschiedene PCs; Bereiche 0x1c35xx-0x1c3axx (Operator-Stufen), 0x1c54xx-0x1c57xx (Dispatcher), 0x1c63xx-0x1c65xx. Mit Zufallsparametern: ~1500 PCs, 186 Befehlsformen (ft_cov.json / ft_trace.json).
- Der Emulator-Uebersetzer (dn_gensrc, dsptool gensrc) erzeugt nur Emulator-Code (op_5move/mem_move gegen rt.h, 476 Dateien) -> kein sauberes Synth-Modul; wird nicht verwendet.
- Plan: neuer Lifter (Python) auf Basis von decode.py/translate.py + sharcvm.c-Semantik: pro Funktion C mit R()/I()/M()-Makros, bitgenauer Test gegen die VM.

## Update 11 (Lifter v0: FM-TONE-Dispatcher bitgenau)
- lifter/: lift.py (Explorer + C-Emitter), snap.py/capture.py (Zustands-Snapshots der VM am Ein-/Austritt 0x1c54c7 / 0x1c962e), ft_test.c (C-Test gegen Snapshots), lift_core.c (Kopie von sharcvm.c), ft_lift.c (erzeugter Code, 1558+22 PCs).
- Verfahren: Coverage-Universum (3 Zufallslaeufe, ft_cov_s*.json) -> statische Erreichbarkeit -> pro Call-Ziel eine C-Funktion mit Labels; jede Instruktion = exec_insn() der VM auf konstantem insn_t; Delay-Slots (pend), DO-Schleifen (VM-Loopstack), indirekte Spruenge (switch ueber alle PCs; unbekanntes Ziel = Funktionsende, so kehrt der Dispatcher ueber `JUMP indirect` zurueck).
- Wichtig: der Dispatcher schreibt in DDR (0x804ace90 = Ausgabepuffer-Argument R12) -> Snapshot enthaelt DDR-Fenster 0x80400000+1MB.
- Ergebnis: 56/56 Snapshots (Zufallsparameter, Noten, Note-off) bitgenau (L1/L2/DDR-Fenster + R/I/M/L/B-Register) gegen die VM. Laufzeit 98 us pro Stimmen-Block (interpretierend); Spezialisierung der Instruktionen folgt.

## Update 12: Legacy-Filter (Typ 4) bitgenau gelifted
- lift.py um `stops` (Austrittsadressen) und `prefix` erweitert; capture2.py = generische Regionen-Aufnahme (Eintritt/Austritt, Filtertyp, Zufallsparameter); gen_leg.py + rg_test.c = Lift + Test.
- Render-Teil 0x1c9bf7 -> 0x1c98b9 (inkl. 0xb81526, Schleifen): 130 Befehle, 6/6 Snapshots bitgleich.
- Update-Teil 0x1c97d9 -> 0x1c9838 (inkl. 0xb81734, 0x1c06ba): 285+22 Befehle, 8/8 Snapshots bitgleich.
- Nicht abgedeckt: 0x1c9838..0x1c984b (Aufruf 0xb818c7, nur bei geaendertem Zustand, im Lauf nie erreicht).

## Update 13: BR-Stufe lokalisiert und gelifted (Zwischenstand)
- BR (Frame k95 -> Record w113 Byte0; 0x4000 -> 1) wird im Prep bei 0x1c90fb gelesen. Der Puffer 0x804acf90 aendert sich bei BR erst innerhalb der 16er-Schleife um 0xb80c39 (ruft 0xb809f2); die Stufe selbst ist bitgenau gelifted (br_a.c, 6/6 Snapshots, Eintritt 0xb80c39, Austritt 0x1c9504).
- Offen: Abbildung BR-Wert -> Koeffizienten (0xb809cb im Prep), Zustandsinitialisierung; Berichtigung Update 12: Aufruf 0xb818c7 (0x1c9842) nicht separat verifiziert.
- LP4 (Typ 1, 0xb80f2e/0xb81144) noch nicht gelifted, folgt.

## Update 14: Key-Tracking (Filter) bitgenau gelifted
- Block 0x1c9158 -> 0x1c91ad (Austritt = indirekter Sprung in die filtertypspezifische Prep, Tabelle 0x8052dba4): Note (DM(I4)) minus 48, durch 12, Oktavkorrektur, mal KEY.T (Record+0x24-Wort I0+9), plus Cutoff-Basis, begrenzt auf <=1.0. 12/12 Snapshots (Filtertyp 0 und 4) bitgleich. Datei kt.c.
- Snapshot-DDR-Fenster auf 0x200000 erweitert (Tabelle 0x8052dba4/0x8052dbc0 liegt darueber); rg_test.c, snap.py angepasst.
- Hinweis: Update 13 (BR) und 12 (Legacy) wurden mit dem alten Fenster verifiziert, das fuer diese Regionen ausreichte.

## Update 15: Lifter-Tempo (exec_fast)
- lift_core.c: exec_fast() = inline Schnellpfad fuer unbedingte SISD-Befehle (COMPUTE, SHIFTIMM, UREG_IMM, UREG_MOVE, MODIFY-imm, DAG-NW) mit konstantem insn_t; alles andere faellt auf exec_insn zurueck. lift.py emittiert exec_fast.
- FM-TONE-Dispatcher: 98 us -> 64 us pro Block, 4/4 Snapshots bitgleich; Legacy render/update, Key-Tracking, BR-Stufe weiterhin bitgleich.
- Rest: Mehrfach-Compute (exec_compute_slow, ~15 %), Spruenge/DAG-Sonderfaelle (exec_insn, ~12 %).

## Update 16: FM-TONE-Dispatcher als Wasm (Voice 0), bitgleich
- Footprint: nur 7 Speicherseiten (0x241000, 0x255000, 0x25e000, 0x265000, 0x266000, 0x26f000, 0x804ac000 = 28 KB) + Registerzustand am Eintritt (Stimme 0, alle Register konstant ausser B12/B13).
- Das gelifteter Code mit tausenden `goto` liess clang (wasm32) per OOM sterben (irreduzibler Kontrollfluss). Loesung: Text-Transformation in Dispatch-Schleife `for(;;) switch(pc_)` (labels -> case, goto -> pc_=...; continue; indirekte Spruenge -> pc_=ptgt). Kompiliert in 2 s bzw. 48 s (mit Inline-Schnellpfad).
- Freestanding-Shim (wshim.c/h): memcpy/memset/memcmp, frexp/ldexp, __multi3, __ashrti3.
- Node-Test (test.js): Ergebnisseiten == native Snapshot B, Trap 0 (PASS). Liftoff ~420 us/Stimmenblock; TurboFan (node) stuerzt beim Tier-up in V8 (LoopExitValue-Check) ab -> Funktion in kleinere Stuecke teilen / --no-wasm-tier-up.
- Offen: Stimmen 1..N (Register-/Zeigerversatz je Stimme), Frame->Record-Umwandlung (0x1c2712), Anbindung Kette.

## Update 17: Wasm in 8 Chunk-Funktionen (V8-Absturz behoben)
- fn_1c54c7 in 8 Funktionen (je ~200 Faelle) geteilt; Zustand pend/ptgt global; Trampolin waehlt Chunk nach PC-Bereich; Sprung aus dem Chunk heraus = Rueckgabe des Ziel-PC. Kompilieren 6 s; PASS (Seiten == native Snapshot B), V8-TurboFan laeuft ohne Absturz.
- Zeit (node, warm): Liftoff 420 us -> optimiert ca. 140 us/Block (reset 3-12 us). Nativ 64 us.
- Naechster Hebel: Mehrfach-Compute und Spruenge als direkter C-Code (exec_compute_slow ~15 %, exec_insn ~12 % der nativen Zeit).

## Update 18: weitere Schnellpfade (FLOAT, TRUNC-Ueberlauf/NaN, MODIFY mit M-Register)
- Dynamisch langsam liefen vor allem OP_FLOAT (258x) und OP_TRUNC (269x, Werte >= 2^31) plus 346 MODIFY mit Register. Neu in fast_compute/exec_fast; fc_test.c vergleicht FLOAT/TRUNC gegen exec_compute_slow: 1,2 Mio Faelle (inkl. Grenzwerte, NaN, Inf, alle RND32/TRUNC-Modi), 0 Abweichungen.
- Nativ 64 -> 55 us/Block, 8/8 Snapshots bitgleich. Wasm (node, warm) unveraendert ~150 us (Messrauschen 140-180 us).
- Naechster grosser Hebel waere: Register als lokale Variablen statt vm-Struct (echte Spezialisierung); aufwendig. Vorerst Funktion vor Tempo.

## Update 19: Mehrstimmigkeit (16 Stimmen) bitgleich
- Korrektur zur Idee "Speicherkopie je Stimme": die Stimmen-Zustaende liegen verschachtelt in gemeinsamen Seiten. Richtig ist: ein gemeinsamer Speicher, und der Dispatcher wird je Stimme v mit fuenf versetzten Registern aufgerufen (Eintrittswerte von Stimme 0 plus):
  I3 += 4v; I4, I5 += 0x234v; R4, R14 += 0x240v (Wert<<8); R6 += 0x78v; R8 += 0x234v; R15 = 0x10 - v.
  (alle anderen Register konstant; I12/I13/M4/R0/R1 sind tot)
- Test: 16 Stimmen, gleichzeitig angeschlagen, Speicher nach dem Lauf == VM (mv_test.c nativ, tmv.js in Wasm: 16/16 ok).
- Speicherbedarf aller 16 Stimmen: 13 Seiten = 52 KB (0x241000-0x243000, 0x255000-0x257000, 0x25e000, 0x262000, 0x263000, 0x265000, 0x266000, 0x26f000, 0x804ac000).
- Offen: Frame->Record (0x1c2712) und Anschluss an die gemeinsame Kette.

## Update 20: Frame->Record (0x1c2712) ist zu gross fuer einen Block
- Einziger Aufrufer 0x1c9fbc, Austritt 0x1c9fc3 (R4=0x268438, R8=I5, R12=I3). Zwischen Eintritt und Austritt laufen ca. 15.000 verschiedene Befehle (Lift: 11.285 PCs, 40 MB C) - die Funktion enthaelt offenbar die komplette Parameterverarbeitung aller Maschinen/Module.
- Plan: nicht als Ganzes liften. Stattdessen je FM-TONE-Slot Differenzanalyse (Slot aendern -> welche Record-Woerter aendern sich, welcher PC schreibt, per Schreib-Watch) und nur die zustaendigen Teilbloecke liften oder die Abbildung als Formel/Tabelle ableiten.
- Werkzeuge: cap4.py (Eintritt/Austritt + Abdeckung nur innerhalb der Funktion), gen_u.py (Lift aus Abdeckungsdateien).

## Update 21: FM-TONE-Parameter Frame -> Record als Formeln (statt Lift), bitgleich verifiziert
Statt die 15.000-Befehle-Funktion zu liften, wurde die Abbildung der 40 FM-TONE-Slots (k=25..64, Frame-Wort 0xda+2*(k-25)+0x92*Stimme, Wert r = 16 Bit) auf Record-Woerter (Record 0x2554b8+0x234*Stimme, Wort w = Byte/4) per Differenzanalyse bestimmt und gegen die VM geprueft (3120 Einzelpruefungen auf 80 Zufalls-Frames inkl. Grenzwerten, 0 Abweichungen). Die VM uebernimmt Frame-Werte mit einem Block Verzug.
- float32(r/32768): k29..32 -> w5..8; k35..42 -> w9..16; k58..64 -> w17..23; k43 -> w24; k46 -> w28; k50..57 -> w31..38
- float32(r) : k44 -> w25, k45 -> w26, k47 -> w29, k48 -> w30
- int r>>8 : k26 -> w1, k27 -> w2
- k33 -> w27 = float32((r>>8)/4)
- k25 -> w0 = float32(min(r>>8,7)/7)
- k28 -> w3 = min((r>>1)/19,18), w4 = (r>>1)%19
- k34, k49: kein Record-Effekt
Noch offen: Noten-/Velocity-/Gate-Felder des Records (nicht aus Slots), Filter/Amp/FX-Slots k65..99, Pruefung fuer Stimme >= 1.

## Update 22: externe Eingaben des FM-TONE-Dispatchers (Stimme 0)
Methode: Lese-vor-Schreib-Tracker (lift_core_r.c, mv_testr.c) liefert alle Eingabewoerter (ca. 230-340 je Block); Schnitt mit Woertern, die zwischen Austritt Block n und Eintritt Block n+1 von fremdem Code geaendert werden (ext2.py).
Ergebnis (Szenario: Note an, Velocity-Wechsel, Notenwechsel, Gate aus):
- Parameter: Record 0x2554b8 (aus den Slots, siehe Update 21).
- 64-Wort-Puffer 0x25e5e8..0x25e6e4: wird in jedem Block extern neu geschrieben (steigende Floats, Rampe/Huellkurve?). Schreiber noch zu bestimmen (Schreib-Watch).
- Trigger-Wort 0x2414c4: 0 -> 0x100 bei Note-an, 0x10000 bei Gate-aus.
- Tonhoehe: 0x2412b8/0x24133c/0x2413c0/0x241444 (je Operator, Abstand 0x84): 0xb29a bei Note 0x3c00, 0x16534 bei 0x4800 (Verdopplung = Oktave) - extern aus der Note berechnet.
- Velocity ist kein direkter Dispatcher-Eingang (nur indirekt ueber den Puffer / spaetere Stufen).
Naechste Schritte: Schreiber des 64er-Puffers finden und nachbilden, Pitch-Formel (Note -> 0xb29a-Skala) ableiten, Trigger-Semantik klaeren.

## Update 23: 64er-Puffer ist Scratch; Tonhoehen-Vorbereitung 0x1c4f04 gelifted
- Der 64-Wort-Puffer bei 0x25e5e8 ist reiner Scratch (Fuellung mit Zufall am Eintritt aendert nichts am Ergebnis: mv_test SCR=1, Stimmen 0/1/5/9 bitgleich).
- Die Tonhoehenwoerter (0x2412b8, +0x84 je Operator) schreibt NICHT der Dispatcher, sondern die Vorbereitungsfunktion 0x1c4f04 (aufgerufen bei 0x1c90ba, Austritt 0x1c90c3), mit Tabelleninterpolation (Tabelle 0x265ba8, Seite 0x265000). Wirkung eine Block verzoegert.
- 0x1c4f04 bitgenau gelifted (419+8 Befehle, 12/12 Snapshots). Ursache einer ersten Abweichung: indirekte Sprungziele fehlten -> gen_u.py mit ALLT=1 (alle Universum-PCs als Ziele).
- Externe Eingaben der Vorbereitung (nur 42 Eingabewoerter): Note-Wort 0x2414c8 (Frame-Note 8.8, z.B. 0x3c00/0x4800); Trigger-Wort 0x2414c4 (0x100 Note-an, 0x10000 Gate-aus) gehoert zum Dispatcher.
- Dispatcher-Ausgang: gemeinsamer DDR-Scratch 0x804ace90..0x804acf8f (64 Woerter), wird von allen Stimmen nacheinander benutzt.
Noch offen: Integrationstest Modul (Parameterformeln + Note/Gate + Vorbereitung + Dispatcher je Stimme, Block fuer Block) gegen die VM, Stimmen-Stride von 0x2414c4/0x2414c8 pruefen.

## Update 24 – Integrationstest FM TONE (nativ vs. VM), bit-exakt

Aufbau (`lifter/integration/`): Referenzlauf in der VM (`ref.py`: 30 Blöcke, 2 aktive Stimmen, Note-on/-off/-Wechsel, Parameteränderungen) mit Snapshots pro Block (Eintritt Prep `_P`, Eintritt Dispatcher `_D`, Ende `_E`). Nativer Lauf (`itest4.c`) pro Block: 16× Prep (`pp_1c4f04`), danach 16× Dispatcher (`fn_1c54c7`) mit pro-Stimme-Registern aus `regtmpl.h` (Basis+Delta, aus 16-Stimmen-Captures).

Ergebnis: Stufe A (jeder Block isoliert aus VM-Zustand) und Stufe B (Zustand nativ über 30 Blöcke weitergereicht) → 0 abweichende Wörter gegenüber dem VM-Endzustand (alle nativ geschriebenen Wörter, ~99k pro Block).

Erkenntnisse:
- Reihenfolge pro Block: alle 16 Prep-Aufrufe, dann alle 16 Dispatcher-Aufrufe.
- Externe Eingaben (gelesen, nie vom Modul geschrieben): 2147 Wörter, davon ändern sich im Test nur 20: die 16 Notenwörter (0x2414c8 + 0x240·v) und die Parameter-Recordwörter (Formeln aus Update 22). Die Notenwörter für Stimme v>0 werden vom Aufrufer-Code *zwischen* den Prep-Aufrufen geschrieben, deshalb müssen sie vor jedem Aufruf gesetzt werden (nicht nur zu Blockbeginn).
- Die Coverage-begrenzte Lift-Universe musste erweitert werden (Note/Gate-Pfade): Prep 799 PCs, Dispatcher 2393 PCs (`cov_ip2.py`, 4×2000 Zufallsblöcke; Zuwachs zwischen Seeds <30 PCs). Weitere seltene Pfade zeigen sich als Trap 95/97 und lassen sich nachlifen.
- Compile von `itest4.c` (-O1) dauert ~8 min; Ausführung <1 s.

Offen: BR-Koeffizienten, LP4, Slot-Formeln k65–k99, Kette (Filter/Amp/FX) anhängen, WaveTone, Swarmer, eigenständiges Wasm-Modul.
Korrektur/Ergänzung zu Update 24: Das Trigger-Wort (0x2414c4 + 0x240·v) wird zwischen Blöcken vom Frame-Handler gesetzt (0x100 Note-an, 0x10000 Gate-aus) und vom Modul wieder gelöscht. Es ist also Ein- und Ausgang und muss pro Block (Stufe B: aus Differenz P(b) vs. E(b-1)) von außen gesetzt werden; in Stufe A steckt es im Startzustand.

## Update 25 – eigenständiges Wasm-Modul + HTML-Bench mit Preset-Import (FM TONE)
- `lifter/wasm2/`: `tosw2.py` wandelt die gelifteten Funktionen (goto) in Dispatch-Schleife mit 10/4 Chunk-Funktionen (clang braucht sonst >6 GB und wird OOM-gekillt; mit Chunks 32 s). `wft.c` bindet Prep (`pp__1c4f04`) und Dispatcher (`fn_1c54c7`) ein, Exporte `ft_init/ft_l1/ft_ddr/ft_prep/ft_disp`. Ergebnis `ft2.wasm` (1,3 MB). In node bitgleich gegen die VM-Snapshots (alle 16 Stimmen).
- Speicherabbild für das Modul: nur L1 (0x240000, 1,4 MB) und DDR-Fenster (0x80400000, 2 MB); L2 wird nicht gebraucht. Deflate-komprimiert 453 KB (`ft_img.bin`). Enthält Firmware-Tabellen → privat.
- Laufzeit (Wasm/V8, warm): Prep ca. 15–25 µs, Dispatcher ca. 170–240 µs je Stimme und 32-Sample-Block (Budget 726 µs) → ca. 3 gleichzeitige Stimmen. Auch inaktive Stimmen kosten gleich viel, deshalb rechnet der Bench nur aktive Stimmen.
- Preset-Import (`bench/ftlib.js`): .dn2pst (ZIP → LZ4 → 359-Byte-Objekt), Rohwert Parameter-ID i = u16 big-endian bei Objekt-Byte 28+2i, Maschine Byte 244, Filtertyp Byte 245, Oktave Byte 0xFB (signed). SYN-IDs 33..72 → Slot k=i−8 → Record-Wörter per Formel (Update 22). Gegen die VM geprüft: 6 FM-TONE-Presets × 39 Wörter, 0 Abweichungen.
- Ende-zu-Ende (`t_series.js`): JS-Records + Wasm gegen VM-Serie (Preset H253, 54 Blöcke, Note-an/-aus Stimme 0/1): 3456 Samples, 0 Abweichungen. Gate-Wort 0x2414c4+0x240v: 0x100 Note-an, 0x10000 Note-aus; Notenwort 0x2414c8+0x240v = Note·256. Die Stimme läuft ständig frei; der Gate-Impuls startet die Operator-Hüllkurven neu.
- `ft_bench.html` (2,4 MB, eigenständig, offline): Preset-Laden (ZIP/Dateien/Drag&Drop), Tastatur/MIDI, Scope, WAV-Render. AudioWorklet über data:-URL (Blob-URL scheitert unter file://). Voice-Amp vorläufig: AMP MODE = Byte 222 (1 = ADSR, 0 = AHD), HOLD 127 = NOTE; Zeiten 0,002·15000^(x/127) s nur geschätzt; Vel-Modus Byte 0xF6 (0 OFF, 1 LOG, 2 LIN, 3 EXP, 4 EXP2) geschätzt.
- Offen/nächste Schritte: Amp-Hüllkurve, Filter, LFO, FX bitgenau aus der Firmware (Kette Stufen 0xb8251b, 0x1cdb56, 0xb80c39, 0xb81368, Filter, 0xb80345), Geschwindigkeit der Stimme (mehr Polyphonie), WaveTone/Swarmer.

## Update 26 – Dezimierer 0xb82728 (Ausgang 2×-oversampled → 32 Samples)
- Voice-Ausgang (0x804ace90, 64 Floats) ist 2× überabgetastet; Dezimierer 0xb82728 (Exit 0x1c963b) schreibt 32 Floats nach 0x804acf90+0x80·v. Zuvor wurde nur die erste Hälfte des Scratch genutzt → Aliasing/„Bitcrusher“-Klang.
- Gelifted (dcm_lift.c, 96/96 Snapshots PASS), Wasm: ft_dcm(v), Template regtmpl2.h; ft_dec(v) = 0xb8251b (noch nicht im Bench).
- Zustand: FIR-Historie 12 Wörter bei 0x24ebb0+0x78·v; VM nullt sie bei Gate-On (im Bench in noteOn nachgebildet). Bitgleich über 40 Blöcke inkl. Note-on/off (t_ser2.js).
