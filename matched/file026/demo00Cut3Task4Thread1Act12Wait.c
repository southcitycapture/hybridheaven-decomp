#include "context.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern f32 D_801FD40C;
extern f32 D_801FD410;

#define FUNC_801F9354_NDATA (((GObj *)gDemoTask4Obj)->child->child->dobjs->ndata)

s32 demo00Cut3Task4Thread1Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0422738A) != 0) {
        FUNC_801F9354_NDATA->x = 9.89999962f;
        FUNC_801F9354_NDATA->y = 0.0f;
        FUNC_801F9354_NDATA->z = (-6.69999981f);
        FUNC_801F9354_NDATA->rotY = 0x1B60;
        demoMotionSet(1, 0x0348008B, 0, 0, 2.0f);
        return 0xD;
    }
    return 0xC;
}
