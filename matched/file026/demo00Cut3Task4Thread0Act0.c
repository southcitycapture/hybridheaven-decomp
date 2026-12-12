#include "context.h"

s32 demo00Cut3Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DAEE8 + 0x30);
    demoMotionBindBlend(1, func_801DAEE8 + 0x34);
    demoMotionBindSet(2, gDemoActor57BMotionSetReq);
    return 1;
}
