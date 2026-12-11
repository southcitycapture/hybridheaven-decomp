#include "context.h"

extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 D_801E0A48[];
extern u8 D_801DB258[];
extern u8 D_801DB25C[];
extern u8 func_801DB190[];

s32 demo01Cut3Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x31, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DB190 + 8);
    demoLoadKindFiles(0x32, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, D_801DB258);
    demoMotionBindBlend(2, D_801DB25C);
    demoLoadKindFiles(0x57, D_801E0A48 + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    return 1;
}
