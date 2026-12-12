#include "context.h"
extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];

extern void demoMeshCountTex(void);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 D_8038DDA8[];
extern u8 gDemoMeshTexSlots[];

s32 demo07Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    if (demoGetTask(2)->unkC <= 0) {
        return 0;
    }
    demoLoadKindFiles(0x261, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDA8);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 4) = 0x3000;
    if (demoAllocKindFile0(0x43C, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x10) = 0x1800;
    if (demoAllocKindFile0(0x43D, gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
