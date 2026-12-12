#include "context.h"

extern s32 pakBattleLoadUpdate();
extern void pakScreenClear();
extern void msgStart(s32);
extern s32 roomRequestChange();
extern void obj167Idle();

void obj167LoadMenu(s32 arg0, s32 arg1) {
    s32 sp24;

    sp24 = pakBattleLoadUpdate();
    if (sp24 == 1) {
        pakScreenClear();
        msgStart(0);
        roomRequestChange(0x20, 0xC0, 1, 1, 0);
        gobjSetMidProc(arg0, obj167Idle);
    }
    if (sp24 == 2) {
        pakScreenClear();
        msgStart(0);
        roomRequestChange(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, obj167Idle);
    }
}
