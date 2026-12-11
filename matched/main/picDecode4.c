#include "common.h"
extern u8 *D_8008DFB0;
extern s32 D_8008DFB4;
typedef struct picReadPalette_Struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    u16 *unk20;
} picReadPalette_Struct;
typedef struct picDecodeSkips_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    void (*unk24)(struct picDecodeSkips_Struct *, s32, s32, s32);
} picDecodeSkips_Struct;
void picDecodeSkips(struct picDecodeSkips_Struct *arg0);
extern s32 heapFree();


struct picReadPalette_Struct;
void picReadPalette(s32 arg0, struct picReadPalette_Struct *arg1);
s32 *picScratchAlloc(u32 arg0, s32 *arg1);
s32 picIsWritten(s32 arg0, s32 arg1);

typedef struct picDecode4_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    void (*unk24)(struct picDecode4_Struct *, s32, s32, s32);
    s32 (*unk28)(struct picDecode4_Struct *, s32, s32);
} picDecode4_Struct;

s32 picDecode4(s32 arg0, s32 arg1, picDecode4_Struct *arg2) {
    s32 temp_s5;
    s32 temp_lo;
    s32 i, j, k;
    s32 v;
    s32 palette_bytes;
    s32 sp40;

    sp40 = 0;
    D_8008DFB0 = (u8 *)arg1;
    arg2->unk1C = (s32)D_8008DFB0;
    temp_s5 = (arg2->unk0 + 1) & ~1;
    temp_lo = arg2->unk4 * temp_s5;
    if (arg2->unk10 == 1) {
        palette_bytes = (temp_lo / 2) + (temp_lo & 1);
        arg2->unk20 = (arg2->unk1C + palette_bytes + 7) & ~7;
        picReadPalette(0x10, (struct picReadPalette_Struct *)arg2);
    }
    D_8008DFB4 = (s32)picScratchAlloc((temp_lo / 8) + 1, &sp40);
    picDecodeSkips((struct picDecodeSkips_Struct__picDecodeSkips *)arg2);
    k = 0;
    for (i = 0; i < arg2->unk4; i++) {
        for (j = 0; j < temp_s5; j++) {
            if (picIsWritten(D_8008DFB4, k++) != 0) {
                v = arg2->unk28(arg2, j, i);
            }
            arg2->unk24(arg2, j, i, v);
        }
    }
    if (sp40 != 0) {
        heapFree(D_8008DFB4);
    }
    return arg1;
}
