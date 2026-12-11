#include "context.h"

s32 demo04Cut0Task3Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFBC520) != 0) {
        demoSoundPlay(0x251);
        demoSoundPlay(8);
        demoTimerStart(3, 0);
        return 0xD;
    }
    return 0xC;
}
