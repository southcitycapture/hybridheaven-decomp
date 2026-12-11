#include "common.h"

extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
extern s32 demoActor2DIsMotion(s32 arg0, s32 arg1);
extern u8 func_801DAAF0[];
struct demo11Cut0Task4Thread1Act2_E {
    u8 pad0[0xC];
    f32 unkC;
};
struct demo11Cut0Task4Thread1Act2_D {
    u8 pad0[0x2C];
    struct demo11Cut0Task4Thread1Act2_E *unk2C;
};
struct demo11Cut0Task4Thread1Act2_C {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread1Act2_D *unk24;
};
struct demo11Cut0Task4Thread1Act2_B {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread1Act2_C *unk8;
};
struct demo11Cut0Task4Thread1Act2_A {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread1Act2_B *unk8;
};
extern void demoSoundPlay();
s32 demo11Cut0Task4Thread1Act2(s32 arg0, s32 arg1) {
    u64 temp;

    if (demoTimerElapsed(4, 1, 2.0f) != 0) {
        demoTimerStop(4, 1);
        return 3;
    }
    temp = demoTimerGetMicros(4, 1);
    (*(struct demo11Cut0Task4Thread1Act2_A **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unkC =
        (f32)(func_80034C24(temp) / 1000000.0) * 0.5f * 79.0f + -49.0f;
    if (demoActor2DIsMotion(0x4100000, 0x1B) != 0 || demoActor2DIsMotion(0x4100000, 0x36) != 0) {
        demoSoundPlay(0x677);
    }
    return 2;
}
