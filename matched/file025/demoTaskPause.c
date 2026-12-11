#include "context.h"


extern s32 demoTaskPostEvent();

s32 demoTaskPause(s32 arg0, u8 *arg1) {
    s32 temp_v1;
    demoTaskPause_Struct sp20;
    u8 *temp_v0;

    temp_v1 = *(u16 *)(arg1 + 4);
    temp_v0 = *(u8 **)((u8 *)gDemoTasks + arg0 * 4) + temp_v1 * 0x18;
    *(s32 *)(temp_v0 + 0x10) = *(s32 *)(temp_v0 + 0xC);
    sp20.unk0 = 0x80040000;
    sp20.unk4 = 0;
    sp20.unk8 = 0;
    demoTaskPostEvent(arg0, sp20);
    return 1;
}
