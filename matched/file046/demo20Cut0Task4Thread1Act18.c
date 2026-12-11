#include "common.h"

extern s32 demoActor2DIsBlending(void);
extern void D_801CEE74(s32, s32, f32, s32, s32, s32, s32);
extern void D_801CEF04(s32);
extern void demoFrameTimerStart(s32, s32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoSoundPlay(s32 arg0);

s32 demo20Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80067, 0, 0, 2.0f);
        D_801CEE74(1, 1, 2.5f, 0xFF, 0, 1, 1);
        demoFrameTimerStart(3, 0x2673);
        D_801CEF04(1);
        demoSoundPlay(0x204);
        return 0x13;
    }
    return 0x12;
}
