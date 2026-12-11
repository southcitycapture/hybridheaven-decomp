#include "context.h"
struct battleVsRetryMenuSelect_Arg;
void battleVsRetryMenuSelect(struct battleVsRetryMenuSelect_Arg *arg0, void *arg1);
extern void battleVsRetryMenuAddFrame();
extern void joySetRepeat();
extern const u8 D_8038CB30[];
extern const u8 D_8038CB40[];
extern const u8 D_8038CB50[];
extern const u8 D_8038CB5C[];

void battleVsRetryMenuInit(s32 arg0, s32 arg1) {
    s8 sp37;

    sp37 = 0;
    if (func_80126A0C(arg0, 0x12F, 0) != 0) {
        battleVsRetryMenuAddFrame(arg0, 0x64, 0x7C, 0, &sp37);
        battleVsRetryMenuAddFrame(arg0, 0x74, 0x7C, 1, &sp37);
        battleVsRetryMenuAddFrame(arg0, 0x84, 0x7C, 1, &sp37);
        battleVsRetryMenuAddFrame(arg0, 0x94, 0x7C, 1, &sp37);
        battleVsRetryMenuAddFrame(arg0, 0xA4, 0x7C, 1, &sp37);
        battleVsRetryMenuAddFrame(arg0, 0xB4, 0x7C, 2, &sp37);
        gobjCollectDobjs(arg0);
        func_8001B204(0xA, 0x76, 0x80, D_8038CB30, 1);
        func_8001B204(0xB, 0x76, 0x8C, D_8038CB40, 1);
        func_8001B204(0xC, 0x76, 0x98, D_8038CB50, 1);
        func_8001B204(0xD, 0x6A, 0x80, D_8038CB5C, 1, 1, 8);
        joySetRepeat(0x0C000000, 0xA, 3, 0);
        joySetRepeat(0x0C000000, 0xA, 3, 1);
        gobjSetMidProc(arg0, (void *)battleVsRetryMenuSelect);
    }
}
