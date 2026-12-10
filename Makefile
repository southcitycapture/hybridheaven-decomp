# Hybrid Heaven (USA) matching build.
#   make            -> build/hybridheaven.z64, checked against the original SHA-1
#   make expanded   -> just the expanded (decompressed) image
#   make SHIFT=1    -> also the shiftable link, build/shift/ (see below)
# Needs: . ./env.sh (MIPS binutils, python venv), baserom/baserom.us.z64 for `make setup`.
SHELL     := /bin/bash
CROSS     := mips-linux-gnu-
AS        := $(CROSS)as
LD        := $(CROSS)ld
OBJCOPY   := $(CROSS)objcopy
PYTHON    := python3
ASFLAGS   := -EB -march=vr4300 -mabi=32 -G 0 -I include -I build/include
BUILD     := build
BASEROM   := baserom/baserom.us.z64
SHA1      := 16dbc21620b52deab5c5abf8a309ac60adfbee85

ASM_S     := $(shell find asm -name '*.s' -not -path 'asm/nonmatchings/*' 2>/dev/null)
ASM_O     := $(patsubst asm/%.s,$(BUILD)/asm/%.o,$(ASM_S))
C_SRC     := $(shell find src -name '*.c' 2>/dev/null)
C_O       := $(patsubst src/%.c,$(BUILD)/src/%.o,$(C_SRC))
IDO       := tools/ido/7.1/cc
# -Wab,-r4300_mul: the original build's flag (as1 emits the VR4300 multiply-pair nops itself; Task 26).
# HH_MULFIX=1 make  -> the old pipeline instead: no flag, tools/hh/mulfix.py on every object (tools/hh/idoflags.py).
#                     Comparison only: functions landed since Task 26 need the flag, so that build no longer matches.
HH_MULFIX ?= 0
ifeq ($(HH_MULFIX),0)
R4300_MUL := -Wab,-r4300_mul
POSTFIX   := @true
else
R4300_MUL :=
POSTFIX   := @$(PYTHON) tools/hh/mulfix.py
endif
CFLAGS    := -G 0 -non_shared -Xcpluscomm -mips2 $(R4300_MUL) -O2 -I include -I src
ASMPROC   := $(PYTHON) tools/asm-processor/build.py --input-enc utf-8 --output-enc euc-jp   # the game's strings are EUC-JP
BIN_IN    := $(shell find assets -name '*.bin' 2>/dev/null)
BIN_O     := $(patsubst assets/%.bin,$(BUILD)/assets/%.o,$(BIN_IN))

.PHONY: all setup expanded clean shift-boot
.DEFAULT_GOAL := all
# make shift-boot (after make SHIFT=1): boot padded ROMs headless and compare screenshots with the matching ROM's
# (tools/hh/shift_boot.py; ~30 min). The attract mode runs main, file008, file024, file025, file026 and file100.
SHIFT_BOOT ?= main:0x40 file008:0x40 file024:0x10 file025:0x10 file026:0x10 file100:0x10
# Then the gameplay suite (tools/hh/shift_play.py, scripts in tools/hh/play/, docs/SHIFTABLE.md sections 11-12): new
# game into the first stage and its pause menu, a creature battle, the cutscenes and room 64 by warp, the stages
# 014-023 by warp, file099's level select, a stretch of the first stage played without warps (stage1), and one
# battle per creature kind (files 058-098). Each padded ROM plays the
# scripts that load one of its padded segments; every screenshot must equal the matching ROM's (frames the matching
# ROM does not reproduce are skipped), the run must not hang, and the overlays must load in the same order. Default:
# every overlay the scripts run, padded together in one ROM per group of overlays that share RAM.
SHIFT_PLAY ?= main:0x40+file008:0x40+file009:0x10+file010:0x10+file011:0x10+file012:0x10+file013:0x100+file024:0x100+file025:0x10+file026:0x10+file054:0x10+file055:0x10+file056:0x10+file057:0x10+file099:0x10+file100:0x10 \
	$(subst $(eval) ,+,$(foreach n,014 015 016 017 018 019 020 021 022,file$(n):0x10)) \
	$(subst $(eval) ,+,$(foreach n,027 028 029 030 031 032 033 034 035,file$(n):0x10)) \
	$(subst $(eval) ,+,$(foreach n,036 037 038 039 040 041 042 043 044 045,file$(n):0x100)) \
	$(subst $(eval) ,+,$(foreach n,046 047 048 049 050 051 052 053,file$(n):0x10)) \
	$(subst $(eval) ,+,$(foreach n,$(shell seq 58 98),file0$(n):0x10))
