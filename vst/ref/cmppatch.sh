#!/bin/bash
# Preset-Datei -> C++ (Patch+Engine) gegen Referenzrender der Seite (Nachrichtenmitschnitt -> JS-Synth)
for f in /mnt/user-data/uploads/*.dn2pst; do n=$(basename $f | sed 's/^[0-9a-f]*-//; s/.dn2pst//'); [ -f cap/$n.json ] || continue
  node replay.js cap/$n.json /tmp/r_$n.f32 $1 > /dev/null 2>&1; ../core/bld/patch_test $f /tmp/p_$n.f32 $1 2>/dev/null || { echo "$n: LADEFEHLER/leer"; continue; }
  python3 -c "
import numpy as np
a=np.fromfile('/tmp/r_$n.f32',np.float32);b=np.fromfile('/tmp/p_$n.f32',np.float32)
d=abs(a-b).max() if len(a)==len(b) else -1
print('%-26s peak %.4f maxdiff %.2e %s'%('$n',abs(a).max(),d,'' if d<1e-4 else '  <<<'))"
done
