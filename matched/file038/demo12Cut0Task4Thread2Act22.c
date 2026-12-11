#include "context.h"

s32 demo12Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(2, 0x03480068, 0, 0, 4.0f);
        D_801E6C34 = 0;
        return 0x17;
    }
    return 0x16;
}
