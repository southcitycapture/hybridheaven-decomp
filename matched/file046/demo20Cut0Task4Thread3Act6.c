#include "context.h"

extern s32 D_801EAA54;

s32 demo20Cut0Task4Thread3Act6(s32 arg0, s32 arg1) {
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x019100FF, 0, 0, 6.0f);
        D_801EAA54 = 0;
        return 7;
    }
    return 6;
}
