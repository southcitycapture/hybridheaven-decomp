#include "common.h"

extern void demoFrameTimerStart(s32, s32);
extern s32 demoSoundPlay(s32);

s32 demo25Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x61A800) != 0) {
        demoSoundPlay(0x200);
        demoFrameTimerStart(3, 0);
        return 3;
    }
    return 2;
}
