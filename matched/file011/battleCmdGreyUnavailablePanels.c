#include "context.h"

typedef struct battleCmdGreyUnavailablePanels_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} battleCmdGreyUnavailablePanels_Struct;

typedef struct battleCmdGreyUnavailablePanels_Struct2 {
    u8 pad[0x10];
    s32 unk10;
} battleCmdGreyUnavailablePanels_Struct2;

void battleCmdGreyUnavailablePanels(battleCmdGreyUnavailablePanels_Struct *arg0, battleCmdGreyUnavailablePanels_Struct2 *arg1) {
    s32 var_v0;

    var_v0 = arg0->unkA9;
    if (!(var_v0 & 1)) {
        dobjSetPaletteColors(arg1->unk10, 8, 9);
        var_v0 = arg0->unkA9;
    }
    if (!(var_v0 & 2)) {
        dobjSetPaletteColors((s32)arg1, 8, 9);
    }
}
