#include "context.h"

typedef struct battleCmdHighlightDefense_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} battleCmdHighlightDefense_Struct;

extern u8 D_802407E0[];
extern void battleCmdPanelColorMarked(s32);

void battleCmdHighlightDefense(battleCmdHighlightDefense_Struct *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s8 var_s1;

    var_s1 = 0;
    if (arg0->unkA4 > 0) {
        do {
            if (var_s1 == arg0->unkA5) {
                temp_s0 = var_s1 * 4;
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0), 1);
                battleCmdPanelColorSelected(*(s32 *)(D_8024086C + temp_s0));
            } else if (D_802407E0[var_s1] != 0) {
                temp_s0_2 = var_s1 * 4;
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0_2), 2);
                battleCmdPanelColorMarked(*(s32 *)(D_8024086C + temp_s0_2));
            } else {
                temp_s0_3 = var_s1 * 4;
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0_3), 2);
                battleCmdPanelColorNormal(*(s32 *)(D_8024086C + temp_s0_3));
            }
            var_s1 += 1;
        } while (var_s1 < arg0->unkA4);
    }
}
