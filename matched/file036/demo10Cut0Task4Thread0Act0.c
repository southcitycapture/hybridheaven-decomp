#include "common.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 D_801DBA24[];
extern u8 D_801DBA28[];
extern u8 D_801E0A48[];
extern u8 func_801DB868[];

s32 demo10Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2C, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DB868 + 0x100);
    demoMotionBindBlend(0, func_801DB868 + 0x104);
    demoLoadKindFiles(0x142, D_801E0A48 + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, D_801DBA24);
    demoMotionBindBlend(1, D_801DBA28);
    return 1;
}
