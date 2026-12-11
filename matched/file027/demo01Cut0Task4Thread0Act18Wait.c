#include "context.h"

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x018CBA80) != 0) && (demo01FallIsActive() != 0)) {
        D_801F3DE0 = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8);
        return 0x13;
    }
    return 0x12;
}
