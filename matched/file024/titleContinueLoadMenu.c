#include "context.h"
void titleContinueIdle(s32 arg0, s32 arg1);
extern void pakScreenClear();
extern void msgStart(s32);

extern u8 pakLoadMenuUpdate();
extern void titleContinueShowArea();

void titleContinueLoadMenu(s32 arg0, s32 arg1) {
    u8 sp27;
    u8 temp_v0;

    temp_v0 = pakLoadMenuUpdate();
    sp27 = temp_v0;
    if (temp_v0 & 0xFF) {
        pakScreenClear();
        msgStart(0);
        if (sp27 == 1) {
            titleFadeOutStart(0xA);
            gobjSetMidProc(arg0, &titleContinueShowArea);
        }
        if (sp27 == 2) {
            roomRequestChange(0x17, 0x73, 1, 1, 0);
            gobjSetMidProc(arg0, &titleContinueIdle);
        }
    }
}
