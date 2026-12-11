#include "context.h"
extern u8 D_801E0A48[];
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 func_801DAEE8[];

extern u8 D_801DAD28[];
extern u8 D_801DADFC[];
extern u8 D_801DAE00[];
extern u8 D_801DB144[];

s32 demo00Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2A, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, D_801DB144);
    demoLoadKindFiles(0x2D, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, D_801DAD28);
    demoLoadKindFiles(0x30, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, D_801DADFC);
    demoMotionBindBlend(2, D_801DAE00);
    demoLoadKindFiles(0x57, D_801E0A48 + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    return 1;
}
