#include "common.h"

extern s32 demoSoundQueue(s32);
extern s32 demoSoundIsPlaying(s32);

s32 demo00Cut1Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x01399170) != 0) && (demoSoundIsPlaying(0x1CB) == 0)) {
        demoSoundQueue(0x609);
        demoSoundQueue(0x60A);
        demoSoundQueue(0x60B);
        return 5;
    }
    return 4;
}
