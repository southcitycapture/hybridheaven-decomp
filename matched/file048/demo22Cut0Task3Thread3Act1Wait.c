#include "common.h"

extern void func_801C1000(s32, s32);

s32 demo22Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD29240) != 0) {
        func_801C1000(3, 3);
        return 2;
    }
    return 1;
}
