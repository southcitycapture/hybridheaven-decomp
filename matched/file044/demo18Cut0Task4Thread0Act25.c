#include "context.h"

s32 demo18Cut0Task4Thread0Act25(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0x11) {
        demoSoundPlay(0x25F);
        demoMotionBlend(0, 0x01B80034, 0, 0, 2.0f);
        return 0x1A;
    }
    return 0x19;
}
