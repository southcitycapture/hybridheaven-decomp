#include "context.h"

extern s32 demo07Actor34IsBlending(void);

s32 demo07Cut0Task4Thread2Act55(s32 arg0, s32 arg1) {
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200048, 0, 0x100, 7.0f);
        return 0x38;
    }
    return 0x37;
}
