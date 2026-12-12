#include "common.h"
#include "common.h"
extern s32 motionClearHold(s32 *, u16 *);
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
extern s32 motionPlay(s32, s32);
extern u16 motionScaleFrames();
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern s32 battleFighterRotateToOpponent();
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
extern void *battleFighterMotionRequest(void *, s32, s32);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
u8 battleOpponentAttackForm(s32 arg0);
void battleCounterAttack(s32 arg0, s32 arg1);


typedef struct battleCounterParry_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} battleCounterParry_Actor;

typedef struct battleCounterParry_Entry {
    s32 f0;
    u16 f4;
    u16 unk6;
    f32 f8;
} battleCounterParry_Entry;

typedef struct battleCounterParry_Obj {
    u8 pad[0x1C];
    battleCounterParry_Entry e;
} battleCounterParry_Obj;

typedef struct battleCounterParry_Flags {
    u8 pad[0x392];
    u8 f392;
} battleCounterParry_Flags;

typedef struct battleCounterParry_Sub {
    u8 pad[0x12];
    s16 f12;
} battleCounterParry_Sub;

typedef struct battleCounterParry_Holder {
    u8 pad[0x2C];
    battleCounterParry_Sub *f2C;
} battleCounterParry_Holder;
extern void battleFighterRotateHitBox(void *arg0, s16 arg1);
extern void motionSetHold(void *arg0, u16 *arg1);

void battleCounterParry(battleCounterParry_Actor *arg0, void **arg1) {
    battleCounterParry_Flags *sp3C;
    u8 *sp38;
    battleCounterParry_Obj *sp34;
    s32 temp_v0;
    battleStrikeMotion1DTurn_Struct sp24;
    s16 sp22;
    u8 state;
    u8 sp20;
    battleCounterParry_Entry *var_v1;

    if ((s32) arg0 == D_801BBCCC) {
        sp3C = (battleCounterParry_Flags *) D_801BC03C;
    } else {
        sp3C = (battleCounterParry_Flags *) D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        sp38 = D_801BC03C;
    } else {
        sp38 = D_801BC3D8;
    }
    sp34 = arg0->f5C;
    sp22 = 0;
    if (arg0->f36 != 0x11D) {
        battleFighterRotateToOpponent(arg0, 0);
    }
    state = battleOpponentAttackForm((s32) arg0);
    sp20 = state & 0xF;
    if (motionPlay((s32) arg1, (s32) sp34) != 0) {
        if (sp38[0x394] != 0) {
            if (sp20 == 0) {
                sp22 = 0x800;
            } else if (sp20 == 1) {
                sp22 = 0x1800;
            }
            if (sp34->e.f0 == 0x0190007A) {
                battleFighterMotionRequest((battleGrappleBreakRecover_Copy *) &sp24, arg0, 0x0190007C);
            } else if (sp34->e.f0 == 0x0190007B) {
                battleFighterMotionRequest((battleGrappleBreakRecover_Copy *) &sp24, arg0, 0x0190007D);
            } else {
                battleFighterMotionRequestIdx(&sp24, (s32) arg0, 0);
            }
            ((battleCounterParry_Holder *) *arg1)->f2C->f12 = (s16) (((battleCounterParry_Holder *) *arg1)->f2C->f12 + sp22);
            ((battleCounterParry_Holder *) *arg1)->f2C->f12 = (s16) (((battleCounterParry_Holder *) *arg1)->f2C->f12 & 0x1FFF);
            battleFighterRotateHitBox(arg0, sp22);
            humanoidSetBodyMotion((s32) arg1, sp24);
            motionPlay((s32) arg1, (s32) sp34);
            gobjSetMidProc(arg0, (void *) battleCounterAttack);
        }
    } else {
        var_v1 = (battleCounterParry_Entry *) sp34;
        sp34 = NULL;
        temp_v0 = ((battleCounterParry_Obj *) var_v1)->e.f0;
        var_v1 = &((battleCounterParry_Obj *) var_v1)->e;
        if ((temp_v0 == 0x01900013) || (temp_v0 == 0x01900014)) {
            if (var_v1->f4 == motionScaleFrames((u32) (var_v1->f8 * 7.0f) & 0xFFFF)) {
                goto block_26;
            }
            temp_v0 = var_v1->f0;
        }
        if (temp_v0 == 0x01900015) {
            if (var_v1->f4 == motionScaleFrames((u32) (var_v1->f8 * 10.0f) & 0xFFFF)) {
block_26:
                motionSetHold(arg1, &var_v1->unk6);
            }
        }
        if (sp38[0x394] != 0) {
            motionClearHold(arg1, &var_v1->unk6);
        }
        sp3C->f392 = 0;
    }
}
