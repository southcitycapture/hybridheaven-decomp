#include "context.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 a0, void *a1);
extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern void gDemoMeshObjSlots(void);
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 gDemoMeshTexSlots[];

s32 demo22Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x46A, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x4D9, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x447, D_8038DDC0);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 0x4) = 0x4000;
    if (demoAllocKindFile0(0x46B, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x10) = 0x4000;
    if (demoAllocKindFile0(0x46C, gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x1C) = 0x8000;
    if (demoAllocKindFile0(0x46D, gDemoMeshTexSlots + 0x18) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
