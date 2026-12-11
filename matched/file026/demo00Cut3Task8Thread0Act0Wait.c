#include "common.h"

extern void demoSoundPlay(s32 arg0);
extern s32 D_801FBB08;

s32 demo00Cut3Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x1E1);
        D_801FBB08 = 0;
        return 1;
    }
    return 0;
}
