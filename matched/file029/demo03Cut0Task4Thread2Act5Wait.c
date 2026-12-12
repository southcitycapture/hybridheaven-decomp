#include "common.h"

extern void *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demo03Cut0Task4Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB40DC1) != 0) {
        *((f32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) gDemoTask4Obj)[2]))[2]))[2]))[9]))[11]) + 1) = 3.0f;
        *((f32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) gDemoTask4Obj)[2]))[2]))[2]))[9]))[11]) + 2) = 0.0f;
        *((f32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) (((s32 *) gDemoTask4Obj)[2]))[2]))[2]))[9]))[11]) + 3) = 10.6999998f;

        demoMotionSet(2, 0x0320002E, 0, 0x100, 6.0f);
        return 6;
    }
    return 5;
}
