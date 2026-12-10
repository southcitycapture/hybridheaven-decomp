#include "common.h"

extern void func_801C1000(s32, s32);

s32 demo21Cut0Task1Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x602160) != 0) {
        func_801C1000(1, 1);
        return 2;
    }
    return 1;
}
