#include "common.h"

extern void demoFrameTimerStart(s32 a0, s32 a1);
extern void demoSoundPlay(s32 a0);

s32 demo27Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x13D61F) != 0) {
        demoFrameTimerStart(4, 2);
        demoSoundPlay(0x212);
        return 4;
    }
    return 3;
}
