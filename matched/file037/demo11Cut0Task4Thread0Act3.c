#include "common.h"

extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsMotion(s32 arg0, s32 arg1);
extern u8 func_801DAAF0[];
struct demo11Cut0Task4Thread0Act3_E {
    u8 pad0[0xC];
    f32 unkC;
};
struct demo11Cut0Task4Thread0Act3_D {
    u8 pad0[0x2C];
    struct demo11Cut0Task4Thread0Act3_E *unk2C;
};
struct demo11Cut0Task4Thread0Act3_C {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread0Act3_D *unk24;
};
struct demo11Cut0Task4Thread0Act3_B {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread0Act3_C *unk8;
};
struct demo11Cut0Task4Thread0Act3_A {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread0Act3_B *unk24;
};
extern void demoSoundPlay();
s32 demo11Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(4, 0, 2.0f) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x0348005E, 0, 0, 8.0f);
        return 4;
    }
    temp_ret = demoTimerGetMicros(4, 0);
    ((struct demo11Cut0Task4Thread0Act3_A *)func_801DAAF0)->unk24->unk8->unk24->unk2C->unkC =
        (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0) * 0.5f * 58.0f) + -60.0f);
    if ((demoActor29IsMotion(0x01680040, 9) != 0) || (demoActor29IsMotion(0x01680040, 0x12) != 0)) {
        demoSoundPlay(0x677);
    }
    return 3;
}
