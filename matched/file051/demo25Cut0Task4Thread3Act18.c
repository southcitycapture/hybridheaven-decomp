#include "common.h"
extern u8 *gDemoTask4Obj;
void *demoGetTask(s32 arg0);
extern void demoFrameTimerStart(s32, s32);
extern s32 demo25Actor11DIsAtMotionFrame(s32, s32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

extern s32 demoFrameTimerGet(s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern f32 D_801E793C;
extern f32 D_801E7940;
extern f32 D_801E7944;
#define P(b, o) (*(u8 **)((b) + (o)))
s32 demo25Cut0Task4Thread3Act18(s32 arg0, s32 arg1) {
    u32 t;
    f32 d;
    t = demoFrameTimerGet(4, 3);
    d = (f32)t / 135.0f;
    *(f32 *)(P(P(P(P(P(P(gDemoTask4Obj, 8), 8), 8), 8), 0x24), 0x2C) + 0xC) = (-23.4000015f) * d + 72.4000015f;
    if (*(s32 *)((u8 *)demoGetTask(0) + 0xC) >= 0x18) {
        demoFrameTimerStop(4, 3);
        demoFrameTimerStart(4, 3);
        return 0x13;
    }
    if (demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0 || demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0) {
#define Q P(P(P(P(P(P(gDemoTask4Obj, 8), 8), 8), 8), 0x24), 0x2C)
        demoSoundPlayAt(*(f32 *)(Q + 4), *(f32 *)(Q + 8), *(s32 *)(Q + 0xC), 0x654, 1.20000005f, 1.0f);
    }
    return 0x12;
}
