#include "common.h"

extern f32 D_8038B138;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 D_801BBCCC;
extern s32 motionPlay();
extern s32 motionScaleFrames(u16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleFighterRotateToOpponent();
extern s32 battleFighterFaceOpponentStep(s32, s32);
extern s32 battleGrappleMoveLand(s32, s32, s16, u8);
#define battleApproachStep battleApproachStep__decl
extern s32 battleApproachStep(s32, s32, s32, s32);              /* extern */
extern s32 battleStepEvadeDirOk(void *);
extern s32 battleStepEvadePathClear(void *);
extern s8 D_8038CC60;
extern u8 gProcDobjs[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC21;
extern u8 D_80387A40[];
extern u8 D_80387AE0;
extern u8 D_8038CC61;
extern u8 D_8038CC62;
extern u8 battleFighterControl[];
extern u8 battleFighterEndAction[];
extern u8 battleFighterDownWaitEnd[];
#define battlePullUpApproachWalk battlePullUpApproachWalk__decl
extern u8 battlePullUpApproachWalk[];
extern void *battleStrikeTableFind(u8, void *);
extern s32 D_802233B0();
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern void gobjCollectDobjs(void *);
extern void motionResetBlend(s32, s32);
extern void motionSetLoop(s32, s32);
extern s32 motionClearLoop(s32 *, u16 *);
extern void sndPlay(s32);
extern void humanoidSetHandModels(s32, s32, s32);
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow(void *, s32);
extern void battleFighterOpenDefenceCommand(s32);
extern void battlePlaySoundAtObj(void *, u16, f32);
extern void battleStrikeClearHitNodes(void *, s32);
extern void battleGetLimbNodePos(s32, s32, s32, u8);
extern void battleStrikeSetHitNodes(s32, void *, u8);
extern void battleDamageMotionSet(s32, s32, u8, u8);
extern void battleGetUpStart(void *, s32);
extern void battleDownWait();
#define battleGroundTechApproachPos battleGroundTechApproachPos__decl
extern void battleGroundTechApproachPos(s32 *, s32, s32);                /* extern */
#define battleApproachStartWalk battleApproachStartWalk__decl
extern void battleApproachStartWalk(s32, s32, s32, s32);
extern void battleGroundTechApproachWalk(s32 arg0, s32 arg1);
extern void battleGroundTechAlign();
extern void battleDefenderHoldMotion(void *arg0, s32 arg1);
extern void battleCounterAttackStart(void *, void *);
#define battleDownAttackApproachPos battleDownAttackApproachPos__decl
extern void battleDownAttackApproachPos(s32 *, s32, s32);
extern void battleDownAttackApproachStart(s32 arg0, s32 arg1);
extern void battleDownAttackApproachWalk(s32 arg0, s32 arg1);
extern void battleDownAttackBegin();
extern void battleDownAttackPlay();
extern void battleDownAttackTakeHitWait();
extern void battleDownEvadeStart();
extern void battleDownEvadeRoll();
#define battlePullUpApproachPos battlePullUpApproachPos__decl
extern void battlePullUpApproachPos(s32 *, s32, void *);
extern void battlePullUpApproachStart();
extern void battlePullUpLiftOpponent(void *);
extern void battlePullUpRise();

#define D_80387860 D_80387860__battleGroundTechFindRecord
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechFindRecord

typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;

typedef struct battleGroundTechFindRecord_Entry {
    u8 id;
    u8 pad[0x1F];
} battleGroundTechFindRecord_Entry;

extern battleGroundTechFindRecord_Entry D_80387860[];

battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0) {
    battleGroundTechFindRecord_Entry *p;
    s32 r;

loop:
    for (p = D_80387860; p->id != 0x57; p++) {
        if ((r = arg0[0x2D9]) == p->id) {
            return (battleGroundTechToGrappleMove_Struct *)p;
        }
    }
    r = arg0[0x2D8];
    if (r != 4) {
        if (r == 5) goto c5;
        if (r == 6) goto c6;
        if (r == 7) goto c7;
        r = 0x41;
        goto d2;
    }
    goto d;
c7:
    r = 0x47;
    if (1) goto e;
c6:
    r = 0x44;
    if (1) goto e;
c5:
    r = 0x49;
    if (1) goto e;
d:
    r = 0x41;
d2:
    arg0[0x2D8] = 4;
e:
    arg0[0x2D9] = r;
    goto loop;
}
#undef D_80387860
#undef battleGroundTechToGrappleMove_Struct

#define gTechTable gTechTable__battleGroundTechStart
#define gGameWork gGameWork__battleGroundTechStart
#define D_802256E4 D_802256E4__battleGroundTechStart
#define motionBlendToAll motionBlendToAll__battleGroundTechStart
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechStart
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechStart
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechStart
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechStart
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechStart
#define battleGroundTechApproachStart battleGroundTechApproachStart__battleGroundTechStart
#define battleGroundTechVictimWait battleGroundTechVictimWait__battleGroundTechStart
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechStart
#define battleDownAttackFindRecord_Entry battleDownAttackFindRecord_Entry__battleGroundTechStart
#define battleDownEvadeRoll_Struct3 battleDownEvadeRoll_Struct3__battleGroundTechStart
typedef struct battleDownAttackFindRecord_Entry {
    u8 pad[0x1C];
} battleDownAttackFindRecord_Entry;
extern battleDownAttackFindRecord_Entry gTechTable[];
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
typedef struct battleDownEvadeRoll_Struct3 { s32 w[3]; } battleDownEvadeRoll_Struct3;
extern s32 motionBlendToAll(s32, s32, battleDownEvadeRoll_Struct3, s32);
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
extern battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(void *);
void battleGroundTechApproachStart(s32 arg0, s32 arg1);
void battleGroundTechVictimWait(s32 arg0, s32 arg1);


typedef struct battleGroundTechStart_StructR { u8 pad0[0x18]; s32 unk18; s32 unk1C; } battleGroundTechStart_StructR;
typedef struct battleGroundTechStart_StructP { u8 pad0[0x7C]; s32 unk7C; u16 unk80; u16 unk82; } battleGroundTechStart_StructP;
typedef struct battleGroundTechStart_StructS { u8 pad0[0x24]; struct battleGroundTechApproachSide_Obj2 *unk24; u8 pad1[0x5C - 0x28]; battleGroundTechStart_StructP *unk5C; } battleGroundTechStart_StructS;
typedef struct battleGroundTechStart_StructD {
    u8 pad0[0x30];
    u32 unk30_hi : 7;
    u32 unk30_b24 : 1;
    u32 unk30_hi2 : 3;
    u32 unk30_f : 2;
    u32 unk30_m : 3;
    u32 unk32_e0 : 3;
    u32 unk32_b12 : 1;
    u32 unk30_lo : 12;
    u8 pad34[0x2D4 - 0x34];
    battleDownAttackFindRecord_Entry *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FA - 0x2DA];
    u8 unk2FA;
    u8 pad2FB[0x374 - 0x2FB];
    u8 unk374;
} battleGroundTechStart_StructD;

extern battleDownEvadeRoll_Struct3 D_802256E4(s32, s32, s32);

void battleGroundTechStart(battleGroundTechStart_StructS *arg0, s32 arg1) {
    battleGroundTechStart_StructS *t1;
    battleGroundTechStart_StructD *a2;
    battleGroundTechStart_StructD *a3;
    battleGroundTechStart_StructP *p2;
    battleGroundTechStart_StructP *p1;
    s16 v0;
    s16 v1;
    battleDownEvadeRoll_Struct3 anim;
    s16 ang;
    battleGroundTechToGrappleMove_Struct *r;

    if (arg0 != (battleGroundTechStart_StructS *)gGameWork.unkDC) {
        t1 = (battleGroundTechStart_StructS *)gGameWork.unkDC;
    } else {
        t1 = (battleGroundTechStart_StructS *)gGameWork.unkEC;
    }
    if (arg0 == (battleGroundTechStart_StructS *)gGameWork.unkDC) {
        a2 = (battleGroundTechStart_StructD *)D_801BC03C;
    } else {
        a2 = (battleGroundTechStart_StructD *)D_801BC3D8;
    }
    if (arg0 != (battleGroundTechStart_StructS *)gGameWork.unkDC) {
        a3 = (battleGroundTechStart_StructD *)D_801BC03C;
    } else {
        a3 = (battleGroundTechStart_StructD *)D_801BC3D8;
    }
    p2 = arg0->unk5C;
    p1 = t1->unk5C;
    if (t1 != (battleGroundTechStart_StructS *)gGameWork.unkDC) {
        ang = 0;
    } else {
        ang = 0x1000;
    }
    v0 = ang + gGameWork.unkB98;
    v0 = v0 & 0x1FFF;
    v1 = v0 - t1->unk24->unk2C->unk12;
    if (v1 & 0x1000) {
        ang = (v1 & 0x1FFF) - 0x2000;
    } else {
        ang = v1 & 0x1FFF;
    }
    a2->unk32_e0 = 0;
    a2->unk2FA = a3->unk2FA = 0;
    if (a3->unk30_f == 1) {
        if (a2->unk2D8 != 5 && a2->unk2D8 != 4) {
            if (ang < 0x800) {
                a2->unk2D8 = 4;
                a2->unk2D9 = 0x42;
            } else {
                a2->unk2D8 = 5;
                a2->unk2D9 = 0x4A;
            }
            a2->unk374 = 0;
            a2->unk2D4 = &gTechTable[a2->unk2D9];
        }
    } else {
        if (a2->unk2D8 != 7 && a2->unk2D8 != 6) {
            if (ang > 0x800) {
                a2->unk2D8 = 6;
                a2->unk2D9 = 0x44;
            } else {
                a2->unk2D8 = 7;
                a2->unk2D9 = 0x47;
            }
            a2->unk374 = 0;
            a2->unk2D4 = &gTechTable[a2->unk2D9];
        }
    }
    motionResetBlend(arg1, (s32)p2);
    a2->unk32_b12 = 0;
    a3->unk30_b24 = 1;
    a3->unk32_b12 = 1;
    r = battleGroundTechFindRecord(a2);
    p2->unk7C = ((battleGroundTechStart_StructR *)r)->unk18;
    p1->unk7C = ((battleGroundTechStart_StructR *)r)->unk1C;
    p2->unk82 = p1->unk82 = 10;
    p2->unk80 = p1->unk80 = 3;
    anim = D_802256E4((s32)arg0, 0, (s32)p2);
    motionBlendToAll(arg1, (s32)p2, anim, 1);
    gobjSetMidProc((s32)arg0, battleGroundTechApproachStart);
    gobjCollectDobjs(t1);
    motionResetBlend((s32)gProcDobjs, (s32)p1);
    gobjCollectDobjs(arg0);
    gobjSetMidProc((s32)t1, battleGroundTechVictimWait);
}
#undef gTechTable
#undef gGameWork
#undef D_802256E4
#undef motionBlendToAll
#undef battleGroundTechFindRecord
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechApproachStart
#undef battleGroundTechVictimWait
#undef battleGroundTechToGrappleMove_Struct
#undef battleDownAttackFindRecord_Entry
#undef battleDownEvadeRoll_Struct3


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

s32 battleGroundTechApproachSide(struct battleGroundTechApproachSide_Obj1 *arg0)
{
  s16 var_v0;
  s16 var_a0;
  s32 temp_v1;
  s32 temp_a1;
  struct battleGroundTechApproachSide_Obj1 *var_v1;
  if (arg0 != gGameWork.unkDC)
  {
    var_v1 = gGameWork.unkDC;
  }
  else
  {
    var_v1 = gGameWork.unkEC;
  }
  var_a0 = var_v1->unk24->unk2C->unk12;
  if (var_v1 == gGameWork.unkDC)
  {
    var_v0 = 0;
  }
  else
  {
    var_v0 = 0x1000;
  }
  temp_v1 = (s16) (var_v0 + gGameWork.unkB98);
  temp_v1 = (s16) temp_v1;
  temp_a1 = temp_v1 - var_a0;
  var_v0 = temp_a1;
  if ((var_v0 & 0x1FFF) >= 0x1000)
  {
    return 1;
  }
  return 2;
}

typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
#define battleGroundTechFindRecord battleGroundTechFindRecord__decl316
extern battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(void *);

typedef struct battleGroundTechMirrorSide_Struct {
    u32 unk0;
} battleGroundTechMirrorSide_Struct;

#undef battleGroundTechFindRecord
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechMirrorSide
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechMirrorSide
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);


s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1__battleGroundTechApproachPos *arg0, s16 arg1) {
    u8 *p;
    s16 v1;
    u32 t;
    s16 s;

    if ((void *)arg0 == gGameWork.unkDC) {
        p = D_801BC03C;
    } else {
        p = D_801BC3D8;
    }
    if (p[0x2D8] == 6 || p[0x2D8] == 8) {
        if ((void *)arg0 != gGameWork.unkDC) {
            v1 = 0;
        } else {
            v1 = 0x1000;
        }
        s = (s16)(v1 + gGameWork.unkB98);
        s &= 0x1FFF;
        if (((s16)(s - arg1) & 0x1FFF) >= 0x1001) {
            return 1;
        }
        return 0;
    }
    t = (battleGroundTechFindRecord(p)->unk0 << 11) >> 30;
    if (t == 0) {
        return 0;
    }
    if ((t & 0xFF) == (u8)D_8038CC60) {
        return 0;
    }
    return 1;
}
#undef battleGroundTechFindRecord
#undef battleGroundTechToGrappleMove_Struct
#define battleGroundTechFindRecord battleGroundTechFindRecord__decl316
#undef battleGroundTechFindRecord

#define D_8038B0A8 D_8038B0A8__battleEvadeSideFromCamera
#define D_8038B0B0 D_8038B0B0__battleEvadeSideFromCamera
#define D_8038B0B8 D_8038B0B8__battleEvadeSideFromCamera
#define D_8038B0C0 D_8038B0C0__battleEvadeSideFromCamera
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleEvadeSideFromCamera
typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } AnimEarly0;

extern f64 D_8038B0A8;
extern f64 D_8038B0B0;
extern f64 D_8038B0B8;
extern f64 D_8038B0C0;

#define gGameWork gGameWork__battleEvadeSideFromCamera_79d2ba93
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleEvadeSideFromCamera_79d2ba93
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleEvadeSideFromCamera_79d2ba93
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleEvadeSideFromCamera_79d2ba93
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleEvadeSideFromCamera_79d2ba93
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleEvadeSideFromCamera_79d2ba93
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
struct battleGroundTechApproachSide_Obj1;
struct battleGroundTechApproachSide_Struct {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern struct battleGroundTechApproachSide_Struct gGameWork;
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);

s32 battleEvadeSideFromCamera(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1) {
    u8 *p;
    f64 d;
    s16 x;

    if (arg0 == gGameWork.unkDC) {
        p = D_801BC03C;
    } else {
        p = D_801BC3D8;
    }
    x = (s16)((s16)(((arg0 != gGameWork.unkDC) ? 0 : 0x1000) + gGameWork.unkB98) & 0x1FFF);
    if (p[0x2D8] == 6 || p[0x2D8] == 8) {
        return battleGroundTechMirrorSide(arg0, arg1);
    }
    d = (f64)(s16)((s16)(x - arg1) & 0x1FFF);
    if (((4505.6) < d) & (d < (7782.4))) return 1;
    if (((409.6) < d) & (d < (3686.4))) return 0;
    return 2;
}
#undef gGameWork
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef D_8038B0A8
#undef D_8038B0B0
#undef D_8038B0B8
#undef D_8038B0C0
#undef battleDownAttackTakeHit_Anim

#define gGameWork gGameWork__battleGroundTechApproachPos
#define D_8038B0C8 D_8038B0C8__battleGroundTechApproachPos
#define D_8038B0D0 D_8038B0D0__battleGroundTechApproachPos
#define D_8038B0D8 D_8038B0D8__battleGroundTechApproachPos
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechApproachPos
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechApproachPos
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechApproachPos
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechApproachPos
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechApproachPos
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleGroundTechApproachPos
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechApproachPos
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
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);


extern f64 D_8038B0C8;
extern f64 D_8038B0D0;
extern f64 D_8038B0D8;


typedef struct battleGroundTechApproachPos_StructInfo {
    u8 pad[0x54];
    f32 unk54;
    u8 pad58[8];
    f32 unk60;
} battleGroundTechApproachPos_StructInfo;

typedef struct battleGroundTechApproachPos_StructObj {
    u8 pad[0x5C];
    battleGroundTechApproachPos_StructInfo *unk5C;
} battleGroundTechApproachPos_StructObj;

typedef struct battleGroundTechApproachPos_StructState {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} battleGroundTechApproachPos_StructState;

typedef struct battleGroundTechApproachPos_StructOffsets {
    u8 pad[0x10];
    f32 unk10;
    f32 unk14;
} battleGroundTechApproachPos_StructOffsets;

#undef gGameWork
#undef battleGroundTechFindRecord
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleGroundTechToGrappleMove_Struct
#define gGameWork gGameWork__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos_StructInfo battleGroundTechApproachPos_StructInfo__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos_StructObj battleGroundTechApproachPos_StructObj__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos_StructOffsets battleGroundTechApproachPos_StructOffsets__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos_StructState battleGroundTechApproachPos_StructState__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechApproachPos_6c2705a3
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
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);

typedef struct battleGroundTechApproachPos_StructInfo {
    u8 pad[0x54];
    f32 unk54;
    u8 pad58[8];
    f32 unk60;
} battleGroundTechApproachPos_StructInfo;

typedef struct battleGroundTechApproachPos_StructObj {
    u8 pad[0x5C];
    battleGroundTechApproachPos_StructInfo *unk5C;
} battleGroundTechApproachPos_StructObj;

typedef struct battleGroundTechApproachPos_StructState {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} battleGroundTechApproachPos_StructState;

typedef struct battleGroundTechApproachPos_StructOffsets {
    u8 pad[0x10];
    f32 unk10;
    f32 unk14;
} battleGroundTechApproachPos_StructOffsets;

#undef battleGroundTechApproachPos
#undef gGameWork
#undef battleGroundTechFindRecord
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleGroundTechApproachPos_StructInfo
#undef battleGroundTechApproachPos_StructObj
#undef battleGroundTechApproachPos_StructOffsets
#undef battleGroundTechApproachPos_StructState
#undef battleGroundTechToGrappleMove_Struct
#define gGameWork gGameWork__battleGroundTechApproachPos_5c430da0
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechApproachPos_5c430da0
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechApproachPos_5c430da0
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechApproachPos_5c430da0
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechApproachPos_5c430da0
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechApproachPos_5c430da0
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleGroundTechApproachPos_5c430da0
#define battleGroundTechApproachPos_StructInfo battleGroundTechApproachPos_StructInfo__battleGroundTechApproachPos_5c430da0
#define battleGroundTechApproachPos_StructObj battleGroundTechApproachPos_StructObj__battleGroundTechApproachPos_5c430da0
#define battleGroundTechApproachPos_StructOffsets battleGroundTechApproachPos_StructOffsets__battleGroundTechApproachPos_5c430da0
#define battleGroundTechApproachPos_StructState battleGroundTechApproachPos_StructState__battleGroundTechApproachPos_5c430da0
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechApproachPos_5c430da0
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
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);

typedef struct battleGroundTechApproachPos_StructInfo {
    u8 pad[0x54];
    f32 unk54;
    u8 pad58[8];
    f32 unk60;
} battleGroundTechApproachPos_StructInfo;

typedef struct battleGroundTechApproachPos_StructObj {
    u8 pad[0x5C];
    battleGroundTechApproachPos_StructInfo *unk5C;
} battleGroundTechApproachPos_StructObj;

typedef struct battleGroundTechApproachPos_StructState {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} battleGroundTechApproachPos_StructState;

typedef struct battleGroundTechApproachPos_StructOffsets {
    u8 pad[0x10];
    f32 unk10;
    f32 unk14;
} battleGroundTechApproachPos_StructOffsets;

