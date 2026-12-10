#include "common.h"

extern void func_8038D28C(s32 arg0);
extern s32 D_801FBB08;
extern s32 D_801FBB0C;

s32 demo00Cut3Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0282651F) != 0) {
        func_8038D28C(0x699);
        D_801FBB08 = 0;
        D_801FBB0C = 0;
        return 0xA;
    }
    return 9;
}
