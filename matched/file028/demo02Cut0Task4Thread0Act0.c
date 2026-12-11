#include "context.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 func_801DAE70[];
extern u8 D_801E0A48[];
extern u8 D_801DB314[];
extern u8 D_801DB318[];
extern u8 D_801DB334[];
extern u8 D_801DB338[];
extern u8 D_801DB354[];
extern u8 D_801DB358[];
extern u8 D_801DB374[];
extern u8 D_801DADFC[];
extern u8 D_801DB5A8[];

s32 demo02Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x2F, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, D_801DB314);
    demoMotionBindBlend(1, D_801DB318);
    demoMotionBindSet(2, D_801DB334);
    demoMotionBindBlend(2, D_801DB338);
    demoMotionBindSet(3, D_801DB354);
    demoMotionBindBlend(3, D_801DB358);
    demoMotionBindSet(4, D_801DB374);
    demoLoadKindFiles(0x30, D_801E0A48 + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(5, D_801DADFC);
    demoMotionBindSet(6, D_801DB5A8);
    return 1;
}
