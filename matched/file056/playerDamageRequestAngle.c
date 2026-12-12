#include "context.h"

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 D_8038A938;

s32 playerDamageRequestAngle(s16 arg0, f32 arg1, f32 arg2, s16 arg3) {
    f32 temp_ft1;

    if (gGameWork.unkEF0 & 0x1050) {
        return 0;
    }
    gGameWork.unkEF0 = (u16) (gGameWork.unkEF0 | 0x1000);
    temp_ft1 = mathSinTbl13(arg0) * arg2;
    D_8038A930.unk0 = temp_ft1;
    D_8038A930.unk4 = arg1;
    D_8038A938 = mathCosTbl13(arg0) * arg2;
    D_80388A68 = arg3;
    return 1;
}
