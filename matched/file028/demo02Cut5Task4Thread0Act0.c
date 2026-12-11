#include "context.h"

extern u8 D_801DB258[];
extern u8 D_801DB25C[];

s32 demo02Cut5Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, D_801DB314);
    demoMotionBindBlend(0, D_801DB318);
    demoMotionBindSet(1, D_801DB334);
    demoMotionBindBlend(1, D_801DB338);
    demoLoadKindFiles(0x29, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, func_801DAC30 + 0x40);
    demoMotionBindBlend(2, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x32, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, D_801DB258);
    demoMotionBindBlend(3, D_801DB25C);
    demoLoadKindFiles(0x57, D_801E0A48 + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, func_801DAEE8 + 0x30);
    demoMotionBindBlend(4, func_801DAEE8 + 0x34);
    return 1;
}
