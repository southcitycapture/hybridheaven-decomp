#include "common.h"

extern s32 demoTimeElapsed(u64 time);
extern void func_8038C97C();
extern s16 D_80089354;
extern s32 D_801D8D60;

s32 demo21Cut0Task6Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8DE820) != 0) {
        D_80089354 = 0;
        func_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 0x3C, 0, 1);
        return 4;
    }
    return 3;
}
