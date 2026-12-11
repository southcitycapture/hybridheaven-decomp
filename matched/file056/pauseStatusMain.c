#include "context.h"

struct pauseStatusMain_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct pauseStatusMain_Obj {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad92[2];
    s8 unk94;
    u8 pad95[0xF];
    struct pauseStatusMain_Sub *unkA4;
};
extern void func_80020744(s32);
extern void itemMenuShowPageTabs(void *, s32, s32);
extern void pauseStatusDrawPage(void *, void *);
extern void pauseMenuBuild();
extern void pauseMenuClose();
extern void itemMenuClear(void *a0);
extern void itemMenuSetProcDelayed(void *, s32, u8, u8);
extern s32 pauseTechCategoryMain;
extern void dobjListDestroy(s32 a0);
extern s32 D_8038A9A0;
extern s32 D_8038A9A4;
extern void *D_8038A9A8;

void pauseStatusMain(struct pauseStatusMain_Obj *arg0, u8 *arg1) {
    struct pauseStatusMain_Sub *sub = arg0->unkA4;
    s8 old = arg0->unk91;
    u16 f = sub->unkC;

    if (f & 0x800) {
        arg0->unk91 = arg0->unk91 - 1;
        arg0->unk94 = 1;
    } else if (f & 0x400) {
        arg0->unk91 = arg0->unk91 + 1;
        arg0->unk94 = 1;
    }
    if (arg0->unk91 < 0) {
        arg0->unk91 = 3;
    }
    arg0->unk91 = arg0->unk91 % 4;
    if (old != arg0->unk91) {
        func_80020744(0x300);
    }
    itemMenuShowPageTabs(arg0, D_8038A9A0, 4);
    dobjPulseColors(D_8038A9A8, 0x100, 0, 0, 1, 0x22, 0x22);
    if (arg0->unk94 != 0) {
        dobjListDestroy(D_8038A9A4);
        pauseStatusDrawPage(arg0, arg1);
        arg0->unk94 = 0;
    }
    if (sub->unk4 & 0x4000) {
        dobjListDestroy(*(s32 *)(arg1 + 4));
        itemMenuSetProcDelayed(arg0, pauseMenuBuild, 3, 0);
        return;
    }
    if (sub->unk4 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 3, 1);
    }
}
