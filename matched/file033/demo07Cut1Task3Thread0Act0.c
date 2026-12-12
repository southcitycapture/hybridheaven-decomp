#include "common.h"

struct demo07Cut1Task3Thread0Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern void D_8038BA70(void);
extern struct demo07Cut1Task3Thread0Act0_Struct *demoGetTask(s32);
extern s32 demoLoadKindFiles(s32, void *);
extern u8 gDemoMeshObjSlots[];

s32 demo07Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    if (demoGetTask(2)->unkC <= 0) {
        return 0;
    }
    demoLoadKindFiles(0x261, gDemoMeshObjSlots);
    D_8038BA70();
    return 1;
}
