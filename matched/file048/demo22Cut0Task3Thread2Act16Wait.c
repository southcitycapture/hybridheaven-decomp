#include "context.h"

extern void demoFrameTimerStart(s32, s32);
extern s32 demoSoundPlay(s32 a);

s32 demo22Cut0Task3Thread2Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoFrameTimerStart(3, 2);
        demoSoundPlay(0x20C);
        return 0x11;
    }
    return 0x10;
}
