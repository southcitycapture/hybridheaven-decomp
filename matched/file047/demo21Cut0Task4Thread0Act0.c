#include "common.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 D_801E0A48[];
extern u8 func_801DAC30[];

s32 demo21Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, D_801E0A48);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    return 1;
}
