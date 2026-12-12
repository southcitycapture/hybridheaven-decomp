#include "common.h"

struct demo11Cut0Task3Thread0Act0_Struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
};

extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 func_8038DDD4[];
extern struct demo11Cut0Task3Thread0Act0_Struct gDemoMeshTexSlots;

s32 demo11Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x444, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x263, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0xA7, &func_8038DDD4[4]);
    D_8038BA70();
    gDemoMeshTexSlots.unk4 = 0x3000;
    if (demoAllocKindFile0(0x43C, &gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots.unk10 = 0xE000;
    if (demoAllocKindFile0(0x2DD, (u8 *)&gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
