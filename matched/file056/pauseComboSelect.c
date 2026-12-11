#include "context.h"

struct pauseComboSelect_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct pauseComboSelect_Obj {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x53];
    u8 unk91;
    u8 pad92[5];
    s8 unk97;
    u8 pad98[0xC];
    struct pauseComboSelect_Sub *unkA4;
};
extern void pauseComboDrawPreset(void *, s32);
extern void pauseComboDrawCustom(void *, s32);
extern u8 D_80389A24[];
extern void pauseComboShowPreset();
struct pauseComboShowCustom_Obj;
void pauseComboShowCustom(struct pauseComboShowCustom_Obj *arg0, s32 arg1);

void pauseComboSelect(struct pauseComboSelect_Obj *arg0, s32 arg1) {
    s32 g;
    u16 f;
    s8 sp;

    sp = 0;
    f = arg0->unkA4->unkC;
    if (f & 0x800) {
        if (arg0->unk97 > 0) {
            sp = -1;
        }
        goto end;
    }
    if (f & 0x400) {
        if (arg0->unk97 < 4) {
            sp = 1;
        }
        goto end;
    }
    g = arg0->unkA4->unk4;
    if (g & 0x8000) {
        dobjListDestroy(D_8038A9B0);
        msgClearLinesFrom(2);
        D_8038A9B8 = (void *)pauseTechCursorCreate((s32)arg0, 0x78, 0x28);
        func_8001B204(2, 0x7D0, 0x28, D_80389A24, 0xFF, 0, gPauseComboNames[arg0->unk97]);
        if (arg0->unk97 < 2) {
            arg0->unk91 = 2;
            pauseComboDrawPreset(arg0, arg1);
            func_80020744(0x104);
            gobjSetMidProc(arg0, pauseComboShowPreset);
            return;
        }
        pauseComboDrawCustom(arg0, arg1);
        func_80020744(0x104);
        gobjSetMidProc(arg0, pauseComboShowCustom);
        return;
    }
    if (g & 0x4000) {
        msgClearLinesFrom(2);
        arg0->unk3C = 0;
        arg0->unk97 = 3;
        dobjListDestroy((s32)D_8038A9B8);
        gobjSetMidProc(arg0, pauseTechReturn);
        return;
    }
    if (g & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
        return;
    }
end:
    if (sp != 0) {
        func_80020744(0x300);
    }
    arg0->unk97 = arg0->unk97 + sp;
    pauseComboHighlight((void *)arg0);
}
