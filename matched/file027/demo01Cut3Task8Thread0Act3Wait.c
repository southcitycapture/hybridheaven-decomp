#include "context.h"

s32 demo01Cut3Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA037A0) != 0) {
        demoSoundPlay(0xA);
        return 4;
    }
    return 3;
}
