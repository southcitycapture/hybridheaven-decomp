#include "context.h"

extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern void demoMeshCountTex(void);
extern s32 D_8038DF70[];

s32 demo03Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    D_8038DF70[1] = 0x800;
    if (demoAllocKindFile0(0x462, D_8038DF70) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