Vec3f battleGroundTechApproachPos(s32 arg1, s32 arg2) {
    struct battleGroundTechApproachSide_Obj1 *other;
    battleGroundTechApproachPos_StructInfo *info;
    battleGroundTechApproachPos_StructState *state;
    battleGroundTechApproachPos_StructOffsets *offsets;
    f32 xoff;
    f32 zoff;
    f32 z;
    s16 angle;
    f32 sine;
    f32 cosine;
    Vec3f vec;
    f32 delta;
    f32 adjust;
    s32 type;

    if ((struct battleGroundTechApproachSide_Obj1 *)arg1 != gGameWork.unkDC) {
        other = gGameWork.unkDC;
    } else {
        other = gGameWork.unkEC;
    }
    info = ((battleGroundTechApproachPos_StructObj *)other)->unk5C;
    if ((struct battleGroundTechApproachSide_Obj1 *)arg1 == gGameWork.unkDC) {
        state = (battleGroundTechApproachPos_StructState *)D_801BC03C;
    } else {
        state = (battleGroundTechApproachPos_StructState *)D_801BC3D8;
    }
    z = info->unk60;
    angle = other->unk24->unk2C->unk12;
    sine = mathSinTbl13(angle);
    cosine = mathCosTbl13(angle);
    offsets = (battleGroundTechApproachPos_StructOffsets *)battleGroundTechFindRecord((u8 *)state);
    xoff = offsets->unk10;
    zoff = offsets->unk14;
    if (battleGroundTechMirrorSide((struct battleGroundTechApproachSide_Obj1 *)arg1, angle) != 0) {
        xoff *= -1.0f;
    }
    type = state->unk2D8;
    if (type == 4 || type == 6) {
        delta = (f32)((f64)info->unk54 - (3.370217));
        if (state->unk2D9 != 0x41) {
            if (type == 6) {
                adjust = delta;
            } else {
                adjust = -delta;
            }
            zoff += adjust;
        }
    } else {
        if (type == 5) {
            adjust = (f32)((f64)z - (12.663279));
        } else {
            adjust = -(f32)((f64)z - (12.663279));
        }
        zoff += adjust;
    }
    vec.x = sine * zoff + cosine * xoff;
    vec.z = cosine * zoff - sine * xoff;
    vec.y = 0.0f;
    return vec;
}
#undef gGameWork
#undef battleGroundTechFindRecord
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleGroundTechApproachPos_StructInfo
#undef battleGroundTechApproachPos_StructObj
#undef battleGroundTechApproachPos_StructOffsets
#undef battleGroundTechApproachPos_StructState
#undef battleGroundTechToGrappleMove_Struct
#define gGameWork gGameWork__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos_StructInfo battleGroundTechApproachPos_StructInfo__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos_StructObj battleGroundTechApproachPos_StructObj__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos_StructOffsets battleGroundTechApproachPos_StructOffsets__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos_StructState battleGroundTechApproachPos_StructState__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechApproachPos_6c2705a3
#define battleGroundTechApproachPos battleGroundTechApproachPos__decl
#undef gGameWork
#undef battleGroundTechFindRecord
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleGroundTechApproachPos_StructInfo
#undef battleGroundTechApproachPos_StructObj
#undef battleGroundTechApproachPos_StructOffsets
#undef battleGroundTechApproachPos_StructState
#undef battleGroundTechToGrappleMove_Struct
#define gGameWork gGameWork__battleGroundTechApproachPos
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechApproachPos
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechApproachPos
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechApproachPos
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechApproachPos
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechApproachPos
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleGroundTechApproachPos
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechApproachPos
#undef gGameWork
#undef D_8038B0C8
#undef D_8038B0D0
#undef D_8038B0D8
#undef battleGroundTechFindRecord
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleGroundTechToGrappleMove_Struct

#define gGameWork gGameWork__battleApproachClampToWall
#define func_8002FC20 func_8002FC20__battleApproachClampToWall
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleApproachClampToWall
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleApproachClampToWall
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleApproachClampToWall
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleApproachClampToWall
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleApproachClampToWall
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } HHAnimFwd;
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
extern f32 func_8002FC20(f32);

#undef battleDownAttackTakeHit_Anim

typedef struct battleApproachClampToWall_StructB { u8 pad[0x68]; f32 unk68; } battleApproachClampToWall_StructB;
typedef struct battleApproachClampToWall_StructA { u8 pad0[0x24]; struct battleApproachClampToWall_StructQ *unk24; u8 pad1[0x5C - 0x28]; battleApproachClampToWall_StructB *unk5C; } battleApproachClampToWall_StructA;
typedef struct battleApproachClampToWall_StructQ { u8 pad[0x2C]; struct battleApproachStartWalk_Vec4 *unk2C; } battleApproachClampToWall_StructQ;
struct battleApproachStartWalk_Vec4 { u8 pad[4]; f32 x, y, z; };

Vec3f battleApproachClampToWall(s32 arg1, f32 arg2, f32 arg3) {
    struct battleGroundTechApproachSide_Obj1 *sp84;
    struct battleApproachStartWalk_Vec4 *s0;
    battleApproachClampToWall_StructB *sp7C;
    Vec3f sp70;
    f32 sp6C;
    f32 fs0;
    f32 sp64;
    f32 len;
    f32 sp48, sp44;
    f32 sp54;
    u8 sp53;

    if ((struct battleGroundTechApproachSide_Obj1 *)arg1 != gGameWork.unkDC) {
        sp84 = gGameWork.unkDC;
    } else {
        sp84 = gGameWork.unkEC;
    }
    s0 = ((battleApproachClampToWall_StructA *)sp84)->unk24->unk2C;
    sp7C = ((battleApproachClampToWall_StructA *)arg1)->unk5C;
    sp6C = s0->x;
    fs0 = s0->y;
    sp64 = s0->z;
    len = func_8002FC20(arg2 * arg2 + arg3 * arg3);
    sp53 = 1;
    if (!((f64)len > 0.0)) {
        struct battleApproachStartWalk_Vec4 *t = ((battleApproachClampToWall_StructA *)arg1)->unk24->unk2C;
        sp70.x = t->x;
        sp70.z = t->z;
        sp70.y = t->y;
        return sp70;
    } else {
#define pz (sp64 + arg3)
#define qz (sp44 * sp54)
#define qx (sp48 * sp54)
        sp54 = (f32)((f64)sp7C->unk68 * 4.0);
        sp48 = arg2 / len;
        battleFighterSetCamFollow((void *)arg1, 1);
        sp44 = arg3 / len;
#define px (sp6C + arg2)
        if (colLineTest(sp6C, fs0, sp64, px + qx, fs0, pz + qz)) {
            s0->x = (f32)((f64)s0->x - (f64)sp48 * 0.5);
            s0->z = (f32)((f64)s0->z - (f64)sp44 * 0.5);
        } else if (colLineTest(sp6C, fs0, sp64, px + qz, fs0, pz - qx)) {
            s0->x = (f32)((f64)s0->x - (f64)sp44 * 0.5);
            s0->z = (f32)((f64)s0->z + (f64)sp48 * 0.5);
        } else if (colLineTest(sp6C, fs0, sp64, px - qz, fs0, pz + qx)) {
            s0->x = (f32)((f64)s0->x + (f64)sp44 * 0.5);
            s0->z = (f32)((f64)s0->z - (f64)sp48 * 0.5);
        } else {
            sp53 = 0;
        }
        battleFighterSetCamFollow(sp84, sp53);
        sp70.x = s0->x + arg2;
        sp70.z = s0->z + arg3;
        sp70.y = s0->y;
        return sp70;
    }
}
#undef pz
#undef qz
#undef qx
#undef px
#undef gGameWork
#undef func_8002FC20
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleDownAttackTakeHit_Anim

#define gBattleWalkDirMotionIdx gBattleWalkDirMotionIdx__battleWalkDirMotion
#define mathAtan2Tbl13 mathAtan2Tbl13__battleWalkDirMotion
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleWalkDirMotion
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleWalkDirMotion
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};
extern u16 mathAtan2Tbl13(f32, f32);
extern u8 gBattleWalkDirMotionIdx[];

typedef struct battleWalkDirMotion_StructState {
    u8 pad[0x30];
    u32 unused0 : 9;
    u32 mode : 2;
    u32 unused1 : 5;
    u32 flag : 3;
    u32 unused2 : 13;
} battleWalkDirMotion_StructState;

typedef struct battleWalkDirMotion_StructByte {
    u8 pad[0x30];
    u8 flags[4];
} battleWalkDirMotion_StructByte;

s32 battleWalkDirMotion(s32 arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4)
{
    battleWalkDirMotion_StructState *state;
    s32 sector;
    u8 result;
    s16 angle;

    state = (arg0 == D_801BBCCC) ? (battleWalkDirMotion_StructState *) D_801BC03C : (battleWalkDirMotion_StructState *) D_801BC3D8;
    angle = (s32)((u32)(u16)(mathAtan2Tbl13(arg2, arg3) - (*(struct battleGroundTechApproachSide_Obj2 **) arg1)->unk2C->unk12) << 16) >> 16;
    sector = (0x1FFF & (s16)(u16)((s16)angle + 0x200)) / 1024;
    result = (u16)sector;
    if (state->mode == 3) {
        result = (u8)((8 - (u8)sector) & 7);
    }
    if (arg4 > 10.0) {
        result = (u8)(result + 8) & 0xFF;
        ((battleWalkDirMotion_StructByte *)state)->flags[2] = (((battleWalkDirMotion_StructByte *)state)->flags[2] & 0xFF1F) | 0x40;
    }
    return gBattleWalkDirMotionIdx[result];
}
#undef gBattleWalkDirMotionIdx
#undef mathAtan2Tbl13
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3

#undef battleApproachStartWalk
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleApproachStartWalk
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleApproachStartWalk
typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;


struct battleApproachStartWalk_Q {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};

struct battleApproachStartWalk_P {
    u8 pad0[0x2C];
    struct battleApproachStartWalk_Q *unk2C;
};

union battleApproachStartWalk_Anim8 {
    f64 d;
    battleDownAttackTakeHit_Anim a;
};

#define battleApproachClampToWall battleApproachClampToWall__decl519
extern Vec3f battleApproachClampToWall(s32, f32, f32);
extern f32 func_8002FC20(f32);
extern s32 battleWalkDirMotion(s32, void *, f32, f32, f32);
extern battleDownAttackTakeHit_Anim battleFighterMotionRequestIdx(s32, s32);

#undef battleFighterMotionRequestIdx
#undef battleApproachClampToWall
#undef battleDownAttackTakeHit_Anim
#define AnimT AnimT__battleApproachStartWalk_386685f6
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleApproachStartWalk_386685f6
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleApproachStartWalk_386685f6
#define battleApproachClampToWall battleApproachClampToWall__battleApproachStartWalk_386685f6
#define battleWalkDirMotion battleWalkDirMotion__battleApproachStartWalk_386685f6
#define battleApproachStartWalk_P battleApproachStartWalk_P__battleApproachStartWalk_386685f6
#define battleApproachStartWalk_Q battleApproachStartWalk_Q__battleApproachStartWalk_386685f6
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleApproachStartWalk_386685f6
struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
extern void humanoidSetBodyMotion(void *, struct AnimT);
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleDownAttackTakeHit_Anim;
extern battleDownAttackTakeHit_Anim battleFighterMotionRequestIdx(s32, s32);
Vec3f battleApproachClampToWall(s32 arg1, f32 arg2, f32 arg3);
s32 battleWalkDirMotion(s32 arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4);
struct battleApproachStartWalk_Q {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};
struct battleApproachStartWalk_P {
    u8 pad0[0x2C];
    struct battleApproachStartWalk_Q *unk2C;
};


void battleApproachStartWalk(s32 arg0, struct battleApproachStartWalk_P **arg1, f32 arg2, f32 arg3) {
    struct battleApproachStartWalk_Q *v;
    Vec3f out;
    f32 dx;
    f32 dz;
    s32 state;
    battleDownAttackTakeHit_Anim anim;

    v = (*arg1)->unk2C;
    out = battleApproachClampToWall(arg0, arg2, arg3);
    dx = out.x - v->unk4;
    dz = out.z - v->unkC;
    state = battleWalkDirMotion(arg0, arg1, dx, dz, func_8002FC20(dx * dx + dz * dz));
    anim = battleFighterMotionRequestIdx(arg0, state & 0xFF);
    humanoidSetBodyMotion(arg1, *(struct AnimT *)&anim);
}
#undef AnimT
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequestIdx
#undef battleApproachClampToWall
#undef battleWalkDirMotion
#undef battleApproachStartWalk_P
#undef battleApproachStartWalk_Q
#undef battleDownAttackTakeHit_Anim
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleApproachStartWalk
#define battleApproachClampToWall battleApproachClampToWall__decl519
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleApproachStartWalk
#undef battleApproachClampToWall
#undef battleFighterMotionRequestIdx
#undef battleDownAttackTakeHit_Anim
#define battleApproachStartWalk battleApproachStartWalk__decl

#undef battleApproachStep
#define D_8038B0E0 D_8038B0E0__battleApproachStep
#define randInt randInt__battleApproachStep
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleApproachStep
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleApproachStep
#define battleApproachClampToWall battleApproachClampToWall__battleApproachStep
#define battleApproachStartWalk_P battleApproachStartWalk_P__battleApproachStep
#define battleApproachStartWalk_Q battleApproachStartWalk_Q__battleApproachStep
struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
extern struct AnimT battleFighterMotionRequestIdx(s32, s32);
extern Vec3f battleApproachClampToWall(s32, f32, f32);
struct battleApproachStartWalk_Q {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};
struct battleApproachStartWalk_P {
    u8 pad0[0x2C];
    struct battleApproachStartWalk_Q *unk2C;
};
extern s32 randInt(s32);
extern f64 D_8038B0E0;

typedef struct battleApproachStep_Arg { u8 pad[0x5C]; s32 unk5C; } battleApproachStep_Arg;

#undef randInt
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequestIdx
#undef battleApproachClampToWall
#undef battleApproachStartWalk_P
#undef battleApproachStartWalk_Q
#define AnimT AnimT__battleApproachStep_8e0e8c60
#define randInt randInt__battleApproachStep_8e0e8c60
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleApproachStep_8e0e8c60
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleApproachStep_8e0e8c60
#define battleApproachClampToWall battleApproachClampToWall__battleApproachStep_8e0e8c60
#define battleApproachStartWalk_P battleApproachStartWalk_P__battleApproachStep_8e0e8c60
#define battleApproachStartWalk_Q battleApproachStartWalk_Q__battleApproachStep_8e0e8c60
#define battleApproachStep_Arg battleApproachStep_Arg__battleApproachStep_8e0e8c60

struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
extern struct AnimT battleFighterMotionRequestIdx(s32, s32);
extern Vec3f battleApproachClampToWall(s32, f32, f32);
struct battleApproachStartWalk_Q {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};
struct battleApproachStartWalk_P {
    u8 pad0[0x2C];
    struct battleApproachStartWalk_Q *unk2C;
};
extern s32 randInt(s32);
typedef struct battleApproachStep_Arg { u8 pad[0x5C]; s32 unk5C; } battleApproachStep_Arg;

#undef AnimT
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequestIdx
#undef battleApproachClampToWall
#undef battleApproachStartWalk_P
#undef battleApproachStartWalk_Q
#undef battleApproachStep_Arg
#define AnimT AnimT__battleApproachStep_ee20e629
#define gGameWork gGameWork__battleApproachStep_ee20e629
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleApproachStep_ee20e629
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleApproachStep_ee20e629
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleApproachStep_ee20e629
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleApproachStep_ee20e629
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleApproachStep_ee20e629
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleApproachStep_ee20e629
#define battleApproachClampToWall battleApproachClampToWall__battleApproachStep_ee20e629
#define battleApproachStartWalk_P battleApproachStartWalk_P__battleApproachStep_ee20e629
#define battleApproachStartWalk_Q battleApproachStartWalk_Q__battleApproachStep_ee20e629
#define battleApproachStep_Arg battleApproachStep_Arg__battleApproachStep_ee20e629
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleApproachStep_ee20e629
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleDownAttackTakeHit_Anim;
typedef battleDownAttackTakeHit_Anim battleApproachStep_Anim;
#define DQC (*(struct battleGroundTechApproachSide_Struct__battleGroundTechApproachPos *)&gGameWork)
struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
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
extern void humanoidSetBodyMotion(void *, struct AnimT);
extern battleDownAttackTakeHit_Anim battleFighterMotionRequestIdx(s32, s32);
Vec3f battleApproachClampToWall(s32 arg1, f32 arg2, f32 arg3);
struct battleApproachStartWalk_Q {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};
struct battleApproachStartWalk_P {
    u8 pad0[0x2C];
    struct battleApproachStartWalk_Q *unk2C;
};


typedef struct battleApproachStep_Arg { u8 pad[0x5C]; s32 unk5C; } battleApproachStep_Arg;

s32 battleApproachStep(battleApproachStep_Arg *arg0, struct battleApproachStartWalk_P **arg1, f32 arg2, f32 arg3) {
    s32 sp7C;
    u8 *sp78;
    s32 ret;
    Vec3f sp68;
    f32 dx, dz;
    f32 d;
    u8 sp5B;
    battleApproachStep_Anim sp4C;
    struct battleApproachStartWalk_Q *s;

    sp7C = arg0->unk5C;
    if (arg0 == (battleApproachStep_Arg *)D_801BBCCC) {
        sp78 = D_801BC03C;
    } else {
        sp78 = D_801BC3D8;
    }
    s = (*arg1)->unk2C;
    sp68 = battleApproachClampToWall((s32)arg0, arg2, arg3);
    sp78[0x32] = (sp78[0x32] & 0xFF1F) | 0x20;
    sp5B = motionPlay(arg1, sp7C);
    dx = sp68.x - s->unk4;
    dz = sp68.z - s->unkC;
    d = func_8002FC20(dx * dx + dz * dz);
    if (sp5B != 0) {
        sp4C = battleFighterMotionRequestIdx(*(s32 *)&arg0, battleWalkDirMotion((s32)arg0, arg1, dx, dz, d) & 0xFF);
        humanoidSetBodyMotion(arg1, *(struct AnimT *)&sp4C);
    }
    if (d >= 2.0) {
        ret = randInt(5);
        s->unk4 += (f64)((dx / d) * (f32)(ret - 2)) * (0.1);
        dx = sp68.x - s->unk4;
        d = func_8002FC20(dx * dx + dz * dz);
    }
    if (d < 2.0) {
        s->unk4 = sp68.x;
        s->unkC = sp68.z;
        return 1;
    }
    return 0;
}
#undef DQC
#undef AnimT
#undef gGameWork
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequestIdx
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleApproachClampToWall
#undef battleApproachStartWalk_P
#undef battleApproachStartWalk_Q
#undef battleApproachStep_Arg
#undef battleDownAttackTakeHit_Anim
#define AnimT AnimT__battleApproachStep_8e0e8c60
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleApproachStep_8e0e8c60
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleApproachStep_8e0e8c60
#define battleApproachClampToWall battleApproachClampToWall__battleApproachStep_8e0e8c60
#define battleApproachStartWalk_P battleApproachStartWalk_P__battleApproachStep_8e0e8c60
#define battleApproachStartWalk_Q battleApproachStartWalk_Q__battleApproachStep_8e0e8c60
#define battleApproachStep_Arg battleApproachStep_Arg__battleApproachStep_8e0e8c60
#undef AnimT
#undef randInt
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequestIdx
#undef battleApproachClampToWall
#undef battleApproachStartWalk_P
#undef battleApproachStartWalk_Q
#undef battleApproachStep_Arg
#define randInt randInt__battleApproachStep
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleApproachStep
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleApproachStep
#define battleApproachClampToWall battleApproachClampToWall__battleApproachStep
#define battleApproachStartWalk_P battleApproachStartWalk_P__battleApproachStep
#define battleApproachStartWalk_Q battleApproachStartWalk_Q__battleApproachStep
#undef D_8038B0E0
#undef randInt
#undef humanoidSetBodyMotion
#undef battleFighterMotionRequestIdx
#undef battleApproachClampToWall
#undef battleApproachStartWalk_P
#undef battleApproachStartWalk_Q
#define battleApproachStep battleApproachStep__decl

#define battleGroundTechApproachSide battleGroundTechApproachSide__battleGroundTechApproachStart
#define battleGroundTechApproachWalk battleGroundTechApproachWalk__battleGroundTechApproachStart
s32 battleGroundTechApproachSide(struct battleGroundTechApproachSide_Obj1 *arg0);
void battleGroundTechApproachWalk(s32 arg0, s32 arg1);


void battleGroundTechApproachStart(s32 arg0, s32 arg1) {
    s32 sp24[3];

    if (battleFighterFaceOpponentStep(arg0, arg1) == 0) {
        D_8038CC60 = battleGroundTechApproachSide(arg0);
        battleGroundTechApproachPos(sp24, arg0, arg1);
        battleApproachStartWalk(arg0, arg1, sp24[0], sp24[2]);
        gobjSetMidProc(arg0, battleGroundTechApproachWalk);
    }
}
#undef battleGroundTechApproachSide
#undef battleGroundTechApproachWalk



