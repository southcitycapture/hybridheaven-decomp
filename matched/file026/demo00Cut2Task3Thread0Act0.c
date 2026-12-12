#include "context.h"
extern void demoMeshCountTex(void);
extern s32 gDemoMeshTexSlots[];
extern s32 D_801C2570(s32, void *);
s32 demo00Cut2Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA6, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x261, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x262, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0xA9, D_8038DDD8);
    D_8038BA70();
    demoLoadKindFiles(3, D_8038DDF0);
    D_8038BA70();
    gDemoMeshTexSlots[1] = 0x4000;
    if (D_801C2570(0xAA, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
