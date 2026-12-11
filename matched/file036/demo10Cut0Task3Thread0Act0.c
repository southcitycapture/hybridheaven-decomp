#include "common.h"

extern void D_8038BA70(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern void demoMeshCountTex(void);
extern u8 D_8038DD90[];
extern u8 D_8038DDA8[];
extern s32 D_8038DF70[];

s32 demo10Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0xA2, D_8038DD90);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDA8);
    D_8038BA70();
    D_8038DF70[1] = 0x1000;
    if (demoAllocKindFile0(0x442, D_8038DF70) != 0) {
        demoMeshCountTex();
    }
    D_8038DF70[4] = 0x4000;
    if (demoAllocKindFile0(0xA8, &D_8038DF70[3]) != 0) {
        demoMeshCountTex();
    }
    D_8038DF70[7] = 0x6000;
    if (demoAllocKindFile0(0x472, &D_8038DF70[6]) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
