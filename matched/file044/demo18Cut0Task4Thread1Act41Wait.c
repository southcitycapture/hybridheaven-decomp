#include "context.h"

s32 demo18Cut0Task4Thread1Act41Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        demoSoundPlay(0x25F);
        demoMotionBlend(1, 0x02A80055, 0, 0, 5.0f);
        return 0x2A;
    }
    return 0x29;
}