void battleGroundTechApproachWalk(s32 arg0, s32 arg1) {
    s32 sp18[4];

    battleGroundTechApproachPos(&sp18[1], arg0, arg1);
    battleFighterRotateToOpponent(arg0, 0);
    if (battleApproachStep(arg0, arg1, sp18[1], sp18[3]) != 0) {
        gobjSetMidProc(arg0, battleGroundTechAlign);
    }
}


#define gGameWork gGameWork__battleEvadeNeedsDirection
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleEvadeNeedsDirection
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleEvadeNeedsDirection
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleEvadeNeedsDirection
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleEvadeNeedsDirection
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


s32 battleEvadeNeedsDirection(struct battleGroundTechApproachSide_Obj1 *arg0) {
    u8 *p;
    u8 *q;
    struct battleGroundTechApproachSide_Obj1 *o;
    s16 x;
    s16 y;
    s16 d;
    s32 t;

    if (arg0 == gGameWork.unkDC) {
        p = D_801BC03C;
    } else {
        p = D_801BC3D8;
    }
    if (arg0 != gGameWork.unkDC) {
        q = D_801BC03C;
    } else {
        q = D_801BC3D8;
    }
    t = p[0x2D8];
    if (t == 6) {
        return 1;
    }
    if (t == 8 || t == 0xC || t == 0x13) {
        if (arg0 != gGameWork.unkDC) {
            o = gGameWork.unkDC;
        } else {
            o = gGameWork.unkEC;
        }
        x = ((((u32)(*(s32 *)(q + 0x30) << 11) >> 30) == 1) ? 0x1000 : 0) + o->unk24->unk2C->unk12;
        x &= 0x1FFF;
        y = ((arg0 != gGameWork.unkDC) ? 0 : 0x1000) + gGameWork.unkB98;
        y &= 0x1FFF;
        d = y - x;
        if (((d & 0x1000) ? (d & 0x1FFF) - 0x2000 : d & 0x1FFF) < 0x800) {
            return 1;
        }
    }
    return 0;
}
#undef gGameWork
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct

#define battleEvadeNeedsDirection battleEvadeNeedsDirection__battleStepEvadeDirOk

#define battleEvadeSideFromCamera battleEvadeSideFromCamera__decl324
extern u8 battleEvadeSideFromCamera(struct battleGroundTechApproachSide_Obj1 *, s16, void *);
extern s32 battleEvadeNeedsDirection(struct battleGroundTechApproachSide_Obj1 *);

s32 battleStepEvadeDirOk(void *arg0) {
    struct battleGroundTechApproachSide_Obj1 *var_a0;
    u8 *var_v1;

    if (arg0 != gGameWork.unkDC) {
        var_a0 = gGameWork.unkDC;
    } else {
        var_a0 = gGameWork.unkEC;
    }
    if (arg0 == gGameWork.unkDC) {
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
#undef battleEvadeSideFromCamera
#undef battleEvadeNeedsDirection


typedef struct battleStepEvadePathClear_StructA { u8 pad[0x24]; struct battleStepEvadePathClear_StructB *p; } battleStepEvadePathClear_StructA;
typedef struct battleStepEvadePathClear_StructB { u8 pad[0x2C]; struct battleStepEvadePathClear_StructC *q; } battleStepEvadePathClear_StructB;
typedef struct battleStepEvadePathClear_StructC { u8 pad0[4]; f32 x; f32 y; f32 z; u8 pad1[2]; s16 a; } battleStepEvadePathClear_StructC;


s32 battleStepEvadePathClear(void *arg0) {
    u8 *base;
    battleStepEvadePathClear_StructC *c;
    s16 ang;
    f32 dx;
    f32 dz;

    if ((s32)arg0 == D_801BBCCC) {
        base = D_801BC03C;
    } else {
        base = D_801BC3D8;
    }
    c = ((battleStepEvadePathClear_StructA *)arg0)->p->q;
    ang = (base[0x2D9] != 0 ? 0x800 : -0x800) + c->a;
    dx = mathSinTbl13(ang) * 20.0;
    dz = mathCosTbl13(ang) * 20.0;
    if (colLineTest(c->x, c->y, c->z, c->x + dx, c->y, c->z + dz) != 0) {
        return 0;
    }
    return 1;
}

#define gGameWork gGameWork__battleGroundTechAlign
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechAlign
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechAlign
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechAlign
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechAlign
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleGroundTechAlign
#define battleStepEvadeDirOk battleStepEvadeDirOk__battleGroundTechAlign
#define battleStepEvadePathClear battleStepEvadePathClear__battleGroundTechAlign
#define battleCounterIdleStub battleCounterIdleStub__battleGroundTechAlign
#define battleGroundTechPlay battleGroundTechPlay__battleGroundTechAlign
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleGroundTechAlign
#define battleDownEvadeStart battleDownEvadeStart__battleGroundTechAlign
#define battleDownEvadeStart_StructArg battleDownEvadeStart_StructArg__battleGroundTechAlign
#define battleMotionCamStart battleMotionCamStart__battleGroundTechAlign
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } HHAnimEarly;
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
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);
s32 battleStepEvadeDirOk(void *arg0);
s32 battleStepEvadePathClear(void *arg0);
void battleCounterIdleStub(s32 arg0, s32 arg1);
extern void battleDownEvadeStart();
struct battleDownEvadeStart_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
};

#undef battleDownAttackTakeHit_Anim

typedef struct battleGroundTechAlign_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x31 - 0x14];
    u8 b31_7 : 1;
    u8 b31_65 : 2;
    u8 b31_rest : 5;
    u8 b32_hi : 3;
    u8 b32_rest : 5;
    u8 pad33[0x2D8 - 0x33];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
    u8 unk2DB;
} battleGroundTechAlign_Struct;
extern void battleMotionCamStart(void *, f32);
extern void battleGroundTechPlay(s32, s32);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

#undef ABS
#undef gGameWork
#undef WRAP
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleStepEvadeDirOk
#undef battleStepEvadePathClear
#undef battleCounterIdleStub
#undef battleGroundTechPlay
#undef battleDownEvadeStart
#undef battleDownEvadeStart_StructArg
#undef battleMotionCamStart
#define gGameWork gGameWork__battleGroundTechAlign_4311e166
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechAlign_4311e166
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechAlign_4311e166
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechAlign_4311e166
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechAlign_4311e166
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleGroundTechAlign_4311e166
#define battleStepEvadeDirOk battleStepEvadeDirOk__battleGroundTechAlign_4311e166
#define battleStepEvadePathClear battleStepEvadePathClear__battleGroundTechAlign_4311e166
#define battleGroundTechAlign_Struct battleGroundTechAlign_Struct__battleGroundTechAlign_4311e166
#define battleCounterIdleStub battleCounterIdleStub__battleGroundTechAlign_4311e166
#define battleGroundTechPlay battleGroundTechPlay__battleGroundTechAlign_4311e166
#define battleGroundTechPlay_Arg battleGroundTechPlay_Arg__battleGroundTechAlign_4311e166
#define battleGroundTechPlay_Tgt battleGroundTechPlay_Tgt__battleGroundTechAlign_4311e166
#define battleCounterAttackStart battleCounterAttackStart__battleGroundTechAlign_4311e166
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleGroundTechAlign_4311e166
#define battleDownEvadeStart battleDownEvadeStart__battleGroundTechAlign_4311e166
#define battleDownEvadeStart_StructArg battleDownEvadeStart_StructArg__battleGroundTechAlign_4311e166
#define battleMotionCamStart battleMotionCamStart__battleGroundTechAlign_4311e166
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;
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
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);
s32 battleStepEvadeDirOk(void *arg0);
s32 battleStepEvadePathClear(void *arg0);
void battleCounterIdleStub(s32 arg0, s32 arg1);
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
void battleGroundTechPlay(battleGroundTechPlay_Arg *arg0, s32 arg1);
void battleCounterAttackStart(void *arg0, void *arg1);
extern void battleDownEvadeStart();
struct battleDownEvadeStart_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
};


struct battleGroundTechAlign_StructG {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
};
#define battleGroundTechAlign_G (*(struct battleGroundTechAlign_StructG *)&gGameWork)

typedef struct battleGroundTechAlign_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x31 - 0x14];
    u8 b31_7 : 1;
    u8 b31_65 : 2;
    u8 b31_rest : 5;
    u8 b32_hi : 3;
    u8 b32_rest : 5;
    u8 pad33[0x2D8 - 0x33];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
    u8 unk2DB;
} battleGroundTechAlign_Struct;
extern void battleMotionCamStart(void *, f32);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

void battleGroundTechAlign(struct battleGroundTechApproachSide_Obj1 *arg0, struct battleGroundTechApproachSide_Obj2 **arg1) {
    struct battleGroundTechApproachSide_Obj1 *sp5C;
    s32 v;
    s16 t;
    s16 e;
    battleGroundTechAlign_Struct *s1;
    battleGroundTechAlign_Struct *s2;
    struct battleGroundTechApproachSide_Obj3 *o1;
    struct battleGroundTechApproachSide_Obj3 *o2;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s32 mirrored;
    s32 ready;
    s32 inRange;

    if (arg0 != battleGroundTechAlign_G.unkDC) {
        sp5C = battleGroundTechAlign_G.unkDC;
    } else {
        sp5C = battleGroundTechAlign_G.unkEC;
    }
    if (arg0 == battleGroundTechAlign_G.unkDC) {
        s1 = (battleGroundTechAlign_Struct *)D_801BC03C;
    } else {
        s1 = (battleGroundTechAlign_Struct *)D_801BC3D8;
    }
    if (arg0 != battleGroundTechAlign_G.unkDC) {
        s2 = (battleGroundTechAlign_Struct *)D_801BC03C;
    } else {
        s2 = (battleGroundTechAlign_Struct *)D_801BC3D8;
    }
    o1 = (*arg1)->unk2C;
    o2 = sp5C->unk24->unk2C;
    t = s1->unk10 * 128.0f;
    a = ABS(WRAP(t));
    b = o2->unk12;
    battleFighterSetCamFollow(arg0, 1);
    D_8038CC62 = 0;
    if (s1->unk2D8 == 5) {
        b += 0x1000;
        b &= 0x1FFF;
    }
    c = o1->unk12;
    d = c - b;
    e = WRAP(d);
    if (e < -a) {
        o1->unk12 = (s16)(c + a) & 0x1FFF;
    } else if (a < e) {
        o1->unk12 = (s16)(c - a) & 0x1FFF;
    } else {
        o1->unk12 = b;
    }
    if (b == o1->unk12) {
        s1->b32_hi = 0;
        mirrored = battleGroundTechMirrorSide(arg0, o2->unk12);
        if (mirrored != 0) {
            v = 3;
        } else {
            v = 2;
        }
        s2->b31_65 = v;
        s1->b31_65 = v;
        if (s2->unk2D8 == 0xF && s2->unk2DB != 0) {
            s1->unk2DA = 0;
            s2->unk2DB = 1;
            gobjCollectDobjs(sp5C);
            battleCounterAttackStart(sp5C, gProcDobjs);
            gobjCollectDobjs(arg0);
            gobjSetMidProc((s32)arg0, battleCounterIdleStub);
            return;
        }
        gobjSetMidProc((s32)arg0, battleGroundTechPlay);
        if ((s2->unk2D8 == 0xE || s2->unk2D8 == 0xE) && s2->unk2DB != 0) {
            ready = battleStepEvadeDirOk(sp5C);
            if (ready != 0) {
                inRange = battleStepEvadePathClear(sp5C);
                if (inRange != 0) {
                    s1->unk2DA = 0;
                    s2->unk2DB = 1;
                    gobjCollectDobjs(sp5C);
                    battleDownEvadeStart((struct battleDownEvadeStart_StructArg *)sp5C, (s32)gProcDobjs);
                    gobjCollectDobjs(arg0);
                    return;
                }
            }
        }
        battleMotionCamStart(arg0, 1.0f);
        s1->unk2DA = 1;
        s2->unk2DB = 0;
        gobjSetMidProc((s32)sp5C, battleGroundTechPlay);
    }
}
#undef ABS
#undef WRAP
#undef battleGroundTechAlign_G
#undef gGameWork
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleStepEvadeDirOk
#undef battleStepEvadePathClear
#undef battleGroundTechAlign_Struct
#undef battleCounterIdleStub
#undef battleGroundTechPlay
#undef battleGroundTechPlay_Arg
#undef battleGroundTechPlay_Tgt
#undef battleCounterAttackStart
#undef battleDownAttackTakeHit_Anim
#undef battleDownEvadeStart
#undef battleDownEvadeStart_StructArg
#undef battleMotionCamStart
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define gGameWork gGameWork__battleGroundTechAlign
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechAlign
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechAlign
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechAlign
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechAlign
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleGroundTechAlign
#define battleStepEvadeDirOk battleStepEvadeDirOk__battleGroundTechAlign
#define battleStepEvadePathClear battleStepEvadePathClear__battleGroundTechAlign
#define battleCounterIdleStub battleCounterIdleStub__battleGroundTechAlign
#define battleGroundTechPlay battleGroundTechPlay__battleGroundTechAlign
#define battleDownEvadeStart battleDownEvadeStart__battleGroundTechAlign
#define battleDownEvadeStart_StructArg battleDownEvadeStart_StructArg__battleGroundTechAlign
#define battleMotionCamStart battleMotionCamStart__battleGroundTechAlign
#undef WRAP
#undef ABS
#undef gGameWork
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleStepEvadeDirOk
#undef battleStepEvadePathClear
#undef battleCounterIdleStub
#undef battleGroundTechPlay
#undef battleDownAttackTakeHit_Anim
#undef battleDownEvadeStart
#undef battleDownEvadeStart_StructArg
#undef battleMotionCamStart

#define battleDefenderHoldMotion battleDefenderHoldMotion__battleGroundTechVictimWait
void battleDefenderHoldMotion(void *arg0, s32 arg1);
typedef struct battleDownEvadeRoll_Struct3 { s32 w[3]; } battleDownEvadeRoll_Struct3;
struct battleDownEvadeRoll_Arg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    s32 unk5C;
};
extern s32 motionBlendToAll(s32, s32, battleDownEvadeRoll_Struct3, s32);
extern battleDownEvadeRoll_Struct3 battleFighterMotionRequest(s32, s32);

void battleGroundTechVictimWait(s32 arg0, s32 arg1) {
    s32 sp44;
    u8 *v1;
    u8 *v0;
    battleDownEvadeRoll_Struct3 t;

    sp44 = ((struct battleDownEvadeRoll_Arg *)arg0)->unk5C;
    if (arg0 == D_801BBCCC) {
        v1 = D_801BC03C;
    } else {
        v1 = D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        v0 = D_801BC03C;
    } else {
        v0 = D_801BC3D8;
    }
    if ((v0[0x2D8] == 6) || (v0[0x2D8] == 7)) {
        v1[0x31] = (v1[0x31] & 0xFFE7) | 0x10;
        t = battleFighterMotionRequest(arg0, 0x01900018);
    } else {
        v1[0x31] = (v1[0x31] & 0xFFE7) | 8;
        t = battleFighterMotionRequest(arg0, 0x01900017);
    }
    if (motionBlendToAll(arg1, sp44, t, 5) != 0) {
        gobjSetMidProc(arg0, battleDefenderHoldMotion);
    }
}
#undef battleDefenderHoldMotion



typedef struct battleDefenderHoldMotion_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleDefenderHoldMotion_Arg0;
void battleDefenderHoldMotion(void *arg0, s32 arg1) {
    s32 sp1C;
    u8 *var_v0;

    sp1C = ((battleDefenderHoldMotion_Arg0 *)arg0)->unk5C;
    if ((s32) arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    var_v0[0x32] = var_v0[0x32] & 0xFF1F;
    humanoidSetHandModels((s32) arg0, arg1, 0);
    motionSetLoop(arg1, sp1C + 0x22);
    motionPlay(arg1, sp1C);
}


void battleCounterIdleStub(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

typedef struct battleMultiHitAdvance_Struct { u8 pad[0x5C]; s32 unk5C; } battleMultiHitAdvance_Struct;

void battleMultiHitAdvance(battleMultiHitAdvance_Struct *arg0, s32 arg1) {
    battleMultiHitAdvance_Struct *a2;
    s32 v1;
    s32 sp24;
    s8 *v0;

    if ((void *)arg0 != (void *)gGameWork.unkDC) {
        a2 = (battleMultiHitAdvance_Struct *)gGameWork.unkDC;
    } else {
        a2 = (battleMultiHitAdvance_Struct *)gGameWork.unkEC;
    }
    v1 = arg0->unk5C;
    sp24 = a2->unk5C;
    if ((void *)arg0 != (void *)gGameWork.unkDC) {
        v0 = (s8 *)D_801BC03C;
    } else {
        v0 = (s8 *)D_801BC3D8;
    }
    D_8038CC62 += 1;
    v0[0x374] = v0[0x374] - 1;
    if (v0[0x374] < 0) {
        motionClearLoop(arg1, v1 + 0x22);
        gobjCollectDobjs(a2);
        motionClearLoop((s32)gProcDobjs, sp24 + 0x22);
        gobjCollectDobjs(arg0);
        v0[0x374] = 0;
        return;
    }
    motionSetLoop(arg1, v1 + 0x22);
    gobjCollectDobjs(a2);
    motionSetLoop((s32)gProcDobjs, sp24 + 0x22);
    gobjCollectDobjs(arg0);
}

#define D_80011590 D_80011590__battleGroundTechPlay
#define gHumanoidMirrorNodes gHumanoidMirrorNodes__battleGroundTechPlay
#define gGameWork gGameWork__battleGroundTechPlay
#define D_802254F8 D_802254F8__battleGroundTechPlay
#define motionSetReverse motionSetReverse__battleGroundTechPlay
#define humanoidGetNodePos humanoidGetNodePos__battleGroundTechPlay
#define modelPlayVoiceResetExtra modelPlayVoiceResetExtra__battleGroundTechPlay
#define func_801DB6B8 func_801DB6B8__battleGroundTechPlay
#define battleFighterPlaySound battleFighterPlaySound__battleGroundTechPlay
#define battleStrikeReturn battleStrikeReturn__battleGroundTechPlay
#define battleLandingThud battleLandingThud__battleGroundTechPlay
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechPlay
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleGroundTechPlay
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechPlay
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechPlay
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleGroundTechPlay
#define battleMultiHitAdvance battleMultiHitAdvance__battleGroundTechPlay
#define battleMultiHitAdvance_Struct battleMultiHitAdvance_Struct__battleGroundTechPlay
#define battleGroundTechRecover battleGroundTechRecover__battleGroundTechPlay
#define battleGroundTechToGrappleMove battleGroundTechToGrappleMove__battleGroundTechPlay
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechPlay
#define battleCounterAttackPlay_Tgt battleCounterAttackPlay_Tgt__battleGroundTechPlay
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleGroundTechPlay
#define battleDownEvadeRoll_Struct3 battleDownEvadeRoll_Struct3__battleGroundTechPlay
#define battleStrikeHitEffect battleStrikeHitEffect__battleGroundTechPlay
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
typedef struct battleCounterAttackPlay_Tgt {
    u8 pad0[0x1C];
    void *unk1C;
    u16 unk20;
    u8 pad22[0x80 - 0x22];
    u16 unk80;
} battleCounterAttackPlay_Tgt;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 func_801DB6B8(s32, s32, s32);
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
extern u16 D_80011590(u16);
#define motionScaleFrames D_80011590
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
#undef motionScaleFrames
#undef D_80011590
#undef gHumanoidMirrorNodes
#undef gGameWork
#undef D_802254F8
#undef motionSetReverse
#undef humanoidGetNodePos
#undef modelPlayVoiceResetExtra
#undef func_801DB6B8
#undef battleFighterPlaySound
#undef battleStrikeReturn
#undef battleLandingThud
#undef battleGroundTechFindRecord
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleMultiHitAdvance
#undef battleMultiHitAdvance_Struct
#undef battleGroundTechRecover
#undef battleGroundTechToGrappleMove
#undef battleGroundTechToGrappleMove_Struct
#undef battleCounterAttackPlay_Tgt
#undef battleDownAttackTakeHit_Anim
#undef battleDownEvadeRoll_Struct3
#undef battleStrikeHitEffect

#define AnimT AnimT__battleGroundTechRecover
#define D_80387AE4 D_80387AE4__battleGroundTechRecover
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGroundTechRecover
#define battleGroundTechFindRecord battleGroundTechFindRecord__battleGroundTechRecover
#define battleGroundTechStart_StructD battleGroundTechStart_StructD__battleGroundTechRecover
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleGroundTechRecover
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleGroundTechRecover
#define battleGroundTechToGrappleMove_Struct battleGroundTechToGrappleMove_Struct__battleGroundTechRecover
#define battleDownAttackFindRecord_Entry battleDownAttackFindRecord_Entry__battleGroundTechRecover
struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
extern void humanoidSetBodyMotion(void *, struct AnimT);
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);
typedef struct battleDownAttackFindRecord_Entry {
    u8 pad[0x1C];
} battleDownAttackFindRecord_Entry;
typedef struct battleGroundTechStart_StructD {
    u8 pad0[0x30];
    u32 unk30_hi : 7;
    u32 unk30_b24 : 1;
    u32 unk30_hi2 : 3;
    u32 unk30_f : 2;
    u32 unk30_m : 3;
    u32 unk32_e0 : 3;
    u32 unk32_b12 : 1;
    u32 unk30_lo : 12;
    u8 pad34[0x2D4 - 0x34];
    battleDownAttackFindRecord_Entry *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FA - 0x2DA];
    u8 unk2FA;
    u8 pad2FB[0x374 - 0x2FB];
    u8 unk374;
} battleGroundTechStart_StructD;
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};


