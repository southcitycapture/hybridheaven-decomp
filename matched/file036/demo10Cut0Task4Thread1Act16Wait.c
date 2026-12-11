#include "context.h"

s32 demo10Cut0Task4Thread1Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0175D720) != 0) {
        demoMotionBlend(1, 0x01B80041, 0, 0, 20.0f);
        return 0x11;
    }
    return 0x10;
}
