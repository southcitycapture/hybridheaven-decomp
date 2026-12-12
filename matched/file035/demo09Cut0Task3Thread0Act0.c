#include "context.h"

extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD8[];
extern u8 D_8038DDF0[];
extern u8 D_8038DE08[];
extern u8 D_8038DE20[];
extern u8 gDemoMeshTexSlots[];
extern void D_8038BA70(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32, void *);
extern void demoMeshCountTex(void);

s32 demo09Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x259, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x25D, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x43F, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0xA4, D_8038DDD8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDF0);
    D_8038BA70();
    demoLoadKindFiles(0x37, D_8038DE08);
    D_8038BA70();
    demoLoadKindFiles(0x38, D_8038DE20);
    D_8038BA70();
    *(s32 *)(gDemoMeshTexSlots + 4) = 0x1000;
    if (demoAllocKindFile0(0x441, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(gDemoMeshTexSlots + 0x10) = 0x800;
    if (demoAllocKindFile0(0x440, gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
