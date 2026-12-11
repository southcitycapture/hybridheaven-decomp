#include "context.h"

extern s32 demo02Actor11BIsBlending();

s32 demo13Cut0Task4Thread1Act64(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480073, 0, 0, 4.0f);
        demo02Actor11BSetFaceAnim(1);
        return 0x41;
    }
    return 0x40;
}
