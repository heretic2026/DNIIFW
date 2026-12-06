#!/bin/bash
# alle mitgeschnittenen Presets: Node-Referenz vs C++-Engine
for f in cap/*.json; do n=$(basename $f .json)
  node replay.js $f /tmp/r_$n.f32 $1 > /dev/null 2>&1; ../core/bld/replay $f /tmp/c_$n.f32 $1 2>/dev/null
  python3 -c "
import numpy as np,json
a=np.fromfile('/tmp/r_$n.f32',np.float32);b=np.fromfile('/tmp/c_$n.f32',np.float32)
m=json.load(open('$f'))['curm']
d=abs(a-b).max() if len(a)==len(b) else -1
print('%-28s %-5s peak %.4f  maxdiff %.2e %s'%('$n',m,abs(a).max(),d,'' if d<1e-4 else '  <<<'))"
done
