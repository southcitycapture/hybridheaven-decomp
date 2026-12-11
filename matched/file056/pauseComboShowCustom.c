#include "context.h"

struct pauseComboShowCustom_Sub {
    u8 pad0[0x4];
    u16 unk4;
};
struct pauseComboShowCustom_Obj {
    u8 pad0[0xA4];
    struct pauseComboShowCustom_Sub *unkA4;
};

extern void dobjListDestroy(s32 a0);
extern void msgClearLinesFrom(s32 a0);
extern void itemMenuClear(void *a0);
extern void itemMenuSetProcDelayed(void *, s32, u8, u8);
extern void pauseMenuClose();

void pauseComboShowCustom(struct pauseComboShowCustom_Obj *arg0, s32 arg1) {
    struct pauseComboShowCustom_Sub *temp_v0;
    s32 temp_v1;

    temp_v0 = arg0->unkA4;
    temp_v1 = temp_v0->unk4;
    if (temp_v1 & 0x4000) {
        dobjListDestroy((s32)D_8038A9B8);
        msgClearLinesFrom(2);
        pauseComboListInit(arg0, arg1);
        gobjSetMidProc(arg0, pauseComboSelect);
        return;
    }
    if (temp_v1 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
    }
}
