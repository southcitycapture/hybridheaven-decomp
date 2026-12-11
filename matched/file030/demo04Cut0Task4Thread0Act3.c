#include "common.h"
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsMotion(s32 a0, s32 a1);
extern u8 func_801DAAF0[];
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

extern s32 demoActor29MotionDone(void);

typedef struct demo04Cut0Task4Thread0Act3_Temp_v0 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo04Cut0Task4Thread0Act3_Temp_v0;

s32 demo04Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    demo04Cut0Task4Thread0Act3_Temp_v0 *temp_v0;

    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x01B8000B, 0, 0, 15.0f);
        return 4;
    }
    if ((demoActor29IsMotion(0x0168003F, 0xA) != 0) || (demoActor29IsMotion(0x0168003F, 0x16) != 0)) {
        temp_v0 = *(void **)((u8 *)*(void **)((u8 *)*(void **)((u8 *)*(void **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C);
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8,
                      temp_v0->unkC, 0x67B, 1.20000005f, 1.0f);
    }
    return 3;
}
