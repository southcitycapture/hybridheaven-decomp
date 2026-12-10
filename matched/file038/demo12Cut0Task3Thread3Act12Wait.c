#include "common.h"

extern void func_801C0D04(s32, s32);

s32 demo12Cut0Task3Thread3Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x73F780) != 0) {
        func_801C0D04(3, 3);
        return 0xD;
    }
    return 0xC;
}
