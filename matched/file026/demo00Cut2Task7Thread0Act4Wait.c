#include "context.h"

extern void func_801D0498(s32 arg0);

s32 demo00Cut2Task7Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0223CA60) != 0) {
        func_801D0498(0);
        return 5;
    }
    return 4;
}
