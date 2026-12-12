#include "context.h"
extern struct demo09Cut0Task1Thread0Act8_Struct *demoGetTask(s32);

s32 demo09Cut0Task1Thread0Act6(s32 arg0, s32 arg1) {
    if (*(s32 *)((u8 *)demoGetTask(0) + 0xC) >= 0x19) {
        D_801E8414 = 1;
        return 7;
    }
    demo09LightsStep();
    return 6;
}
