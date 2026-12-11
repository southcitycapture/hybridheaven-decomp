#include "context.h"

extern u8 func_801DAEE8[];
extern u8 D_801DB334[];
extern u8 D_801DB338[];
extern u8 D_801DB354[];
extern u8 D_801DB358[];
extern u8 D_801DB258[];
extern u8 D_801DB25C[];
extern u8 D_801DAFD8[];
extern u8 D_801DAFDC[];
extern u8 D_801DB660[];
extern u8 D_801DB664[];

s32 demo02Cut4Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, D_801DB314);
    demoMotionBindBlend(0, D_801DB318);
    demoMotionBindSet(1, D_801DB334);
    demoMotionBindBlend(1, D_801DB338);
    demoMotionBindSet(2, D_801DB354);
    demoMotionBindBlend(2, D_801DB358);
    demoLoadKindFiles(0x32, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, D_801DB258);
    demoMotionBindBlend(3, D_801DB25C);
    demoLoadKindFiles(0x57, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, func_801DAEE8 + 0x30);
    demoMotionBindBlend(4, func_801DAEE8 + 0x34);
    demoMotionBindSet(5, D_801DAFD8);
    demoMotionBindBlend(5, D_801DAFDC);
    demoLoadKindFiles(0x11B, D_801E0A48 + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(6, D_801DB660);
    demoMotionBindBlend(6, D_801DB664);
    return 1;
}
