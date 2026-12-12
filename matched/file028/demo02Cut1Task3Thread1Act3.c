#include "context.h"

extern f64 D_802089A0;

s32 demo02Cut1Task3Thread1Act3(s32 arg0, s32 arg1) {
    if (D_802061E8 == 0) {
        goto case0;
    }
    if (D_802061E8 == 1) {
        goto case1;
    }
    return 3;
case0:
    demoTimerStart(3, 1);
    D_802061E8 = 1;
    goto end;
case1:
    if (demoTimerElapsed(3, 1, 3.0f) != 0) {
        demoTimerStop(3, 1);
        return 4;
    }
    ((DObj **)gDemoMeshDobjs)[1]->sdata->rotY = (s16)(s32)((((f32)(func_80034C24(demoTimerGetMicros(3, 1)) / 1000000.0) / 3.0f) * 180.0f * 2048.0f) / 90.0f);
end:
    return 3;
}
