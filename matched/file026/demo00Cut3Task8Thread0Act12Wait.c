#include "context.h"

s32 demo00Cut3Task8Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (D_801FBB08 == 0) {
        goto case0;
    }
    if (D_801FBB08 == 1) {
        goto case1;
    }
    return 0xC;
case0:
    if (demoTimeElapsed(0x043440D5) != 0) {
        func_8038D28C(0x102);
        D_801FBB08 = 1;
    }
    goto tail;
case1:
    if (demoTimeElapsed(0x049F1095) != 0) {
        func_8038D28C(0x1F5);
        return 0xD;
    }
tail:
    return 0xC;
}
