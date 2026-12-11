#include "context.h"

extern s32 func_801DAC30[];
extern u8 D_801DAC70[];
extern u8 D_801DAC74[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 D_801E0A48[];
extern u8 D_801DAD28[];
extern u8 D_801DAD2C[];
extern u8 D_801DB374[];
extern u8 D_801DB378[];
extern u8 D_801DBAD4[];
extern u8 D_801DBAD8[];

extern s32 demoLoadKindFiles(s32, void *);
s32 demo25Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, D_801DAC70);
    demoMotionBindBlend(0, D_801DAC74);
    demoLoadKindFiles(0x2D, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, D_801DAD28);
    demoMotionBindBlend(1, D_801DAD2C);
    demoLoadKindFiles(0x148, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, D_801DB374);
    demoMotionBindBlend(2, D_801DB378);
    demoLoadKindFiles(0x11D, D_801E0A48 + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, D_801DBAD4);
    demoMotionBindBlend(3, D_801DBAD8);
    return 1;
}