typedef struct battleGroundTechRecover_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleGroundTechRecover_StructArg;

typedef struct battleGroundTechRecover_StructInfo {
    u8 pad[0x18];
    s32 *unk18;
} battleGroundTechRecover_StructInfo;

union battleGroundTechRecover_StructAnim {
    struct AnimT anim;
    f64 align;
};

extern struct AnimT D_80387AE4;

void battleGroundTechRecover(battleGroundTechRecover_StructArg *arg0, struct battleGroundTechApproachSide_Obj2 **arg1) {
    s32 value;
    battleGroundTechStart_StructD *state;
    union battleGroundTechRecover_StructAnim anim;

    value = arg0->unk5C;
    if (arg0 == (battleGroundTechRecover_StructArg *) D_801BBCCC) {
        state = (battleGroundTechStart_StructD *) D_801BC03C;
    } else {
        state = (battleGroundTechStart_StructD *) D_801BC3D8;
    }
    if (motionPlay(arg1, value) != 0) {
        if (state->unk2D8 == 5) {
            anim.anim = D_80387AE4;
            anim.anim.id = *((battleGroundTechRecover_StructInfo *) battleGroundTechFindRecord((u8 *) state))->unk18;
            humanoidSetBodyMotion(arg1, anim.anim);
            motionPlay(arg1, value);
            (*arg1)->unk2C->unk12 += 0x1000;
            (*arg1)->unk2C->unk12 &= 0x1FFF;
        }
        gobjSetMidProc((s32) arg0, battleFighterEndAction);
    }
}
#undef AnimT
#undef D_80387AE4
#undef humanoidSetBodyMotion
#undef battleGroundTechFindRecord
#undef battleGroundTechStart_StructD
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechToGrappleMove_Struct
#undef battleDownAttackFindRecord_Entry




void battleGroundTechToGrappleMove(s32 arg0, s32 arg1) {
    void *var_a0;
    battleGroundTechToGrappleMove_Struct *temp_v0;

    if (arg0 != D_801BBCCC) {
        var_a0 = D_801BC03C;
    } else {
        var_a0 = D_801BC3D8;
    }
    temp_v0 = battleGroundTechFindRecord(var_a0);
    battleGrappleMoveLand(arg0, arg1, temp_v0->unkC, (temp_v0->unk0 << 13) >> 30);
}

#define gGameWork gGameWork__battleCounterAttackIndex
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleCounterAttackIndex
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleCounterAttackIndex
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleCounterAttackIndex
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleCounterAttackIndex
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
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
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))

#undef gGameWork

typedef struct battleCounterAttackIndex_StructState {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
} battleCounterAttackIndex_StructState;

s32 battleCounterAttackIndex(struct battleGroundTechApproachSide_Obj1 *arg0) {
    battleCounterAttackIndex_StructState *var_v1;
    battleCounterAttackIndex_StructState *var_a1;
    s16 var_v0;
    s32 result;
    s32 var_v1b;
    s16 temp_a1;
    s16 temp_a2;

    if ((void *) arg0 == (void *) gGameWork.unkDC) {
        var_v1 = (battleCounterAttackIndex_StructState *) D_801BC03C;
    } else {
        var_v1 = (battleCounterAttackIndex_StructState *) D_801BC3D8;
    }
    if ((void *) arg0 != (void *) gGameWork.unkDC) {
        var_a1 = (battleCounterAttackIndex_StructState *) D_801BC03C;
    } else {
        var_a1 = (battleCounterAttackIndex_StructState *) D_801BC3D8;
    }
    switch (var_a1->unk2D8) {
    case 8:
        var_v0 = ((void *) arg0 == (void *) gGameWork.unkDC) ? 0 : 0x1000;
        temp_a1 = var_v0;
        temp_a1 = (s16) (temp_a1 + gGameWork.unkB98) & 0x1FFF;
        temp_a2 = arg0->unk24->unk2C->unk12;
        if ((((u32) var_v1->unk30 << 0xB) >> 0x1E) == 1) {
            result = (s16) (temp_a1 - temp_a2);
            result = ABS(WRAP(result));
            if (result >= 0x801) {
                return 0;
            }
            return 2;
        } else {
            result = (s16) (temp_a1 - temp_a2);
            result = ABS(WRAP(result));
            if ((f64) result > 3276.8) {
                var_v1b = 3;
            } else {
                var_v1b = 1;
            }
            return var_v1b;
        }
    case 7:
        return 3;
    case 5:
        return 2;
    case 6:
        return 1;
    case 4:
    default:
        return 0;
    }
}
#undef ABS
#undef WRAP
#undef gGameWork
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct


#define gGameWork gGameWork__battleCounterAttackStart
#define D_803872D0 D_803872D0__battleCounterAttackStart
#define D_8038CC64 D_8038CC64__battleCounterAttackStart
#define modelPlayVoiceResetExtra modelPlayVoiceResetExtra__battleCounterAttackStart
#define battleCountCommands battleCountCommands__battleCounterAttackStart
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleCounterAttackStart
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleCounterAttackStart
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleCounterAttackStart
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleCounterAttackStart
#define battleCounterAttackIndex battleCounterAttackIndex__battleCounterAttackStart
#define battleCounterAttackPlay battleCounterAttackPlay__battleCounterAttackStart
#define battleCounterAttackPlay_Cur battleCounterAttackPlay_Cur__battleCounterAttackStart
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
typedef struct battleCounterAttackPlay_Cur {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s16 unk4;
    u8 pad6[2];
    void **unk8;
} battleCounterAttackPlay_Cur;
extern battleCounterAttackPlay_Cur *D_8038CC64;
extern void modelPlayVoiceResetExtra(void *, s32, s32);
void battleCounterAttackPlay(s32 arg0, s32 arg1);


typedef struct battleCounterAttackStart_StructTarget {
    u8 pad[0x7C];
    void **unk7C;
    u16 unk80;
} battleCounterAttackStart_StructTarget;
typedef struct battleCounterAttackStart_StructArg {
    u8 pad[0x5C];
    battleCounterAttackStart_StructTarget *unk5C;
} battleCounterAttackStart_StructArg;
typedef struct battleCounterAttackStart_StructState {
    u8 pad0[8];
    s16 unk8;
    u8 padA[0x32 - 0xA];
    u8 unk32;
    u8 pad33[0x2D8 - 0x33];
    u8 unk2D8;
    u8 pad2D9[4];
    u8 unk2DD;
    u8 pad2DE[0x300 - 0x2DE];
    u16 unk300;
    u16 unk302;
} battleCounterAttackStart_StructState;
typedef struct battleCounterAttackStart_StructGlobal {
    u8 pad[0x1030];
    u8 unk1030;
} battleCounterAttackStart_StructGlobal;
struct battleGroundTechApproachSide_Obj1__battleCounterAttackIndex;
extern s32 battleCounterAttackIndex(struct battleGroundTechApproachSide_Obj1__battleCounterAttackIndex *);
extern s32 battleCountCommands(void *);
extern battleCounterAttackPlay_Cur D_803872D0[];

void battleCounterAttackStart(void *arg0, void *arg1) {
    battleCounterAttackStart_StructTarget *target;
    battleCounterAttackStart_StructState *selected;
    s32 maxValue;
    u16 mode;
    u8 index;
    u16 currentValue;
    void *player;
    battleCounterAttackStart_StructArg *object;
    u32 promoted;
    object = arg0;
    target = object->unk5C;
    player = (void *)D_801BBCCC;
    selected = (object == player) ? (battleCounterAttackStart_StructState *)D_801BC03C : (battleCounterAttackStart_StructState *)D_801BC3D8;
    mode = 0;
    index = battleCounterAttackIndex((void *)object);
    battleFighterSetCamFollow(object, 1);
    D_8038CC64 = &D_803872D0[index];
    target->unk7C = D_8038CC64->unk8;
    target->unk80 = 2;
    ((battleCounterAttackStart_StructGlobal *)&gGameWork)->unk1030 ^= 1;
    battleCountCommands(&gGameWork);
    selected->unk2DD = 1;
    selected->unk2D8 = 15;
    selected->unk32 = (selected->unk32 & 0xFF1F) | 0x40;
    if (selected->unk300 >= 100) {
        maxValue = selected->unk8;
        currentValue = selected->unk302;
        if (maxValue == currentValue) {
            mode = 4;
        } else if ((f64)maxValue * 0.8 < (f64)(u32)currentValue) {
            mode = 1;
        }
    }
    promoted = mode;
    if ((u32)promoted != 0U) {
        modelPlayVoiceResetExtra(object, (s32)arg1, promoted);
    }
    gobjSetMidProc((s32)object, battleCounterAttackPlay);
}
#undef gGameWork
#undef D_803872D0
#undef D_8038CC64
#undef modelPlayVoiceResetExtra
#undef battleCountCommands
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleCounterAttackIndex
#undef battleCounterAttackPlay
#undef battleCounterAttackPlay_Cur

#define AnimEarly0 AnimEarly0__battleCounterAttackPlay
#define gGameWork gGameWork__battleCounterAttackPlay
#define D_8038CC64 D_8038CC64__battleCounterAttackPlay
#define humanoidGetNodePos humanoidGetNodePos__battleCounterAttackPlay
#define func_801DB6B8 func_801DB6B8__battleCounterAttackPlay
#define battleFighterRumblePlay battleFighterRumblePlay__battleCounterAttackPlay
#define battleFighterPlaySound battleFighterPlaySound__battleCounterAttackPlay
#define battleHitQuadrant battleHitQuadrant__battleCounterAttackPlay
#define battleStrikeReturn battleStrikeReturn__battleCounterAttackPlay
#define battleHitHeightLevel battleHitHeightLevel__battleCounterAttackPlay
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleCounterAttackPlay
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleCounterAttackPlay
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleCounterAttackPlay
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleCounterAttackPlay
#define battleCounterAttackHitDelay battleCounterAttackHitDelay__battleCounterAttackPlay
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleCounterAttackPlay
#define battleHitPatternEffect battleHitPatternEffect__battleCounterAttackPlay
/* context.h uses the battleDownAttackTakeHit_Anim macro, which expands to AnimL_<line-of-use>
   inside context.h; supply the dangling names it leaves behind. */
typedef struct battleCounterAttackPlay_An { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleCounterAttackPlay_An;
typedef battleCounterAttackPlay_An battleDownAttackTakeHit_Anim;
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } AnimEarly0;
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
void battleCounterAttackHitDelay(s32 arg0, s32 arg1);



typedef struct battleCounterAttackPlay_Cur {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s16 unk4;
    u8 pad6[2];
    void **unk8;
} battleCounterAttackPlay_Cur;

typedef struct battleCounterAttackPlay_CurBits {
    u32 top : 2;
} battleCounterAttackPlay_CurBits;

typedef struct battleCounterAttackPlay_Tgt {
    u8 pad0[0x1C];
    void *unk1C;
    u16 unk20;
    u8 pad22[0x80 - 0x22];
    u16 unk80;
} battleCounterAttackPlay_Tgt;

typedef struct battleCounterAttackPlay_Obj {
    u8 pad0[0x5C];
    battleCounterAttackPlay_Tgt *unk5C;
} battleCounterAttackPlay_Obj;

typedef struct battleCounterAttackPlay_State {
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
} battleCounterAttackPlay_State;

typedef struct battleCounterAttackPlay_Sub {
    u8 pad0[0x12];
    s16 unk12;
} battleCounterAttackPlay_Sub;

typedef struct battleCounterAttackPlay_Mdl {
    u8 pad0[0x2C];
    battleCounterAttackPlay_Sub *unk2C;
} battleCounterAttackPlay_Mdl;

extern battleCounterAttackPlay_Cur *D_8038CC64;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 func_801DB6B8(s32, s32, u8);
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern void battleFighterPlaySound(s32, s32);
extern s32 battleHitHeightLevel(void *, s32, s32, f32);
extern void battleStrikeReturn(s32, s32);

#undef gGameWork
#undef D_8038CC64
#undef humanoidGetNodePos
#undef func_801DB6B8
#undef battleFighterRumblePlay
#undef battleFighterPlaySound
#undef battleHitQuadrant
#undef battleStrikeReturn
#undef battleHitHeightLevel
#undef battleCounterAttackHitDelay
#undef battleHitPatternEffect
#define D_80011590 D_80011590__battleCounterAttackPlay_39c5fb95
#define D_8038CC64 D_8038CC64__battleCounterAttackPlay_39c5fb95
#define humanoidGetNodePos humanoidGetNodePos__battleCounterAttackPlay_39c5fb95
#define func_801DB6B8 func_801DB6B8__battleCounterAttackPlay_39c5fb95
#define battleFighterRumblePlay battleFighterRumblePlay__battleCounterAttackPlay_39c5fb95
#define battleFighterPlaySound battleFighterPlaySound__battleCounterAttackPlay_39c5fb95
#define battleHitQuadrant battleHitQuadrant__battleCounterAttackPlay_39c5fb95
#define battleStrikeReturn battleStrikeReturn__battleCounterAttackPlay_39c5fb95
#define battleHitHeightLevel battleHitHeightLevel__battleCounterAttackPlay_39c5fb95
#define battleCounterAttackPlay_Tgt battleCounterAttackPlay_Tgt__battleCounterAttackPlay_39c5fb95
#define battleCounterAttackHitDelay battleCounterAttackHitDelay__battleCounterAttackPlay_39c5fb95
#define battleHitPatternEffect battleHitPatternEffect__battleCounterAttackPlay_39c5fb95
extern u16 D_80011590(u16);
#define motionScaleFrames D_80011590
typedef struct battleCounterAttackPlay_Tgt {
    u8 pad0[0x1C];
    void *unk1C;
    u16 unk20;
    u8 pad22[0x80 - 0x22];
    u16 unk80;
} battleCounterAttackPlay_Tgt;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 func_801DB6B8(s32, s32, s32);
extern void battleFighterPlaySound(s32, s32);
extern void battleStrikeReturn(s32, s32);
void battleCounterAttackHitDelay(s32 arg0, s32 arg1);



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

typedef struct battleCounterAttackPlay_StructSub {
    u8 pad0[0x12];
    s16 unk12;
} battleCounterAttackPlay_StructSub;

typedef struct battleCounterAttackPlay_StructMdl {
    u8 pad0[0x2C];
    battleCounterAttackPlay_StructSub *unk2C;
} battleCounterAttackPlay_StructMdl;

extern battleCounterAttackPlay_StructCur *D_8038CC64;
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern s32 battleHitQuadrant();
extern s32 battleHitHeightLevel();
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
#undef motionScaleFrames
#undef D_80011590
#undef D_8038CC64
#undef humanoidGetNodePos
#undef func_801DB6B8
#undef battleFighterRumblePlay
#undef battleFighterPlaySound
#undef battleHitQuadrant
#undef battleStrikeReturn
#undef battleHitHeightLevel
#undef battleCounterAttackPlay_Tgt
#undef battleCounterAttackHitDelay
#undef battleHitPatternEffect
#define gGameWork gGameWork__battleCounterAttackPlay
#define D_8038CC64 D_8038CC64__battleCounterAttackPlay
#define humanoidGetNodePos humanoidGetNodePos__battleCounterAttackPlay
#define func_801DB6B8 func_801DB6B8__battleCounterAttackPlay
#define battleFighterRumblePlay battleFighterRumblePlay__battleCounterAttackPlay
#define battleFighterPlaySound battleFighterPlaySound__battleCounterAttackPlay
#define battleHitQuadrant battleHitQuadrant__battleCounterAttackPlay
#define battleStrikeReturn battleStrikeReturn__battleCounterAttackPlay
#define battleHitHeightLevel battleHitHeightLevel__battleCounterAttackPlay
#define battleCounterAttackHitDelay battleCounterAttackHitDelay__battleCounterAttackPlay
#define battleHitPatternEffect battleHitPatternEffect__battleCounterAttackPlay
#undef AnimEarly0
#undef gGameWork
#undef D_8038CC64
#undef humanoidGetNodePos
#undef func_801DB6B8
#undef battleFighterRumblePlay
#undef battleFighterPlaySound
#undef battleHitQuadrant
#undef battleStrikeReturn
#undef battleHitHeightLevel
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleCounterAttackHitDelay
#undef battleDownAttackTakeHit_Anim
#undef battleHitPatternEffect




void battleCounterAttackHitDelay(s32 arg0, s32 arg1) {
    u8 *var_v0;

    if (arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    if (var_v0[0x2F8] == 0) {
        D_80387AE0++;
        if (D_80387AE0 < 5) {
            return;
        }
    }
    D_80387AE0 = 0;
    var_v0[0x2F8] = 3;
    battleDamageMotionSet(arg0, arg1, var_v0[0x320], var_v0[0x321]);
}


typedef struct battleDownAttackFindRecord_Entry {
    u8 pad[0x1C];
} battleDownAttackFindRecord_Entry;

extern battleDownAttackFindRecord_Entry gTechTable[];

typedef struct battleDownAttackFindRecord_Struct {
    u8 pad[0x2D4];
    battleDownAttackFindRecord_Entry *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
} battleDownAttackFindRecord_Struct;

s32 battleDownAttackFindRecord(battleDownAttackFindRecord_Struct *arg0) {
    u8 var_a0;
    s32 ret;

    var_a0 = arg0->unk2D9;
    if ((var_a0 == 0x40) && (D_8038CC61 != 0)) {
        var_a0 |= 0x80;
    }
    if ((ret = (s32)battleStrikeTableFind(var_a0, D_80387A40)) != 0) {
        return ret;
    }
    arg0->unk2D9 = 0x3E;
    arg0->unk2D4 = &gTechTable[arg0->unk2D9];
    arg0->unk2DC = 0;
    return battleDownAttackFindRecord(arg0);
}


struct battleDownAttackHitPos_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x2D9 - 0x34];
    u8 unk2D9;
};


void battleDownAttackHitPos(s32 arg0, s32 arg1, s32 arg2) {
    struct battleDownAttackHitPos_Struct *var_v1;
    u8 var_a0;
    u8 var_a3;

    if (arg1 == D_801BBCCC) {
        var_v1 = (struct battleDownAttackHitPos_Struct *) D_801BC03C;
    } else {
        var_v1 = (struct battleDownAttackHitPos_Struct *) D_801BC3D8;
    }
    var_a0 = var_v1->unk2D9;
    if ((var_a0 == 0x40) && (D_8038CC61 != 0)) {
        var_a0 = (var_a0 | 0x80) & 0xFF;
    }
    var_a3 = ((u8 *) battleStrikeTableFind(var_a0, D_80387A40))[1];
    if ((((u32) (var_v1->unk30 << 9) >> 0x1E) == 3) && ((s32) var_a3 < 4)) {
        var_a3 = (var_a3 ^ 1) & 0xFF;
    }
    battleGetLimbNodePos(arg0, arg1, arg2, var_a3);
}

#define battleDownAttackApproachStart battleDownAttackApproachStart__battleDownAttackStart

typedef struct battleDownAttackStart_Arg {
    u8 pad0[0x5C];
    s32 unk5C;
} battleDownAttackStart_Arg;

extern battleDownEvadeRoll_Struct3 battleFighterMotionRequestIdx(void *, s32);
extern battleDownEvadeRoll_Struct3 D_80225664(s32, s32);
void battleDownAttackApproachStart(s32 arg0, s32 arg1);

