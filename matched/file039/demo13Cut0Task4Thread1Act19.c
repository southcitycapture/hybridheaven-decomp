#include "context.h"

extern s32 demo02Actor11BIsBlending();

s32 demo13Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480069, 0, 0, 4.0f);
        return 0x14;
    }
    return 0x13;
}
