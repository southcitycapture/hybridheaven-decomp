#include "context.h"

s32 demo08Cut0Task4Thread0Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFD4BC0) != 0) {
        demoMotionSet(0, 0x01B80019, 0, 0, 1.5f);
        demoSoundPlay(0x1B4);
        return 0x21;
    }
    return 0x20;
}
