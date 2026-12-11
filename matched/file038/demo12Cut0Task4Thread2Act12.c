#include "context.h"

s32 demo12Cut0Task4Thread2Act12(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0348007C, 0, 0, 15.0f);
        return 0xD;
    }
    return 0xC;
}
