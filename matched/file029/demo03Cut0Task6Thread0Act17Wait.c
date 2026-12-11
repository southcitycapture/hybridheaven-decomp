#include "context.h"

extern s32 demoSoundPlay(s32 a);

s32 demo03Cut0Task6Thread0Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        demoSoundPlay(0x5D);
        return 0x12;
    }
    return 0x11;
}
