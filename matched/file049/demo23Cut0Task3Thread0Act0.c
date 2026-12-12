#include "context.h"
extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];

s32 demo23Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x46A, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x4D9, D_8038DDA8);
    D_8038BA70();
    return 1;
}
