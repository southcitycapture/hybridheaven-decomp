#include "context.h"
extern struct battleFighterRumblePort_Struct gGameWork;
struct battleFighterOpponentTurnClass_Globals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern battleFighterMotionRequest_Struct D_801BC03C;
extern battleFighterMotionRequest_Struct D_801BC3D8;

struct battleFighterFacingOpponent_StructC {
    u8 pad[0x12];
    s16 angle;
};
struct battleFighterFacingOpponent_StructB {
    u8 pad[0x2C];
    struct battleFighterFacingOpponent_StructC *unk2C;
};
struct battleFighterFacingOpponent_StructA {
    u8 pad[0x24];
    struct battleFighterFacingOpponent_StructB *unk24;
};

s32 battleFighterFacingOpponent(struct battleFighterFacingOpponent_StructA *arg0) {
    u8 *var_v1;
    s16 temp_a0;
    s16 var_v0;
    s16 angle;
    s32 temp_a2;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0_2;

    if (arg0 == (void *)gGameWork.unkDC) {
        var_v1 = (u8 *)&D_801BC03C;
    } else {
        var_v1 = (u8 *)&D_801BC3D8;
    }
    angle = arg0->unk24->unk2C->angle;
    if (arg0 == (void *)gGameWork.unkDC) {
        var_v0 = ((struct battleFighterOpponentTurnClass_Globals *)&gGameWork)->unkB98;
    } else {
        var_v0 = ((struct battleFighterOpponentTurnClass_Globals *)&gGameWork)->unkB98 + 0x1000;
    }
    temp_a0 = var_v0 - angle;
    temp_a2 = temp_a0 & 0x1000;
    if (temp_a2 != 0) {
        var_a1 = temp_a0 & 0x1FFF;
        var_v0_2 = var_a1 - 0x2000;
    } else {
        var_a1 = temp_a0 & 0x1FFF;
        var_v0_2 = var_a1;
    }
    var_a0 = var_v0_2 < 0
        ? -(temp_a2 ? var_a1 - 0x2000 : var_a1)
        : (temp_a2 ? var_a1 - 0x2000 : var_a1);
    if (var_a0 < (*(s16 *)(var_v1 + 0x310) / 2)) {
        return 1;
    }
    return 0;
}
