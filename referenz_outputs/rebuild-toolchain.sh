#!/bin/sh
# Rebuilds the FM TONE port toolchain from scratch (private: Elektron firmware stays on your machine)
set -e; mkdir -p w && cd w
git clone --depth 1 https://github.com/mischa85/elektron-firmware-tool eft && make -C eft
git clone --depth 1 https://github.com/naturarum/dn2-cfw
git clone --depth 1 -b dn2-1.12 https://github.com/naturarum/digikit dn2-cfw/vendor/digikit
mkdir -p sec && ./eft/elektron-firmware-tool -i Digitone_II_OS1.12.syx -d 3 -d 7 -o sec    # put the .syx next to this script
cd dn2-cfw && mkdir -p out/T3.2 out/T3.6/build
python3 scripts/t32_load.py ../sec/section_7_blob.bin --out out/T3.2/mem
cc -O2 -g -w -ffp-contract=off -shared -fPIC -o out/T3.6/build/libsharcvm.dylib tools/sharcvm/sharcvm.c
python3 tools/sharcvm/selftest.py
