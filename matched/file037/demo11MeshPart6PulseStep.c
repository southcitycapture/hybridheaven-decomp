#include "context.h"

s32 demo11MeshPart6PulseStep() {
    f32 t;
    u8 v;

    t = (f32)(u32)D_801E69F8 / 30.0f;
    if (D_801E69FC != 0) {
        if (D_801E69FC == 1) goto l1;
        goto done;
    }
    v = (u32)(128.0f * t + 127.0f);
    goto done;
l1:
    v = (u32)(-128.0f * t + 255.0f);
done:
    ((DObj **)gDemoMeshDobjs)[6]->sdata->r = v;
    ((DObj **)gDemoMeshDobjs)[6]->sdata->g = v;
    ((DObj **)gDemoMeshDobjs)[6]->sdata->b = v;
    D_801E69F8 = D_801E69F8 + 1;
    if ((u32)D_801E69F8 >= 0x1F) {
        D_801E69F8 = 0;
        D_801E69FC = D_801E69FC + 1;
        D_801E69FC = D_801E69FC & 1;
    }
}
