#include "context.h"

extern void dobjSetPaletteColor(s32, s32);

typedef struct battleCmdGreyUnavailableLabels_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} battleCmdGreyUnavailableLabels_Struct;

typedef struct battleCmdGreyUnavailableLabels_Struct1 {
    u8 pad[0x10];
    s32 unk10;
} battleCmdGreyUnavailableLabels_Struct1;

void battleCmdGreyUnavailableLabels(battleCmdGreyUnavailableLabels_Struct *arg0, battleCmdGreyUnavailableLabels_Struct1 *arg1) {
    s32 var_v0;

    var_v0 = arg0->unkA9;
    if (!(var_v0 & 1)) {
        dobjSetPaletteColor(arg1->unk10, 2);
        var_v0 = arg0->unkA9;
    }
    if (!(var_v0 & 2)) {
        dobjSetPaletteColor((s32)arg1, 2);
    }
}
