#include "common.h"
extern s32 D_801BBCCC;
struct battleFighterQuickStep_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u16 unk30;
    u8 unk32;
    u8 pad2[0x328 - 0x33];
    u8 unk328;
    u8 pad3[0x392 - 0x329];
    u8 unk392;
};
extern struct battleFighterQuickStep_Struct D_801BC03C;
extern struct battleFighterQuickStep_Struct D_801BC3D8;
extern u8 D_8022560C(void *);
extern s32 motionPlay(s32, s32);
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
extern void humanoidSetBodyMotion();
extern void battleFighterSetCamFollow(s32, s32);
extern void battleFighterRotateHitBox(s32, s16);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);


struct battleFighterZMoveSteer_StructRotation { u8 pad[0x12]; s16 angle; };
struct battleFighterZMoveSteer_StructNode { u8 pad[0x2C]; struct battleFighterZMoveSteer_StructRotation *rot; };
struct battleFighterZMoveSteer_StructObject { struct battleFighterZMoveSteer_StructNode *node; u8 pad[0x58]; s32 data; };
struct battleFighterZMoveSteer_StructValue {
    union { struct battleFighterTurnToOpponent_Struct vec; struct { u8 pad[6]; u16 flags; } parts; } u;
};
struct battleFighterZMoveSteer_StructData { u8 pad[0x1C]; struct battleFighterZMoveSteer_StructValue value; };
struct battleFighterZMoveSteer_StructFlags {
    u8 pad[0x30];
    union { u32 word; struct { u32 pad:9; u32 mode:2; u32 rest:21; } bits; u8 bytes[4]; } flags;
};
extern s32 motionClearReverse(s32 *, u16 *);
extern void motionSetLoop(s32, u16 *);

typedef struct battleFighterZMoveSteer_Data {
    u8 pad0[0x22];
    u16 unk22;
} battleFighterZMoveSteer_Data;

void battleFighterZMoveSteer(s32 arg0, s32 arg1, s16 arg2)
{
    struct battleFighterZMoveSteer_StructRotation *rot;
    battleFighterZMoveSteer_Data *data;
    struct battleFighterZMoveSteer_StructFlags *flags;
    s16 turn;
    struct battleFighterTurnToOpponent_Struct value;
    s16 diff;
    u8 mode;
    s16 delta;
    union { s32 turn2; struct battleFighterZMoveSteer_StructValue **ref; } local;
    struct battleFighterTurnToOpponent_Struct other;
    struct battleFighterZMoveSteer_StructValue *ptr;

    rot = ((struct battleFighterZMoveSteer_StructObject *)arg1)->node->rot;
    data = *(s32 *)(arg0 + 0x5C);
    if ((struct battleFighterZMoveSteer_StructObject *)arg0 == *(struct battleFighterZMoveSteer_StructObject **)&D_801BBCCC) flags = (struct battleFighterZMoveSteer_StructFlags *)&D_801BC03C;
    else flags = (struct battleFighterZMoveSteer_StructFlags *)&D_801BC3D8;
    delta = rot->angle - arg2;
    if (delta & 0x1000) diff = (delta & 0x1FFF) - 0x2000;
    else diff = delta & 0x1FFF;
    mode = D_8022560C((void *)data);
    if (mode >= 29) {
        if (mode != 255) goto fallback;
        goto fallback;
    }
    switch (mode) {
    case 7: case 8: case 9:
        battleFighterSetCamFollow(arg0, 1);
        flags->flags.bits.mode = 0;
        if (motionPlay(arg1, data)) {
            local.ref = &ptr;
            *local.ref = &((struct battleFighterZMoveSteer_StructData *)data)->value;
            motionClearReverse(arg1, (void *)((s32)*local.ref + 6));
            battleFighterMotionRequestIdx(&value, arg0, 1);
            *((u16 *)((u8 *)&value + 6)) = (*local.ref)->u.parts.flags;
            if (mode == 7) {
                if (*((u16 *)((u8 *)&value + 6)) & 0x10) turn = 0x800;
                else turn = 0x1800;
            } else if (mode == 8) {
                if (*((u16 *)((u8 *)&value + 6)) & 0x10) turn = 0x1800;
                else turn = 0x800;
                *((u16 *)((u8 *)&value + 6)) ^= 0x10;
            } else turn = 0x1000;
            rot->angle += turn;
            rot->angle &= 0x1FFF;
            battleFighterRotateHitBox(arg0, turn);
            (*local.ref)->u.vec = value;
            humanoidSetBodyMotion(arg1, value);
            motionPlay(arg1, data);
            flags->flags.bytes[2] = (flags->flags.bytes[2] & ~0xE0) | 0x80;
        }
        break;
    case 1:
        battleFighterSetCamFollow(arg0, 1);
        if (diff < -0x100) rot->angle = (s16)(rot->angle + 0x100) & 0x1FFF;
        else if (diff > 0x100) rot->angle = (s16)(rot->angle - 0x100) & 0x1FFF;
        else rot->angle = arg2 & 0x1FFF;
        motionPlay(arg1, data);
        motionSetLoop(arg1, &data->unk22);
        flags->flags.bytes[2] = (flags->flags.bytes[2] & ~0xE0) | 0x80;
        break;
    case 4: case 5: case 6:
        battleFighterSetCamFollow(arg0, 1);
        local.turn2 = motionPlay(arg1, data);
        if (local.turn2) {
            local.turn2 = (u32)local.turn2 < 0U;
            if (mode == 6) {
                local.turn2 = 0x1000;
                flags->flags.bits.mode ^= 1;
            } else if (mode == 4) {
                if (flags->flags.bits.mode == 3) local.turn2 = 0x800;
                else local.turn2 = -0x800;
            } else if (mode == 5) {
                if (flags->flags.bits.mode != 3) local.turn2 = 0x800;
                else local.turn2 = -0x800;
            }
            ((struct battleFighterZMoveSteer_StructObject *)arg1)->node->rot->angle += local.turn2;
            ((struct battleFighterZMoveSteer_StructObject *)arg1)->node->rot->angle &= 0x1FFF;
            battleFighterMotionRequestIdx(&other, arg0, 0);
            humanoidSetBodyMotion(arg1, other);
            motionPlay(arg1, data);
        }
        break;
    case 0: case 28: default:
fallback:
        if (flags->flags.bits.mode == 3) diff = -diff;
        if (((struct battleFighterZMoveSteer_StructData *)data)->value.u.vec.unk0 == 0x19100AA) battleFighterMotionRequestIdx(&value, arg0, 1);
        else if (diff < -0xC00 || diff > 0xC00) battleFighterMotionRequestIdx(&value, arg0, 9);
        else if (diff < -0x400) battleFighterMotionRequestIdx(&value, arg0, 8);
        else if (diff > 0x400) battleFighterMotionRequestIdx(&value, arg0, 7);
        else battleFighterMotionRequestIdx(&value, arg0, 1);
        motionBlendToAll(arg1, data, value, 2);
        break;
    }
}
