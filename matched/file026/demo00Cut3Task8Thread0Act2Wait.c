#include "common.h"

extern void func_8038D28C(s32 arg0);

s32 demo00Cut3Task8Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        func_8038D28C(0x1E4);
        return 3;
    }
    return 2;
}
