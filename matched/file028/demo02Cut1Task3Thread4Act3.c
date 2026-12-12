#include "context.h"

extern f64 D_802089A8;

s32 demo02Cut1Task3Thread4Act3(s32 arg0, s32 arg1) {
    u64 r;

    if (D_80206230 == 0) goto c0;
    if (D_80206230 == 1) goto c1;
    if (D_80206230 == 2) goto c2;
    return 3;
c0:
    demoTimerStart(3, 4);
    D_80206230 = 1;
    goto end;
c1:
    if (demoTimerElapsed(3, 4, 1.5f) != 0) {
        demoTimerStop(3, 4);
        demoTimerStart(3, 4);
        D_80206230 = 2;
    }
    goto end;
c2:
    if (demoTimerElapsed(3, 4, 1.5f) != 0) {
        demoTimerStop(3, 4);
        return 4;
    }
    r = demoTimerGetMicros(3, 4);
    ((DObj **)gDemoMeshDobjs)[4]->sdata->y = ((f32)(func_80034C24(r) / 1000000.0) / 1.5f) * -23.0f;
end:
    return 3;
}
