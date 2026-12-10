#include "context.h"

s32 demo04Cut0Task1Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFBC520) != 0) {
        func_801CCE88(0, 0, 0, 0);
        func_801CCE88(1, 0, 0, 0);
        func_801CCEC8(0, 0, -0xD, 0);
        func_801CCEC8(1, 0, 0x73, 0);
        func_801C0D04(1, 0);
        return 0xD;
    }
    return 0xC;
}
