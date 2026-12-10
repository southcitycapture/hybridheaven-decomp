#include "common.h"
#include "functions.h"

extern void func_8038D28C(s32 arg0);

s32 demo00Cut2Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        func_8038D28C(0x1D5);
        return 4;
    }
    return 3;
}
