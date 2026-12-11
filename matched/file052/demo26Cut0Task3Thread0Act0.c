#include "common.h"

extern void D_8038BA70();
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0();
extern void demoMeshCountTex();
extern s32 D_8038DD90[];
extern s32 D_8038DF70[];

s32 demo26Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x470, D_8038DD90);
    D_8038BA70();
    D_8038DF70[1] = 0x800;
    if (demoAllocKindFile0(0x378, D_8038DF70) != 0) {
        demoMeshCountTex();
    }
    D_8038DF70[4] = 0x1000;
    if (demoAllocKindFile0(0x471, &D_8038DF70[3]) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
