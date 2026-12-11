#include "context.h"

extern void D_8038BA70(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32, void *);
extern void demoMeshCountTex(void);
extern u8 D_8038DD90[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 func_8038DDD4[];
extern u8 D_8038DE08[];
extern u8 D_8038DF70[];

s32 demo13Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x263, D_8038DD90);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x443, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x444, func_8038DDD4 + 4);
    D_8038BA70();
    demoLoadKindFiles(0x445, func_8038DDD4 + 0x1C);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DE08);
    D_8038BA70();
    ((s32 *)D_8038DF70)[1] = 0x3000;
    if (demoAllocKindFile0(0x43C, D_8038DF70) != 0) {
        demoMeshCountTex();
    }
    ((s32 *)D_8038DF70)[4] = 0xE000;
    if (demoAllocKindFile0(0x2DD, D_8038DF70 + 0xC) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
