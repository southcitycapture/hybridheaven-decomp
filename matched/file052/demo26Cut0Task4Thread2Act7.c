#include "context.h"
s32 demo26Actor11EIsBlending(void);

s32 demo26Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo26Actor11EIsBlending() == 0) {
        demoMotionSet(2, 0x01900016, 0, 0x100, 1.0f);
        return 0x8;
    }
    return 0x7;
}
