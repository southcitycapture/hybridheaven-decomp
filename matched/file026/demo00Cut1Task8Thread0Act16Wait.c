#include "context.h"

s32 demo00Cut1Task8Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06CB0B50) != 0) {
        demoSoundPlay(0x3E3);
        return 0x11;
    }
    return 0x10;
}
