#include "context.h"
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 D_801E0A48[];
extern u8 func_801DAC30[];
extern u8 func_801DB868[];
extern u8 D_801DAD28[];
extern u8 D_801DAD2C[];
extern u8 func_801DB788[];
extern u8 func_801DAEE8[];

s32 demo09Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x36, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DB868 + 0x34);
    demoMotionBindBlend(1, func_801DB868 + 0x38);
    demoLoadKindFiles(0x2D, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, D_801DAD28);
    demoMotionBindBlend(2, D_801DAD2C);
    demoMotionBindSet(3, func_801DB788 + 0x70);
    demoMotionBindBlend(3, func_801DB788 + 0x74);
    demoLoadKindFiles(0x57, D_801E0A48 + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, func_801DAEE8 + 0x30);
    demoMotionBindBlend(4, func_801DAEE8 + 0x34);
    return 1;
}
