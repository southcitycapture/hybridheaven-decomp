#include "context.h"

extern s32 demo02Actor2F148IsBlending(void);
extern s32 D_801EA990;

s32 demo20Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200057, 0, 0, 6.0f);
        D_801EA990 = 0;
        return 0x1E;
    }
    return 0x1D;
}
