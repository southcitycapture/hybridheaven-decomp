#include "context.h"

extern u8 D_801E0A48[];
extern u8 func_801DAC30[];
extern u8 D_801DB660[];
extern u8 D_801DB664[];
extern u8 D_801DB730[];
extern u8 D_801DB734[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo07Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x11B, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, D_801DB660);
    demoMotionBindBlend(1, D_801DB664);
    demoLoadKindFiles(0x34, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, D_801DB730);
    demoMotionBindBlend(2, D_801DB734);
    return 1;
}
