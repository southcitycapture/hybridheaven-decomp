#include "common.h"
extern s32 D_801E83B4;
extern s32 D_801E83BC;
extern f64 func_80034C24();
extern s32 demoTimeElapsed(u64 time);
extern void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone(void);
extern s32 func_801DAAF0[];
struct demo14Cut0Task4Thread0Act2_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct demo14Cut0Task4Thread0Act2_Struct_D {
    u8 pad[0x2C];
    struct demo14Cut0Task4Thread0Act2_Struct_F *unk2C;
};
struct demo14Cut0Task4Thread0Act2_Struct_C {
    u8 pad[0x24];
    struct demo14Cut0Task4Thread0Act2_Struct_D *unk24;
};
struct demo14Cut0Task4Thread0Act2_Struct_B {
    u8 pad[0x8];
    struct demo14Cut0Task4Thread0Act2_Struct_C *unk8;
};
extern void demoSoundPlay(s32 a0);


extern s32 D_801E83C0;

s32 demo14Cut0Task4Thread0Act39Wait(s32 arg0, s32 arg1) {
    s32 temp_a0;
    u64 temp_ret;
    f32 scale;

    switch (D_801E83B4) {
    case 0:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x3480047, 0, 0, 3.0f);
            D_801E83B4 = 1;
            D_801E83C0 = 0;
        }
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x348006C, 0, 0, 5.0f);
            D_801E83B4 = 2;
        }
        temp_a0 = ((s32 *)&D_801E83B4)[3] + 1;
        ((s32 *)&D_801E83B4)[3] = temp_a0;
        if (temp_a0 == 0x27) {
            temp_a0 *= 0;
            temp_a0 += 0x244;
            demoSoundPlay(temp_a0);
        }
        break;
    case 2:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x348006C, 0, 0, 10.0f);
            D_801E83B4 = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            D_801E83B4 = 4;
        }
        break;
    case 4:
        D_801E83B4 = 5;
        break;
    case 5:
        break;
    }

    switch (D_801E83BC) {
    case 0:
        if (demoTimeElapsed(0x1F7080B) != 0) {
            demoTimerStart(4, 0);
            D_801E83BC = 1;
        }
        break;
    case 1:
        if (demoTimerElapsed(4, 0, 4.0f) != 0) {
            demoTimerStop(4, 0);
            demoTimerStart(4, 0);
            D_801E83BC = 2;
        }
        temp_ret = demoTimerGetMicros(4, 0);
        scale = 4.0f;
        ((struct demo14Cut0Task4Thread0Act2_Struct_B *) func_801DAAF0[9])->unk8->unk24->unk2C->unk8 =
            ((f32) (func_80034C24(temp_ret) / 1000000.0) / scale) * 122.0f;
        break;
    case 2:
        if (demoTimerElapsed(4, 0, 4.0f) != 0) {
            demoTimerStop(4, 0);
            return 0x28;
        }
        temp_ret = demoTimerGetMicros(4, 0);
        scale = 4.0f;
        ((struct demo14Cut0Task4Thread0Act2_Struct_B *) func_801DAAF0[9])->unk8->unk24->unk2C->unk8 =
            ((f32) (func_80034C24(temp_ret) / 1000000.0) / scale) * 121.0f + 122.0f;
        break;
    }
    return 0x27;
}
