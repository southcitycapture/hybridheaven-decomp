#include "context.h"

s32 demo07Cut1Task4Thread2Act11(s32 arg0, s32 arg1) {
    s32 v = D_801F362C;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 0xB;
c0:
    demoMotionBlend(2, 0x0320003F, 0, 0, 3.0f);
    D_801F362C = 1;
    goto end;
c1:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320003F, 0, 0, 3.0f);
        D_801F362C = 2;
    }
    goto end;
c2:
    if (demo07Actor34IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200043, 0, 0, 3.0f);
        D_801F362C = 3;
    }
    goto end;
c3:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x03200043, 0, 0x100, 10.0f);
        return 0xC;
    }
end:
    return 0xB;
}
