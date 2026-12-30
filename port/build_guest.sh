#!/bin/sh
# makes system/petzsys.dll, the game's own small "Windows" (needs gcc-mingw-w64-i686)
set -e
cd "$(dirname "$0")"; T=$(mktemp -d)
for f in kernel loader gdi user misc stubs; do
  i686-w64-mingw32-gcc -std=gnu99 -O2 -msse2 -mstackrealign -mstringop-strategy=unrolled_loop -fno-strict-aliasing -fwrapv -w -ffreestanding -fno-builtin -fno-toplevel-reorder -c guest/$f.c -o $T/$f.o
done
i686-w64-mingw32-gcc -shared -nostdlib -Wl,--image-base,0x14000000,--export-all-symbols,--kill-at,--enable-auto-import,-e,_petz_start -o system/petzsys.dll $T/*.o -lgcc
i686-w64-mingw32-strip system/petzsys.dll; rm -r $T; ls -l system/petzsys.dll
