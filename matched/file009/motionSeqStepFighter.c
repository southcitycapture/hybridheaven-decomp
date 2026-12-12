#include "context.h"

typedef struct motionSeqStepFighter_StructA {
    u8 pad[0x10];
    f32 unk10;
    u8 pad2[0x1C];
    u32 unk30;
} motionSeqStepFighter_StructA;

extern s32 motionSeqStep(s32, s32, f32, s32);
extern s32 D_801BBCCC;
extern motionSeqStepFighter_StructA D_801BC03C;
extern motionSeqStepFighter_StructA D_801BC3D8;

s32 motionSeqStepFighter(s32 arg0, s32 arg1, u8 arg2) {
    motionSeqStepFighter_StructA *var_v0;
    s32 var_a3;
    f32 var_fv0;

    if (arg0 == D_801BBCCC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    var_fv0 = arg2 ? var_v0->unk10 : 1.0;
    if (((u32) (var_v0->unk30 << 9) >> 0x1E) == 3) {
        var_a3 = 1;
    } else {
        var_a3 = 0;
    }
    return motionSeqStep(arg0, arg1, var_fv0, var_a3);
}
