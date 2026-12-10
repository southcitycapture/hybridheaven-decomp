#include "context.h"

s32 demo00Cut1Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06F5C4D0) != 0) {
        func_801CCE50(0x32, 0x32, 0x32);
        func_801CCE88(0, 0xFF, 0xFF, 0xFF);
        func_801CCEC8(0, 0, 0, -0x7F);
        return 6;
    }
    return 5;
}
