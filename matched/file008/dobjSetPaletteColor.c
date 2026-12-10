#include "common.h"

extern u8 gColorPalette[];

typedef struct dobjSetPaletteColor_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} dobjSetPaletteColor_StructA;

typedef struct dobjSetPaletteColor_StructB {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} dobjSetPaletteColor_StructB;

typedef struct dobjSetPaletteColor_StructC {
    u8 pad0[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
} dobjSetPaletteColor_StructC;

void dobjSetPaletteColor(dobjSetPaletteColor_StructA *arg0, u8 arg1) {
    s32 idx;
    u8 *entry;

    idx = arg1;
    if (arg0->unk2A == 0xC) {
        entry = &gColorPalette[idx * 4];
        ((dobjSetPaletteColor_StructB *) arg0->unk30)->unk48 = entry[0];
        ((dobjSetPaletteColor_StructB *) arg0->unk30)->unk49 = entry[1];
        ((dobjSetPaletteColor_StructB *) arg0->unk30)->unk4A = entry[2];
        ((dobjSetPaletteColor_StructB *) arg0->unk30)->unk4B = entry[3];
        return;
    }
    if (arg0->unk2A == 0xD) {
        entry = &gColorPalette[idx * 4];
        ((dobjSetPaletteColor_StructC *) arg0->unk30)->unk8 = entry[0];
        ((dobjSetPaletteColor_StructC *) arg0->unk30)->unk9 = entry[1];
        ((dobjSetPaletteColor_StructC *) arg0->unk30)->unkA = entry[2];
        ((dobjSetPaletteColor_StructC *) arg0->unk30)->unkB = entry[3];
    }
}
