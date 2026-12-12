#include "context.h"
extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];
extern s32 demoLoadKindFiles(s32, void *);


s32 demo19Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x464, gDemoMeshObjSlots);
    D_8038BA70();
    return 1;
}
