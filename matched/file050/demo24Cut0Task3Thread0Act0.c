#include "context.h"
extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern s32 demoLoadKindFiles(s32 arg0, void *arg1);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 gDemoMeshTexSlots[];

s32 demo24Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x463, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x464, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x46E, D_8038DDC0);
    D_8038BA70();
    ((s32 *)gDemoMeshTexSlots)[1] = 0x2800;
    if (demoAllocKindFile0(0x46F, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
