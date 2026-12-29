# builds the game: make -j2   (needs mingw-w64 for 32 bit and python3)
X=i686-w64-mingw32-
B=build
F=-std=gnu99 -O1 -fno-strict-aliasing -fno-builtin -fwrapv -fno-delete-null-pointer-checks -fno-math-errno -w -ffreestanding -mpreferred-stack-boundary=2 \
  -fno-inline -fno-ipa-pure-const -fno-ipa-reference -fno-ipa-modref -fno-ipa-profile -fno-ipa-icf -fno-toplevel-reorder -Iinclude
S=-mno-accumulate-outgoing-args -fno-defer-pop -fno-omit-frame-pointer
SRC=$(wildcard src/*.c)
OBJ=$(SRC:src/%.c=$B/%.o) $(addprefix $B/rt_,start.o eh_rt.o mem.o stubs.o imports.o exports.o data.o res.o)
LIB=$(patsubst lib/%.def,$B/lib%.a,$(wildcard lib/*.def))
$B/PetzDeluxe.exe: $(OBJ) $(LIB) link.ld
	@printf '%s\n' $(OBJ) $(LIB) > $B/list
	$Xld --image-base 0x400000 --subsystem windows:4.0 --stack 0x100000,0x1000 -T link.ld -e _start --allow-multiple-definition --disable-dynamicbase --disable-nxcompat -Map $B/map.txt -o $@ @$B/list $(shell $Xgcc -print-libgcc-file-name)
$B/%_try.o: src/%_try.c include/petz.h include/petz_eh.h tools/ehasm.py | $B
	$Xgcc $F -mno-stack-arg-probe -fno-optimize-sibling-calls $S -S $< -o $B/$*_try.s0 && cp $B/$*_try.s0 $B/$*_try.s && python3 tools/try.py $B/$*_try.s $B/$*_try.s1 && $Xas $B/$*_try.s1 -o $@
$B/%_big.o $B/%_big_i.o: src/%_big.c include/petz.h | $B
	$Xgcc $F -c $< -o $@
$B/%_valbig.o: src/%_valbig.c include/petz.h | $B
	$Xgcc $F $S -c $< -o $@
$B/%_val.o: src/%_val.c include/petz.h | $B
	$Xgcc $F $S -mno-stack-arg-probe -c $< -o $@
$B/deluxe_view.o: src/deluxe_view.c include/petz.h | $B
	$Xgcc -std=gnu99 -O2 -msse2 -mstackrealign -fno-strict-aliasing -fwrapv -w -ffreestanding -Iinclude -c $< -o $@
$B/deluxe_sharp.o: src/deluxe_sharp.c | $B
	$Xgcc -std=gnu99 -O3 -msse2 -mfpmath=sse -ffast-math -mstackrealign -fno-strict-aliasing -fwrapv -w -ffreestanding -Iinclude -c $< -o $@
$B/deluxe_hd.o: src/deluxe_hd.c include/petz.h | $B
	$Xgcc -std=gnu99 -O3 -msse2 -mfpmath=sse -mstackrealign -fno-strict-aliasing -fwrapv -w -ffreestanding -Iinclude -c $< -o $@
$B/deluxe_sea.o: src/deluxe_sea.c include/petz.h | $B
	$Xgcc -std=gnu99 -O2 -msse2 -mstackrealign -fno-strict-aliasing -fwrapv -w -ffreestanding -Iinclude -c $< -o $@
$B/deluxe_inv.o: src/deluxe_adopt.h src/deluxe_dress.h src/deluxe_clotab.h
$B/%.o: src/%.c include/petz.h | $B
	$Xgcc $F -mno-stack-arg-probe -c $< -o $@
$B/rt_start.o: rt/start.c include/petz.h | $B
	$Xgcc $F -c $< -o $@
$B/rt_eh_rt.o: rt/eh_rt.c include/petz.h | $B
	$Xgcc -O1 -w -ffreestanding -fno-omit-frame-pointer -Iinclude -c $< -o $@
$B/rt_mem.o: rt/mem.c | $B
	$Xgcc -O1 -w -ffreestanding -fno-tree-loop-distribute-patterns -c $< -o $@
$B/rt_stubs.o: rt/stubs.s | $B
	$Xas $< -o $@
$B/rt_exports.o: rt/exports.s | $B
	$Xas $< -o $@
$B/rt_imports.o: rt/imports.s | $B
	$Xas $< -o $@
$B/rt_data.o: data/data.s data/petz5.dat | $B
	$Xas $< -o $@
$B/rt_res.o: tools/res.py $(wildcard res/*/*) | $B
	python3 tools/res.py make res $B/res.s && $Xas $B/res.s -o $@
$B/lib%.a: lib/%.def | $B
	$Xdlltool -d $< -l $@
$B:
	mkdir -p $B
clean:
	rm -rf $B
