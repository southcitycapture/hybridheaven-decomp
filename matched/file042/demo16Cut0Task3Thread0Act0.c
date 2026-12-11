#include "context.h"

extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 D_8038DD90[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD8[];
extern u8 D_8038DDF0[];
extern u8 D_8038DF70[];

s32 demo16Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x263, D_8038DD90);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x264, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x449, D_8038DDD8);
    D_8038BA70();
    demoLoadKindFiles(0xA7, D_8038DDF0);
    D_8038BA70();
    *(s32 *)(D_8038DF70 + 4) = 0xE000;
    if (demoAllocKindFile0(0x2DD, D_8038DF70) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
