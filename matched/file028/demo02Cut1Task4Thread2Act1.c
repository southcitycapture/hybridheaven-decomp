#include "context.h"

extern f32 D_802089E0;

#define FUNC_801ED01C_GOBJ ((*(GObj **)&gDemoTask4Obj)->child->child->child)

s32 demo02Cut1Task4Thread2Act1(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = (s32)FUNC_801ED01C_GOBJ->dobjs;
    if (temp_v0 != 0) {
        ((DObj *)temp_v0)->ndata->x = 7.0f;
        FUNC_801ED01C_GOBJ->dobjs->ndata->y = 0.0f;
        FUNC_801ED01C_GOBJ->dobjs->ndata->z = (-0.300000012f);
        FUNC_801ED01C_GOBJ->dobjs->ndata->rotY = 0x1E38;
        demoMotionSet(2, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
