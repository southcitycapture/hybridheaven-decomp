#include "common.h"

extern void func_801C0D04(s32, s32);

s32 demo04Cut0Task3Thread2Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        func_801C0D04(3, 2);
        return 0xD;
    }
    return 0xC;
}
