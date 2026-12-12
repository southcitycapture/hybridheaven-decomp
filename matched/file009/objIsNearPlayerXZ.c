#include "common.h"
struct objAngleToPlayer2_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct objAngleToPlayer2_Obj {
    u8 pad0[0x2C];
    struct objAngleToPlayer2_Vec *vec;
};
extern struct objAngleToPlayer2_Obj *D_801BBCD0;
struct objApplySharedDeltaWithin_Node {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct objApplySharedDeltaWithin_Mid {
    u8 pad[0x2C];
    struct objApplySharedDeltaWithin_Node *unk2C;
};
struct objApplySharedDeltaWithin_Actor {
    u8 pad[0x24];
    struct objApplySharedDeltaWithin_Mid *unk24;
};


s32 objIsNearPlayerXZ(struct objApplySharedDeltaWithin_Actor *arg0, f32 arg1) {
    f32 d;

    d = ((arg0->unk24->unk2C->unk4 - D_801BBCD0->vec->x) * (arg0->unk24->unk2C->unk4 - D_801BBCD0->vec->x)) +
        ((arg0->unk24->unk2C->unkC - D_801BBCD0->vec->y) * (arg0->unk24->unk2C->unkC - D_801BBCD0->vec->y));
    if (d < (arg1 * arg1)) {
        return 1;
    }
    return 0;
}
