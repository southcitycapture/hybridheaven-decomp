#include "common.h"

extern s32 D_801ECEE8;
extern s32 D_801ECEF0;
extern f32 D_801ECEF4;
extern f32 D_801ECEF8;
extern u8 gDemoTask4Obj[];
struct demo18Cut0Task4Thread0Act27_Struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
#define SS ((struct demo18Cut0Task4Thread0Act27_Struct *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)gDemoTask4Obj + 8) + 0x24) + 0x2C)))
extern void demoFrameTimerStart(s32, s32);                       /* extern */
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone(void);
extern void demoSoundPlay(s32 arg0);
s32 demo18Cut0Task4Thread0Act38Wait(s32 arg0, s32 arg1) {
    s32 s = D_801ECEE8;
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    return 0x26;
c0:
    if (demoTimeElapsed(0x192D50) != 0) {
        demoMotionBlend(0, 0x01B80038, 0, 0, 3.0f);
        D_801ECEE8 = 1;
    }
    goto end;
c1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B80038, 0, 0, 6.0f);
        D_801ECEF0 = (s32)SS->unk8;
        D_801ECEE8 = 2;
    }
    goto end;
c2:
    if (demoActor29MotionDone() != 0) {
        demoSoundPlay(0x260);
        demoFrameTimerStart(4, 0);
        D_801ECEF4 = 0.100000001f;
        D_801ECEF8 = 0.0500000007f;
        return 0x27;
    }
end:
    return 0x26;
}
