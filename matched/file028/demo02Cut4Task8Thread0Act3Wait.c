#include "common.h"

extern void demoSoundPlay(s32 arg0);

s32 demo02Cut4Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoSoundPlay(0x16C);
        return 4;
    }
    return 3;
}
