#include "common.h"

extern s32 D_801ECEE8;
extern s32 D_801ECEEC;
extern u8 gDemoTask4Obj[];
struct demo18Cut0Task4Thread0Act27_Struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
#define SS ((struct demo18Cut0Task4Thread0Act27_Struct *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)gDemoTask4Obj + 8) + 0x24) + 0x2C)))
extern void demoFrameTimerStart(s32, s32);                       /* extern */
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone(void);
extern void demoSoundPlay(s32 arg0);
s32 demo18Cut0Task4Thread0Act30(s32 arg0, s32 arg1) {
    f32 t;
    s32 s;

    if ((s = D_801ECEE8) == 0) goto a0;
    if (s == 1) goto a1;
    if (s == 2) goto a2;
    if (s != 3) goto aend;
    goto aend;
a0:
    demoMotionBlend(0, 0x01B80036, 0, 0, 3.0f);
    demoSoundPlay(0x25D);
    D_801ECEE8 = 1;
    goto aend;
a1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80036, 0, 0, 3.0f);
        D_801ECEE8 = 2;
    }
    goto aend;
a2:
    if (demoActor29MotionDone() != 0) {
        D_801ECEE8 = 3;
    }
aend:
    if ((s = D_801ECEEC) == 0) goto b0;
    if (s == 1) goto b1;
    if (s != 2) goto bend;
    goto bend;
b0:
    if (demoFrameTimerElapsed(4, 0, 5) != 0) {
        demoFrameTimerStop(4, 0);
        demoFrameTimerStart(4, 0);
        D_801ECEEC = 1;
        goto bend;
    } else {
        t = (f32)(u32)demoFrameTimerGet(4, 0) / 5.0f;
        SS->unk4 = (-0.700004578f) * t + 118.300003f;
        SS->unk8 = (-0.199998856f) * t + 16.7999992f;
        SS->unkC = 0.699996948f * t + -76.5f;
        goto bend;
    }
b1:
    if (demoFrameTimerElapsed(4, 0, 5) != 0) {
        demoFrameTimerStop(4, 0);
        D_801ECEEC = 2;
        goto bend;
    } else {
        t = (f32)(u32)demoFrameTimerGet(4, 0) / 5.0f;
        SS->unk4 = 0.400001526f * t + 117.599998f;
        SS->unk8 = (-0.200000763f) * t + 16.6000004f;
        SS->unkC = (-0.399993896f) * t + (-75.8000031f);
    }
bend:
    if (D_801ECEE8 == 3 && D_801ECEEC == 2) {
        return 0x1F;
    }
    return 0x1E;
}