#undef battleDownAttackApproachStart
#define D_8013A28C D_8013A28C__battleDownAttackStart_b46885c4
#define gGameWork gGameWork__battleDownAttackStart_b46885c4
#define D_801BC03C D_801BC03C__battleDownAttackStart_b46885c4
#define D_801BC3D8 D_801BC3D8__battleDownAttackStart_b46885c4
#define D_80225664 D_80225664__battleDownAttackStart_b46885c4
#define D_8038CC61 D_8038CC61__battleDownAttackStart_b46885c4
#define motionBlendToAll motionBlendToAll__battleDownAttackStart_b46885c4
#define battleFighterMotionRequestIdx battleFighterMotionRequestIdx__battleDownAttackStart_b46885c4
#define battleDownAttackStart_Arg battleDownAttackStart_Arg__battleDownAttackStart_b46885c4
#define battleDownEvadeRoll_Struct3 battleDownEvadeRoll_Struct3__battleDownAttackStart_b46885c4

typedef struct battleDownEvadeRoll_Struct3 { s32 w[3]; } battleDownEvadeRoll_Struct3;
typedef struct battleDownAttackStart_Arg {
    u8 pad0[0x5C];
    s32 unk5C;
} battleDownAttackStart_Arg;
typedef struct battleDownAttackStart_Struct_State {
    u8 pad0[0x30];
    u32 unk30_hi : 11;
    u32 unk30_f : 2;
    u32 unk30_lo : 19;
    u8 pad34[0x2DE - 0x34];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x2EC - 0x2E9];
    f32 unk2EC;
    u8 pad2F0[0x2F4 - 0x2F0];
    f32 unk2F4;
    u8 pad2F8[0x32C - 0x2F8];
    u8 unk32C;
    u8 pad32D[0x39C - 0x32D];
} battleDownAttackStart_Struct_State;
typedef struct battleDownAttackStart_Struct_G {
    u8 pad0[0xDC];
    battleDownAttackStart_Arg *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleDownAttackStart_Arg *unkEC;
} battleDownAttackStart_Struct_G;
extern battleDownAttackStart_Struct_G gGameWork;
extern battleDownAttackStart_Struct_State D_801BC03C;
extern battleDownAttackStart_Struct_State D_801BC3D8;
extern s8 D_8038CC61;
extern s32 motionBlendToAll(s32, s32, battleDownEvadeRoll_Struct3, s32);
extern battleDownEvadeRoll_Struct3 battleFighterMotionRequestIdx(void *, s32);
extern battleDownEvadeRoll_Struct3 D_80225664(s32, s32);
extern void D_8013A28C(void *, battleDownEvadeRoll_Struct3);

void battleDownAttackStart(battleDownAttackStart_Arg *arg0, s32 arg1) {
    battleDownAttackStart_Arg *other;
    battleDownAttackStart_Struct_State *state;
    battleDownAttackStart_Struct_State *otherState;
    s32 model;
    s32 otherModel;
    battleDownAttackStart_Arg *player;
    s32 animIndex;
    u8 *otherBuf;
    u32 type;
    s32 otherAnim;
    battleDownEvadeRoll_Struct3 anim;

    player = gGameWork.unkDC;
    if (arg0 != player) {
        other = player;
    } else {
        other = gGameWork.unkEC;
    }
    if (arg0 == player) {
        state = &D_801BC03C;
    } else {
        state = &D_801BC3D8;
    }
    if (arg0 != player) {
        otherState = &D_801BC03C;
    } else {
        otherState = &D_801BC3D8;
    }
    model = arg0->unk5C;
    otherModel = other->unk5C;
    D_8038CC61 = 0;
    state->unk2E8 = 0;
    state->unk2DE = 0;
    state->unk32C = 0;
    state->unk2EC = 1.0f;
    battleStrikeClearHitNodes(arg0, arg1);
    state->unk2F4 = 0.0f;
    motionResetBlend(arg1, model);
    animIndex = 0;
    anim = battleFighterMotionRequestIdx(arg0, animIndex);
    motionBlendToAll(arg1, model, anim, 1);
    gobjSetMidProc((s32)arg0, battleDownAttackApproachStart);
    type = otherState->unk30_f;
    if (type == 2) {
        otherAnim = 0x01900018;
    } else if (type == 3) {
        otherAnim = 0x01900019;
    } else {
        otherAnim = 0x01900017;
    }
    gobjCollectDobjs(other);
    otherBuf = gProcDobjs;
    motionResetBlend((s32)otherBuf, otherModel);
    anim = D_80225664((s32)other, otherAnim);
    D_8013A28C(otherBuf, anim);
    gobjCollectDobjs(arg0);
    gobjSetMidProc((s32)other, battleDefenderHoldMotion);
}
#undef D_8013A28C
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef D_80225664
#undef D_8038CC61
#undef motionBlendToAll
#undef battleFighterMotionRequestIdx
#undef battleDownAttackStart_Arg
#undef battleDownEvadeRoll_Struct3
#define battleDownAttackApproachStart battleDownAttackApproachStart__battleDownAttackStart
#undef battleDownAttackApproachStart


struct battleApproachDistSq_Struct {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0xC - 0x8];
    f32 unkC;
};

f32 battleApproachDistSq(struct battleApproachDistSq_Struct *arg0, struct battleApproachDistSq_Struct *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 temp_ft4;
    f32 temp_fv1;

    temp_fv1 = (arg1->unk4 + ((arg4 * arg3) + (arg5 * arg2))) - arg0->unk4;
    temp_ft4 = (arg1->unkC + ((arg5 * arg3) - (arg4 * arg2))) - arg0->unkC;
    return (temp_fv1 * temp_fv1) + (temp_ft4 * temp_ft4);
}

#undef battleDownAttackApproachPos
#define AnimEarly AnimEarly__battleDownAttackApproachPos
#define AnimEarly0 AnimEarly0__battleDownAttackApproachPos
#define gGameWork gGameWork__battleDownAttackApproachPos
#define D_8038B110 D_8038B110__battleDownAttackApproachPos
#define D_8038B118 D_8038B118__battleDownAttackApproachPos
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleDownAttackApproachPos
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleDownAttackApproachPos
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleDownAttackApproachPos
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleDownAttackApproachPos
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleDownAttackApproachPos
#define battleApproachDistSq battleApproachDistSq__battleDownAttackApproachPos
#define battleApproachDistSq_Struct battleApproachDistSq_Struct__battleDownAttackApproachPos
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleDownAttackApproachPos
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } AnimEarly0;
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } AnimEarly;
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
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);
struct battleApproachDistSq_Struct {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0xC - 0x8];
    f32 unkC;
};
f32 battleApproachDistSq(struct battleApproachDistSq_Struct *arg0, struct battleApproachDistSq_Struct *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);


extern f64 D_8038B110;
extern f64 D_8038B118;

struct battleDownAttackApproachPos_S {
    u8 pad0[0x30];
    u32 : 11;
    u32 mode : 2;
    u32 : 19;
    u8 pad1[0x2D9 - 0x34];
    u8 f2D9;
};
struct battleDownAttackApproachPos_P { u8 pad[0x50]; f32 f50; u8 pad1[0x60-0x54]; f32 f60; };
struct battleDownAttackApproachPos_Q { u8 pad[0x68]; f32 f68; };
struct battleDownAttackApproachPos_O { u8 pad[0x5C]; void *p5C; };
struct battleDownAttackApproachPos_A { u8 pad[0x2C]; s32 f2C; };

#undef gGameWork
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleApproachDistSq
#undef battleApproachDistSq_Struct
#undef battleDownAttackTakeHit_Anim
#define gGameWork gGameWork__battleDownAttackApproachPos_ff459bdf
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleDownAttackApproachPos_ff459bdf
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleDownAttackApproachPos_ff459bdf
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleDownAttackApproachPos_ff459bdf
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleDownAttackApproachPos_ff459bdf
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleDownAttackApproachPos_ff459bdf
#define battleApproachDistSq battleApproachDistSq__battleDownAttackApproachPos_ff459bdf
#define battleApproachDistSq_Struct battleApproachDistSq_Struct__battleDownAttackApproachPos_ff459bdf
#define battleDownAttackApproachPos_A battleDownAttackApproachPos_A__battleDownAttackApproachPos_ff459bdf
#define battleDownAttackApproachPos_O battleDownAttackApproachPos_O__battleDownAttackApproachPos_ff459bdf
#define battleDownAttackApproachPos_P battleDownAttackApproachPos_P__battleDownAttackApproachPos_ff459bdf
#define battleDownAttackApproachPos_Q battleDownAttackApproachPos_Q__battleDownAttackApproachPos_ff459bdf
#define battleDownAttackApproachPos_S battleDownAttackApproachPos_S__battleDownAttackApproachPos_ff459bdf
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleDownAttackApproachPos_ff459bdf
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
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);
struct battleApproachDistSq_Struct {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0xC - 0x8];
    f32 unkC;
};
f32 battleApproachDistSq(struct battleApproachDistSq_Struct *arg0, struct battleApproachDistSq_Struct *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;

#undef battleGroundTechApproachSide_Struct


struct battleDownAttackApproachPos_S {
    u8 pad0[0x30];
    u32 : 11;
    u32 mode : 2;
    u32 : 19;
    u8 pad1[0x2D9 - 0x34];
    u8 f2D9;
};
struct battleDownAttackApproachPos_P { u8 pad[0x50]; f32 f50; u8 pad1[0x60-0x54]; f32 f60; };
struct battleDownAttackApproachPos_Q { u8 pad[0x68]; f32 f68; };
struct battleDownAttackApproachPos_O { u8 pad[0x5C]; void *p5C; };
struct battleDownAttackApproachPos_A { u8 pad[0x2C]; s32 f2C; };
struct battleDownAttackApproachPos_T { u8 pad[0x12]; s16 unk12; };
struct battleDownAttackApproachPos_H { u8 pad[0x2C]; void *unk2C; };
struct battleDownAttackApproachPos_U { u8 pad[0x24]; struct battleDownAttackApproachPos_H *unk24; };
struct battleDownAttackApproachPos_G { u8 pad0[0xDC]; struct battleDownAttackApproachPos_U *unkDC; u8 pad1[0xEC - 0xE0]; struct battleDownAttackApproachPos_U *unkEC; };
#define battleDownAttackApproachPos_G (*(struct battleDownAttackApproachPos_G *)&gGameWork)

Vec3f battleDownAttackApproachPos(s32 a1, s32 a2) {
    struct battleDownAttackApproachPos_U *other;
    struct battleDownAttackApproachPos_P *sp70;
    struct battleDownAttackApproachPos_Q *sp6C;
    s32 sp68;
    struct battleApproachDistSq_Struct *sp64;
    struct battleDownAttackApproachPos_S *sp60;
    struct battleDownAttackApproachPos_S *sp5C;
    Vec3f v;
    s32 flags;
    s32 hit;
    f32 xoff, zoff, reach;
    f32 newDist, dist;
    s16 angle;
    f32 sine, cosine;

    other = ((void *)a1 != (void *)battleDownAttackApproachPos_G.unkDC) ? battleDownAttackApproachPos_G.unkDC : battleDownAttackApproachPos_G.unkEC;
    sp70 = ((struct battleDownAttackApproachPos_O *)a1)->p5C;
    sp6C = ((struct battleDownAttackApproachPos_O *)other)->p5C;
    sp68 = (*(struct battleDownAttackApproachPos_A **)a2)->f2C;
    sp64 = (struct battleApproachDistSq_Struct *)other->unk24->unk2C;
    sp60 = ((void *)a1 == (void *)battleDownAttackApproachPos_G.unkDC) ? (struct battleDownAttackApproachPos_S *)D_801BC03C : (struct battleDownAttackApproachPos_S *)D_801BC3D8;
    sp5C = ((void *)a1 != (void *)battleDownAttackApproachPos_G.unkDC) ? (struct battleDownAttackApproachPos_S *)D_801BC03C : (struct battleDownAttackApproachPos_S *)D_801BC3D8;
    angle = ((struct battleDownAttackApproachPos_T *)sp64)->unk12;
    sine = mathSinTbl13(angle);
    cosine = mathCosTbl13(angle);
    battleFighterSetCamFollow((void *)a1, 1);
    if (sp5C->mode == 1) {
        zoff = 16.0f;
        xoff = 0.0f;
        dist = battleApproachDistSq((void *)sp68, sp64, 0.0f, 16.0f, sine, cosine);
        newDist = battleApproachDistSq((void *)sp68, sp64, 0.0f, -11.0f, sine, cosine);
        if (newDist < dist) {
            zoff = -11.0f;
        }
        flags = sp60->f2D9;
        if (flags & 0x8000) {
            sp60->f2D9 = flags & ~0x8000;
        }
    } else {
        zoff = -16.0f;
        xoff = 0.0f;
        dist = battleApproachDistSq((void *)sp68, sp64, 0.0f, -16.0f, sine, cosine);
        flags = sp60->f2D9;
        if (flags & 0x8000) {
            sp60->f2D9 = flags & ~0x8000;
        }
        reach = (f32)(((f64)sp6C->f68 * 1.7) + ((f64)(sp70->f50 - sp70->f60) * 0.8));
        hit = battleGroundTechMirrorSide((void *)a1, angle);
        if (hit != 0) {
            reach *= -1.0f;
        }
        newDist = battleApproachDistSq((void *)sp68, sp64, reach, 1.0f, sine, cosine);
        if (newDist < dist) {
            xoff = reach;
            zoff = 1.0f;
            if (sp60->f2D9 == 0x40) {
                D_8038CC61 = 1;
            }
        }
    }
    v.x = (sine * zoff) + (cosine * xoff);
    v.z = (cosine * zoff) - (sine * xoff);
    v.y = 0.0f;
    return v;
}
#undef battleDownAttackApproachPos_G
#undef gGameWork
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleApproachDistSq
#undef battleApproachDistSq_Struct
#undef battleDownAttackApproachPos_A
#undef battleDownAttackApproachPos_O
#undef battleDownAttackApproachPos_P
#undef battleDownAttackApproachPos_Q
#undef battleDownAttackApproachPos_S
#undef battleDownAttackTakeHit_Anim
#define gGameWork gGameWork__battleDownAttackApproachPos
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleDownAttackApproachPos
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleDownAttackApproachPos
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleDownAttackApproachPos
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleDownAttackApproachPos
#define battleGroundTechMirrorSide battleGroundTechMirrorSide__battleDownAttackApproachPos
#define battleApproachDistSq battleApproachDistSq__battleDownAttackApproachPos
#define battleApproachDistSq_Struct battleApproachDistSq_Struct__battleDownAttackApproachPos
#undef AnimEarly
#undef AnimEarly0
#undef gGameWork
#undef D_8038B110
#undef D_8038B118
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleGroundTechMirrorSide
#undef battleApproachDistSq
#undef battleApproachDistSq_Struct
#define battleDownAttackApproachPos battleDownAttackApproachPos__decl

#define battleDownAttackApproachWalk battleDownAttackApproachWalk__battleDownAttackApproachStart

extern void battleDownAttackApproachWalk(s32 arg0, s32 arg1);

#undef battleApproachStartWalk
#undef battleDownAttackApproachPos
#undef battleDownAttackApproachWalk
#define battleApproachStartWalk battleApproachStartWalk__battleDownAttackApproachStart_e1e827c1
#define battleDownAttackApproachPos battleDownAttackApproachPos__battleDownAttackApproachStart_e1e827c1
extern void battleApproachStartWalk(s32, s32, s32, s32);
extern void battleDownAttackApproachPos(s32 *, s32, s32);

void battleDownAttackApproachStart(s32 arg0, s32 arg1) {
    s32 sp1C[3];

    battleDownAttackApproachPos(sp1C, arg0, arg1);
    if (battleFighterFaceOpponentStep(arg0, arg1) == 0) {
        battleApproachStartWalk(arg0, arg1, sp1C[0], sp1C[2]);
        gobjSetMidProc(arg0, battleDownAttackApproachWalk);
    }
}
#undef battleApproachStartWalk
#undef battleDownAttackApproachPos
#define battleApproachStartWalk battleApproachStartWalk__decl
#define battleDownAttackApproachPos battleDownAttackApproachPos__decl
#define battleDownAttackApproachWalk battleDownAttackApproachWalk__battleDownAttackApproachStart
#undef battleDownAttackApproachWalk

#define battleDownAttackBegin battleDownAttackBegin__battleDownAttackApproachWalk

extern void battleDownAttackBegin();

void battleDownAttackApproachWalk(s32 arg0, s32 arg1) {
    s32 sp18[4];

    battleDownAttackApproachPos(&sp18[1], arg0, arg1);
    battleFighterRotateToOpponent(arg0, 0);
    if (battleApproachStep(arg0, arg1, sp18[1], sp18[3]) != 0) {
        gobjSetMidProc(arg0, battleDownAttackBegin);
    }
}
#undef battleDownAttackBegin

#define battleDownAttackFindRecord battleDownAttackFindRecord__battleDownAttackBegin
#define battleDownEvadeStart battleDownEvadeStart__battleDownAttackBegin

typedef struct battleDownAttackBegin_Rec { u8 pad0[1]; u8 unk1; u8 pad2[6]; u16 unk8; u8 padA[6]; s32 unk10; } battleDownAttackBegin_Rec;
typedef struct battleDownAttackBegin_Link { u8 pad0[8]; s32 unk8; } battleDownAttackBegin_Link;
typedef struct battleDownAttackBegin_Tgt { u8 pad0[0x7C]; battleDownAttackBegin_Link *unk7C; s16 unk80; u16 unk82; } battleDownAttackBegin_Tgt;
typedef struct battleDownAttackBegin_Sub { u8 pad0[0x12]; u16 unk12; } battleDownAttackBegin_Sub;
typedef struct battleDownAttackBegin_Struct { u8 pad0[0x5C]; battleDownAttackBegin_Tgt *unk5C; } battleDownAttackBegin_Struct;
typedef struct battleDownAttackBegin_St {
    u8 pad0[0x2D4];
    battleDownAttackBegin_Sub *unk2D4;
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[2];
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x314 - 0x2F0];
    u8 unk314[4];
} battleDownAttackBegin_St;
extern battleDownAttackBegin_Rec *battleDownAttackFindRecord();
extern void battleDownEvadeStart();
typedef struct battleDownAttackBegin_Bits {
    u8 pad0[0x31];
    u8 b7 : 1;
    u8 b65 : 2;
    u8 rest : 5;
} battleDownAttackBegin_Bits;

#undef battleDownAttackFindRecord
#undef battleDownEvadeStart
#define battleDownAttackFindRecord battleDownAttackFindRecord__battleDownAttackBegin_b53bb991
#define battleDownAttackBegin_Bits battleDownAttackBegin_Bits__battleDownAttackBegin_b53bb991
#define battleDownAttackBegin_Link battleDownAttackBegin_Link__battleDownAttackBegin_b53bb991
#define battleDownAttackBegin_Rec battleDownAttackBegin_Rec__battleDownAttackBegin_b53bb991
#define battleDownAttackBegin_St battleDownAttackBegin_St__battleDownAttackBegin_b53bb991
#define battleDownAttackBegin_Struct battleDownAttackBegin_Struct__battleDownAttackBegin_b53bb991
#define battleDownAttackBegin_Sub battleDownAttackBegin_Sub__battleDownAttackBegin_b53bb991
#define battleDownAttackBegin_Tgt battleDownAttackBegin_Tgt__battleDownAttackBegin_b53bb991
#define battleDownEvadeStart battleDownEvadeStart__battleDownAttackBegin_b53bb991

typedef struct battleDownAttackBegin_Rec { u8 pad0[1]; u8 unk1; u8 pad2[6]; u16 unk8; u8 padA[6]; s32 unk10; } battleDownAttackBegin_Rec;
typedef struct battleDownAttackBegin_Link { u8 pad0[8]; s32 unk8; } battleDownAttackBegin_Link;
typedef struct battleDownAttackBegin_Tgt { u8 pad0[0x7C]; battleDownAttackBegin_Link *unk7C; s16 unk80; u16 unk82; } battleDownAttackBegin_Tgt;
typedef struct battleDownAttackBegin_Sub { u8 pad0[0x12]; u16 unk12; } battleDownAttackBegin_Sub;
typedef struct battleDownAttackBegin_Struct { u8 pad0[0x5C]; battleDownAttackBegin_Tgt *unk5C; } battleDownAttackBegin_Struct;
typedef struct battleDownAttackBegin_St {
    u8 pad0[0x2D4];
    battleDownAttackBegin_Sub *unk2D4;
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[2];
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x314 - 0x2F0];
    u8 unk314[4];
} battleDownAttackBegin_St;
extern battleDownAttackBegin_Rec *battleDownAttackFindRecord();
extern void battleDownEvadeStart();
typedef struct battleDownAttackBegin_Bits {
    u8 pad0[0x31];
    u8 b7 : 1;
    u8 b65 : 2;
    u8 rest : 5;
} battleDownAttackBegin_Bits;

