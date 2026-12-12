#include "context.h"

extern struct demo09Cut0Task1Thread0Act8_Struct *demoGetTask(s32);

struct demo09Cut0Task1Thread0Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo09Cut0Task1Thread0Act5(s32 arg0, s32 arg1) {
    if (((struct demo09Cut0Task1Thread0Act5_Struct *)demoGetTask(0))->unkC >= 0x17) {
        D_801E8414 = 0;
        return 6;
    }
    demo09LightsStep();
    return 5;
}
