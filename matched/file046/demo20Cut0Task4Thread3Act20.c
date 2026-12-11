#include "context.h"

s32 demo01Actor31IsBlending();

s32 demo20Cut0Task4Thread3Act20(s32 arg0, s32 arg1) {
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x03480006, 0, 0, 3.0f);
        return 0x15;
    }
    return 0x14;
}
