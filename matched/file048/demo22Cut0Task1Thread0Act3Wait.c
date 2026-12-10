#include "context.h"
extern void func_801C1000(s32, s32);
void func_801CCEC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);


s32 demo22Cut0Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD29240) != 0) {
        func_801C1000(1, 0);
        return 4;
    }
    if (demoTimeElapsed(0xC35000) != 0) {
        func_801CCEC8(0, 0, -0xA, 0x40);
        func_801CCEC8(1, 0, 0x40, -0xA);
    }
    return 3;
}
