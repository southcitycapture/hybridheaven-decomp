#include "common.h"

extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern s32 demoLoadKindFiles(s32 arg0, void *arg1);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD4[];
extern u8 D_8038DE08[];
extern u8 gDemoMeshTexSlots[];

s32 demo01Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D2, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D3, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x2D4, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x261, D_8038DDD4 + 4);
    D_8038BA70();
    demoLoadKindFiles(0x439, D_8038DDD4 + 0x1C);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DE08);
    D_8038BA70();
    ((s32 *)gDemoMeshTexSlots)[1] = 0x1800;
    if (demoAllocKindFile0(0x2DC, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
