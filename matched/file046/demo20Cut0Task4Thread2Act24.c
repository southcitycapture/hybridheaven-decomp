#include "context.h"

extern s32 D_801EA990;

s32 demo20Cut0Task4Thread2Act24(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200055, 0, 0, 5.0f);
        D_801EA990 = 0;
        return 25;
    }
    return 24;
}
