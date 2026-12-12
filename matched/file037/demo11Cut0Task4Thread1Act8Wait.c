#include "common.h"
extern u8 gDemoTask4Obj[];
extern s32 D_801E6AB8;
s32 demoTimeElapsed(u64 time);
extern void demoTimerStart(s32 arg0, s32 arg1);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
s32 demoActor2DIsBlending(void);
extern void demoSoundPlay();

extern s32 demoActor2DMotionDone(void);
extern f64 func_80034C24();
extern f32 D_801E6ABC;
struct demo11Cut0Task4Thread1Act8Wait_StructE { u8 pad0[8]; f32 unk8; };
struct demo11Cut0Task4Thread1Act8Wait_StructD { u8 pad0[0x2C]; struct demo11Cut0Task4Thread1Act8Wait_StructE *unk2C; };
struct demo11Cut0Task4Thread1Act8Wait_StructC { u8 pad0[0x24]; struct demo11Cut0Task4Thread1Act8Wait_StructD *unk24; };
struct demo11Cut0Task4Thread1Act8Wait_StructB { u8 pad0[8]; struct demo11Cut0Task4Thread1Act8Wait_StructC *unk8; };
struct demo11Cut0Task4Thread1Act8Wait_StructA { u8 pad0[8]; struct demo11Cut0Task4Thread1Act8Wait_StructB *unk8; };
#define CHAIN565C (*(struct demo11Cut0Task4Thread1Act8Wait_StructA **)gDemoTask4Obj)

s32 demo11Cut0Task4Thread1Act8Wait(s32 arg0, s32 arg1) {
    f32 t;
    f32 f;

    switch (D_801E6AB8) {
    case 0:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A80004, 0, 0, 10.0f);
            D_801E6AB8 = 1;
        }
        break;
    case 1:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A80004, 0, 0x100, 1.5f);
            demoSoundPlay(0x5E4);
            D_801E6AB8 = 2;
        }
        break;
    case 2:
        D_801E6AB8 = 3;
        break;
    case 3:
        if (demoTimeElapsed(0x011EDD81) != 0) {
            demoMotionBlend(1, 0x0348008C, 0, 0, 3.0f);
            t = CHAIN565C->unk8->unk8->unk24->unk2C->unk8;
            D_801E6ABC = t;
            demoTimerStart(4, 1);
            D_801E6AB8 = 4;
        }
        break;
    case 4:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x0348008C, 0, 0, 5.0f);
            D_801E6AB8 = 5;
        }
        break;
    case 5:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x0348008D, 0, 0, 3.0f);
            D_801E6AB8 = 6;
        }
        break;
    case 6:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x0348008D, 0, 0, 5.0f);
            D_801E6AB8 = 7;
        }
        break;
    case 7:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A80005, 0, 0, 3.0f);
            D_801E6AB8 = 8;
        }
        break;
    case 8:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A80005, 0, 0x100, 1.5f);
            D_801E6AB8 = 9;
        }
        break;
    case 9:
        D_801E6AB8 = 0xA;
        break;
    case 10:
        if (demoTimeElapsed(0x013D6201) != 0) {
            demoMotionBlend(1, 0x02A80059, 0, 0, 15.0f);
            D_801E6AB8 = 0xB;
        }
        break;
    case 12:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A80059, 0, 0x100, 1.0f);
            D_801E6AB8 = 0xD;
        }
        break;
    case 13:
        D_801E6AB8 = 0xE;
        break;
    case 14:
        if (demoTimeElapsed(0x01B77401) != 0) {
            demoTimerStop(4, 1);
            return 9;
        }
        break;
    }
    if (D_801E6AB8 >= 4) {
        f = (f32) (func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0) / 10.0f;
        t = D_801E6ABC;
        CHAIN565C->unk8->unk8->unk24->unk2C->unk8 = (((t + 121.0f) - t) * f) + t;
    }
    return 8;
}
