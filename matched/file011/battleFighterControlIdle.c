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
extern void motionSetReverse();
extern void humanoidSetBodyMotion();
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x12];
    u16 unk22;
    u8 pad24[0x50];
    u8 unk74;
    u8 pad75[0x9C - 0x75];
    u8 unk9C;
} battleFighterControl_Struct3C;
typedef struct {
    u8 pad0[0x2];
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleFighterControl_Struct68;
typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleFighterControl_Struct3C *unk5C;
    u8 pad60[0x68 - 0x60];
    battleFighterControl_Struct68 *unk68;
} battleFighterControl_Actor;
struct battleFighterStartStanceSwitch_Struct2C {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterStartStanceSwitch_Struct0 {
    u8 pad0[0x2C];
    struct battleFighterStartStanceSwitch_Struct2C *unk2C;
};
void battleFighterStartStanceSwitch(battleFighterControl_Actor *arg0, struct battleFighterStartStanceSwitch_Struct0 **arg1);
extern void battleFighterSetCamFollow(s32, s32);
extern s32 battleFighterRotateToOpponent(s32, s32);
extern s32 battleFighterStartTurnMotion(void *, void *);
extern void *battleFighterMotionRequestIdx(void *, s32, u8);


struct battleFighterControlIdle_StructActor {
    u8 pad[0x5C];
    s32 data;
    u8 pad60[8];
    s32 flags;
};
struct battleFighterControlIdle_StructState {
    u8 pad[0x30];
    union {
        struct {
            u32 top : 9;
            u32 mode : 2;
            u32 rest : 21;
        } f;
        u8 b[4];        /* byte 2's top three bits are cleared with a byte store */
    } u30;
    u8 pad34[0x2F9-0x34];
    u8 initial;
};
struct battleFighterControlIdle_StructAngle {
    u8 pad[0x12];
    s16 angle;
};
struct battleFighterControlIdle_StructNode {
    u8 pad[0x2C];
    struct battleFighterControlIdle_StructAngle *transform;
};
extern void motionSetLoop(s32, void *);
extern void battleFighterRotateHitBox(s32, s16);
extern s32 battleFighterOpponentTurnClass(s32);

void battleFighterControlIdle(void *arg0, s32 arg1) {
    s32 flags;
    s32 data;
    struct battleFighterControlIdle_StructAngle *xform;
    struct battleFighterControlIdle_StructState *state;
    struct battleFighterTurnToOpponent_Struct value;
    u8 action;
    s16 angle;

    flags = ((struct battleFighterControlIdle_StructActor *)arg0)->flags;
    data = ((struct battleFighterControlIdle_StructActor *)arg0)->data;
    if ((s32)arg0 == D_801BBCCC) {
        state = (struct battleFighterControlIdle_StructState *)&D_801BC03C;
    } else {
        state = (struct battleFighterControlIdle_StructState *)&D_801BC3D8;
    }
    if (state->u30.f.mode == 0) {
        state->u30.f.mode = state->initial + 2;
    }
    battleFighterMotionRequestIdx(&value, (s32)arg0, 0);
    ((u16 *)&value)[3] |= 0x100;
    action = D_8022560C((void *)data);
    switch (action) {
    case 0xFF:
        goto fallback;
    case 7:
    case 8:
    case 9:
        {
extern void motionSetReverse();
            motionSetReverse(arg1, (void *)(data + 0x22));
        }
    case 4:
    case 5:
    case 6:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        battleFighterSetCamFollow((s32)arg0, 1);
        if (motionPlay(arg1, data)) {
            angle = 0;
            if (action == 6) {
                state->u30.f.mode ^= 1;
                angle = 0x1000;
                battleFighterMotionRequestIdx(&value, (s32)arg0, 0);
            } else if (action == 4) {
                if (state->u30.f.mode == 3) angle = 0x800;
                else angle = 0x1800;
            } else if (action == 5) {
                if (state->u30.f.mode == 3) angle = 0x1800;
                else angle = 0x800;
            } else if (action == 9 || action == 8 || action == 7) {
                if (*(u16 *)(data + 0x22) & 0x10) state->u30.f.mode = 3;
                else state->u30.f.mode = 2;
                battleFighterMotionRequestIdx(&value, (s32)arg0, 0);
            }
            xform = (*(struct battleFighterControlIdle_StructNode **)arg1)->transform;
            xform->angle += angle;
            xform = (*(struct battleFighterControlIdle_StructNode **)arg1)->transform;
            xform->angle &= 0x1FFF;
            battleFighterRotateHitBox((s32)arg0, angle);
            humanoidSetBodyMotion(arg1, value);
            motionPlay(arg1, data);
            state->u30.b[2] &= ~0xE0;
            if (*(u16 *)(flags + 4) & 0x4000) battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
        }
        break;
    case 2:
    case 3:
        battleFighterRotateToOpponent((s32)arg0, 0);
        battleFighterSetCamFollow((s32)arg0, 1);
        if (motionPlay(arg1, data)) {
            humanoidSetBodyMotion(arg1, value);
            motionPlay(arg1, data);
            state->u30.b[2] &= ~0xE0;
        }
        if (*(u16 *)(flags + 4) & 0x4000) battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
        break;
    case 0:
        battleFighterSetCamFollow((s32)arg0, 0);
        motionPlay(arg1, data);
        motionSetLoop(arg1, (void *)(data + 0x22));
        state->u30.b[2] &= ~0xE0;
        if (*(u16 *)(flags + 4) & 0x4000) {
            battleFighterStartStanceSwitch((battleFighterControl_Actor *)arg0, (struct battleFighterStartStanceSwitch_Struct0 **)arg1);
        } else if (battleFighterOpponentTurnClass((s32)arg0)) {
            battleFighterStartTurnMotion((s32)arg0, arg1);
        } else if (value.unk0 != *(s32 *)(data + 0x1C)) {
            humanoidSetBodyMotion(arg1, value);
        }
        break;
    default:
        goto fallback;
    }
    return;
fallback:
    motionBlendToAll(arg1, data, value, 10);
}
