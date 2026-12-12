#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut1Task4Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (((u8 *)((GObj *)gDemoTask4Obj)->child->dobjs != NULL) && (demoTimeElapsed(0x3567E0) != 0)) {
        demoMotionSet(0, 0x01B80001, 0, 0x100, 1.0f);
        return 3;
    }
    return 2;
}
