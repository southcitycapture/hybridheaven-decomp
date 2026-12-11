#include "context.h"

s32 demo07Cut0Task4Thread0Act31(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0x38) {
        demoMotionSet(0, 0x03480031, 0, 0, 2.0f);
        return 0x20;
    }
    return 0x1F;
}
