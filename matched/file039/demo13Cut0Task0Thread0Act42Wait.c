#include "context.h"

extern void demoCamShakeStart(s32, s32);

s32 demo13Cut0Task0Thread0Act42Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE04DDF) != 0) {
        demoCamShakeStart(2, 1);
        demoSoundPlay(0x259);
        return 0x2B;
    }
    return 0x2A;
}
