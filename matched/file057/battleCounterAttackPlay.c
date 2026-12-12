#include "common.h"

extern u8 gProcDobjs[];
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};
struct battleGroundTechApproachSide_Obj1 {
    u8 pad0[0x24];
    struct battleGroundTechApproachSide_Obj2 *unk24;
};
struct battleGroundTechApproachSide_Struct {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern struct battleGroundTechApproachSide_Struct gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80387AE0;
typedef struct battleCounterAttackPlay_Cur {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s16 unk4;
    u8 pad6[2];
    void **unk8;
} battleCounterAttackPlay_Cur;
extern battleCounterAttackPlay_Cur *D_8038CC64;
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern void gobjCollectDobjs(void *);
extern u16 motionScaleFrames(u16);
typedef struct battleCounterAttackPlay_Tgt {
    u8 pad0[0x1C];
    void *unk1C;
    u16 unk20;
    u8 pad22[0x80 - 0x22];
    u16 unk80;
} battleCounterAttackPlay_Tgt;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 func_801DB6B8(s32, s32, s32);
extern void battleFighterSetCamFollow(void *, s32);
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern void battleFighterPlaySound(s32, s32);
extern s32 battleHitQuadrant();
extern void battleStrikeReturn(s32, s32);
extern s32 battleHitHeightLevel();
extern s32 battleGrappleMoveLand(s32, s32, s16, u8);
typedef struct battleCounterAttackPlay_StructCur {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s16 unk4;
    u8 pad6[2];
    void **unk8;
} battleCounterAttackPlay_StructCur;
typedef struct battleCounterAttackPlay_StructCurBits {
    u32 top : 2;
} battleCounterAttackPlay_StructCurBits;
typedef struct battleCounterAttackPlay_StructSub {
    u8 pad0[0x12];
    s16 unk12;
} battleCounterAttackPlay_StructSub;
typedef struct battleCounterAttackPlay_StructMdl {
    u8 pad0[0x2C];
    battleCounterAttackPlay_StructSub *unk2C;
} battleCounterAttackPlay_StructMdl;
typedef struct battleCounterAttackPlay_StructObj {
    u8 pad0[0x5C];
    battleCounterAttackPlay_Tgt *unk5C;
} battleCounterAttackPlay_StructObj;
typedef struct battleCounterAttackPlay_StructState {
    u8 pad0[0x30];
    u32 pad30 : 8;
    u32 b31_7 : 1;
    u32 f60 : 2;
    u32 f18 : 2;
    u32 pad31 : 3;
    u32 e0 : 3;
    u32 b10 : 1;
    u32 pad32 : 4;
    u32 pad33 : 8;
    u8 pad34[0x2F8 - 0x34];
    u8 unk2F8;
    u8 pad2F9;
    u8 unk2FA;
    u8 pad2FB[0x314 - 0x2FB];
    Vec3f unk314;
    u8 unk320;
    u8 unk321;
} battleCounterAttackPlay_StructState;
void battleCounterAttackHitDelay(s32 arg0, s32 arg1);
extern void battleHitPatternEffect();
void battleCounterAttackPlay(s32 arg0, s32 arg1) {
    battleCounterAttackPlay_StructMdl **model;
    s32 sp50;
    battleCounterAttackPlay_Tgt *sp4C;
    u8 animationIndex;
    battleCounterAttackPlay_StructState *sp44;
    battleCounterAttackPlay_StructCur *current;
    Vec3f sp34;
    battleCounterAttackPlay_StructState *var_s0;
    s32 var_v1;

    if (arg0 != (s32)gGameWork.unkDC) {
        sp50 = (s32)gGameWork.unkDC;
    } else {
        sp50 = (s32)gGameWork.unkEC;
    }
    sp4C = ((battleCounterAttackPlay_StructObj *)arg0)->unk5C;
    if (arg0 == (s32)gGameWork.unkDC) {
        var_s0 = (battleCounterAttackPlay_StructState *)D_801BC03C;
    } else {
        var_s0 = (battleCounterAttackPlay_StructState *)D_801BC3D8;
    }
    if (arg0 != (s32)gGameWork.unkDC) {
        sp44 = (battleCounterAttackPlay_StructState *)D_801BC03C;
    } else {
        sp44 = (battleCounterAttackPlay_StructState *)D_801BC3D8;
    }
    battleFighterSetCamFollow((void *)arg0, 1);
    if (sp4C->unk80 == 0) {
        current = D_8038CC64;
        if ((s32)*current->unk8 == ((s32 *)sp4C)[7]) {
            if (sp4C->unk20 == motionScaleFrames(current->unk2)) {
                humanoidGetNodePos(&sp34, arg1, sp4C, D_8038CC64->unk1);
                sp44->unk320 = battleHitQuadrant(arg0, arg1, sp34);
                sp44->unk2FA = 1;
                battleHitPatternEffect(sp50, var_s0->unk314, 2);
                battleFighterPlaySound(arg0, 0x3B4);
                battleFighterRumblePlay(arg0, 5, 7);
                battleFighterRumblePlay(sp50, 0xA, 6);
                sp44->unk2F8 = 0;
                gobjCollectDobjs((void *)sp50);
                sp44->unk321 = battleHitHeightLevel(sp50, gProcDobjs, sp34);
                gobjCollectDobjs((void *)arg0);
                D_80387AE0 = 0;
                gobjSetMidProc(sp50, battleCounterAttackHitDelay);
            }
        }
    }
    animationIndex = D_8038CC64->unk1;
    humanoidGetNodePos(&var_s0->unk314, arg1, sp4C, animationIndex);
    if (func_801DB6B8(arg0, arg1, 0) != 0) {
        var_s0->b10 = 0;
        sp44->b10 = 1;
        var_s0->f18 = ((battleCounterAttackPlay_StructCurBits *)D_8038CC64)->top;
        var_s0->e0 = 0;
        if (var_s0->f18 != 0) {
            battleGrappleMoveLand(arg0, arg1, D_8038CC64->unk4, ((battleCounterAttackPlay_StructCurBits *)D_8038CC64)->top);
            return;
        }
        if (var_s0->f60 == 3) {
            var_v1 = -D_8038CC64->unk4;
        } else {
            var_v1 = D_8038CC64->unk4;
        }
        model = (battleCounterAttackPlay_StructMdl **)arg1;
        (*model)->unk2C->unk12 += var_v1;
        (*model)->unk2C->unk12 &= 0x1FFF;
        if (sp4C->unk1C == (void *)0x01900110) {
            var_s0->f60 = var_s0->f60 ^ 1;
        }
        gobjSetMidProc(arg0, battleStrikeReturn);
    }
}
