#include "context.h"

void demo20Dobj6Spin(void) {
    u8 *temp_v0;

    temp_v0 = (u8 *)((DObj **)gDemoMeshDobjs)[6]->sdata;
    *(s16 *)(temp_v0 + 0x12) = (s16) (*(s16 *)(temp_v0 + 0x12) + 0xE3);
}
