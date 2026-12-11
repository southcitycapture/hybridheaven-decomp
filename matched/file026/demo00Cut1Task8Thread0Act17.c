#include "context.h"

extern s32 demoSoundQueue(s32 arg0);

s32 demo00Cut1Task8Thread0Act17(s32 arg0, s32 arg1) {
    if (demoSoundIsPlaying(0x3E3) == 0) {
        demoSoundPlay(0x1D0);
        demoSoundQueue(0x619);
        return 0x12;
    }
    return 0x11;
}
