#include "common.h"

extern u8 *gDemoTask5ProcArg;

s32 demo00Cut1Task5Thread0Act3Wait(s32 arg0, s32 arg1) {
    u8 **pp;

    pp = (u8 **)&gDemoTask5ProcArg;
    *(s32 *)(*(u8 **)(*(u8 **)(*pp + 0x4) + 0x30) + 0x30) = 0;
    *(s32 *)(*(u8 **)(*(u8 **)(*pp + 0x4) + 0x30) + 0x28) = 0;
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        return 4;
    }
    return 3;
}
