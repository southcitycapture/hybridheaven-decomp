#include "context.h"

s32 demo03Cut0Task6Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35001) != 0) {
        demoSoundPlay(0x73);
        return 9;
    }
    return 8;
}
