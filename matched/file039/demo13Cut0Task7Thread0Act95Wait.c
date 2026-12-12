#include "context.h"

extern void demoTalkChoiceHoldStart(s32, s32);

s32 demo13Cut0Task7Thread0Act95Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2932E0) != 0) {
        demoTalkChoiceHoldStart(1, 0x2D);
        return 0x60;
    }
    return 0x5F;
}
