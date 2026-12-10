#include "context.h"

extern void func_801CD074(s32 arg0);

s32 demo17Cut0Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        func_801CD074(0);
        return 3;
    }
    return 2;
}
