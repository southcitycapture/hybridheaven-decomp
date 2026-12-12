#include "common.h"
#define HHAnim_191 AnimTag191
#define HHAnim_196 battleDownAttackTakeHit_Anim
#define AnimL_926 battleDownAttackTakeHit_Anim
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
extern u8 D_8038CC62;
extern void gobjSetMidProc(s32, void *);                    /* extern */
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
extern void battleFighterPlaySound(s32, s32);
extern void battleStrikeReturn(s32, s32);
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);
typedef struct battleMultiHitAdvance_Struct { u8 pad[0x5C]; s32 unk5C; } battleMultiHitAdvance_Struct;
void battleMultiHitAdvance(battleMultiHitAdvance_Struct *arg0, s32 arg1);
void battleGroundTechToGrappleMove(s32 arg0, s32 arg1);
typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;
typedef struct battleDownEvadeRoll_Struct3 { s32 w[3]; } battleDownEvadeRoll_Struct3;

extern s32 D_802254F8(void *, s32, s32);

typedef struct battleGroundTechPlay_Link {
    s32 unk0;
    u8 pad4[4];
    struct battleGroundTechPlay_Link *unk8;
} battleGroundTechPlay_Link;

typedef struct battleGroundTechPlay_Sub {
    u8 pad0[8];
    battleGroundTechPlay_Link *unk8;
} battleGroundTechPlay_Sub;

typedef struct battleGroundTechPlay_Info {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    s16 unkA;
    u8 padC[0x18 - 0xC];
    battleGroundTechPlay_Sub *unk18;
    battleGroundTechPlay_Sub *unk1C;
} battleGroundTechPlay_Info;

typedef struct battleGroundTechPlay_Tgt {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u8 unk22[0x80 - 0x22];
    u16 unk80;
} battleGroundTechPlay_Tgt;

typedef struct battleGroundTechPlay_Arg {
    u8 pad0[0x5C];
    battleGroundTechPlay_Tgt *unk5C;
} battleGroundTechPlay_Arg;

typedef struct battleGroundTechPlay_State {
    u8 pad0[0x30];
    u32 p0 : 1;
    u32 b1 : 2;
    u32 p3 : 6;
    u32 b9 : 2;
    u32 p11 : 5;
    u32 b16 : 3;
    u32 b19 : 1;
    u32 p20 : 12;
    u8 pad34[4];
    u32 b38_7 : 1;
    u32 b38_65 : 2;
    u32 b38_4 : 1;
    u32 b38_pad : 4;
    u32 rest38 : 24;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
    u8 pad2DB[0x2FA - 0x2DB];
    u8 unk2FA;
    u8 pad2FB[0x374 - 0x2FB];
    u8 unk374;
} battleGroundTechPlay_State;
extern void battleStrikeHitEffect();
extern void modelPlayVoiceResetExtra(void *, s32, s32);
extern void battleLandingThud(void *, s32, s32);
extern void motionSetReverse(s32, void *);
extern u8 gHumanoidMirrorNodes[];
extern void battleGroundTechRecover(void *, void *);

