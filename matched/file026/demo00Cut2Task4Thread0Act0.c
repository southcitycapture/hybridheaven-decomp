#include "common.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 D_801DAFD8[];
extern u8 D_801DB084[];
extern u8 D_801DB088[];
extern u8 D_801DB164[];
extern u8 D_801E0A48[];
extern u8 func_801DAE70[];
extern u8 func_801DAEE8[];

s32 demo00Cut2Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2B, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, D_801DB164);
    demoLoadKindFiles(0x141, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, D_801DB084);
    demoMotionBindBlend(1, D_801DB088);
    demoLoadKindFiles(0x11C, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, func_801DAE70 + 0x5C);
    demoLoadKindFiles(0x57, D_801E0A48 + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    demoMotionBindSet(4, D_801DAFD8);
    return 1;
}
