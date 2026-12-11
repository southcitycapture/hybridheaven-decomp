#include "common.h"

struct demo02Cut4Task3Thread0Act0_StructDF70 {
    u8 pad[4];
    u32 unk4;
};

extern void D_8038BA70();
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern void demoMeshCountTex();
extern u8 D_8038DDA8[];
extern u8 D_8038DD90[];
extern u8 D_8038DDC0[];
extern struct demo02Cut4Task3Thread0Act0_StructDF70 D_8038DF70;

s32 demo02Cut4Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D9, D_8038DD90);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDC0);
    D_8038BA70();
    D_8038DF70.unk4 = 0xE000;
    if (demoAllocKindFile0(0x2DD, &D_8038DF70) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
