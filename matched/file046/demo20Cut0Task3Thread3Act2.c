#include "common.h"



extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
extern void demo20Dobj3ScalePulse(void);

s32 demo20Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    gDemoMeshDobjs->unkC->flag = 1;
    demo20Dobj3ScalePulse();
    return 3;
}