shift-boot:
	$(PYTHON) tools/hh/shift_boot.py -j 3 --frames 1200,1800,2400,3600,6000,7200 $(SHIFT_BOOT)
	$(PYTHON) tools/hh/shift_play.py -j 3 $(SHIFT_PLAY)

# make SHIFT=1 -> also the shiftable (non-matching) link in build/shift/ (docs/SHIFTABLE.md, tools/hh/shift_build.py):
#                 no address assertions, per-overlay qualified names, anchored definitions. Unshifted, its image must be
#                 the matching image byte for byte. The matching build is unchanged by it.
SHIFT ?= 0
ifeq ($(SHIFT),1)
# Gates: the unshifted image and the ROM packed from the shiftable link (tools/hh/shift_rom.py) equal the matching
# ones; tools/hh/shift_diff.py explains every changed word of a padded link (SHIFT_DIFF=all: every segment, ~10 min).
SHIFT_DIFF ?= main,file008,file011,file012,file025,file057
all: $(BUILD)/hybridheaven.z64 $(BUILD)/shift/expanded.out.bin $(BUILD)/shift/hybridheaven.z64
	@echo "$(SHA1)  $<" | sha1sum -c -
	@cmp -s $(BUILD)/shift/expanded.out.bin $(BUILD)/expanded.out.bin && echo "$(BUILD)/shift: unshifted image identical to the matching image" \
	  || { echo "$(BUILD)/shift: unshifted image DIFFERS from the matching image"; exit 1; }
	@cmp -s $(BUILD)/shift/hybridheaven.z64 $< && echo "$(BUILD)/shift: packed ROM identical to the matching ROM" \
	  || { echo "$(BUILD)/shift: packed ROM DIFFERS from the matching ROM"; exit 1; }
	@$(PYTHON) tools/hh/shift_diff.py $(if $(filter all,$(SHIFT_DIFF)),--all,--segments $(SHIFT_DIFF)) -j 4
else
all: $(BUILD)/hybridheaven.z64
	@echo "$(SHA1)  $<" | sha1sum -c -
endif

setup:
	$(PYTHON) tools/hh/expand.py $(BASEROM) $(BUILD)
	$(PYTHON) tools/hh/gen_splat.py
	rm -rf asm     # regenerated from scratch: stale per-file dirs would duplicate functions after a re-split
	$(PYTHON) -m splat split hybridheaven.yaml
	$(PYTHON) tools/hh/bss_layout.py --linker
	$(PYTHON) tools/hh/data_layout.py --linker
	@if [ -d asm/matchings ]; then cp -rn asm/matchings/. asm/nonmatchings/ && rm -rf asm/matchings; fi
	$(PYTHON) tools/hh/gen_pads.py
	$(PYTHON) tools/hh/gen_blocks.py

expanded: $(BUILD)/expanded.out.bin

$(BUILD)/asm/%.o: asm/%.s
	@mkdir -p $(dir $@)
	@$(AS) $(ASFLAGS) -o $@ $<

# The original gaps between tightly packed BSS objects need no gas end pad.
PACKED_BSS := $(shell $(PYTHON) tools/hh/bss_layout.py --packed-segments)
PACKED_BSS_ASM := $(foreach seg,$(PACKED_BSS),$(wildcard asm/data/$(seg)_bss_*.bss.s))
ifneq ($(strip $(PACKED_BSS_ASM)),)
$(patsubst asm/%.s,$(BUILD)/asm/%.o,$(PACKED_BSS_ASM)): ASFLAGS += -no-pad-sections
endif

.PHONY: pads
pads:
	@$(PYTHON) tools/hh/gen_pads.py

# libultra 2.0J objects are built straight from ultralib's source (tools/hh/libultra.json, tools/hh/gen_libultra.py)
ULTRALIB  ?= tools/ultralib
IDO53     := tools/ido/5.3/cc
$(BUILD)/libultra.mk: tools/hh/libultra.json tools/hh/gen_libultra.py
	@$(PYTHON) tools/hh/gen_libultra.py > /dev/null
-include $(BUILD)/libultra.mk
LIB_O := $(patsubst %,$(BUILD)/src/%.o,$(shell $(PYTHON) -c "import json;print(' '.join(json.load(open('tools/hh/libultra.json'))))"))
$(BUILD)/libultra_syms.ld: $(LIB_O) tools/hh/libultra_syms.py
	@$(PYTHON) tools/hh/libultra_syms.py

