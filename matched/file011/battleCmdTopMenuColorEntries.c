#include "common.h"

extern void dobjSetPaletteColors(s32, s32, s32);

typedef struct battleCmdTopMenuColorEntries_Struct0 {
    u8 pad0[0xA9];
    u8 unkA9;
} battleCmdTopMenuColorEntries_Struct0;

typedef struct battleCmdTopMenuColorEntries_Struct1 {
    s32 unk0;
    s32 unk4;
} battleCmdTopMenuColorEntries_Struct1;

void battleCmdTopMenuColorEntries(battleCmdTopMenuColorEntries_Struct0 *arg0, battleCmdTopMenuColorEntries_Struct1 *arg1) {
    if (arg0->unkA9 & 1) {
        dobjSetPaletteColors(arg1->unk4, 1, 3);
    } else {
        dobjSetPaletteColors(arg1->unk4, 0xF, 2);
    }
    if (arg0->unkA9 & 2) {
        dobjSetPaletteColors(arg1->unk0, 1, 3);
        return;
    }
    dobjSetPaletteColors(arg1->unk0, 0xF, 2);
}
