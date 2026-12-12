#include "common.h"

extern u8 gDemoTask4Obj[];
extern void *demoGetTask();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demo02Actor2F148SetBob(s32);
s32 demo18Cut0Task4Thread2Act65(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(4))[3] >= 0x3A) {
        ((f32 *)((s32 *)((s32 *)((s32 *)((s32 *)(*(s32 **)gDemoTask4Obj)[2])[2])[2])[9])[11])[1] = (f32) 96.3000031f;
        ((f32 *)((s32 *)((s32 *)((s32 *)((s32 *)(*(s32 **)gDemoTask4Obj)[2])[2])[2])[9])[11])[2] = 2.0f;
        ((f32 *)((s32 *)((s32 *)((s32 *)((s32 *)(*(s32 **)gDemoTask4Obj)[2])[2])[2])[9])[11])[3] = (f32) 10.6999998f;
        ((s16 *)((s32 *)((s32 *)((s32 *)((s32 *)(*(s32 **)gDemoTask4Obj)[2])[2])[2])[9])[11])[9] = 0x1456;
        demoMotionSet(2, 0x03200068, 0, 0x100, 1.0f);
        demo02Actor2F148SetBob(1);
        return 0x42;
    }
    return 0x41;
}
