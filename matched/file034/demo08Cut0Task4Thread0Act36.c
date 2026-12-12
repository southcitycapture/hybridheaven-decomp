#include "context.h"

extern void demoSoundPlayAt(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
extern s32 demoActor29MotionDone();
extern s32 demoActor29IsMotion(s32 arg0, s32 arg1);
extern f32 D_801E9660;

s32 demo08Cut0Task4Thread0Act36(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    if (demoActor29MotionDone() != 0) {
        demoMotionSet(0, 0x01900027, 0, 0, 1.0f);
        return 0x25;
    }
    if ((demoActor29IsMotion(0x0190002B, 5) != 0) || (demoActor29IsMotion(0x0190002B, 9) != 0)) {
        temp_v0 = (u8 *)((GObj *)gDemoTask4Obj)->child->dobjs->ndata;
        demoSoundPlayAt(*(f32 *)(temp_v0 + 0x4), *(f32 *)(temp_v0 + 0x8), *(s32 *)(temp_v0 + 0xC), 0x680, 1.2f, 1.0f);
    }
    return 0x24;
}
