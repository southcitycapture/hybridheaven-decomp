#include "context.h"
extern u8 gDemoTask4KindFiles[];
extern s32 demoLoadKindFiles(s32 arg0, void *arg1);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern u8 func_801DAE70[];


s32 demo01Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    return 1;
}
