#include "context.h"
/* starting point: func_801EE7A0 (file033), whose assembly is 96% the same as this function's */

s32 demo06Cut0Task4Thread2Act39(s32 arg0, s32 arg1) {
    s32 v = D_801EADAC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x27;
c0:
    demoMotionBlend(2, 0x0320001F, 0, 0, 30.0f);
    D_801EADAC = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001F, 0, 0, 10.0f);
        D_801EADAC = 2;
    }
    goto end;
c2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        D_801EADAC = 3;
    }
    goto end;
c3:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 0x28;
    }
end:
    return 0x27;
}
