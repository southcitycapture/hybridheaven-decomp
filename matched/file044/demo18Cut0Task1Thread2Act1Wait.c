#include "common.h"
#include "known.h"

extern void func_801CD074(s32);

s32 demo18Cut0Task1Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        func_801CD074(2);
        return 2;
    }
    return 1;
}