void battleDownAttackBegin(struct battleGroundTechApproachSide_Obj1 *arg0, s32 arg1) {
    struct battleGroundTechApproachSide_Obj1 *sp34;
    battleDownAttackBegin_Tgt *t0;
    battleDownAttackBegin_St *s0;
    battleDownAttackBegin_St *a3;
    struct battleGroundTechApproachSide_Obj3 *sp24;
    battleDownAttackBegin_Rec *rec;

    if (arg0 != gGameWork.unkDC) {
        sp34 = gGameWork.unkDC;
    } else {
        sp34 = gGameWork.unkEC;
    }
    t0 = ((battleDownAttackBegin_Struct *)arg0)->unk5C;
    if (arg0 == gGameWork.unkDC) {
        s0 = (battleDownAttackBegin_St *)D_801BC03C;
    } else {
        s0 = (battleDownAttackBegin_St *)D_801BC3D8;
    }
    if (arg0 != gGameWork.unkDC) {
        a3 = (battleDownAttackBegin_St *)D_801BC03C;
    } else {
        a3 = (battleDownAttackBegin_St *)D_801BC3D8;
    }
    sp24 = sp34->unk24->unk2C;
    if (battleFighterRotateToOpponent(arg0, 0) == 0) {
        if (battleGroundTechMirrorSide(arg0, sp24->unk12) != 0) {
            ((battleDownAttackBegin_Bits *)a3)->b65 = 3;
        } else {
            ((battleDownAttackBegin_Bits *)a3)->b65 = 2;
        }
        if (a3->unk2D8 == 0xF && a3->unk2DB != 0) {
            s0->unk2DA = 0;
            a3->unk2DB = 1;
            gobjCollectDobjs(sp34);
            battleCounterAttackStart(sp34, gProcDobjs);
            gobjCollectDobjs(arg0);
            gobjSetMidProc((s32)arg0, battleCounterIdleStub);
            return;
        }
        rec = battleDownAttackFindRecord(s0);
        battleStrikeSetHitNodes(arg1, s0, rec->unk1);
        t0->unk7C = (battleDownAttackBegin_Link *)rec->unk10;
        t0->unk80 = rec->unk8 != 0 ? 3 : 2;
        t0->unk82 = rec->unk8;
        t0->unk7C->unk8 = (s32)t0->unk7C;
        battleDownAttackHitPos((s32)s0->unk314, (s32)arg0, arg1);
        humanoidSetHandModels((s32)arg0, arg1, 0);
        s0->unk2DE = 0;
        s0->unk2EC = (f32)(u32)s0->unk2D4->unk12 / 100.0;
        if (s0->unk2EC <= 0.0f) {
            s0->unk2EC = 1.0f;
        }
        gobjSetMidProc((s32)arg0, battleDownAttackPlay);
        if ((a3->unk2D8 == 0xE || a3->unk2D8 == 0xE) && a3->unk2DB != 0) {
            if (battleStepEvadeDirOk(sp34) != 0) {
                if (battleStepEvadePathClear(sp34) != 0) {
                    s0->unk2DA = 0;
                    a3->unk2DB = 1;
                    gobjCollectDobjs(sp34);
                    battleDownEvadeStart(sp34, gProcDobjs);
                    gobjCollectDobjs(arg0);
                    return;
                }
            }
        }
        s0->unk2DA = 1;
        a3->unk2DB = 0;
        gobjSetMidProc((s32)sp34, battleDefenderHoldMotion);
    }
}
#undef battleDownAttackFindRecord
#undef battleDownAttackBegin_Bits
#undef battleDownAttackBegin_Link
#undef battleDownAttackBegin_Rec
#undef battleDownAttackBegin_St
#undef battleDownAttackBegin_Struct
#undef battleDownAttackBegin_Sub
#undef battleDownAttackBegin_Tgt
#undef battleDownEvadeStart
#define battleDownAttackFindRecord battleDownAttackFindRecord__battleDownAttackBegin
#define battleDownEvadeStart battleDownEvadeStart__battleDownAttackBegin
#undef battleDownAttackFindRecord
#undef battleDownEvadeStart

#define battleDownAttackFindRecord battleDownAttackFindRecord__battleDownAttackHitTiming

typedef struct battleDownAttackHitTiming_StructA { u8 pad[0x2F4]; f32 unk2F4; } battleDownAttackHitTiming_StructA;
typedef struct battleDownAttackHitTiming_StructB { u8 pad[4]; u16 unk4; u16 unk6; } battleDownAttackHitTiming_StructB;
typedef struct battleDownAttackHitTiming_StructC { u8 pad[0x4]; u16 unk4; f32 unk8; } battleDownAttackHitTiming_StructC;
typedef struct battleDownAttackHitTiming_StructE { u8 pad[0x1C]; battleDownAttackHitTiming_StructC unk1C; } battleDownAttackHitTiming_StructE;
typedef struct battleDownAttackHitTiming_StructD { u8 pad[0x5C]; battleDownAttackHitTiming_StructE *unk5C; } battleDownAttackHitTiming_StructD;
extern s32 battleDownAttackFindRecord(void *);

#define D_80011590 D_80011590__battleDownAttackHitTiming_6ca14608
#define gGameWork gGameWork__battleDownAttackHitTiming_6ca14608
#define D_8036BF98 D_8036BF98__battleDownAttackHitTiming_6ca14608
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleDownAttackHitTiming_6ca14608
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleDownAttackHitTiming_6ca14608
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleDownAttackHitTiming_6ca14608
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleDownAttackHitTiming_6ca14608
#define battleDownAttackHitTiming_StructA battleDownAttackHitTiming_StructA__battleDownAttackHitTiming_6ca14608
#define battleDownAttackHitTiming_StructB battleDownAttackHitTiming_StructB__battleDownAttackHitTiming_6ca14608
#define battleDownAttackHitTiming_StructC battleDownAttackHitTiming_StructC__battleDownAttackHitTiming_6ca14608
#define battleDownAttackHitTiming_StructD battleDownAttackHitTiming_StructD__battleDownAttackHitTiming_6ca14608
#define battleDownAttackHitTiming_StructE battleDownAttackHitTiming_StructE__battleDownAttackHitTiming_6ca14608
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleDownAttackHitTiming_6ca14608
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleDownAttackTakeHit_Anim;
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
extern u16 D_80011590(u16);
#define motionScaleFrames D_80011590


typedef struct battleDownAttackHitTiming_StructA { u8 pad[0x2F4]; f32 unk2F4; } battleDownAttackHitTiming_StructA;
typedef struct battleDownAttackHitTiming_StructB { u8 pad[4]; u16 unk4; u16 unk6; } battleDownAttackHitTiming_StructB;
typedef struct battleDownAttackHitTiming_StructC { u8 pad[0x4]; u16 unk4; f32 unk8; } battleDownAttackHitTiming_StructC;
typedef struct battleDownAttackHitTiming_StructE { u8 pad[0x1C]; battleDownAttackHitTiming_StructC unk1C; } battleDownAttackHitTiming_StructE;
typedef struct battleDownAttackHitTiming_StructD { u8 pad[0x5C]; battleDownAttackHitTiming_StructE *unk5C; } battleDownAttackHitTiming_StructD;
extern battleDownAttackHitTiming_StructB *D_8036BF98(battleDownAttackHitTiming_StructA *);

f32 battleDownAttackHitTiming(battleDownAttackHitTiming_StructD *arg0) {
    battleDownAttackHitTiming_StructE *a2;
    battleDownAttackHitTiming_StructC *v1;
    battleDownAttackHitTiming_StructA *a1;
    battleDownAttackHitTiming_StructB *v0;

    a2 = arg0->unk5C;
    v1 = &a2->unk1C;
    if ((s32)arg0 == D_801BBCCC) {
        a1 = (battleDownAttackHitTiming_StructA *)D_801BC03C;
    } else {
        a1 = (battleDownAttackHitTiming_StructA *)D_801BC3D8;
    }
    v0 = D_8036BF98(a1);
    if (v1->unk4 >= motionScaleFrames(v0->unk4 * v1->unk8) && motionScaleFrames(v0->unk6 * v1->unk8) >= v1->unk4) {
        a1->unk2F4 = 1.0f;
    } else {
        a1->unk2F4 = 0.0f;
    }
    return a1->unk2F4;
}
#undef motionScaleFrames
#undef D_80011590
#undef gGameWork
#undef D_8036BF98
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleDownAttackHitTiming_StructA
#undef battleDownAttackHitTiming_StructB
#undef battleDownAttackHitTiming_StructC
#undef battleDownAttackHitTiming_StructD
#undef battleDownAttackHitTiming_StructE
#undef battleDownAttackTakeHit_Anim
#undef battleDownAttackFindRecord

#define gGameWork gGameWork__battleDownAttackPlay
#define modelPlayVoiceResetExtra modelPlayVoiceResetExtra__battleDownAttackPlay
#define func_801DB480 func_801DB480__battleDownAttackPlay
#define battleFighterRumblePlay battleFighterRumblePlay__battleDownAttackPlay
#define battleFighterPlaySound battleFighterPlaySound__battleDownAttackPlay
#define battleStrikeOnHitStub battleStrikeOnHitStub__battleDownAttackPlay
#define battleLandingThud battleLandingThud__battleDownAttackPlay
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleDownAttackPlay
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleDownAttackPlay
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleDownAttackPlay
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleDownAttackPlay
#define battleDownAttackFindRecord battleDownAttackFindRecord__battleDownAttackPlay
#define battleDownAttackFindRecord_Entry battleDownAttackFindRecord_Entry__battleDownAttackPlay
#define battleDownAttackFindRecord_Struct battleDownAttackFindRecord_Struct__battleDownAttackPlay
#define battleDownAttackHitPos battleDownAttackHitPos__battleDownAttackPlay
#define battleDownAttackTakeHit battleDownAttackTakeHit__battleDownAttackPlay
#define battleHitPatternEffect battleHitPatternEffect__battleDownAttackPlay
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
typedef struct battleDownAttackFindRecord_Entry {
    u8 pad[0x1C];
} battleDownAttackFindRecord_Entry;
typedef struct battleDownAttackFindRecord_Struct {
    u8 pad[0x2D4];
    battleDownAttackFindRecord_Entry *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
} battleDownAttackFindRecord_Struct;
s32 battleDownAttackFindRecord(battleDownAttackFindRecord_Struct *arg0);
void battleDownAttackHitPos(s32 arg0, s32 arg1, s32 arg2);
void battleDownAttackTakeHit(s32 arg0, struct battleGroundTechApproachSide_Obj2 **arg1);


typedef struct battleDownAttackPlay_StructAnim { s32 id; u16 frame; u8 pad[2]; f32 speed; } Anim;
typedef struct battleDownAttackPlay_StructSub { u8 pad[8]; s32 unk8; } Sub;
typedef struct battleDownAttackPlay_StructObj { u8 pad[0x1C]; Anim anim; u8 pad28[0x54]; Sub *unk7C; u16 unk80; u8 pad82[0x1A]; u8 unk9C; } Obj;
typedef struct battleDownAttackPlay_StructArg { u8 pad[0x5C]; Obj *obj; } Arg;
typedef struct battleDownAttackPlay_StructInfo { u8 pad[2], unk2, pad3; u16 unk4, unk6; u8 pad8[8]; u32 *id; } Info;
typedef struct battleDownAttackPlay_StructVec { s32 x,y,z; } Vec;
typedef struct battleDownAttackPlay_StructBits { u8 pad[0x30]; unsigned int highbit:9; unsigned int mode:2; } Mode;
typedef struct battleDownAttackPlay_Struct {
    u8 pad[8]; s16 unk8; u8 padA[6]; f32 unk10; u8 pad14[8]; f32 unk1C;
    u8 pad20[0x10]; u32 flags; u8 pad34[0x2D9-0x34]; u8 unk2D9; u8 pad2DA[4]; u8 unk2DE;
    u8 pad2DF[9]; u8 unk2E8; u8 pad2E9[3]; f32 unk2EC; u8 pad2F0[4]; f32 unk2F4;
    u8 pad2F8[8]; u16 unk300, unk302; u8 pad304[0x10]; Vec unk314; u8 pad320[12]; u8 unk32C;
    u8 pad32D[0x374-0x32D]; s8 unk374; u8 pad375[0x392-0x375]; u8 unk392;
} State;
extern void battleFighterPlaySound(s32, u16);
extern u16 battleFighterRumblePlay(void *, s16, s32);
extern void battleStrikeOnHitStub(s32);
extern void battleLandingThud(void *, s32, u8);
extern void modelPlayVoiceResetExtra(s32, s32, u16);
extern s32 func_801DB480(void *, s32, f32, u8);
#undef gGameWork
#undef modelPlayVoiceResetExtra
#undef func_801DB480
#undef battleFighterRumblePlay
#undef battleFighterPlaySound
#undef battleStrikeOnHitStub
#undef battleLandingThud
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleDownAttackFindRecord
#undef battleDownAttackFindRecord_Entry
#undef battleDownAttackFindRecord_Struct
#undef battleDownAttackHitPos
#undef battleDownAttackTakeHit
#undef battleHitPatternEffect
#define Anim Anim__battleDownAttackPlay_14e2bc54
#define Arg Arg__battleDownAttackPlay_14e2bc54
#define D_80011590 D_80011590__battleDownAttackPlay_14e2bc54
#define gGameWork gGameWork__battleDownAttackPlay_14e2bc54
#define Info Info__battleDownAttackPlay_14e2bc54
#define Mode Mode__battleDownAttackPlay_14e2bc54
#define Obj Obj__battleDownAttackPlay_14e2bc54
#define State State__battleDownAttackPlay_14e2bc54
#define Sub Sub__battleDownAttackPlay_14e2bc54
#define Vec Vec__battleDownAttackPlay_14e2bc54
#define modelPlayVoiceResetExtra modelPlayVoiceResetExtra__battleDownAttackPlay_14e2bc54
#define func_801DB480 func_801DB480__battleDownAttackPlay_14e2bc54
#define battleFighterRumblePlay battleFighterRumblePlay__battleDownAttackPlay_14e2bc54
#define battleFighterPlaySound battleFighterPlaySound__battleDownAttackPlay_14e2bc54
#define battleStrikeOnHitStub battleStrikeOnHitStub__battleDownAttackPlay_14e2bc54
#define battleLandingThud battleLandingThud__battleDownAttackPlay_14e2bc54
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleDownAttackPlay_14e2bc54
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleDownAttackPlay_14e2bc54
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleDownAttackPlay_14e2bc54
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleDownAttackPlay_14e2bc54
#define battleDownAttackFindRecord battleDownAttackFindRecord__battleDownAttackPlay_14e2bc54
#define battleDownAttackFindRecord_Entry battleDownAttackFindRecord_Entry__battleDownAttackPlay_14e2bc54
#define battleDownAttackFindRecord_Struct battleDownAttackFindRecord_Struct__battleDownAttackPlay_14e2bc54
#define battleDownAttackHitPos battleDownAttackHitPos__battleDownAttackPlay_14e2bc54
#define battleDownAttackPlay_Struct battleDownAttackPlay_Struct__battleDownAttackPlay_14e2bc54
#define battleDownAttackPlay_StructAnim battleDownAttackPlay_StructAnim__battleDownAttackPlay_14e2bc54
#define battleDownAttackPlay_StructArg battleDownAttackPlay_StructArg__battleDownAttackPlay_14e2bc54
#define battleDownAttackPlay_StructBits battleDownAttackPlay_StructBits__battleDownAttackPlay_14e2bc54
#define battleDownAttackPlay_StructInfo battleDownAttackPlay_StructInfo__battleDownAttackPlay_14e2bc54
#define battleDownAttackPlay_StructObj battleDownAttackPlay_StructObj__battleDownAttackPlay_14e2bc54
#define battleDownAttackPlay_StructSub battleDownAttackPlay_StructSub__battleDownAttackPlay_14e2bc54
#define battleDownAttackPlay_StructVec battleDownAttackPlay_StructVec__battleDownAttackPlay_14e2bc54
#define battleDownAttackTakeHit battleDownAttackTakeHit__battleDownAttackPlay_14e2bc54
#define battleHitPatternEffect battleHitPatternEffect__battleDownAttackPlay_14e2bc54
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
extern u16 D_80011590(u16);
#define motionScaleFrames D_80011590
typedef struct battleDownAttackFindRecord_Entry {
    u8 pad[0x1C];
} battleDownAttackFindRecord_Entry;
typedef struct battleDownAttackFindRecord_Struct {
    u8 pad[0x2D4];
    battleDownAttackFindRecord_Entry *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
} battleDownAttackFindRecord_Struct;
s32 battleDownAttackFindRecord(battleDownAttackFindRecord_Struct *arg0);
void battleDownAttackHitPos(s32 arg0, s32 arg1, s32 arg2);
void battleDownAttackTakeHit(s32 arg0, struct battleGroundTechApproachSide_Obj2 **arg1);

