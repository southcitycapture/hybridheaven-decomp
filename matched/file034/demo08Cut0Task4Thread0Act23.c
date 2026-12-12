#include "context.h"

struct demo08Cut0Task4Thread0Act23_C { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct demo08Cut0Task4Thread0Act23_B { u8 pad0[0x2C]; struct demo08Cut0Task4Thread0Act23_C *unk2C; };
struct demo08Cut0Task4Thread0Act23_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act23_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act23_B *unk24;
};
struct demo08Cut0Task4Thread0Act23_R { u8 pad0[8]; struct demo08Cut0Task4Thread0Act23_A *unk8; };

extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
extern void demoSoundPlayAt(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);
#define ROOT ((struct demo08Cut0Task4Thread0Act23_R *)gDemoTask4Obj)

extern s32 demoActor29IsMotion();
s32 demo08Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    f32 t;
    struct demo08Cut0Task4Thread0Act23_C *c;

    if ((demoFrameTimerElapsed(4, 0, 0x37) != 0) && (demoActor29MotionDone() != 0)) {
        demoFrameTimerStop(4, 0);
        return 0x18;
    }
    t = (f32)demoFrameTimerGet(4, 0) / 55.0f;
    ROOT->unk8->unk24->unk2C->unk4 = -2.25f * t + (-56.45f);
    ROOT->unk8->unk24->unk2C->unkC = (1.6499939f) * t + (299.85f);
    if ((demoActor29IsMotion(0x02A80023, 0x1E) != 0) || (demoActor29IsMotion(0x02A80023, 0x32) != 0)) {
        c = ROOT->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x665, (1.2f), 1.0f);
    }
    return 0x17;
}
