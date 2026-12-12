#include "common.h"

extern void *humanoidGetNodePos(void *, void *, void *, u16);

typedef struct battleHitHeightLevel_Struct {
    s32 unk0;
    f32 unk4;
    s32 unk8;
} battleHitHeightLevel_Struct;

typedef struct battleHitHeightLevel_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleHitHeightLevel_Arg0;

s32 battleHitHeightLevel(battleHitHeightLevel_Arg0 *arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 temp_a2;
    battleHitHeightLevel_Struct sp28;
    battleHitHeightLevel_Struct sp1C;
    s32 var_v1;

    temp_a2 = arg0->unk5C;
    humanoidGetNodePos(&sp28, arg1, temp_a2, 0x19);
    humanoidGetNodePos(&sp1C, arg1, temp_a2, 6);
    if (arg3 < sp28.unk4) {
        var_v1 = 2;
    } else if (arg3 < sp1C.unk4) {
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    return var_v1;
}
