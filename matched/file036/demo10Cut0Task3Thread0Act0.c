#include "common.h"

extern void D_8038BA70(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern void demoMeshCountTex(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern s32 gDemoMeshTexSlots[];

s32 demo10Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA2, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDA8);
    D_8038BA70();
    gDemoMeshTexSlots[1] = 0x1000;
    if (demoAllocKindFile0(0x442, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots[4] = 0x4000;
    if (demoAllocKindFile0(0xA8, &gDemoMeshTexSlots[3]) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots[7] = 0x6000;
    if (demoAllocKindFile0(0x472, &gDemoMeshTexSlots[6]) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
