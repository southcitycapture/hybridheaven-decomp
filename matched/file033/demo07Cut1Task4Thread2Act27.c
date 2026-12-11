#include "context.h"

s32 demo07Cut1Task4Thread2Act27(s32 arg0, s32 arg1) {
    s32 v = D_801F362C;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0x1B;
c0:
    demoMotionBlend(2, 0x0320004C, 0, 0, 3.0f);
    D_801F362C = 1;
    goto done;
c1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320004C, 0, 0, 3.0f);
        D_801F362C = 2;
    }
    goto done;
c2:
    if (demo07Actor34IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200051, 0, 0, 3.0f);
        D_801F362C = 3;
    }
    goto done;
c3:
    if (demo07Actor34IsBlending() == 0) {
        demo07Actor34SetFaceAnim(0);
        demoMotionSet(2, 0x03200051, 0, 0x100, 6.0f);
        return 0x1C;
    }
done:
    return 0x1B;
}
