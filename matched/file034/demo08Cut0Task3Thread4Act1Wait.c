#include "common.h"

void func_801C0D04(s32 arg0, s32 arg1);

s32 demo08Cut0Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        func_801C0D04(3, 4);
        return 0x2;
    }
    return 0x1;
}
