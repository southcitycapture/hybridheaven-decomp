#include "context.h"
extern s32 gDemo08Cut0Task4Thread0Step;
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demoSoundPlay(s32 arg0);

extern s32 demoActor29MotionDone();

s32 demo08Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (gDemo08Cut0Task4Thread0Step == 0) {
        goto case0;
    }
    if (gDemo08Cut0Task4Thread0Step == 1) {
        goto case1;
    }
    return 8;
case0:
    demoMotionSet(0, 0x02A80028, 9, 0, 3.0f);
    demoSoundPlay(0x1AF);
    gDemo08Cut0Task4Thread0Step = 1;
    goto ret8;
case1:
    if (demoActor29MotionDone() != 0) {
        return 9;
    }
    goto ret8;
ret8:
    return 8;
}
