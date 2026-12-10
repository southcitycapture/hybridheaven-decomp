#include "context.h"

extern void func_8038D28C(s32);

s32 demo01Cut3Task3Thread7Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xCDFE60) != 0) {
        func_8038D28C(0x121);
        return 3;
    }
    return 2;
}
