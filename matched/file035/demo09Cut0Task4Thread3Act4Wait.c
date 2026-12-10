#include "context.h"

extern void func_801D5DF8(s32);

s32 demo09Cut0Task4Thread3Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x025C3F7E) != 0) {
        func_801D5DF8(0);
        func_801CC4D8(3, 0x02A8005F, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}
