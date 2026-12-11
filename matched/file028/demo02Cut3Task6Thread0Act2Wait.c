#include "context.h"

extern s32 demoFadeBoardRestart(s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 demo02Cut3Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016E3600) != 0) {
        demoFadeBoardRestart(0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0xFF, 0xF);
        return 3;
    }
    return 2;
}
