#include "context.h"
extern s32 D_8038D870;

extern void demoKindFilesSlotsInit(s32 arg0, void *arg1);
extern void demoKindFileSlotsInit(s32, void *);
extern s32 D_8038D874;
extern u8 gDemoMeshObjSlots[];
extern u8 gDemoMeshTexSlots[];

void demoMeshReset(void) {
    D_8038D870 = 0;
    D_8038D874 = 0;
    demoKindFilesSlotsInit(0x14, gDemoMeshObjSlots);
    demoKindFileSlotsInit(0x14, gDemoMeshTexSlots);
}
