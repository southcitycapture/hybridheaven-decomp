#include "common.h"
extern s32 demoLoadKindFiles(s32, void *);
extern u8 gDemoMeshObjSlots[];
extern void D_8038BA70(void);
extern u8 gDemoMeshTexSlots[];
extern void demoMeshCountTex();
extern s32 demoAllocKindFile0();

s32 demo00Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA3, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x25A, gDemoMeshObjSlots + 0x18);
    D_8038BA70();
    demoLoadKindFiles(0x25C, gDemoMeshObjSlots + 0x30);
    D_8038BA70();
    demoLoadKindFiles(0x25D, gDemoMeshObjSlots + 0x48);
    D_8038BA70();
    demoLoadKindFiles(0x25E, gDemoMeshObjSlots + 0x60);
    D_8038BA70();
    demoLoadKindFiles(0x25F, gDemoMeshObjSlots + 0x78);
    D_8038BA70();
    demoLoadKindFiles(0xA4, gDemoMeshObjSlots + 0x90);
    D_8038BA70();
    demoLoadKindFiles(0xA7, gDemoMeshObjSlots + 0xA8);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 4) = 0x1000;
    if (demoAllocKindFile0(0x25B, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x10) = 0x4000;
    if (demoAllocKindFile0(0xA8,gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
