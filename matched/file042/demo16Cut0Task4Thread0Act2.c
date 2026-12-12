#include "context.h"

extern struct demo16Cut0Task4Thread0Act8Wait_Struct0 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo16Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = (u8 *)((GObj *)gDemoTask4Obj)->child->dobjs;
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 0x4) = -6.0f;
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->y = -32.0f;
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->z = -194.0f;
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->rotY = 0x1800;
        demoMotionSet(0, 0x0348004B, 0, 0, 3.5f);
        return 3;
    }
    return 2;
}
