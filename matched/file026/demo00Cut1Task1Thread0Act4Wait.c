#include "context.h"

s32 demo00Cut1Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03F3A860) != 0) {
        func_801CCE50(0x64, 0x64, 0x64);
        func_801CCE88(0, 0xFF, 0xFF, 0xFF);
        func_801CCEC8(0, -0x7F, 0, 0);
        return 5;
    }
    return 4;
}
