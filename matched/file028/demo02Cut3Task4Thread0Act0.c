#include "context.h"

extern u8 D_801E0A48[];
extern u8 func_801DAE70[];
extern u8 func_801DAC30[];
extern u8 D_801DB084[];
extern u8 D_801DB088[];
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo02Cut3Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x29, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DAC30 + 0x40);
    demoMotionBindBlend(1, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x141, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, D_801DB084);
    demoMotionBindBlend(2, D_801DB088);
    return 1;
}
