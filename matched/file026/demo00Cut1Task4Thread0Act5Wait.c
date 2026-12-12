#include "context.h"

extern s32 demo00Actor2AIsAtMotionFrame(s32, u16);
s32 demo00Cut1Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x02E8A100) != 0) && (demoTimeElapsed(0x03072580) != 0)) {
        *(f32 *)((u8 *)&((GObj *)gDemoTask4Obj)->child->dobjs->ndata->x) = 71.5f;
        *(f32 *)((u8 *)&((GObj *)gDemoTask4Obj)->child->dobjs->ndata->y) = 0.0f;
        *(f32 *)((u8 *)&((GObj *)gDemoTask4Obj)->child->dobjs->ndata->z) = 75.5f;
        *(s16 *)((u8 *)&((GObj *)gDemoTask4Obj)->child->dobjs->ndata->rotY) = 0x1100;
        demoMotionSet(0, 0x01B80000, 0, 0x1000, 1.0f);
        return 6;
    }
    if ((demo00Actor2AIsAtMotionFrame(0x01B8000F, 0x14) != 0) || (demo00Actor2AIsAtMotionFrame(0x01B8000F, 0x38) != 0)) {
        demoSoundPlay(0x68F);
    }
    return 5;
}
