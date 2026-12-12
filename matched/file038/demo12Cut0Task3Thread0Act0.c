#include "common.h"

extern void D_8038BA70(void);
extern s32 demoLoadKindFiles(s32 id, void *data);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];

s32 demo12Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x263, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x445, D_8038DDC0);
    D_8038BA70();
    return 1;
}
