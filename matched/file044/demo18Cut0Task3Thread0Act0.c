#include "context.h"

extern void D_8038BA70(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32, void *);
extern void demoMeshCountTex(void);
extern u8 D_8038DD90[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DF94[];
extern s32 D_8038DF98;

typedef struct demo18Cut0Task3Thread0Act0_Struct {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad1[0x8];
    s32 unk10;
    u8 pad2[0x8];
    s32 unk1C;
} demo18Cut0Task3Thread0Act0_Struct;

extern demo18Cut0Task3Thread0Act0_Struct D_8038DF70;

s32 demo18Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x464, D_8038DD90);
    D_8038BA70();
    demoLoadKindFiles(0x465, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x373, D_8038DDC0);
    D_8038BA70();
    D_8038DF70.unk4 = 0x800;
    if (demoAllocKindFile0(0x375, &D_8038DF70) != 0) {
        demoMeshCountTex();
    }
    D_8038DF70.unk10 = 0x800;
    if (demoAllocKindFile0(0x378, (u8 *) &D_8038DF70 + 0xC) != 0) {
        demoMeshCountTex();
    }
    D_8038DF70.unk1C = 0x200;
    if (demoAllocKindFile0(0x372, (u8 *) &D_8038DF70 + 0x18) != 0) {
        demoMeshCountTex();
    }
    D_8038DF98 = 0xE000;
    if (demoAllocKindFile0(0x2DD, D_8038DF94) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
