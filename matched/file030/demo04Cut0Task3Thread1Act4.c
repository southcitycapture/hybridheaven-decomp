#include "context.h"
extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;

s32 demo04Cut0Task3Thread1Act4(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    temp_v1 = (u8 *)((DObj **)gDemoMeshDobjs)[1]->sdata;
    *(s16 *)(temp_v1 + 0x12) = *(s16 *)(temp_v1 + 0x12) + 0x222;
    return 5;
}
