#include "context.h"

s32 demo00Cut3Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC7E3DF) != 0) {
        demoSoundPlay(0x3E7);
        return 4;
    }
    return 3;
}
