#include "context.h"

s32 demo02Actor11BIsBlending(void);

s32 demo12Cut0Task4Thread2Act28(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(2, 0x03480075, 0, 0, 2.0f);
        return 0x1D;
    }
    return 0x1C;
}
