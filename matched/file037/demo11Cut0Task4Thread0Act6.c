#include "context.h"

s32 demo11Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    s32 v = D_801E6A58;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 6;
c0:
    demoMotionBlend(0, 0x0410002B, 0, 0, 8.0f);
    D_801E6A58 = 1;
    goto end;
c1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0410002B, 0, 0, 5.0f);
        D_801E6A58 = 2;
    }
    goto end;
c2:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0410002E, 0, 0, 8.0f);
        D_801E6A58 = 3;
    }
    goto end;
c3:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0410002E, 0, 0, 4.0f);
        return 7;
    }
end:
    return 6;
}
