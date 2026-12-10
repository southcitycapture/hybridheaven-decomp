#include "context.h"

extern void func_801D631C(s32);

s32 demo09Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA037A0) != 0) {
        func_801CC470(1, 0x03480081, 0, 0, 4.0f);
        func_801D631C(1);
        return 4;
    }
    return 3;
}
