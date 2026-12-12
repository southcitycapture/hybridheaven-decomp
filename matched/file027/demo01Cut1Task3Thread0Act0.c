#include "context.h"

s32 demo01Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D2, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D4, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDC0);
    D_8038BA70();
    ((s32 *)gDemoMeshTexSlots)[1] = 0x1800;
    if (demoAllocKindFile0(0x2DC, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