typedef struct battleDownAttackPlay_StructAnim { s32 id; u16 frame; u8 pad[2]; f32 speed; } Anim;
typedef struct battleDownAttackPlay_StructSub { u8 pad[8]; s32 unk8; } Sub;
typedef struct battleDownAttackPlay_StructObj { u8 pad[0x1C]; Anim anim; u8 pad28[0x54]; Sub *unk7C; u16 unk80; u8 pad82[0x1A]; u8 unk9C; } Obj;
typedef struct battleDownAttackPlay_StructArg { u8 pad[0x5C]; Obj *obj; } Arg;
typedef struct battleDownAttackPlay_StructInfo { u8 pad[2], unk2, pad3; u16 unk4, unk6; u8 pad8[8]; u32 *id; } Info;
typedef struct battleDownAttackPlay_StructVec { s32 x,y,z; } Vec;
typedef struct battleDownAttackPlay_StructBits { u8 pad[0x30]; unsigned int highbit:9; unsigned int mode:2; } Mode;
typedef struct battleDownAttackPlay_Struct {
    u8 pad[8]; s16 unk8; u8 padA[6]; f32 unk10; u8 pad14[8]; f32 unk1C;
    u8 pad20[0x10]; u32 flags; u8 pad34[0x2D9-0x34]; u8 unk2D9; u8 pad2DA[4]; u8 unk2DE;
    u8 pad2DF[9]; u8 unk2E8; u8 pad2E9[3]; f32 unk2EC; u8 pad2F0[4]; f32 unk2F4;
    u8 pad2F8[8]; u16 unk300, unk302; u8 pad304[0x10]; Vec unk314; u8 pad320[12]; u8 unk32C;
    u8 pad32D[0x374-0x32D]; s8 unk374; u8 pad375[0x392-0x375]; u8 unk392;
} State;
extern void battleFighterPlaySound(s32, u16);
extern u16 battleFighterRumblePlay(void *, s16, s32);
extern void battleStrikeOnHitStub(s32);
extern void battleLandingThud(void *, s32, u8);
extern s32 modelPlayVoiceResetExtra(void *, void *, s32);
extern s32 func_801DB480(void *, s32, f32, u8);
extern void battleHitPatternEffect();
void battleDownAttackPlay(struct battleGroundTechApproachSide_Obj1 *arg0, void *arg1) {
    void *sp6C;
    Obj *sp68;
    Anim *sp2C;
    State *s0;
    s32 start;
    State *sp58;
    Info *sp54;
    s32 end;
    u8 *flag_pointer;
    s32 is_special;
    f32 sp44;
    u16 a3;
    Vec sp34;
    if (arg0 == gGameWork.unkDC) sp6C = gGameWork.unkEC;
    else sp6C = gGameWork.unkDC;
    sp68 = ((Arg *)arg0)->obj;
    if (arg0 == gGameWork.unkDC) s0 = (State *)D_801BC03C;
    else s0 = (State *)D_801BC3D8;
    sp58 = (State *)(arg0 != gGameWork.unkDC ? D_801BC03C : D_801BC3D8);
    battleFighterSetCamFollow(arg0, 1);
    sp54 = (Info *)battleDownAttackFindRecord((battleDownAttackFindRecord_Struct *)s0);
    sp44 = s0->unk1C;
    if ((f64)sp44 == 0.0) sp44 = s0->unk10;
    if (sp68->unk80 == 0 && *sp54->id == (sp2C = &sp68->anim)->id) {
        start = motionScaleFrames((u32)((f32)sp54->unk4 * sp2C->speed) & 0xFFFF);
        if ((start & 0xFFFFFFFFU) == sp2C->frame) {
            s0->unk2DE = 1;
            s0->unk2E8 = 0;
            s0->unk32C = 0;
            a3 = 0;
            humanoidSetHandModels((s32)arg0, (s32)arg1, 1);
            if (s0->unk2D9 == 0x40) s0->unk374 = 0;
            if (s0->unk300 >= 0x64) {
                if (s0->unk302 == s0->unk8) a3 = 4;
                else if ((f64)s0->unk302 > (f64)s0->unk8 * (0.8)) a3 = 1;
            }
            if (a3 != 0) modelPlayVoiceResetExtra(arg0,arg1,a3 & 0xFFFF);
        } else {
            end = motionScaleFrames((u32)((f32)sp54->unk6 * sp2C->speed) & 0xFFFF);
            if ((end & 0xFFFFFFFFU) == sp2C->frame) {
                s0->unk2DE = 0;
                humanoidSetHandModels((s32)arg0,(s32)arg1,0);
                if (s0->unk2E8 < 2) {
                    battleStrikeClearHitNodes(arg0,(s32)arg1);
                    s0->unk2EC = 1.0f;
                    s0->unk2F4 = 0.0f;
                    if (s0->unk2D9 == 0x40) battleLandingThud(arg0,(s32)arg1,1);
                    else if (s0->unk2D9 == 0x3E) battleFighterPlaySound(arg0,0x281);
                    else battleFighterPlaySound(arg0,0x3B6);
                    sp68->unk7C->unk8 = 0;
                    s0->unk374 = 0;
                    gobjCollectDobjs(sp6C);
                    flag_pointer = (u8 *)sp58 + 0x30;
                    *((u8 *)((u32)sp58 & 0xFFFFFFFFU) + 0x30) &= 0xFFFE;
                    *flag_pointer &= 0x7F;
                    battleGetUpStart(sp6C,(s32)gProcDobjs);
                    gobjCollectDobjs(arg0);
                }
            }
        }
    }
    if (s0->unk2E8 >= 2 && s0->unk32C == 0) {
        s0->unk32C = 1;
        s0->unk2DE = 0;
        battleFighterRumblePlay(arg0,s0->unk2D9 == 0x40 ? 0xF : 8,4);
        battleStrikeOnHitStub(arg0);
        if (*(s32 *)sp54->id == ((s32 *)sp68)[7]) {
            s0->unk2F4 = 1.0f;
            battleDownAttackHitPos((s32)&sp34.x,(s32)arg0,(s32)arg1);
            battleHitPatternEffect(sp6C,sp34,3);
            battleFighterPlaySound(arg0,0x3B5);
            battleFighterRumblePlay(sp6C,s0->unk2D9 == 0x40 ? 0x1E : 0xF,5);
            if (sp68->unk9C == 1 || sp68->unk9C == 2) sp68->unk9C = 3;
            s0->unk374--;
            if (s0->unk374 < 0) {
                sp68->unk7C->unk8 = 0;
                s0->unk374 = 0;
                s0->unk2EC = 1.0f;
                battleStrikeClearHitNodes(arg0,(s32)arg1);
            }
            gobjCollectDobjs(sp6C);
            if (((sp58->flags << 1) >> 30) != 0 || s0->unk374 < 0) modelPlayVoiceResetExtra(sp6C,gProcDobjs,5);
            else modelPlayVoiceResetExtra(sp6C,gProcDobjs,2);
            battleDownAttackTakeHit((s32)sp6C,(struct battleGroundTechApproachSide_Obj2 **)gProcDobjs);
            gobjCollectDobjs(arg0);
        }
    }
    battleDownAttackHitPos((s32)&s0->unk314,(s32)arg0,(s32)arg1);
    if (((s0->flags << 9) >> 30) == 3) is_special = 1;
    else is_special = 0;
    if (func_801DB480(arg0,(s32)arg1,sp44,is_special) != 0) {
        if (sp54->unk2 != 0) ((Mode *)s0)->mode = ((s0->flags << 9) >> 30) ^ 1;
        gobjSetMidProc((s32)arg0,battleFighterEndAction);
    }
    if (s0->unk2D9 != 0x40) s0->unk392 = 3;
}
#undef motionScaleFrames
#undef Anim
#undef Arg
#undef D_80011590
#undef gGameWork
#undef Info
#undef Mode
#undef Obj
#undef State
#undef Sub
#undef Vec
#undef modelPlayVoiceResetExtra
#undef func_801DB480
#undef battleFighterRumblePlay
#undef battleFighterPlaySound
#undef battleStrikeOnHitStub
#undef battleLandingThud
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleDownAttackFindRecord
#undef battleDownAttackFindRecord_Entry
#undef battleDownAttackFindRecord_Struct
#undef battleDownAttackHitPos
#undef battleDownAttackPlay_Struct
#undef battleDownAttackPlay_StructAnim
#undef battleDownAttackPlay_StructArg
#undef battleDownAttackPlay_StructBits
#undef battleDownAttackPlay_StructInfo
#undef battleDownAttackPlay_StructObj
#undef battleDownAttackPlay_StructSub
#undef battleDownAttackPlay_StructVec
#undef battleDownAttackTakeHit
#undef battleHitPatternEffect
#define gGameWork gGameWork__battleDownAttackPlay
#define modelPlayVoiceResetExtra modelPlayVoiceResetExtra__battleDownAttackPlay
#define func_801DB480 func_801DB480__battleDownAttackPlay
#define battleFighterRumblePlay battleFighterRumblePlay__battleDownAttackPlay
#define battleFighterPlaySound battleFighterPlaySound__battleDownAttackPlay
#define battleStrikeOnHitStub battleStrikeOnHitStub__battleDownAttackPlay
#define battleLandingThud battleLandingThud__battleDownAttackPlay
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battleDownAttackPlay
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battleDownAttackPlay
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battleDownAttackPlay
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battleDownAttackPlay
#define battleDownAttackFindRecord battleDownAttackFindRecord__battleDownAttackPlay
#define battleDownAttackFindRecord_Entry battleDownAttackFindRecord_Entry__battleDownAttackPlay
#define battleDownAttackFindRecord_Struct battleDownAttackFindRecord_Struct__battleDownAttackPlay
#define battleDownAttackHitPos battleDownAttackHitPos__battleDownAttackPlay
#define battleDownAttackTakeHit battleDownAttackTakeHit__battleDownAttackPlay
#define battleHitPatternEffect battleHitPatternEffect__battleDownAttackPlay
#undef gGameWork
#undef modelPlayVoiceResetExtra
#undef func_801DB480
#undef battleFighterRumblePlay
#undef battleFighterPlaySound
#undef battleStrikeOnHitStub
#undef battleLandingThud
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleDownAttackFindRecord
#undef battleDownAttackFindRecord_Entry
#undef battleDownAttackFindRecord_Struct
#undef battleDownAttackHitPos
#undef battleDownAttackTakeHit
#undef battleHitPatternEffect


typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;

typedef struct battleDownAttackTakeHit_Obj {
    u8 pad0[0x1C];
    battleDownAttackTakeHit_Anim anim;
} battleDownAttackTakeHit_Obj;

typedef struct battleDownAttackTakeHit_Arg {
    u8 pad0[0x5C];
    battleDownAttackTakeHit_Obj *unk5C;
} battleDownAttackTakeHit_Arg;

typedef struct battleDownAttackTakeHit_State {
    u8 pad0[0x30];
    u32 b30_7 : 1;
    u32 b30_pad : 6;
    u8 b30_0 : 1;       /* written as a byte */
    u32 b31_7 : 1;
    u32 b31_65 : 2;
    u32 b31_43 : 2;
    u32 b31_pad : 3;
    u32 rest30 : 16;
    u8 pad34[4];
    u32 b38_7 : 1;
    u32 b38_65 : 2;
    u32 b38_4 : 1;
    u32 b38_pad : 4;
    u32 rest38 : 24;
    u8 pad3C[0x2BE];
    u8 unk2FA;
} battleDownAttackTakeHit_State;

#define humanoidSetBodyMotion humanoidSetBodyMotion__decl826
extern void humanoidSetBodyMotion(void *, battleDownAttackTakeHit_Anim);
extern battleDownAttackTakeHit_Anim D_80387AF0;

void battleDownAttackTakeHit(s32 arg0, struct battleGroundTechApproachSide_Obj2 **arg1) {
    battleDownAttackTakeHit_State *st;
    battleDownAttackTakeHit_Obj *obj;
    battleDownAttackTakeHit_Anim *a;
    battleDownAttackTakeHit_Anim anim;

    if (arg0 == D_801BBCCC) {
        st = (battleDownAttackTakeHit_State *)D_801BC03C;
    } else {
        st = (battleDownAttackTakeHit_State *)D_801BC3D8;
    }
    obj = ((battleDownAttackTakeHit_Arg *)arg0)->unk5C;
    anim = D_80387AF0;
    a = &obj->anim;
    if ((a->id == 0x190001F || a->id == 0x1900020 || a->id == 0x1900022 || a->id == 0x1900023) &&
        motionScaleFrames(a->speed * 4.0f) < a->frame && a->frame < motionScaleFrames(a->speed * 20.0f)) {
        st->b31_43 = 1;
        (*arg1)->unk2C->unk12 += 0x1000;
        (*arg1)->unk2C->unk12 &= 0x1FFF;
    } else if ((a->id == 0x190001E || a->id == 0x1900021) &&
               motionScaleFrames(a->speed * 7.0f) < a->frame && a->frame < motionScaleFrames(a->speed * 21.0f)) {
        st->b31_43 = 3;
        (*arg1)->unk2C->unk12 += 0x1000;
        (*arg1)->unk2C->unk12 &= 0x1FFF;
    }
    if (st->b31_43 == 2) {
        anim.id = 0x190013B;
    } else if (st->b31_43 == 3) {
        anim.id = 0x190013D;
    } else {
        anim.id = 0x190013A;
    }
    st->b31_65 = 0;
    st->b38_7 = 0;
    st->b38_4 = 0;
    st->b38_65 = 0;
    st->b30_0 = 1;
    st->b30_7 = 1;
    *a = anim;
    humanoidSetBodyMotion(arg1, *a);
    gobjSetMidProc(arg0, battleDownAttackTakeHitWait);
}
#undef humanoidSetBodyMotion

#define battleFighterRumbleStop battleFighterRumbleStop__battleDownAttackTakeHitWait
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battleDownAttackTakeHitWait
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } AnimEarly;
#undef battleDownAttackTakeHit_Anim
extern void battleFighterRumbleStop(void *);

typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b80 : 1;
    u32 b60 : 2;
    u32 pad1 : 4;
    u32 b01 : 1;
    u8 pad31[0x2D8 - 0x31];
    u8 unk2D8;
} battleDownAttackTakeHitWait_Struct;

typedef struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleDownAttackTakeHitWait_Obj;

void battleDownAttackTakeHitWait(battleDownAttackTakeHitWait_Obj *arg0, s32 arg1) {
    battleDownAttackTakeHitWait_Struct *var_v1;
    battleDownAttackTakeHitWait_Struct *var_a2;
    s32 temp;

    if ((s32)arg0 == D_801BBCCC) {
        var_v1 = (battleDownAttackTakeHitWait_Struct *)D_801BC03C;
    } else {
        var_v1 = (battleDownAttackTakeHitWait_Struct *)D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        var_a2 = (battleDownAttackTakeHitWait_Struct *)D_801BC03C;
    } else {
        var_a2 = (battleDownAttackTakeHitWait_Struct *)D_801BC3D8;
    }
    temp = arg0->unk5C;
    var_v1->b01 = 1;
    var_v1->b80 = 1;
    if (motionPlay(arg1, temp, var_a2, arg0) != 0) {
        if (var_a2->unk2D8 != 0xC && var_a2->unk2D8 != 0x13) {
            battleFighterRumbleStop(arg0);
        }
        var_v1->b01 = 0;
        if (var_v1->unk2 <= 0 || var_v1->b60 != 0) {
            if (var_v1->b60 == 0) {
                var_v1->b60 = 1;
            }
            gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
            return;
        }
        var_v1->b80 = 0;
        battleGetUpStart(arg0, arg1);
    }
}
#undef battleFighterRumbleStop
#undef battleDownAttackTakeHit_Anim

#define battleStepEvadeDirOk battleStepEvadeDirOk__battleDownEvadeStart
#define battleStepEvadePathClear battleStepEvadePathClear__battleDownEvadeStart
#define battleDownEvadeRoll battleDownEvadeRoll__battleDownEvadeStart

struct battleDownEvadeStart_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
};

struct battleDownEvadeStart_StructState {
    u8 pad[0x30];
    u32 high : 1;
    u32 middle : 6;
    u32 low : 1;
    u32 rest : 24;
    u8 pad34[0x2DB - 0x34];
    u8 unk2DB;
};

extern s32 battleStepEvadeDirOk(void *);
extern s32 battleStepEvadePathClear(void *);
extern void battleDownEvadeRoll();

void battleDownEvadeStart(struct battleDownEvadeStart_StructArg *arg0, s32 arg1) {
    s32 sp24;
    struct battleDownEvadeStart_StructState *state;

    sp24 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (struct battleDownEvadeStart_StructState *)D_801BC03C;
    } else {
        state = (struct battleDownEvadeStart_StructState *)D_801BC3D8;
    }
    if (battleStepEvadeDirOk(arg0) != 0) {
        if (battleStepEvadePathClear(arg0) != 0) {
            motionResetBlend(arg1, sp24);
            gobjSetMidProc((s32)arg0, battleDownEvadeRoll);
            return;
        }
    }
    state->unk2DB = 0;
    state->low = 0;
    state->high = 0;
    battleGetUpStart(arg0, arg1);
}
#undef battleStepEvadeDirOk
#undef battleStepEvadePathClear
#undef battleDownEvadeRoll

#define battleDownEvadeGetUp battleDownEvadeGetUp__battleDownEvadeRoll

typedef struct battleDownEvadeRoll_Struct6 { s32 w[2][3]; } battleDownEvadeRoll_Struct6;


struct battleDownEvadeRoll_Obj {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x2D9 - 0x34];
    u8 unk2D9;
};

extern battleDownEvadeRoll_Struct3 D_80387AFC;
extern battleDownEvadeRoll_Struct6 D_80387B08;
extern void battleDownEvadeGetUp(struct battleDownEvadeRoll_Arg *arg0, s32 arg1);

void battleDownEvadeRoll(struct battleDownEvadeRoll_Arg *arg0, s32 arg1) {
    s32 sp5C;
    struct battleDownEvadeRoll_Obj *sp58;
    battleDownEvadeRoll_Struct3 sp4C;
    battleDownEvadeRoll_Struct6 sp34;
    s32 v;

    sp5C = arg0->unk5C;
    if ((s32) arg0 == D_801BBCCC) {
        sp58 = (struct battleDownEvadeRoll_Obj *) D_801BC03C;
    } else {
        sp58 = (struct battleDownEvadeRoll_Obj *) D_801BC3D8;
    }
    sp4C = D_80387AFC;
    sp34 = D_80387B08;
    {
        struct { u8 g; u8 h; u8 f; } s2;
#define sp2E s2.f
        sp2E = 0;
        battleFighterSetCamFollow(arg0, 1);
        if (sp58->unk2D9 == 0) {
            sp2E = 1;
        }
        v = (((u32) (sp58->unk30 << 0xB) >> 0x1E) - 1) & 0xFF;
        if (v >= 3) {
            v = 2;
        }
        sp4C.w[0] = sp34.w[sp2E][v];
    }
    if (motionBlendToAll(arg1, sp5C, sp4C, 3) != 0) {
        if ((arg0->unk36 == 0xF6) || (arg0->unk36 == 0xF4) || (arg0->unk36 == 0xF5)) {
            battlePlaySoundAtObj(arg0, 0x230, 1.0f);
        }
        gobjSetMidProc((s32) arg0, (void *) battleDownEvadeGetUp);
    }
}
#undef battleDownEvadeGetUp


extern battleDownAttackTakeHit_Anim D_80387B20;

extern void humanoidSetBodyMotion();
void battleDownEvadeGetUp(struct battleDownEvadeRoll_Arg *arg0, s32 arg1) {
    s32 obj;
    battleDownAttackTakeHit_State *state;
    battleDownAttackTakeHit_Anim anim;

    obj = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (battleDownAttackTakeHit_State *)D_801BC03C;
    } else {
        state = (battleDownAttackTakeHit_State *)D_801BC3D8;
    }
    anim = D_80387B20;
    battleFighterSetCamFollow(arg0, 1);
    if (motionPlay(arg1, obj)) {
        state->b30_0 = 0;
        state->b30_7 = 0;
        state->b31_65 = 0;
        state->b38_7 = 0;
        state->b38_4 = 0;
        state->unk2FA = 0;
        battleStrikeClearHitNodes(arg0, arg1);
        if (state->b31_43 == 2) {
            state->b31_43 = 3;
            anim.id = 0x0190001D;
        }
        if (state->b31_43 == 3) {
            anim.id = 0x0190001D;
        } else {
            anim.id = 0x0190001B;
        }
        humanoidSetBodyMotion((void *)arg1, anim);
        gobjSetMidProc((s32)arg0, battleDownWait);
    }
}

#define battlePullUpApproachStart battlePullUpApproachStart__battlePullUpCheck

extern void battlePullUpApproachStart();

void battlePullUpCheck(s32 arg0, s32 arg1) {
    u8 *var_v0;

    if (arg0 == D_801BBCCC) {
        var_v0 = D_801BC3D8;
    } else {
        var_v0 = D_801BC03C;
    }
    if ((((u32) *(u32 *) (var_v0 + 0x30)) << 0xB) >> 0x1E != 0) {
        gobjSetMidProc(arg0, battlePullUpApproachStart);
    }
}
#undef battlePullUpApproachStart

#undef battlePullUpApproachPos
#define battleGroundTechApproachSide_Obj1 battleGroundTechApproachSide_Obj1__battlePullUpApproachPos
#define battleGroundTechApproachSide_Obj2 battleGroundTechApproachSide_Obj2__battlePullUpApproachPos
#define battleGroundTechApproachSide_Obj3 battleGroundTechApproachSide_Obj3__battlePullUpApproachPos
#define battleGroundTechApproachSide_Struct battleGroundTechApproachSide_Struct__battlePullUpApproachPos
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battlePullUpApproachPos
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleDownAttackTakeHit_Anim;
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


typedef struct battlePullUpApproachPos_Info {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0x60 - 0x54];
    f32 unk60;
    u8 pad64[0x68 - 0x64];
    f32 unk68;
} battlePullUpApproachPos_Info;

typedef struct battlePullUpApproachPos_Obj {
    u8 pad0[0x24];
    struct battleGroundTechApproachSide_Obj2 *unk24;
    u8 pad28[0x5C - 0x28];
    battlePullUpApproachPos_Info *unk5C;
} battlePullUpApproachPos_Obj;

typedef struct battlePullUpApproachPos_State {
    u8 pad0[0x30];
    u32 a : 1;
    u32 b : 2;
    u32 p : 8;
    u32 c : 2;
    u32 rest : 19;
} battlePullUpApproachPos_State;


Vec3f battlePullUpApproachPos(s32 arg1) {
    battlePullUpApproachPos_Obj *other;
    battlePullUpApproachPos_Info *info;
    battlePullUpApproachPos_Info *otherInfo;
    battlePullUpApproachPos_State *state;
    Vec3f vec;
    f32 f;
    f32 zero;
    f32 dist;
    f32 x;
    f32 z;
    f32 sine;
    f32 cosine;
    s16 dir;
    s16 angle;

    if ((void *)arg1 != gGameWork.unkDC) {
        other = (battlePullUpApproachPos_Obj *)gGameWork.unkDC;
    } else {
        other = (battlePullUpApproachPos_Obj *)gGameWork.unkEC;
    }
    info = ((battlePullUpApproachPos_Obj *)arg1)->unk5C;
    otherInfo = other->unk5C;
    state = (void *)arg1 != gGameWork.unkDC ? (battlePullUpApproachPos_State *)D_801BC03C : (battlePullUpApproachPos_State *)D_801BC3D8;
    angle = other->unk24->unk2C->unk12;
    sine = mathSinTbl13(angle);
    cosine = mathCosTbl13(angle);
    dir = (s16)((((void *)arg1 != gGameWork.unkDC ? 0 : 0x1000) + gGameWork.unkB98)) & 0x1FFF;
    battleFighterSetCamFollow((void *)arg1, 1);
    f = (f64)otherInfo->unk68 * 1.7 + (f64)(info->unk50 - info->unk60) * 0.8;
    zero = 0.0f;
    if (state->c == 1) {
        if (((s16)(dir - angle) & 0x1FFF) > 0x1000) {
            f *= -1.0f;
        }
    } else {
        if (((s16)(dir - angle) & 0x1FFF) > 0x1000) {
            f *= -1.0f;
        }
    }
    vec.y = zero;
    dist = cosine * f;
    x = zero + dist;
    z = zero - sine * f;
    vec.x = x;
    vec.z = z;
    return vec;
}
#undef battleGroundTechApproachSide_Obj1
#undef battleGroundTechApproachSide_Obj2
#undef battleGroundTechApproachSide_Obj3
#undef battleGroundTechApproachSide_Struct
#undef battleDownAttackTakeHit_Anim
#define battlePullUpApproachPos battlePullUpApproachPos__decl

