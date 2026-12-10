#include "context.h"

extern struct func_801E3474_Struct0 *D_801DAB14;
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 func_801E3170(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = (u8 *)((GObj *)D_801DAB14)->child->dobjs;
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 0x4) = -6.0f;
        ((GObj *)D_801DAB14)->child->dobjs->ndata->y = -32.0f;
        ((GObj *)D_801DAB14)->child->dobjs->ndata->z = -194.0f;
        ((GObj *)D_801DAB14)->child->dobjs->ndata->rotY = 0x1800;
        func_801CC470(0, 0x0348004B, 0, 0, 3.5f);
        return 3;
    }
    return 2;
}
