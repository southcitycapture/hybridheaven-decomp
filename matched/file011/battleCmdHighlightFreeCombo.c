#include "common.h"

typedef struct battleCmdHighlightFreeCombo_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} battleCmdHighlightFreeCombo_Struct;

extern void dobjSetPaletteColor(s32, s32);
extern void battleCmdPanelColorSelected(s32);
extern void battleCmdPanelColorNormal(s32);
extern s32 D_8024086C;
extern s32 D_80240870;

void battleCmdHighlightFreeCombo(battleCmdHighlightFreeCombo_Struct *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s8 var_s1;

    var_s1 = 0;
    if (arg0->unkA4 > 0) {
        do {
            if (var_s1 == arg0->unkA5) {
                temp_s0 = var_s1 * 4;
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0), 1);
                battleCmdPanelColorSelected(*(s32 *)(D_8024086C + temp_s0));
            } else {
                temp_s0_2 = var_s1 * 4;
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0_2), 2);
                battleCmdPanelColorNormal(*(s32 *)(D_8024086C + temp_s0_2));
            }
            var_s1 += 1;
        } while (var_s1 < arg0->unkA4);
    }
}
