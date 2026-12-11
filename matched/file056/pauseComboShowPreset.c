#include "context.h"

struct pauseComboShowPreset_Struct { u8 pad0[0x4]; u16 unk4; u8 pad6[6]; u16 unkC; };
struct pauseComboShowPreset_Obj { u8 pad0[0x91]; s8 unk91; u8 pad92[0x12]; struct pauseComboShowPreset_Struct *unkA4; };

void pauseComboShowPreset(struct pauseComboShowPreset_Obj *arg0, s32 arg1) {
    struct pauseComboShowPreset_Struct *sp3C;
    u16 temp_v1;
    s8 var_a2;
    struct pauseTechScrollArrows_Struct *temp_a0;

    sp3C = arg0->unkA4;
    var_a2 = 0;
    temp_v1 = sp3C->unkC;
    if (temp_v1 & 0x200) {
        if (arg0->unk91 >= 3) {
            var_a2 = -1;
        }
    } else if ((temp_v1 & 0x100) && (arg0->unk91 < 5)) {
        var_a2 = 1;
    }
    if (var_a2 != 0) {
        func_80020744(0x300);
        arg0->unk91 = arg0->unk91 + var_a2;
        msgClearLinesFrom(3);
        dobjListDestroy((s32)D_8038A9C0);
        pauseComboDrawPreset((pauseComboDrawPreset_Struct *)arg0, (pauseComboDrawPreset_Struct2 **)arg1);
    }
    temp_a0 = D_8038A9C0;
    dobjPulseColors(temp_a0, 0x180, 0, 0x1A, 1, 3, 0x1A);
    temp_a0 = temp_a0->unk10;
    dobjPulseColors(temp_a0, 0, 0, 0x1A, 1, 3, 0x1A);
    if (sp3C->unk4 & 0x4000) {
        dobjListDestroy((s32)D_8038A9B8);
        msgClearLinesFrom(2);
        pauseComboListInit(arg0, arg1);
        gobjSetMidProc(arg0, pauseComboSelect);
        return;
    }
    if (sp3C->unk4 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
    }
}
