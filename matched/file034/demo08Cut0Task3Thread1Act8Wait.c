#include "common.h"
#include "functions.h"

void func_801C0D04(s32 arg0, s32 arg1);

s32 demo08Cut0Task3Thread1Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        func_801C0D04(3, 1);
        return 9;
    }
    return 8;
}