struct battlePullUpApproachStart_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a:1, b:2, p:8, c:2;
    u16 d:3;        /* the command request: read as a halfword */
    u16 rest;
};

void battlePullUpApproachStart(s32 arg0, s32 arg1) {
    struct battlePullUpApproachStart_Struct *v1;
    struct battlePullUpApproachStart_Struct *a2;
    s32 sp24[3];

    if (arg0 == D_801BBCCC) {
        v1 = (void *)D_801BC03C;
    } else {
        v1 = (void *)D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        a2 = (void *)D_801BC03C;
    } else {
        a2 = (void *)D_801BC3D8;
    }
    battlePullUpApproachPos(sp24, arg0, a2);
    if (D_801BCC21 != 0xF) {
        if (v1->unk2 <= 0 || v1->b != 0) {
            battleFighterStartKnockOut(arg0, arg1, a2);
            return;
        }
        if ((*(u16 *)v1 ,(((u16 *)v1)[0x18]) & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (a2->c == 0 || a2->b != 0 || a2->unk2 <= 0) {
            gobjSetMidProc(arg0, battleFighterControl);
            return;
        }
        if (battleFighterFaceOpponentStep(arg0, arg1) == 0) {
            battleApproachStartWalk(arg0, arg1, sp24[0], sp24[2]);
            gobjSetMidProc(arg0, battlePullUpApproachWalk);
        }
    }
}

#undef battlePullUpApproachWalk
#define AnimEarly0 AnimEarly0__battlePullUpApproachWalk
#define battleDownAttackTakeHit_Anim battleDownAttackTakeHit_Anim__battlePullUpApproachWalk
#define battlePullUpApproachStart_Struct battlePullUpApproachStart_Struct__battlePullUpApproachWalk
#define battlePullUpStart battlePullUpStart__battlePullUpApproachWalk
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } AnimEarly0;
struct battlePullUpApproachStart_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a:1, b:2, p:8, c:2;
    u16 d:3;        /* the command request: read as a halfword */
    u16 rest;
};
extern void battlePullUpStart(s32 arg0, s32 arg1);

void battlePullUpApproachWalk(s32 arg0, s32 arg1) {
    struct battlePullUpApproachStart_Struct *a;
    struct battlePullUpApproachStart_Struct *b;
    s32 sp24[3];

    if (arg0 == D_801BBCCC) {
        a = (struct battlePullUpApproachStart_Struct *)D_801BC03C;
    } else {
        a = (struct battlePullUpApproachStart_Struct *)D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        b = (struct battlePullUpApproachStart_Struct *)D_801BC03C;
    } else {
        b = (struct battlePullUpApproachStart_Struct *)D_801BC3D8;
    }
    battlePullUpApproachPos(sp24, arg0, b);
    if (D_801BCC21 != 0xF) {
        if (a->unk2 <= 0 || a->b != 0) {
            battleFighterStartKnockOut(arg0, arg1, b);
            return;
        }
        if (a->d == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterRotateToOpponent(arg0, 0);
        if (b->c == 0 || b->b != 0 || b->unk2 <= 0) {
            gobjSetMidProc(arg0, battleFighterControl);
            return;
        }
        if (battleApproachStep(arg0, arg1, sp24[0], sp24[2]) != 0) {
            gobjSetMidProc(arg0, battlePullUpStart);
        }
    }
}
#undef AnimEarly0
#undef battleDownAttackTakeHit_Anim
#undef battlePullUpApproachStart_Struct
#undef battlePullUpStart
#define battlePullUpApproachWalk battlePullUpApproachWalk__decl

#define battlePullUpPlay battlePullUpPlay__battlePullUpStart

struct battlePullUpPlay_Arg;
void battlePullUpPlay(struct battlePullUpPlay_Arg *arg0, s32 arg1);

void battlePullUpStart(s32 arg0, s32 arg1) {
    s32 sp44;
    struct battlePullUpApproachStart_Struct *v0;
    struct battlePullUpApproachStart_Struct *a2;
    battleDownEvadeRoll_Struct3 sp30;

    sp44 = ((battleDownAttackStart_Arg *)arg0)->unk5C;
    if ((void *)arg0 == (void *)gGameWork.unkDC) {
        v0 = (void *)D_801BC03C;
    } else {
        v0 = (void *)D_801BC3D8;
    }
    if ((void *)arg0 != (void *)gGameWork.unkDC) {
        a2 = (void *)D_801BC03C;
    } else {
        a2 = (void *)D_801BC3D8;
    }
    if (*((u8 *)&gGameWork + 0x1031) != 0xF) {
        if ((v0->unk2 <= 0) || (v0->b != 0)) {
            D_802233B0(arg0, arg1, a2, &gGameWork);
            return;
        }
        if (v0->d == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterRotateToOpponent(arg0, 0, a2, &gGameWork);
        if ((a2->c == 0) || (a2->b != 0) || (a2->unk2 <= 0)) {
            motionResetBlend(arg1, sp44);
            gobjSetMidProc(arg0, battleFighterControl);
            return;
        }
        sp30 = battleFighterMotionRequest(arg0, 0x019001C0);
        *(f32 *)&sp30.w[2] = (1.2f);
        if (motionBlendToAll(arg1, sp44, sp30, 5) != 0) {
            gobjSetMidProc(arg0, battlePullUpPlay);
        }
    }
}
#undef battlePullUpPlay

#define battleFighterStartKnockOut battleFighterStartKnockOut__battlePullUpPlay
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battlePullUpPlay
#define battlePullUpLiftOpponent battlePullUpLiftOpponent__battlePullUpPlay

struct battlePullUpPlay_Bits { u8 pad[0x30]; u32 a:1; u32 b:2; u32 c:8; u32 d:2; u32 e:19; };
struct battlePullUpPlay_Obj { u8 pad0[0x20]; u16 unk20; u8 pad1[2]; f32 unk24; };
struct battlePullUpPlay_Arg { u8 pad[0x5C]; struct battlePullUpPlay_Obj *unk5C; };
extern s32 battleFighterStartKnockOut(s32, s32);
extern void battleFighterOpenDefenceCommand(void *);
extern void battlePullUpLiftOpponent(void *);

#undef battleFighterStartKnockOut
#undef battleFighterOpenDefenceCommand
#undef battlePullUpLiftOpponent
#define gGameWork gGameWork__battlePullUpPlay_77ddab96
#define motionScaleFrames motionScaleFrames__battlePullUpPlay_77ddab96
#define battleFighterStartKnockOut battleFighterStartKnockOut__battlePullUpPlay_77ddab96
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battlePullUpPlay_77ddab96
#define battlePullUpPlay_Arg battlePullUpPlay_Arg__battlePullUpPlay_77ddab96
#define battlePullUpPlay_Obj battlePullUpPlay_Obj__battlePullUpPlay_77ddab96
#define battlePullUpLiftOpponent battlePullUpLiftOpponent__battlePullUpPlay_77ddab96

struct battlePullUpPlay_Glob { u8 pad0[0xDC]; void *unkDC; };
struct battlePullUpPlay_Obj { u8 pad0[0x20]; u16 unk20; u8 pad1[2]; f32 unk24; };
struct battlePullUpPlay_Arg { u8 pad[0x5C]; struct battlePullUpPlay_Obj *unk5C; };
extern struct battlePullUpPlay_Glob gGameWork;
extern u16 motionScaleFrames(u16);
extern s32 battleFighterStartKnockOut(s32, s32);
extern void battleFighterOpenDefenceCommand(void *);
extern void battlePullUpLiftOpponent(void *);

void battlePullUpPlay(struct battlePullUpPlay_Arg *arg0, s32 arg1)
{
  struct battlePullUpPlay_Obj *o;
  u8 *a;
  u8 *b;
  u16 r;
  o = arg0->unk5C;
  if (((void *) arg0) == gGameWork.unkDC) { a = D_801BC03C; } else { a = D_801BC3D8; }
  if (((void *) arg0) != gGameWork.unkDC) { b = D_801BC03C; } else { b = D_801BC3D8; }
  if ((*(((u8 *) (&gGameWork)) + 0x1031)) != 0xF)
  {
    if (((*((s16 *) (a + 2))) <= 0) || ((((u32) ((*((s32 *) (a + 0x30))) << 1)) >> 30) != 0))
    {
      battleFighterStartKnockOut(arg0, arg1);
      return;
    }
    if (((*((u16 *) (a + 0x30))) & 7) == 5)
    {
      battleFighterOpenDefenceCommand(arg0);
      return;
    }
    r = motionScaleFrames((u32) (o->unk24 * 7.0f));
    if ((r == o->unk20) && ((((u32) ((*((s32 *) (b + 0x30))) << 11)) >> 30) != 0))
    {
      battlePullUpLiftOpponent(arg0);
    }
    if (motionPlay(arg1, o) != 0)
    {
      gobjSetMidProc((s32) arg0, battleFighterEndAction);
    }
  }
}
#undef gGameWork
#undef motionScaleFrames
#undef battleFighterStartKnockOut
#undef battleFighterOpenDefenceCommand
#undef battlePullUpPlay_Arg
#undef battlePullUpPlay_Obj
#undef battlePullUpLiftOpponent
#define battleFighterStartKnockOut battleFighterStartKnockOut__battlePullUpPlay
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battlePullUpPlay
#define battlePullUpLiftOpponent battlePullUpLiftOpponent__battlePullUpPlay
#undef battleFighterStartKnockOut
#undef battleFighterOpenDefenceCommand
#undef battlePullUpLiftOpponent

#define battlePullUpRise battlePullUpRise__battlePullUpLiftOpponent
typedef struct battlePullUpLiftOpponent_Struct { s32 id; u16 frame; u16 flags; f32 speed; } battlePullUpLiftOpponent_Struct;
extern battlePullUpLiftOpponent_Struct D_80387B2C;
extern void battlePullUpRise();

#undef battlePullUpRise
#define gGameWork gGameWork__battlePullUpLiftOpponent_8e6f1165
#define D_80387B2C D_80387B2C__battlePullUpLiftOpponent_8e6f1165
#define humanoidSetBodyMotion humanoidSetBodyMotion__battlePullUpLiftOpponent_8e6f1165
#define battlePullUpLiftOpponent_Struct battlePullUpLiftOpponent_Struct__battlePullUpLiftOpponent_8e6f1165
#define battlePullUpRise battlePullUpRise__battlePullUpLiftOpponent_8e6f1165

typedef struct battlePullUpLiftOpponent_Struct { s32 id; u16 frame; u16 flags; f32 speed; } battlePullUpLiftOpponent_Struct;
typedef struct battlePullUpLiftOpponent_Model { u8 pad0[0x12]; s16 unk12; } battlePullUpLiftOpponent_Model;
typedef struct battlePullUpLiftOpponent_Sub { u8 pad0[0x2C]; battlePullUpLiftOpponent_Model *unk2C; } battlePullUpLiftOpponent_Sub;
typedef struct battlePullUpLiftOpponent_Obj {
    u8 pad0[0x24];
    battlePullUpLiftOpponent_Sub *unk24;
    u8 pad28[0x5C - 0x28];
    s32 unk5C;
} battlePullUpLiftOpponent_Obj;
typedef struct battlePullUpLiftOpponent_Bits { u8 pad0[0x30]; u32 b0 : 11; u32 d : 2; } battlePullUpLiftOpponent_Bits;
typedef struct battlePullUpLiftOpponent_Glob {
    u8 pad0[0xDC];
    battlePullUpLiftOpponent_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battlePullUpLiftOpponent_Obj *unkEC;
    u8 padF0[0xB98 - 0xF0];
    s16 unkB98;
} battlePullUpLiftOpponent_Glob;

extern battlePullUpLiftOpponent_Glob gGameWork;
extern battlePullUpLiftOpponent_Struct D_80387B2C;
extern void humanoidSetBodyMotion(void *, battlePullUpLiftOpponent_Struct);
extern void battlePullUpRise();

void battlePullUpLiftOpponent(void *arg0) {
    battlePullUpLiftOpponent_Obj *sp44;
    s32 sp40;
    battlePullUpLiftOpponent_Bits *sp3C;
    s16 sp3A;
    s32 diff2;
    s32 diff1;
    battlePullUpLiftOpponent_Struct sp24;
    s16 sp22;

    if (arg0 != gGameWork.unkDC) {
        sp44 = gGameWork.unkDC;
    } else {
        sp44 = gGameWork.unkEC;
    }
    sp40 = sp44->unk5C;
    if (arg0 != gGameWork.unkDC) {
        sp3C = (battlePullUpLiftOpponent_Bits *)D_801BC03C;
    } else {
        sp3C = (battlePullUpLiftOpponent_Bits *)D_801BC3D8;
    }
    sp3A = sp44->unk24->unk2C->unk12;
    mathSinTbl13(sp3A);
    mathCosTbl13(sp3A);
    sp24 = D_80387B2C;
    sp22 = (s16)(((arg0 != gGameWork.unkDC) ? 0 : 0x1000) + gGameWork.unkB98) & 0x1FFF;
    battleFighterSetCamFollow(arg0, 1);
    if (sp3C->d == 1) {
        diff1 = (s16)(sp22 - sp3A) & 0x1FFF;
        if (diff1 < 0x1000) {
            sp24.flags |= 0x10;
        }
        sp24.id = 0x019001C1;
    } else {
        diff2 = (s16)(sp22 - sp3A) & 0x1FFF;
        if (diff2 < 0x1000) {
            sp24.flags |= 0x10;
        }
        if (sp3C->d == 2) {
            sp24.id = 0x019001C2;
        } else if (sp3C->d == 3) {
            sp24.id = 0x019001C3;
        }
    }
    gobjCollectDobjs(sp44);
    motionResetBlend((s32)gProcDobjs, sp40);
    humanoidSetBodyMotion(gProcDobjs, sp24);
    gobjCollectDobjs(arg0);
    sndPlay(0x3BD);
    gobjSetMidProc((s32)sp44, battlePullUpRise);
}
#undef gGameWork
#undef D_80387B2C
#undef humanoidSetBodyMotion
#undef battlePullUpLiftOpponent_Struct
#undef battlePullUpRise
#define battlePullUpRise battlePullUpRise__battlePullUpLiftOpponent
#undef battlePullUpRise

#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battlePullUpRise
#define battleGetUpStart battleGetUpStart__battlePullUpRise

typedef struct battlePullUpRise_State {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a : 1;
    u32 m : 2;
    u32 p1 : 4;
    u32 b : 1;
    u32 p2 : 3;
    u32 f : 2;
    u32 g : 3;
} battlePullUpRise_State;
extern void battleFighterOpenDefenceCommand(void *);
extern void battleGetUpStart(void *, void *);
extern battleDownAttackTakeHit_Anim D_80387B38;

extern void humanoidSetBodyMotion();
typedef struct battlePullUpRise_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battlePullUpRise_Arg0;
void battlePullUpRise(battlePullUpRise_Arg0 *arg0, struct battleGroundTechApproachSide_Obj2 **arg1) {
    s32 sp34;
    battlePullUpRise_State *st;
    battleDownAttackTakeHit_Anim sp24;

    sp34 = arg0->unk5C;
    if (arg0 == (void *)gGameWork.unkDC) {
        st = (battlePullUpRise_State *)D_801BC03C;
    } else {
        st = (battlePullUpRise_State *)D_801BC3D8;
    }
    sp24 = D_80387B38;
    st->b = 1;
    st->a = 1;
    if (st->unk2 <= 0 || st->m != 0) {
        gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
        return;
    }
    if (*((u8 *)&gGameWork + 0x1031) != 0xF) {
        if (st->g == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay(arg1, sp34) != 0) {
            if (st->f == 1) {
                st->f = 2;
                *(u32 *)&sp24 = 0x0190001C;
            } else {
                st->f = 1;
                *(u32 *)&sp24 = 0x0190001B;
            }
            (*arg1)->unk2C->unk12 += 0x1000;
            (*arg1)->unk2C->unk12 &= 0x1FFF;
            humanoidSetBodyMotion(arg1, sp24);
            motionPlay(arg1, sp34);
            battleFighterSetCamFollow(arg0, 0);
            battleGetUpStart(arg0, arg1);
        }
    }
}
#undef battleFighterOpenDefenceCommand
#undef battleGetUpStart



/* hh-owned-pool battleCounterAttackIndex 8038B0E8 8038B108 */








/* Readonly diagnostics, formerly D_8038AD70.s. */
const u8 D_8038AD70[0x338] =
    "\277\262\265\273\245\342\241\274\245\267\245\347\245\363 %d \244\254\270\253\244\304\244\253\244\352\244\336\244\273\244\363\241\243\302\345\244\352\244\313 %d \244\362\273\310\244\244\244\336\244\271\n\000\000\000"
    "\277\262\265\273\245\342\241\274\245\267\245\347\245\363  kind %d  no %d\n\000"
    "\313\311\270\346\302\246  kind %d  no %d  success %d\n\000"
    "pe_ry %04x  yrot %04x rot %04x\n\000"
    "\265\273ERROR! \266\304\270\376\244\261\244\316\305\250\244\313\244\246\244\304\311\372\244\273\315\321\244\316\265\273\244\362\275\320\244\275\244\246\244\310\244\267\244\306\244\244\244\336\244\271\n\000\000\000\000"
    "\317\306\244\322\244\267\244\256\265\325\275\275\273\372\270\307\244\341\000\000"
    "\302\255\243\264\244\316\273\372\270\307\244\341\000\000\000\000"
    " \244\313\266\257\300\251\312\321\271\271\244\267\244\306\244\252\244\255\244\336\244\271\n\000\000\000\000"
    "pe_ry %04x  yrot %04x rot %04x\n\000"
    "\265\273ERROR! \244\246\244\304\311\372\244\273\244\316\305\250\244\313\266\304\270\376\244\261\315\321\244\316\265\273\244\362\275\320\244\275\244\246\244\310\244\267\244\306\244\244\244\336\244\271\n\000\000\000\000"
    "\245\255\245\343\245\341\245\353\245\257\245\351\245\303\245\301\000\000\000\000"
    "\316\242\245\242\245\255\245\354\245\271\347\247\270\307\244\341\000\000\000\000"
    " \244\313\266\257\300\251\312\321\271\271\244\267\244\306\244\252\244\255\244\336\244\271\n\000\000\000\000"
    "\265\273  %d \263\253\273\317\245\335\245\244\245\363\245\310Err  nx %f nz %f\n\000\000\000\000"
    "dx, dz \244\316\303\315\244\254\311\324\300\265\244\307\244\271\n\000\000"
    "\262\363\310\362\312\375\270\376\244\313 \271\266\267\342\274\324\244\254\244\244\244\336\244\271\n\000\000"
    "\262\363\310\362\312\375\270\376\244\313\277\315\244\317\244\244\244\336\244\273\244\363\n\000"
    "\262\363\310\362\312\375\270\376\244\313\312\311\244\254\244\242\244\352\244\336\244\271\n\000"
    "\262\363\310\362\312\375\270\376\244\313\312\311\244\317\244\242\244\352\244\336\244\273\244\363\n\000\000\000"
    "\265\273 \267\253\244\352\312\326\244\267\262\363\277\364 %d\n\000"
    "\277\262\265\273\245\255\245\303\245\257\245\342\241\274\245\267\245\347\245\363 %d \244\254\270\253\244\304\244\253\244\352\244\336\244\273\244\363\241\243\302\345\244\352\244\313 KI_STONPING \244\362\273\310\244\244\244\336\244\271\n\000\000\000\000"
    "\265\367\316\245\244\316\303\273\244\244\245\273\245\363\245\310\241\274\245\363\n\000\000\000"
    "bwp->select_no = %02x, %d\n\000\000"
    "anime_no  = %d\n\000"
    "\265\273 \267\253\244\352\312\326\244\267\262\363\277\364 %d\n\000"
    "\262\363\310\362\312\375\270\376 select_no %d \n\000"
    "\000\000\000";
