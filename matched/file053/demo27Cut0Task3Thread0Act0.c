#include "context.h"

struct demo27Cut0Task3Thread0Act0_Struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
};

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 a0, void *a1);
extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern u8 gDemoMeshObjSlots[];
extern struct demo27Cut0Task3Thread0Act0_Struct gDemoMeshTexSlots;
extern s32 D_8038DF98;
extern u8 D_8038DF94[];
struct demo27Cut0Task3Thread0Act0_Struct2 {
    u8 pad0[4];
    s32 unk4;
};
extern struct demo27Cut0Task3Thread0Act0_Struct2 func_8038DFA0;
extern s32 D_8038DFA4;

s32 demo27Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x470, gDemoMeshObjSlots);
    D_8038BA70();
    gDemoMeshTexSlots.unk4 = 0x200;
    if (demoAllocKindFile0(0x372, &gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots.unk10 = 0x1000;
    if (demoAllocKindFile0(0x471, (u8 *)&gDemoMeshTexSlots + 0xC) != 0) {
        demoMeshCountTex();
    }
    gDemoMeshTexSlots.unk1C = 0x4000;
    if (demoAllocKindFile0(0x473, (u8 *)&gDemoMeshTexSlots + 0x18) != 0) {
        demoMeshCountTex();
    }
    D_8038DF98 = 0x4000;
    if (demoAllocKindFile0(0x474, D_8038DF94) != 0) {
        demoMeshCountTex();
    }
    D_8038DFA4 = 0x1000;
    if (demoAllocKindFile0(0x475, &func_8038DFA0) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
