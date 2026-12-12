#include "context.h"

extern f32 D_801FC908;
extern f32 D_801FC90C;

#define FUNC_801EF330_NDATA (((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata)

s32 demo00Cut2Task4Thread4Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05E5593A) != 0) {
        FUNC_801EF330_NDATA->x = (-218.5f);
        FUNC_801EF330_NDATA->y = 0.0f;
        FUNC_801EF330_NDATA->z = (-8.89999962f);
        FUNC_801EF330_NDATA->rotY = 0x800;
        return 8;
    }
    return 7;
}
