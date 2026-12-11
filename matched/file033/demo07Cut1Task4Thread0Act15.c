#include "common.h"
extern s32 D_801F345C;
void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();
extern void demoSoundPlay();


s32 demo07Cut1Task4Thread0Act15(s32 arg0, s32 arg1) {
    switch (D_801F345C) {
    case 0:
        demoMotionBlend(0, 0x3480034, 0, 0, 15.0f);
        D_801F345C = 1;
        break;
    case 1:
        if (demoActor29IsBlending() == 0) {
            demoTimerStart(4, 0);
            D_801F345C = 2;
        }
        break;
    case 2:
        if (demoTimerElapsed(4, 0, 0.8f) != 0) {
            demoTimerStop(4, 0);
            demoMotionSet(0, 0x3480035, 0, 0, 3.0f);
            demoSoundPlay(0x199);
            D_801F345C = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x348003C, 0, 0, 3.0f);
            D_801F345C = 4;
        }
        break;
    case 4:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x348003C, 0, 0, 3.0f);
            D_801F345C = 5;
        }
        break;
    case 5:
        if (demoActor29MotionDone() != 0) {
            return 0x10;
        }
        break;
    }
    return 0xF;
}
