#include "context.h"
extern struct demo09Cut0Task1Thread0Act8_Struct *demoGetTask(s32);

s32 demo09Cut0Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0200B1FE) != 0) {
        D_801E8420 = 1;
    }
    if (*(s32 *)((u8 *)demoGetTask(0) + 0xC) >= 0x13) {
        D_801E8414 = 0;
        return 4;
    }
    demo09LightsStep();
    return 3;
}
