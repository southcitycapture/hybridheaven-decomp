#include "common.h"

extern void func_8038D28C(s32 arg0);

s32 demo00Cut2Task8Thread0Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05B7927A) != 0) {
        func_8038D28C(0x5C6);
        return 0x1A;
    }
    return 0x19;
}
