# dn2k.wat -> dn2m.wat  (Kette / FM-DRUM-Port, Comb-Filter-Korrekturen vom 24.11.2026)
# 1) Float-Abgriff (128 Samples vor der Int16-Wandlung) lag fest bei 600000 – mitten im Heap,
#    im 8192er-Verzögerungspuffer des Comb-Filters (573184..605952). Jeder Render-Block überschrieb
#    dort 128 Puffer-Samples -> Störung alle 8192 Samples (~5,4 Hz "Tuckern").
#    Neu: Abgriff bei 720896 (eigene Seite oberhalb des Heap-Endes 715968), Speicher 12 Seiten.
#    JS (synthcore3.js) liest entsprechend Float32Array(buf, 720896, 128).
# 2) Comb (Comb+/Comb-, $f16): ein Vergleich Schreibposition <-> Leseposition ersetzte den
#    verzögerten Wert durch 0, solange die Leseposition numerisch hinter dem Pufferumlauf lag
#    (die ersten ~Verzögerungslänge Samples nach jedem Umlauf) -> Rückkopplung fiel alle 8192
#    Samples kurz aus ("als würde der Comb sich resetten"). Beide Bedingungen fest auf "gültig".
import sys
s = open(sys.argv[1]).read()
assert s.count('i32.const 95376\n') == 1 and s.count('(memory $memory 10)') == 1
s = s.replace('i32.const 95376\n', 'i32.const 216272\n').replace('(memory $memory 10)', '(memory $memory 12)')
L = s.split('\n')
f16 = [i for i, l in enumerate(L) if l.startswith('  (func $f16 ')][0]
i = [k for k in range(f16, f16 + 12000) if L[k].strip() == 'block $B338'][0]
seg = [x.strip() for x in L[i:i + 16]]
assert seg[1:6] == ['block $B339', 'local.get $p0', 'local.get $l5', 'i32.gt_s', 'br_if $B339']
assert seg[10:16] == ['block $B340', 'local.get $p0', 'local.get $l4', 'i32.load offset=48', 'i32.gt_s', 'br_if $B340']
ind = lambda k: L[k][:len(L[k]) - len(L[k].lstrip())]
L[i + 2] = ind(i + 2) + 'i32.const 1'; L[i + 3] = ind(i + 3) + 'nop'; L[i + 4] = ind(i + 4) + 'nop'
L[i + 11] = ind(i + 11) + 'i32.const 1'
for k in (12, 13, 14): L[i + k] = ind(i + k) + 'nop'
open(sys.argv[2], 'w').write('\n'.join(L))
