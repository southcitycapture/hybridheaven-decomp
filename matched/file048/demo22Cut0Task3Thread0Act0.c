#include "context.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoAllocKindFile0(s32 a0, void *a1);
extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern void D_8038DD90(void);
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DF70[];

s32 demo22Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x46A, D_8038DD90);
    D_8038BA70();
    demoLoadKindFiles(0x4D9, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x447, D_8038DDC0);
    D_8038BA70();
    *(s32 *)(D_8038DF70 + 0x4) = 0x4000;
    if (demoAllocKindFile0(0x46B, D_8038DF70) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(D_8038DF70 + 0x10) = 0x4000;
    if (demoAllocKindFile0(0x46C, D_8038DF70 + 0xC) != 0) {
        demoMeshCountTex();
    }
    *(s32 *)(D_8038DF70 + 0x1C) = 0x8000;
    if (demoAllocKindFile0(0x46D, D_8038DF70 + 0x18) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
