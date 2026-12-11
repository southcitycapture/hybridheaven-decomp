#include "context.h"

s32 demo27Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 5) {
        demoMotionBlend(0, 0x0168003F, 0, 0, 5.0f);
        return 0x12;
    }
    return 0x11;
}
