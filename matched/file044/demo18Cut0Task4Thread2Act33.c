#include "context.h"

s32 demo18Cut0Task4Thread2Act33(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200063, 0, 0, 4.0f);
        D_801ED0F8 = 0;
        return 0x22;
    }
    return 0x21;
}
