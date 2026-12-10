#include "common.h"

extern void func_8038D28C(s32 arg0);

s32 demo00Cut1Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3567E0) != 0) {
        func_8038D28C(0x1CB);
        return 4;
    }
    return 3;
}
