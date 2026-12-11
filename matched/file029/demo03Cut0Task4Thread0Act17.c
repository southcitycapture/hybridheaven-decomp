#include "common.h"

extern s32 demoTimerElapsed(s32, s32, f32);
void demoTimerStop(s32, s32);
s32 demoActor29IsMotion(s32, s32);
extern u8 func_801DAAF0[];
struct demo03Cut0Task4Thread0Act17_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo03Cut0Task4Thread0Act17_Struct {
    u8 pad0[8];
    struct demo03Cut0Task4Thread0Act17_Struct *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread0Act17_Struct *unk24;
    u8 pad2[4];
    struct demo03Cut0Task4Thread0Act17_Vec *unk2C;
};
void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
s32 demo03Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    struct demo03Cut0Task4Thread0Act17_Vec *v0;

    if (demoTimerElapsed(4, 0, 4.000001f) != 0) {
        demoTimerStop(4, 0);
        return 0x12;
    }
    if ((demoActor29IsMotion(0x0168001F, 0) != 0) || (demoActor29IsMotion(0x0168001F, 0x10) != 0)) {
        v0 = (*(struct demo03Cut0Task4Thread0Act17_Struct **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(v0->unk4, v0->unk8, v0->unkC, 0x6A7, 1.20000005f, 1.0f);
    }
    return 0x11;
}
