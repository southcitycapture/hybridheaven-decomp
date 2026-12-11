#include "context.h"

extern s32 demo01Actor31IsBlending();

s32 demo20Cut0Task4Thread3Act26(s32 arg0, s32 arg1) {
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x0348000C, 0, 0, 3.0f);
        return 0x1B;
    }
    return 0x1A;
}
