#include "common.h"

extern s32 func_8038D28C(s32 arg0);

s32 demo00Cut1Task8Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x093BE43FULL) != 0) {
        func_8038D28C(0xA);
        return 0x16;
    }
    return 0x15;
}
