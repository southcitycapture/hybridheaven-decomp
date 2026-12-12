#include "context.h"
extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];

s32 demo02Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D9, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    return 1;
}
