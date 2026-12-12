#include "common.h"

extern void D_8038BA70(void);
extern s32 demoLoadKindFiles(s32 arg0, void *arg1);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];

s32 demo04Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x48A, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x2D7, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x2D2, D_8038DDC0);
    D_8038BA70();
    return 1;
}
