#include "common.h"

extern void func_801C0D04(s32, s32);

s32 demo09Cut0Task3Thread5Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03917E28) != 0) {
        func_801C0D04(3, 5);
        return 4;
    }
    return 3;
}
