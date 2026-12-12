#include "context.h"

extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern void demoMeshCountTex(void);
extern s32 gDemoMeshTexSlots[];

s32 demo03Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    gDemoMeshTexSlots[1] = 0x800;
    if (demoAllocKindFile0(0x462, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}
