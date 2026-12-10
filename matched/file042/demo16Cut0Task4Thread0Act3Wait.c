#include "context.h"
extern void func_801C0D04(s32 arg0, s32 arg1);

s32 demo16Cut0Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        func_801C0D04(4, 0);
        return 4;
    }
    return 3;
}
