#include "context.h"
extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;

s32 demo04Cut0Task3Thread0Act16(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    temp_v1 = *(u8 **)(*(u8 **)gDemoMeshDobjs + 0x30);
    *(s16 *)(temp_v1 + 0x12) = *(s16 *)(temp_v1 + 0x12) + -0x222;
    return 17;
}