# Rebuild opted-in units when the readonly layout implementation changes.
RO_LAYOUT_SRC := $(shell grep -l '^/\* hh-rodata-layout ' $(C_SRC) 2>/dev/null)
$(patsubst src/%.c,$(BUILD)/src/%.o,$(RO_LAYOUT_SRC)): tools/hh/rodata_layout.py
# a planned unit with no GLOBAL_ASM left: asm-processor must still post-process it (static symbols for frozen pieces;
# srcbuild.asmproc_force)
FULLC_LAYOUT_SRC := $(if $(RO_LAYOUT_SRC),$(shell grep -L '^\#pragma GLOBAL_ASM' $(RO_LAYOUT_SRC) 2>/dev/null))
BSS_LAYOUT_O := $(addprefix $(BUILD)/src/,$(addsuffix .o,$(shell $(PYTHON) tools/hh/bss_layout.py --explicit-units)))
ifneq ($(strip $(BSS_LAYOUT_O)),)
$(BSS_LAYOUT_O): tools/hh/bss_layout.py tools/hh/bss_splits.json
endif

$(BUILD)/src/%.o: src/%.c $(shell find include -name '*.h') | pads
	@mkdir -p $(dir $@)
	@$(ASMPROC) $(if $(filter $<,$(FULLC_LAYOUT_SRC)),--force) $(IDO) -- $(AS) $(ASFLAGS) -- -c $(CFLAGS) -o $@ $<
	@if grep -q '^/\* hh-rodata-layout ' $<; then $(PYTHON) tools/hh/rodata_layout.py $< $@ || { rm -f $@; exit 1; }; fi
	$(if $(filter $@,$(BSS_LAYOUT_O)),@$(PYTHON) tools/hh/bss_layout.py --verify $(patsubst $(BUILD)/src/%.o,%,$@) $@ || { rm -f $@; exit 1; })
	$(POSTFIX) $@

$(BUILD)/assets/%.o: assets/%.bin
	@mkdir -p $(dir $@)
	@$(OBJCOPY) -I binary -O elf32-tradbigmips -B mips --rename-section .data=.data,alloc,load,data,contents $< $@

# Splat regenerates these lists during setup; the fallback generator consults
# both, so a symbol ceasing to be undefined must invalidate both link inputs.
AUTO_SYMS := undefined_syms_auto.txt undefined_funcs_auto.txt
$(BUILD)/extern_syms.ld: $(C_SRC) $(AUTO_SYMS) tools/hh/gen_extern_syms.py tools/hh/bss_layout.py tools/hh/bss_splits.json tools/hh/libultra.json tools/hh/data_layout.py $(wildcard tools/hh/data_splits.json)
	@$(PYTHON) tools/hh/gen_extern_syms.py > /dev/null

$(BUILD)/hybridheaven.elf: $(ASM_O) $(C_O) $(BIN_O) hybridheaven.ld $(AUTO_SYMS) $(BUILD)/extern_syms.ld $(BUILD)/libultra_syms.ld
	$(LD) -T hybridheaven.ld -T undefined_syms_auto.txt -T undefined_funcs_auto.txt -T $(BUILD)/extern_syms.ld -T $(BUILD)/libultra_syms.ld \
	      -Map $(BUILD)/hybridheaven.map --no-check-sections -z muldefs -o $@

$(BUILD)/expanded.out.bin: $(BUILD)/hybridheaven.elf
	$(OBJCOPY) -O binary $< $@

$(BUILD)/shift/link.args: $(BUILD)/hybridheaven.elf tools/hh/shift_build.py tools/hh/overlay_graph.json
	@$(PYTHON) tools/hh/shift_build.py

# fixups (tools/hh/shift_fixup.py): --check first, so a fixup can never change the unshifted image; then applied
$(BUILD)/shift/hybridheaven.elf: $(BUILD)/shift/link.args tools/hh/shift_fixup.py
	$(LD) $$(cat $<) -Map $(BUILD)/shift/hybridheaven.map -o $@
	@$(PYTHON) tools/hh/shift_fixup.py $@ $(BUILD)/shift/fixups.json --check || { rm -f $@; exit 1; }
	@$(PYTHON) tools/hh/shift_fixup.py $@ $(BUILD)/shift/fixups.json > /dev/null

$(BUILD)/shift/hybridheaven.z64: $(BUILD)/shift/hybridheaven.elf $(BUILD)/expanded.json tools/hh/shift_rom.py
	@$(PYTHON) tools/hh/shift_rom.py $@ > /dev/null

$(BUILD)/shift/expanded.out.bin: $(BUILD)/shift/hybridheaven.elf
	$(OBJCOPY) -O binary $< $@

$(BUILD)/hybridheaven.z64: $(BUILD)/expanded.out.bin $(BUILD)/expanded.json
	$(PYTHON) tools/hh/pack.py $< $(BUILD)/expanded.json $@

clean:
	rm -rf $(BUILD)/asm $(BUILD)/src $(BUILD)/assets $(BUILD)/hybridheaven.* $(BUILD)/expanded.out.bin
