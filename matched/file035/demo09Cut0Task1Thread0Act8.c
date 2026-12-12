#include "common.h"

typedef struct demo09Cut0Task1Thread0Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo09Cut0Task1Thread0Act8_Struct;

extern struct demo09Cut0Task1Thread0Act8_Struct *demoGetTask(s32);
extern void demo09LightsStep(void);

s32 demo09Cut0Task1Thread0Act8(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0x1D) {
        return 9;
    }
    demo09LightsStep();
    return 8;
}
