#include "common.h"

extern void D_8038BA70();
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0();
extern void demoMeshCountTex();
extern s32 gDemoMeshObjSlots[];
extern s32 gDemoMeshTexSlots[];

s32 demo26Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x470, gDemoMeshObjSlots);
    D_8038BA70();
    gDemoMeshTexSlots[1] = 0x800;
    if (demoAllocKindFile0(0x378, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots[4] = 0x1000;
    if (demoAllocKindFile0(0x471, &gDemoMeshTexSlots[3]) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
