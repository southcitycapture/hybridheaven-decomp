#include "context.h"

s32 demo02Cut5Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D9, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDC0);
    D_8038BA70();
    *(u32 *)((u8 *)&gDemoMeshTexSlots + 0x4) = 0xE000;
    if (demoAllocKindFile0(0x2DD, &gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(u32 *)((u8 *)&gDemoMeshTexSlots + 0x10) = 0x4000;
    if (demoAllocKindFile0(0xA8, (u8 *)&gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
