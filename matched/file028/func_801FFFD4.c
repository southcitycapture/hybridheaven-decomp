#include "context.h"

extern f32 D_80208DE4;
extern f32 D_80208DE8;

typedef struct func_801FFFD4_Temp_v0 {
    u8 pad0[0x2C];
    u8 *unk2C;
} func_801FFFD4_Temp_v0;

s32 func_801FFFD4(s32 arg0, s32 arg1) {
    func_801FFFD4_Temp_v0 *temp_v0;

    temp_v0 = (void *)((GObj *)D_801DAB14)->child->dobjs;
    if (temp_v0 != NULL) {
        *(f32 *)(temp_v0->unk2C + 0x4) = (-8.39999962f);
        ((GObj *)D_801DAB14)->child->dobjs->ndata->y = 0.0f;
        ((GObj *)D_801DAB14)->child->dobjs->ndata->z = 51.2999992f;
        ((GObj *)D_801DAB14)->child->dobjs->ndata->rotY = 0x1F33;
        func_801CC470(0, 0x0320001A, 0, 0, 1.0f);
        return 3;
    }
    return 2;
}
