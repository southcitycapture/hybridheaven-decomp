#include "context.h"

extern u8 battleEvadeSideFromCamera(struct battleGroundTechApproachSide_Obj1 *, s16, void *);
extern s32 battleEvadeNeedsDirection(struct battleGroundTechApproachSide_Obj1 *);

s32 battleStepEvadeDirOk(void *arg0) {
    struct battleGroundTechApproachSide_Obj1 *var_a0;
    u8 *var_v1;

    if (arg0 != D_801BBBF0.unkDC) {
        var_a0 = D_801BBBF0.unkDC;
    } else {
        var_a0 = D_801BBBF0.unkEC;
    }
    if (arg0 == D_801BBBF0.unkDC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if (battleEvadeNeedsDirection(var_a0) != 0) {
        if (var_v1[0x2D9] != battleEvadeSideFromCamera(var_a0, ((struct battleGroundTechApproachSide_Obj1 *)arg0)->unk24->unk2C->unk12, arg0)) {
            return 0;
        }
    }
    return 1;
}
