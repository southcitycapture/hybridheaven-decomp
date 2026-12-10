#include "context.h"

struct func_80380908_Sub {
    u8 pad0[0x4];
    u16 unk4;
};
struct func_80380908_Obj {
    u8 pad0[0xA4];
    struct func_80380908_Sub *unkA4;
};

extern void dobjListDestroy(s32 a0);
extern void msgClearLinesFrom(s32 a0);
extern void itemMenuClear(void *a0);
extern void itemMenuSetProcDelayed(void *, s32, u8, u8);
extern void pauseMenuClose();

void func_80380908(struct func_80380908_Obj *arg0, s32 arg1) {
    struct func_80380908_Sub *temp_v0;
    s32 temp_v1;

    temp_v0 = arg0->unkA4;
    temp_v1 = temp_v0->unk4;
    if (temp_v1 & 0x4000) {
        dobjListDestroy((s32)D_8038A9B8);
        msgClearLinesFrom(2);
        func_8037E38C(arg0, arg1);
        gobjSetMidProc(arg0, func_80380584);
        return;
    }
    if (temp_v1 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
    }
}