void battleGroundTechPlay(battleGroundTechPlay_Arg *arg0, s32 arg1) {
    s32 sp54;
    battleGroundTechPlay_Tgt *sp50;
    s32 v1;
    battleGroundTechPlay_State *other;
    battleGroundTechPlay_Info *t0;
    battleGroundTechPlay_Link *a1;
    battleDownEvadeRoll_Struct3 sp34;
    battleGroundTechPlay_State *s0;
    battleGroundTechPlay_Link *a1b;
    u8 a3;

    if ((void *)arg0 != gGameWork.unkDC) {
        sp54 = (s32)gGameWork.unkDC;
    } else {
        sp54 = (s32)gGameWork.unkEC;
    }
    sp50 = arg0->unk5C;
    if ((void *)arg0 == gGameWork.unkDC) {
        s0 = (battleGroundTechPlay_State *)D_801BC03C;
    } else {
        s0 = (battleGroundTechPlay_State *)D_801BC3D8;
    }
    if ((void *)arg0 != gGameWork.unkDC) {
        other = (battleGroundTechPlay_State *)D_801BC03C;
    } else {
        other = (battleGroundTechPlay_State *)D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 1);
    if (s0->b19 == 1) {
        t0 = (battleGroundTechPlay_Info *)battleGroundTechFindRecord(other);
        if (sp50->unk80 == 0) {
            a1 = t0->unk1C->unk8;
            if ((sp50->unk1C == a1->unk0 && motionScaleFrames(t0->unk4) == sp50->unk20) ||
                (sp50->unk1C == a1->unk8->unk0 &&motionScaleFrames(t0->unk6) == sp50->unk20)) {
                s0->unk2FA = 1;
                a3 = ((u32)t0->unk2 >> 11) & 0xFF;
                if (s0->b9 == 3) {
                    a3 = gHumanoidMirrorNodes[a3];
                }
                humanoidGetNodePos((Vec3f *)&sp34, arg1, (battleCounterAttackPlay_Tgt *)sp50, a3);
                battleStrikeHitEffect(arg0, sp34);
                if (!(t0->unk0 & 1)) {
                    battleFighterPlaySound(sp54, 0x3BB);
                } else {
                    battleFighterPlaySound(sp54, 0x3BC);
                }
                D_802254F8(arg0, 10, 6);
                if (D_8038CC62 != 0) {
                    modelPlayVoiceResetExtra(arg0, arg1, (s0->b1 != 0 || D_8038CC62 >= 2) ? 5 : 2);
                }
                battleMultiHitAdvance((battleMultiHitAdvance_Struct *)arg0, arg1);
            } else if (sp50->unk1C == a1->unk8->unk0 && sp50->unk20 == motionScaleFrames(t0->unk8)) {
                battleLandingThud(arg0, arg1, 0);
            }
        }
    }
    if (func_801DB6B8((s32)arg0, arg1, 0) != 0) {
        battleFighterSetCamFollow(arg0, 0);
        s0->b38_65 = 0;
        s0->b38_7 = 0;
        s0->b38_4 = 0;
        s0->b16 = 0;
        s0->unk374 = 0;
        if (s0->b19 == 1) {
            gobjSetMidProc((s32)arg0, battleGroundTechToGrappleMove);
            return;
        }
        t0 = (battleGroundTechPlay_Info *)battleGroundTechFindRecord(s0);
        if (s0->b9 == 3) {
            v1 = -t0->unkA;
        } else {
            v1 = t0->unkA;
        }
        (*(struct battleGroundTechApproachSide_Obj2 **)arg1)->unk2C->unk12 += v1;
        (*(struct battleGroundTechApproachSide_Obj2 **)arg1)->unk2C->unk12 &= 0x1FFF;
        gobjSetMidProc((s32)arg0, battleStrikeReturn);
        return;
    }
    if (!s0->b19) {
        t0 = (battleGroundTechPlay_Info *)battleGroundTechFindRecord(s0);
        a1b = t0->unk18->unk8;
        if (s0->unk2D8 == 5 && sp50->unk1C == a1b->unk0 && sp50->unk20 == motionScaleFrames(1) && sp50->unk80 == 0) {
            (*(struct battleGroundTechApproachSide_Obj2 **)arg1)->unk2C->unk12 += 0x1000;
        }
        if (s0->unk2DA == 0) {
            if (s0->unk2D8 != 5) {
                a1b = (battleGroundTechPlay_Link *)t0->unk18;
            }
            if (sp50->unk1C == a1b->unk0 && motionScaleFrames(10) < sp50->unk20) {
                motionSetReverse(arg1, sp50->unk22);
                gobjSetMidProc((s32)arg0, battleGroundTechRecover);
            }
        }
    }
}
