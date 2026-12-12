#include "common.h"


extern u8 D_80387010;

struct battleGrappleMoveLandByTech_Struct *battleGrappleMoveFind(arg0)
u16 arg0;
{
    u8 *ptr;

    ptr = &D_80387010;
    while (*ptr != 0x57) {
        if (arg0 == *ptr) {
            return (struct battleGrappleMoveLandByTech_Struct *)ptr;
        }
        ptr += 0x14;
    }
    return (struct battleGrappleMoveLandByTech_Struct *)&D_80387010;
}

#define gGameWork gGameWork__battleGrappleMoveBegin
#define D_801BC03C D_801BC03C__battleGrappleMoveBegin
#define D_801BC3D8 D_801BC3D8__battleGrappleMoveBegin
#define D_80387254 D_80387254__battleGrappleMoveBegin
#define gobjSetMidProc gobjSetMidProc__battleGrappleMoveBegin
#define battleGrappleMoveLandByTech_Struct battleGrappleMoveLandByTech_Struct__battleGrappleMoveBegin
#define battleGrappleMoveAttempt battleGrappleMoveAttempt__battleGrappleMoveBegin
#define battleMotionCamStart battleMotionCamStart__battleGrappleMoveBegin
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;

typedef struct battleGrappleMoveBegin_Struct {
    u8 pad0[0x32];
    u16 bf:3;
    u16 rest:13;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
} battleGrappleMoveBegin_Struct;
extern void battleMotionCamStart(s32, f32);
extern void battleGrappleMovePlay(s32, s32);
void battleGrappleMoveAttempt(s32 arg0, s32 arg1);
extern u8 D_80387254;
extern u8 gGameWork[];
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
extern void gobjSetMidProc(s32, void *);

void battleGrappleMoveBegin(s32 arg0, s32 arg1) {
    s32 other;
    battleGrappleMoveBegin_Struct *v1;
    battleGrappleMoveBegin_Struct *v0;

    if (arg0 != *(s32 *)(gGameWork + 0xDC)) {
        other = *(s32 *)(gGameWork + 0xDC);
    } else {
        other = *(s32 *)(gGameWork + 0xEC);
    }
    if (arg0 == *(s32 *)(gGameWork + 0xDC)) {
        v1 = (battleGrappleMoveBegin_Struct *)&D_801BC03C;
    } else {
        v1 = (battleGrappleMoveBegin_Struct *)&D_801BC3D8;
    }
    if (arg0 != *(s32 *)(gGameWork + 0xDC)) {
        v0 = (battleGrappleMoveBegin_Struct *)&D_801BC03C;
    } else {
        v0 = (battleGrappleMoveBegin_Struct *)&D_801BC3D8;
    }
    D_80387254 = 0;
    v0->bf = 0;
    v1->bf = v0->bf;
    if (v1->unk2DA != 0 || v0->unk2D8 == 0x12) {
        battleMotionCamStart(arg0, 1.0f);
        gobjSetMidProc(arg0, battleGrappleMovePlay);
        gobjSetMidProc(other, battleGrappleMovePlay);
        return;
    }
    gobjSetMidProc(arg0, battleGrappleMoveAttempt);
    gobjSetMidProc(other, battleGrappleMoveAttempt);
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef D_80387254
#undef gobjSetMidProc
#undef battleGrappleMoveLandByTech_Struct
#undef battleGrappleMoveAttempt
#undef battleMotionCamStart

#define gProcDobjs gProcDobjs__battleGrappleMoveStart
#define gTechTable gTechTable__battleGrappleMoveStart
#define gGameWork gGameWork__battleGrappleMoveStart
#define D_801BC03C D_801BC03C__battleGrappleMoveStart
#define D_801BC3D8 D_801BC3D8__battleGrappleMoveStart
#define D_80387254 D_80387254__battleGrappleMoveStart
#define gobjSetMidProc gobjSetMidProc__battleGrappleMoveStart
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleMoveStart
#define motionGetLength motionGetLength__battleGrappleMoveStart
#define motionSetReverse motionSetReverse__battleGrappleMoveStart
#define battleGrappleMoveFind battleGrappleMoveFind__battleGrappleMoveStart
#define battleGrappleMovePartnerWait battleGrappleMovePartnerWait__battleGrappleMoveStart
#define battleGrappleMoveWaitStep battleGrappleMoveWaitStep__battleGrappleMoveStart
#define battleGrappleMoveWaitStep_Struct battleGrappleMoveWaitStep_Struct__battleGrappleMoveStart
#define battleGrappleAvoidWall battleGrappleAvoidWall__battleGrappleMoveStart
#define battleGrappleMoveLandByTech_Struct battleGrappleMoveLandByTech_Struct__battleGrappleMoveStart
extern u8 gProcDobjs[];
extern u8 gGameWork[];
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
extern u8 D_80387254;
extern void gobjSetMidProc(s32, void *);
s32 gobjCollectDobjs();
extern s32 motionGetLength(void *);
extern void motionSetReverse(s32, void *);
battleGrappleMoveLandByTech_Struct *battleGrappleMoveFind(u8);
void battleGrappleMovePartnerWait(s32 arg0, s32 arg1);
typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;
void battleGrappleMoveWaitStep(battleGrappleMoveWaitStep_Struct *arg0, void *arg1);
void battleGrappleAvoidWall(void *, void *);


typedef struct battleGrappleMoveStart_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleMoveStart_Copy;

typedef struct battleGrappleMoveStart_Sub {
    u8 pad0[0x1C];
    battleGrappleMoveStart_Copy unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
} battleGrappleMoveStart_Sub;

typedef struct battleGrappleMoveStart_Entry {
    u8 pad0[0x30];
    u8 pad30a : 7;
    u8 unk30 : 1;
    u8 pad31;
    u8 pad32a : 3;
    u8 unk32 : 1;
    u8 pad32b : 4;
    u8 pad33;
    u32 pad34;
    u32 pad38a : 3;
    u32 unk38 : 1;
    u32 pad38b : 28;
    u8 pad3C[0x2D4 - 0x3C];
    u8 *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FA - 0x2DA];
    u8 unk2FA;
} battleGrappleMoveStart_Entry;

typedef struct battleGrappleMoveStart_Record {
    u8 unk0;
    u8 pad1[0xB];
    s32 unkC;
    s32 unk10;
} battleGrappleMoveStart_Record;

typedef struct battleGrappleMoveStart_Globals {
    u8 pad0[0xDC];
    battleGrappleMoveWaitStep_Struct *unkDC;
    u8 padE0[0xC];
    battleGrappleMoveWaitStep_Struct *unkEC;
} battleGrappleMoveStart_Globals;

#define GL ((battleGrappleMoveStart_Globals *)gGameWork)

extern u8 gTechTable[];

void battleGrappleMoveStart(battleGrappleMoveWaitStep_Struct *arg0, s32 arg1) {
    s32 other;
    battleGrappleMoveStart_Entry *v1;
    battleGrappleMoveStart_Entry *a3;
    battleGrappleMoveStart_Sub *sub;
    battleGrappleMoveStart_Sub *otherSub;
    battleGrappleMoveStart_Record *rec;
    s32 t;
    battleGrappleMoveStart_Copy *copy;
extern void motionResetBlend();
extern s32 motionClearLoop(s32 *, u16 *);

    if (arg0 != GL->unkDC) {
        other = (s32)GL->unkDC;
    } else {
        other = (s32)GL->unkEC;
    }
    if (arg0 == GL->unkDC) {
        v1 = (battleGrappleMoveStart_Entry *)&D_801BC03C;
    } else {
        v1 = (battleGrappleMoveStart_Entry *)&D_801BC3D8;
    }
    if (arg0 != GL->unkDC) {
        a3 = (battleGrappleMoveStart_Entry *)&D_801BC03C;
    } else {
        a3 = (battleGrappleMoveStart_Entry *)&D_801BC3D8;
    }
    sub = (battleGrappleMoveStart_Sub *)arg0->unk5C;
    otherSub = (battleGrappleMoveStart_Sub *)((battleGrappleMoveWaitStep_Struct *)other)->unk5C;
    copy = &sub->unk1C;
    D_80387254 = 0;
    if (v1->unk38 == 1) {
        t = v1->unk2D9;
        if (t < 0x39 || t >= 0x3E) {
            v1->unk2D9 = 0x39;
            v1->unk2D4 = gTechTable + v1->unk2D9 * 0x1C;
        }
    } else {
        t = v1->unk2D9;
        if (t < 0x25 || (t >= 0x39 && t < 0x4D) || t >= 0x4F) {
            v1->unk2D9 = 0x26;
            v1->unk2D4 = gTechTable + v1->unk2D9 * 0x1C;
        }
    }
    rec = (battleGrappleMoveStart_Record *)battleGrappleMoveFind(v1->unk2D9);
    if (rec->unk0 != v1->unk2D9) {
        v1->unk2D9 = rec->unk0;
        v1->unk2D4 = gTechTable + v1->unk2D9 * 0x1C;
    }
    v1->unk2FA = 0;
    a3->unk2FA = 0;
    motionResetBlend(arg1, (s32)sub);
    sub->unk7C = rec->unkC;
    v1->unk32 = 0;
    a3->unk30 = 1;
    a3->unk32 = 1;
    otherSub->unk7C = rec->unk10;
    sub->unk82 = otherSub->unk82 = 0;
    sub->unk80 = otherSub->unk80 = 2;
    switch ((u32)copy->unk0) {
    case 0x1900082:
    case 0x1900083:
    case 0x1900084:
    case 0x1900085:
    case 0x1900086:
    case 0x1900087:
    case 0x1900088:
    case 0x1900089:
    case 0x19000A2:
    case 0x19000A3:
    case 0x19000A4:
    case 0x19000A5:
        motionClearLoop(arg1, &copy->unk6);
        gobjCollectDobjs(other);
        motionClearLoop(gProcDobjs, &otherSub->unk1C.unk6);
        gobjCollectDobjs((s32)arg0);
        if ((s32)copy->unk4 < (motionGetLength(copy) / 2)) {
            motionSetReverse(arg1, &copy->unk6);
            gobjCollectDobjs(other);
            motionSetReverse((s32)gProcDobjs, &otherSub->unk1C.unk6);
            gobjCollectDobjs((s32)arg0);
        }
        gobjSetMidProc((s32)arg0, battleGrappleMoveWaitStep);
        gobjSetMidProc(other, battleGrappleMovePartnerWait);
        return;
    default:
        battleGrappleAvoidWall(arg0, (void *)arg1);
        return;
    }
}
#undef GL
#undef gProcDobjs
#undef gTechTable
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef D_80387254
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef motionGetLength
#undef motionSetReverse
#undef battleGrappleMoveFind
#undef battleGrappleMovePartnerWait
#undef battleGrappleMoveWaitStep
#undef battleGrappleMoveWaitStep_Struct
#undef battleGrappleAvoidWall
#undef battleGrappleMoveLandByTech_Struct


void battleGrappleMovePartnerWait(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;

extern u8 gGameWork[];
extern u8 gProcDobjs[];

s32 gobjCollectDobjs();
s32 motionPlay(void *, s32);
extern void battleFighterSetCamFollow();
void battleGrappleAlign(void *, s32);
void battleGrappleAvoidWall(void *, void *);

void battleGrappleMoveWaitStep(battleGrappleMoveWaitStep_Struct *arg0, void *arg1) {
    battleGrappleMoveWaitStep_Struct *var_a2;
    s32 sp28;
    s32 sp24;

    if (arg0 != *(battleGrappleMoveWaitStep_Struct **)(gGameWork + 0xDC)) {
        var_a2 = *(battleGrappleMoveWaitStep_Struct **)(gGameWork + 0xDC);
    } else {
        var_a2 = *(battleGrappleMoveWaitStep_Struct **)(gGameWork + 0xEC);
    }
    sp28 = arg0->unk5C;
    sp24 = var_a2->unk5C;
    battleFighterSetCamFollow(arg0, 1, var_a2);
    battleFighterSetCamFollow(var_a2, 1);
    gobjCollectDobjs(var_a2);
    motionPlay(gProcDobjs, sp24);
    gobjCollectDobjs(arg0);
    if (motionPlay(arg1, sp28) != 0) {
        battleGrappleAlign(arg0, 0);
        battleGrappleAvoidWall(arg0, arg1);
    }
}



typedef struct battleRotateOffsetXZ_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} battleRotateOffsetXZ_Struct;

void *battleRotateOffsetXZ(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    battleRotateOffsetXZ_Struct sp;
    f32 t;

    sp.unk0 = (arg3 * arg2) + (arg4 * arg1);
    t = arg3 * arg1;
    sp.unk8 = (arg4 * arg2) - t;
    sp.unk4 = 0.0f;
    *(battleRotateOffsetXZ_Struct *) arg0 = sp;
    return arg0;
}

#define D_801BC03C D_801BC03C__battleGrappleWallProbe
#define D_801BC3D8 D_801BC3D8__battleGrappleWallProbe
#define mathSinTbl13 mathSinTbl13__battleGrappleWallProbe
#define mathCosTbl13 mathCosTbl13__battleGrappleWallProbe
#define colLineTest colLineTest__battleGrappleWallProbe
#define battleRotateOffsetXZ battleRotateOffsetXZ__battleGrappleWallProbe
#define battleGrappleMoveLandByTech_Struct battleGrappleMoveLandByTech_Struct__battleGrappleWallProbe
#define battleGrappleWallProbe battleGrappleWallProbe_decl
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
#undef battleGrappleWallProbe

typedef struct battleGrappleWallProbe_StructA {
    u8 pad0[0x24];
    struct battleGrappleWallProbe_StructB *unk24;
} battleGrappleWallProbe_StructA;
typedef struct battleGrappleWallProbe_StructB {
    u8 pad0[0x2C];
    struct battleGrappleWallProbe_StructC *unk2C;
} battleGrappleWallProbe_StructB;
typedef struct battleGrappleWallProbe_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} battleGrappleWallProbe_StructC;
typedef struct battleGrappleWallProbe_StructD {
    u8 pad0[0xDC];
    battleGrappleWallProbe_StructA *unkDC;
    u8 padE0[0xC];
    battleGrappleWallProbe_StructA *unkEC;
} battleGrappleWallProbe_StructD;
typedef struct battleGrappleWallProbe_StructE {
    u8 pad0[0x38];
    u32 pad38a:3;
    u32 unk38:1;
    u32 pad38b:28;
} battleGrappleWallProbe_StructE;
extern f32 mathSinTbl13();
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern void *battleRotateOffsetXZ(void *, f32, f32, f32, f32);

#define HIT(s) (colLineTest(s->unk4, s->unk8, s->unkC, s->unk4 + sp54.x, s->unk8, s->unkC + sp54.z) != 0)

u8 battleGrappleWallProbe(arg0)
s32 arg0;
{
    battleGrappleWallProbe_StructA *other;
    battleGrappleWallProbe_StructE *sp70;
    s32 cur;
    battleGrappleWallProbe_StructC *s0;
    f32 sp64;
    f32 sp60;
    Vec3f sp54;
    battleGrappleWallProbe_StructC *s1;
    u8 r;

    cur = (s32)((battleGrappleWallProbe_StructD *)gGameWork)->unkDC;
    if (arg0 != cur) {
        other = (battleGrappleWallProbe_StructA *)cur;
    } else {
        other = ((battleGrappleWallProbe_StructD *)gGameWork)->unkEC;
    }
    if (arg0 == cur) {
        sp70 = (battleGrappleWallProbe_StructE *)&D_801BC03C;
    } else {
        sp70 = (battleGrappleWallProbe_StructE *)&D_801BC3D8;
    }
    s0 = ((battleGrappleWallProbe_StructA *)arg0)->unk24->unk2C;
    s1 = other->unk24->unk2C;
    sp64 = mathSinTbl13(s0->unk12, arg0, gGameWork);
    sp60 = mathCosTbl13(s0->unk12);
    r = 0;
    battleRotateOffsetXZ(&sp54, 0.0f, -20.0f, sp64, sp60);
    if (HIT(s0)) {
        r = 1;
    }
    battleRotateOffsetXZ(&sp54, 0.0f, (f32)((r & 1) ? 40.0 : 20.0), sp64, sp60);
    if (HIT(s1)) {
        r |= 2;
    }
    if (!sp70->unk38) {
        battleRotateOffsetXZ(&sp54, 20.0f, 0.0f, sp64, sp60);
        if (HIT(s0) || HIT(s1)) {
            r |= 4;
        }
        battleRotateOffsetXZ(&sp54, -20.0f, 0.0f, sp64, sp60);
        if (HIT(s0) || HIT(s1)) {
            r |= 8;
        }
    } else if (r) {
        r |= 0xC;
    }
    return r;
}
#undef HIT
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef battleRotateOffsetXZ
#undef battleGrappleMoveLandByTech_Struct

#define D_8013A28C D_8013A28C__battleGrappleAvoidWall
#define D_801BC03C D_801BC03C__battleGrappleAvoidWall
#define D_801BC3D8 D_801BC3D8__battleGrappleAvoidWall
#define D_80387254 D_80387254__battleGrappleAvoidWall
#define gobjSetMidProc gobjSetMidProc__battleGrappleAvoidWall
#define battleFighterMotionRequest battleFighterMotionRequest__battleGrappleAvoidWall
#define battleGrappleWallProbe battleGrappleWallProbe__battleGrappleAvoidWall
#define battleGrappleMoveLandByTech_Struct battleGrappleMoveLandByTech_Struct__battleGrappleAvoidWall
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
extern u8 D_80387254;
extern void gobjSetMidProc(s32, void *);

typedef struct battleGrappleAvoidWall_Struct {
    u8 pad0[0x30];
    u32 pad30a:9;
    u32 unk30:2;
    u32 pad30b:21;
    u8 pad34[4];
    u32 pad38a:3;
    u32 unk38:1;
    u32 pad38b:28;
} battleGrappleAvoidWall_Struct;

typedef struct battleGrappleAvoidWall_Tmp {
    s32 a;
    s32 b;
    s32 c;
} battleGrappleAvoidWall_Tmp;
extern void *battleFighterMotionRequest(void *, s32, s32);
extern void D_8013A28C(s32, battleGrappleAvoidWall_Tmp);
extern u8 battleGrappleWallProbe(s32, battleGrappleAvoidWall_Struct *);

void battleGrappleAvoidWall(void *arg0, void *arg1) {
    s32 other;
    battleGrappleAvoidWall_Struct *s;
    s32 lo;
    s32 hi;
    u8 r;
    battleGrappleAvoidWall_Tmp tmp;

    if ((s32)arg0 != *(s32 *)(gGameWork + 0xDC)) {
        other = *(s32 *)(gGameWork + 0xDC);
    } else {
        other = *(s32 *)(gGameWork + 0xEC);
    }
    if ((s32)arg0 == *(s32 *)(gGameWork + 0xDC)) {
        s = (battleGrappleAvoidWall_Struct *)&D_801BC03C;
    } else {
        s = (battleGrappleAvoidWall_Struct *)&D_801BC3D8;
    }
    if (++D_80387254 >= 2) {
        battleGrappleMoveBegin((s32)arg0, (s32)arg1);
        return;
    }
    r = battleGrappleWallProbe((s32)arg0, s);
    if (r == 0 || r == 0xF) {
        battleGrappleMoveBegin((s32)arg0, (s32)arg1);
        return;
    }
    if ((lo = r & 2) && !(r & 1)) {
        if (s->unk38 == 1) {
            lo = 0x019000A4;
            hi = 0x019000A5;
        } else {
            lo = 0x01900084;
            hi = 0x01900085;
        }
    } else if ((r & 1) && !lo) {
        if (s->unk38 == 1) {
            lo = 0x019000A2;
            hi = 0x019000A3;
        } else {
            lo = 0x01900082;
            hi = 0x01900083;
        }
    } else if ((s->unk30 == 2 && (r & 8)) || (s->unk30 == 3 && (r & 4))) {
        lo = 0x01900088;
        hi = 0x01900089;
    } else {
        lo = 0x01900086;
        hi = 0x01900087;
    }
    battleFighterMotionRequest(&tmp, (s32)arg0, lo);
    D_8013A28C((s32)arg1, tmp);
    gobjSetMidProc((s32)arg0, battleGrappleMoveWaitStep);
    gobjCollectDobjs(other);
    battleFighterMotionRequest(&tmp, other, hi);
    D_8013A28C((s32)gProcDobjs, tmp);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(other, battleGrappleMovePartnerWait);
}
#undef D_8013A28C
#undef D_801BC03C
#undef D_801BC3D8
#undef D_80387254
#undef gobjSetMidProc
#undef battleFighterMotionRequest
#undef battleGrappleWallProbe
#undef battleGrappleMoveLandByTech_Struct


typedef struct battleGrappleMoveImpact_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleMoveImpact_Struct;

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 battleFighterRumblePlay(s32, s32, s32);
void battleOpponentPlaySound(s32, u16);
extern void battleStrikeHitEffect();

void battleGrappleMoveImpact(s32 arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4, u16 arg5) {
    battleGrappleMoveImpact_Struct sp1C;

    ((u8 *)arg3)[0x2FA] = 1;
    humanoidGetNodePos(&sp1C, arg1, arg2, arg4);
    battleStrikeHitEffect(arg0, sp1C);
    battleOpponentPlaySound(arg0, arg5);
    battleFighterRumblePlay(arg0, 0x14, 4);
}


void battleGrappleMoveImpactHeavy(s32 arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4) {
    battleGrappleMoveImpact_Struct sp1C;

    ((u8 *)arg3)[0x2FA] = 1;
    humanoidGetNodePos(&sp1C, arg1, arg2, arg4);
    battleStrikeHitEffect(arg0, sp1C);
    battleOpponentPlaySound(arg0, 0x3BB);
    battleFighterRumblePlay(arg0, 0xF, 6);
}

#define D_80011590 D_80011590__battleGrappleMovePlay
#define D_801BC03C D_801BC03C__battleGrappleMovePlay
#define D_801BC3D8 D_801BC3D8__battleGrappleMovePlay
#define D_801DB6B8 D_801DB6B8__battleGrappleMovePlay
#define D_802237B0 D_802237B0__battleGrappleMovePlay
#define D_80224E00 D_80224E00__battleGrappleMovePlay
#define D_803677B0 D_803677B0__battleGrappleMovePlay
#define gobjSetMidProc gobjSetMidProc__battleGrappleMovePlay
#define humanoidGetNodePos humanoidGetNodePos__battleGrappleMovePlay
#define modelPlayVoiceResetExtra modelPlayVoiceResetExtra__battleGrappleMovePlay
#define battleFighterPlaySound battleFighterPlaySound__battleGrappleMovePlay
#define battleStrikeReturn battleStrikeReturn__battleGrappleMovePlay
#define battleGrappleMoveImpact battleGrappleMoveImpact__battleGrappleMovePlay
#define battleGrappleMoveImpact_Struct battleGrappleMoveImpact_Struct__battleGrappleMovePlay
#define battleGrappleMoveImpactHeavy battleGrappleMoveImpactHeavy__battleGrappleMovePlay
#define battleGrappleMoveLandByTech battleGrappleMoveLandByTech__battleGrappleMovePlay
#define battleGrappleMoveLandByTech_Struct battleGrappleMoveLandByTech_Struct__battleGrappleMovePlay
#define battleLandingThud battleLandingThud__battleGrappleMovePlay
#define battleLandingThud_StructActor battleLandingThud_StructActor__battleGrappleMovePlay
#define battleMultiHitAdvance battleMultiHitAdvance__battleGrappleMovePlay
#define battleHitPatternEffect battleHitPatternEffect__battleGrappleMovePlay
#define battleSlamImpactEffect battleSlamImpactEffect__battleGrappleMovePlay
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
extern void gobjSetMidProc(s32, void *);
typedef struct battleGrappleMoveImpact_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleMoveImpact_Struct;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void battleStrikeReturn();
void battleGrappleMoveImpact(s32 arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4, u16 arg5);
void battleGrappleMoveImpactHeavy(s32 arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4);
void battleGrappleMoveLandByTech(s32 arg0, s32 arg1);
typedef struct battleLandingThud_StructActor {
    u8 pad[0x36];
    u16 unk36;
} battleLandingThud_StructActor;
void battleLandingThud(battleLandingThud_StructActor *arg0, s32 arg1, u8 arg2);


typedef struct battleGrappleMovePlay_StructData {
    union {
        struct { u32 pad0a:10; u32 kind:3; u32 pad0b:19; } b;
        struct { u16 h0; u16 id2; } h;
    } u;
    u16 id;
    s16 angle;
} battleGrappleMovePlay_StructData;
typedef struct battleGrappleMovePlay_StructState {
    u8 pad0[0x1C];
    s32 anim;
    u16 frame;
    u8 pad22[0x5E];
    u16 busy;
} battleGrappleMovePlay_StructState;
typedef struct battleGrappleMovePlay_StructActor {
    u8 pad0[0x5C];
    battleGrappleMovePlay_StructState *state;
} battleGrappleMovePlay_StructActor;
typedef struct battleGrappleMovePlay_StructWork {
    u8 pad0[0x30];
    u32 a:9;
    u32 side:2;
    u32 b:8;
    u32 active:1;
    u32 c:12;
    u8 pad34[4];
    u8 sa:1;
    u8 sb:2;
    u8 sc:1;
    u8 sd:4;
    u8 pad39[0x2D9 - 0x39];
    u8 id;
    u8 pad2DA[0x1E];
    u8 flag2F8;
    u8 pad2F9;
    u8 flag2FA;
    u8 pad2FB[0x19];
    battleGrappleMoveImpact_Struct pos;
    u8 pad320[0x54];
    u8 flag374;
} battleGrappleMovePlay_StructWork;
typedef struct battleGrappleMovePlay_Glob { u8 pad0[0xDC]; s32 unkDC; u8 padE0[0xC]; s32 unkEC; } battleGrappleMovePlay_Glob;
typedef struct battleGrappleMovePlay_StructRot { u8 pad[0x12]; s16 angle; } battleGrappleMovePlay_StructRot;
typedef struct battleGrappleMovePlay_StructNode { u8 pad[0x2C]; battleGrappleMovePlay_StructRot *rot; } battleGrappleMovePlay_StructNode;
extern void battleHitPatternEffect();
extern void battleFighterPlaySound(s32, s32);
extern void battleMultiHitAdvance(s32, s32);
extern void battleSlamImpactEffect(s32, s32);
extern void modelPlayVoiceResetExtra(s32, s32, s32);
extern s32 D_801DB6B8(s32, s32, s32);
extern void D_80224E00(s32, s16);
extern void D_802237B0(s32, s32);
extern u16 D_80011590(s32);
extern battleGrappleMovePlay_StructData *D_803677B0(s32);

void battleGrappleMovePlay(s32 arg0, s32 arg1) {
    s32 other;
    battleGrappleMovePlay_StructState *state;
    battleGrappleMovePlay_StructState *otherstate;
    battleGrappleMovePlay_StructWork *work;
    battleGrappleMovePlay_StructWork *ow;
    battleGrappleMovePlay_StructData *data;
    s32 type;
    s16 angle;
    battleGrappleMoveImpact_Struct *pos;
    s32 id;

    if (arg0 != ((battleGrappleMovePlay_Glob *)gGameWork)->unkDC) {
        other = ((battleGrappleMovePlay_Glob *)gGameWork)->unkDC;
    } else {
        other = ((battleGrappleMovePlay_Glob *)gGameWork)->unkEC;
    }
    state = ((battleGrappleMovePlay_StructActor *)arg0)->state;
    otherstate = ((battleGrappleMovePlay_StructActor *)other)->state;
    if (arg0 == ((battleGrappleMovePlay_Glob *)gGameWork)->unkDC) {
        work = (battleGrappleMovePlay_StructWork *)&D_801BC03C;
    } else {
        work = (battleGrappleMovePlay_StructWork *)&D_801BC3D8;
    }
    if (arg0 != ((battleGrappleMovePlay_Glob *)gGameWork)->unkDC) {
        ow = (battleGrappleMovePlay_StructWork *)&D_801BC03C;
    } else {
        ow = (battleGrappleMovePlay_StructWork *)&D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 1);
    if (work->active == 1) {
        data = (battleGrappleMovePlay_StructData *)D_803677B0(ow->id);
        if (state->busy == 0) {
            if (state->frame == D_80011590(data->id)) {
                switch (ow->id) {
                case 0x30:
                case 0x31:
                    battleGrappleMoveImpact(arg0, arg1, (s32)state, work, 0x1B, 0x3BC);
                    modelPlayVoiceResetExtra(arg0, arg1, 2);
                    break;
                case 0x4D:
                    if (otherstate->anim == 0x190008D || otherstate->anim == 0x190008E) {
                        work->flag2FA = 1;
                        battleHitPatternEffect(arg0, ow->pos, 2);
                        battleFighterPlaySound(other, 0x3B4);
                        battleFighterRumblePlay(arg0, 10, 6);
                        if (otherstate->anim == 0x190008D) {
                            battleMultiHitAdvance(arg0, arg1);
                        }
                    }
                    break;
                case 0x37:
                    if (state->anim == 0x19001D6) {
                        battleGrappleMoveImpact(arg0, arg1, (s32)state, work, 0x20, 0x27B);
                        battleMultiHitAdvance(arg0, arg1);
                    }
                    break;
                case 0x38:
                    if (state->anim == 0x190014E) {
                        battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, work->side == 3 ? 0x11 : 0xE);
                        battleMultiHitAdvance(arg0, arg1);
                    }
                    break;
                case 0x2D:
                    if (state->anim == 0x19001CB) {
                        battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, work->side == 3 ? 7 : 10);
                        battleMultiHitAdvance(arg0, arg1);
                    }
                    break;
                case 0x3D:
                    if (state->anim == 0x1900115) {
                        battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, 6);
                        battleMultiHitAdvance(arg0, arg1);
                    }
                    break;
                case 0x4F:
                    work->flag2FA = 1;
                    battleHitPatternEffect(arg0, ow->pos, 3);
                    battleFighterPlaySound(other, 0x3B8);
                    battleFighterRumblePlay(arg0, 10, 7);
                    modelPlayVoiceResetExtra(arg0, arg1, 2);
                    break;
                default:
                    work->flag2FA = 1;
                    battleSlamImpactEffect(arg0, arg1);
                    battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 1);
                    battleFighterRumblePlay(arg0, 30, 5);
                    modelPlayVoiceResetExtra(arg0, arg1, 2);
                    break;
                }
            } else if ((state->anim == 0x1900091 && state->frame == D_80011590(0x22)) ||
                       (ow->id == 0x4F && state->frame == D_80011590(0x24))) {
                work->flag2F8 = 1;
                battleSlamImpactEffect(arg0, arg1);
                battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 0);
                battleFighterRumblePlay(arg0, 20, 3);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if (state->anim == 0x1900116 && state->frame == D_80011590(0x19)) {
                battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, 6);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if (state->anim == 0x19001CC && D_80011590(0x14) == state->frame) {
                battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, work->side == 3 ? 7 : 10);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if (state->anim == 0x190014F && state->frame == D_80011590(0xF)) {
                battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, work->side == 3 ? 0x11 : 0xE);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if (state->anim == 0x19001D7 && D_80011590(0x16) == state->frame) {
                battleGrappleMoveImpact(arg0, arg1, (s32)state, work, 0x20, 0x27B);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if ((state->anim == 0x19001D1 && state->frame == D_80011590(0x8C)) ||
                       (state->anim == 0x19001D7 && state->frame == D_80011590(0x24)) ||
                       (state->anim == 0x19001CF && state->frame == D_80011590(0x84))) {
                battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 0);
            } else if ((state->anim == 0x19001CA && state->frame == D_80011590(0x29)) ||
                       (state->anim == 0x190014D && state->frame == D_80011590(0x32))) {
                battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 1);
            }
        }
    } else {
        if (state->busy == 0 && (id = work->id) != 0x4D && id != 0x2D && id != 0x4F &&
            id != 0x38 && id != 0x3D) {
            data = (battleGrappleMovePlay_StructData *)D_803677B0(id);
            if (state->frame == D_80011590(data->u.h.id2)) {
                type = 0;
                if (data->u.b.kind == 1) type = 6;
                if (data->u.b.kind == 2) type = 1;
                if (data->u.b.kind == 3) type = 4;
                if (type != 0) modelPlayVoiceResetExtra(arg0, arg1, type);
            }
        }
        pos = &work->pos;
        if (work->id == 0x4D) {
            humanoidGetNodePos(pos, arg1, (s32)state, work->side == 3 ? 0x11 : 0xE);
            if (state->anim == 0x190008E && D_80011590(2) == state->frame) {
                modelPlayVoiceResetExtra(arg0, arg1, 1);
            }
        } else if (work->id == 0x38) {
            if (state->anim == 0x1900149 && state->frame == D_80011590(0x26)) {
                modelPlayVoiceResetExtra(arg0, arg1, 1);
            }
        } else if (work->id == 0x4F) {
            humanoidGetNodePos(pos, arg1, (s32)state, work->side == 3 ? 8 : 11);
            if (state->frame == D_80011590(((battleGrappleMovePlay_StructData *)D_803677B0(work->id))->u.h.id2)) {
                modelPlayVoiceResetExtra(arg0, arg1, 4);
            }
        } else if (work->id == 0x3D) {
            if (state->anim == 0x1900111 && state->frame == D_80011590(0x21)) {
                battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 0);
            }
        }
    }
    if (D_801DB6B8(arg0, arg1, 0)) {
        D_802237B0(arg0, 0);
        work->flag374 = 0;
        work->sb = 0;
        work->sa = 0;
        work->sc = 0;
        if (work->active == 1) {
            gobjSetMidProc(arg0, battleGrappleMoveLandByTech);
        } else {
            data = (battleGrappleMovePlay_StructData *)D_803677B0(work->id);
            if (work->side == 3) {
                angle = -data->angle;
            } else {
                angle = data->angle;
            }
            (*(battleGrappleMovePlay_StructNode **)arg1)->rot->angle += angle;
            (*(battleGrappleMovePlay_StructNode **)arg1)->rot->angle &= 0x1FFF;
            D_80224E00(arg0, angle);
            if (work->id == 0x36) {
                work->side ^= 1;
            }
            gobjSetMidProc(arg0, battleStrikeReturn);
        }
    }
}
#undef D_80011590
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801DB6B8
#undef D_802237B0
#undef D_80224E00
#undef D_803677B0
#undef gobjSetMidProc
#undef humanoidGetNodePos
#undef modelPlayVoiceResetExtra
#undef battleFighterPlaySound
#undef battleStrikeReturn
#undef battleGrappleMoveImpact
#undef battleGrappleMoveImpact_Struct
#undef battleGrappleMoveImpactHeavy
#undef battleGrappleMoveLandByTech
#undef battleGrappleMoveLandByTech_Struct
#undef battleLandingThud
#undef battleLandingThud_StructActor
#undef battleMultiHitAdvance
#undef battleHitPatternEffect
#undef battleSlamImpactEffect

#define battleGrappleMoveGetUp battleGrappleMoveGetUp__battleGrappleMoveLand

typedef struct battleGrappleMoveLand_S16 { s32 w[4]; } battleGrappleMoveLand_S16;
typedef struct battleGrappleMoveLand_Struct { s32 a; s32 b; s32 c; } battleGrappleMoveLand_Struct;
typedef struct battleGrappleMoveLand_StructV { s32 pad0; u8 pad4[0x2C]; u32 pad30:9; u32 f:2; u32 g:2; u32 rest:19; } battleGrappleMoveLand_StructV;
typedef struct battleGrappleMoveLand_Obj { u8 pad[0x12]; s16 unk12; } battleGrappleMoveLand_Obj;
extern battleGrappleMoveLand_Struct D_80387258;
extern battleGrappleMoveLand_S16 D_80387264;
extern void battleFighterRotateHitBox();
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
extern void battleStrikeReturn();
extern s32 D_801BBCCC;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
extern void gobjSetMidProc(s32, void *);
void battleGrappleMoveGetUp(s32 arg0, s32 arg1);

#undef battleGrappleMoveGetUp
#define D_801BC03C D_801BC03C__battleGrappleMoveLand_56b53470
#define D_801BC3D8 D_801BC3D8__battleGrappleMoveLand_56b53470
#define D_80387258 D_80387258__battleGrappleMoveLand_56b53470
#define D_80387264 D_80387264__battleGrappleMoveLand_56b53470
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleMoveLand_56b53470
#define battleGrappleMoveWaitStep_Struct battleGrappleMoveWaitStep_Struct__battleGrappleMoveLand_56b53470
#define battleGrappleMoveLand_Obj battleGrappleMoveLand_Obj__battleGrappleMoveLand_56b53470
#define battleGrappleMoveLand_S16 battleGrappleMoveLand_S16__battleGrappleMoveLand_56b53470
#define battleGrappleMoveLand_Struct battleGrappleMoveLand_Struct__battleGrappleMoveLand_56b53470
#define battleGrappleMoveLand_StructV battleGrappleMoveLand_StructV__battleGrappleMoveLand_56b53470
#define battleGrappleMoveLandByTech_Struct battleGrappleMoveLandByTech_Struct__battleGrappleMoveLand_56b53470
#define battleGrappleMoveGetUp battleGrappleMoveGetUp__battleGrappleMoveLand_56b53470
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
typedef struct battleGrappleMoveLand_Struct { s32 a; s32 b; s32 c; } battleGrappleMoveLand_Struct;
extern void humanoidSetBodyMotion(s32, battleGrappleMoveLand_Struct);
typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;


typedef struct battleGrappleMoveLand_S16 { s32 w[4]; } battleGrappleMoveLand_S16;
typedef struct battleGrappleMoveLand_StructV { s32 pad0; u8 pad4[0x2C]; u32 pad30:9; u32 f:2; u32 g:2; u32 rest:19; } battleGrappleMoveLand_StructV;
typedef struct battleGrappleMoveLand_Obj { u8 pad[0x12]; s16 unk12; } battleGrappleMoveLand_Obj;
extern battleGrappleMoveLand_Struct D_80387258;
extern battleGrappleMoveLand_S16 D_80387264;
void battleGrappleMoveGetUp(s32 arg0, s32 arg1);

typedef struct battleGrappleMoveLand_Node { u8 pad0[0x1C]; battleGrappleMoveLand_Struct unk1C; } battleGrappleMoveLand_Node;
void battleGrappleMoveLand(arg0, arg1, arg2, arg3)
s32 arg0;
s32 arg1;
s16 arg2;
u8 arg3;
{
    battleGrappleMoveLand_Node *sp54;
    battleGrappleMoveLand_StructV *v;
    s32 cur;
    battleGrappleMoveLand_Struct sp40;
    battleGrappleMoveLand_S16 sp30;
    battleGrappleMoveLand_Struct *dst;
    s16 a1;

    sp54 = (battleGrappleMoveLand_Node *)((battleGrappleMoveWaitStep_Struct *)arg0)->unk5C;
    cur = D_801BBCCC;
    if (arg0 == cur) {
        v = (battleGrappleMoveLand_StructV *)&D_801BC03C;
    } else {
        v = (battleGrappleMoveLand_StructV *)&D_801BC3D8;
    }
    sp40 = D_80387258;
    sp30 = D_80387264;
    if (v->f == 3) {
        a1 = -arg2;
    } else {
        a1 = arg2;
    }
    (*(DObj **)arg1)->ndata->rotY += a1;
    (*(DObj **)arg1)->ndata->rotY &= 0x1FFF;
    battleFighterRotateHitBox(arg0, a1, arg2);
    v->g = arg3;
    if (v->g == 0) {
        battleFighterMotionRequestIdx(&sp40, arg0, 0);
    } else {
        *(s32 *)&sp40 = sp30.w[v->g];
        if (v->f == 3) {
            ((u16 *)&sp40)[3] ^= 0x10;
        }
    }
    dst = &sp54->unk1C;
    *dst = sp40;
    humanoidSetBodyMotion(arg1, *dst);
    motionPlay((void *)arg1, (s32)sp54);
    if (v->g == 0) {
        gobjSetMidProc(arg0, battleStrikeReturn);
        return;
    }
    v->f = 0;
    gobjSetMidProc(arg0, battleGrappleMoveGetUp);
}
#undef D_801BC03C
#undef D_801BC3D8
#undef D_80387258
#undef D_80387264
#undef humanoidSetBodyMotion
#undef battleGrappleMoveWaitStep_Struct
#undef battleGrappleMoveLand_Obj
#undef battleGrappleMoveLand_S16
#undef battleGrappleMoveLand_Struct
#undef battleGrappleMoveLand_StructV
#undef battleGrappleMoveLandByTech_Struct
#undef battleGrappleMoveGetUp
#define battleGrappleMoveGetUp battleGrappleMoveGetUp__battleGrappleMoveLand
#undef battleGrappleMoveGetUp

#define D_801BC03C D_801BC03C__battleGrappleMoveLandByTech
#define D_801BC3D8 D_801BC3D8__battleGrappleMoveLandByTech
#define battleGrappleMoveFind battleGrappleMoveFind__battleGrappleMoveLandByTech
#define battleGrappleMoveLand battleGrappleMoveLand__battleGrappleMoveLandByTech

typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;

extern battleGrappleMoveLandByTech_Struct D_801BC03C;
extern battleGrappleMoveLandByTech_Struct D_801BC3D8;

battleGrappleMoveLandByTech_Struct *battleGrappleMoveFind(u8);
void battleGrappleMoveLand(s32, s32, s16, s32);

void battleGrappleMoveLandByTech(s32 arg0, s32 arg1) {
    battleGrappleMoveLandByTech_Struct *var_v0;
    battleGrappleMoveLandByTech_Struct *temp_v0;

    if (arg0 != D_801BBCCC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    temp_v0 = battleGrappleMoveFind(var_v0->unk2D9);
    battleGrappleMoveLand(arg0, arg1, temp_v0->unk8, ((u32) temp_v0->unk1 >> 6) & 0xFF);
}
#undef D_801BC03C
#undef D_801BC3D8
#undef battleGrappleMoveFind
#undef battleGrappleMoveLand


typedef struct battleGrappleMoveGetUp_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 unk30;
    u8 pad34[0x2FA - 0x34];
    u8 unk2FA;
} battleGrappleMoveGetUp_Struct;

extern void battleFighterRumbleStop();
extern void battleGetUpStart(s32, s32);
extern void battleFighterDownWaitEnd();
extern void battleStandUp();

void battleGrappleMoveGetUp(s32 arg0, s32 arg1) {
    battleGrappleMoveGetUp_Struct *var_v0;
    battleGrappleMoveGetUp_Struct *var_v1;

    if (arg0 == D_801BBCCC) {
        var_v0 = (battleGrappleMoveGetUp_Struct *) &D_801BC03C;
    } else {
        var_v0 = (battleGrappleMoveGetUp_Struct *) &D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        var_v1 = (battleGrappleMoveGetUp_Struct *) &D_801BC03C;
    } else {
        var_v1 = (battleGrappleMoveGetUp_Struct *) &D_801BC3D8;
    }
    battleFighterRumbleStop();
    if ((var_v0->unk2 <= 0) || (((var_v0->unk30 * 2) >> 0x1E) != 0)) {
        if (((var_v0->unk30 * 2) >> 0x1E) == 0) {
            *(u8 *) &var_v0->unk30 = (u8) ((*(u8 *) &var_v0->unk30 & 0xFF9F) | 0x20);
        }
        gobjSetMidProc(arg0, &battleFighterDownWaitEnd);
        return;
    }
    var_v0->unk2FA = 0;
    *(u8 *) &var_v0->unk30 = (u8) (*(u8 *) &var_v0->unk30 & 0xFFFE);
    if ((var_v1->unk2 <= 0) || (((var_v1->unk30 * 2) >> 0x1E) != 0)) {
        gobjSetMidProc(arg0, &battleStandUp);
        return;
    }
    battleGetUpStart(arg0, arg1);
}


typedef struct battleGrappleMoveAttempt_Struct {
    u8 pad0[0x1C];
    u8 unk1C[4];
    u16 unk20;
    u8 unk22[2];
} battleGrappleMoveAttempt_Struct;
extern f64 D_8038AD60;
extern s32 func_801DB6B8();
extern s32 motionGetLength(void *);
extern s32 motionScaleFrames(s32);
extern void motionSetReverse(s32, void *);
extern void battleGrappleMoveResolve();

#define battleGrappleMoveAttempt_Struct battleGrappleMoveAttempt_Struct__battleGrappleMoveAttempt

typedef struct battleGrappleMoveAttempt_Struct {
    u8 pad0[0x1C];
    u8 unk1C[4];
    u16 unk20;
    u8 unk22[2];
} battleGrappleMoveAttempt_Struct;

void battleGrappleMoveAttempt(s32 arg0, s32 arg1) {
    battleGrappleMoveAttempt_Struct *sp24;
    battleGrappleMoveLandByTech_Struct *a3;
    s32 v1;
    u16 a0;

    sp24 = (battleGrappleMoveAttempt_Struct *)((battleGrappleMoveWaitStep_Struct *)arg0)->unk5C;
    if (arg0 == D_801BBCCC) {
        a3 = &D_801BC03C;
    } else {
        a3 = &D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        v1 = (s32)&D_801BC03C;
    } else {
        v1 = (s32)&D_801BC3D8;
    }
    func_801DB6B8(arg0, arg1, 0, a3);
    if (((battleGrappleMoveGetUp_Struct *)a3)->unk30 << 19 >> 31 == 1) {
        a0 = ((battleGrappleMoveLandByTech_Struct *)v1)->unk2D9;
    } else {
        a0 = a3->unk2D9;
    }
    if (a0 == 0x3C || a0 == 0x3B || a0 == 0x3D) {
        v1 = 0;
    } else if (a0 == 0x2B) {
        v1 = motionScaleFrames(10) & 0xFFFF;
    } else {
        v1 = (u32)((f64)(u32)motionGetLength(sp24->unk1C) * (0.15)) & 0xFFFF;
    }
    if (v1 < sp24->unk20) {
        motionSetReverse(arg1, sp24->unk22);
        gobjSetMidProc(arg0, battleGrappleMoveResolve);
    }
}
#undef battleGrappleMoveAttempt_Struct

#define gTechTable gTechTable__battleGrappleMoveResolve
#define D_801BC03C D_801BC03C__battleGrappleMoveResolve
#define D_801BC3D8 D_801BC3D8__battleGrappleMoveResolve
#define D_803677B0 D_803677B0__battleGrappleMoveResolve
#define gBattleGrappleIdleMotionReq gBattleGrappleIdleMotionReq__battleGrappleMoveResolve
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleMoveResolve
#define battleCommitCommandCost battleCommitCommandCost__battleGrappleMoveResolve
#define battleCountCommands battleCountCommands__battleGrappleMoveResolve
#define battleGrappleControl battleGrappleControl__battleGrappleMoveResolve
#define battleGrappleBreak battleGrappleBreak__battleGrappleMoveResolve
#define battleGrappleMoveWaitStep_Struct battleGrappleMoveWaitStep_Struct__battleGrappleMoveResolve
#define battleGrappleMovePlay battleGrappleMovePlay__battleGrappleMoveResolve
#define battleGrappleMoveLand_Struct battleGrappleMoveLand_Struct__battleGrappleMoveResolve
#define battleGrappleMoveLandByTech_Struct battleGrappleMoveLandByTech_Struct__battleGrappleMoveResolve
#define battleMotionCamStart battleMotionCamStart__battleGrappleMoveResolve
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
typedef struct battleGrappleMoveLand_Struct { s32 a; s32 b; s32 c; } battleGrappleMoveLand_Struct;
extern void humanoidSetBodyMotion(s32, battleGrappleMoveLand_Struct);
typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;
extern void battleGrappleMovePlay(s32, s32);
extern void battleMotionCamStart(s32, f32);


typedef struct battleGrappleMoveResolve_StructSub {
    u8 pad[0x1C];
    battleGrappleMoveLand_Struct v;
    u8 pad2[0x7C - 0x28];
    s32 unk7C;
    u32 unk80:16, unk82:16;
} battleGrappleMoveResolve_StructSub;
typedef struct battleGrappleMoveResolve_StructG {
    u8 pad[0xDC];
    battleGrappleMoveWaitStep_Struct *unkDC;
    u8 padE0[0xC];
    battleGrappleMoveWaitStep_Struct *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
} battleGrappleMoveResolve_StructG;
typedef struct battleGrappleMoveResolve_StructSt {
    u8 pad0[0x30];
    u32 b30_0:7, b30_7:1, b30_8:1, b30_9:2, b30_11:8, b30_19:1, b30_20:12;
    u8 pad34[4];
    u32 b38_0:1, b38_1:2, b38_3:1, b38_4:28;
    u8 pad3C[0x2D4 - 0x3C];
    void *unk2D4;
    u8 unk2D8, unk2D9, unk2DA, unk2DB, pad2DC, unk2DD;
    u8 pad2DE[0x2FA - 0x2DE];
    u8 unk2FA;
} battleGrappleMoveResolve_StructSt;
typedef struct battleGrappleMoveResolve_StructRet {
    u8 pad[0xC];
    s32 unkC, unk10;
} battleGrappleMoveResolve_StructRet;
extern void battleCommitCommandCost(void);
extern void battleCountCommands(void);
extern void battleGrappleBreak();
extern u8 gTechTable[];
extern battleGrappleMoveLand_Struct gBattleGrappleIdleMotionReq;
extern void battleGrappleControl();
extern struct battleGrappleMoveLandByTech_Struct *D_803677B0(u8);
#define G ((battleGrappleMoveResolve_StructG *)gGameWork)

void battleGrappleMoveResolve(battleGrappleMoveWaitStep_Struct *arg0, s32 arg1) {
    battleGrappleMoveWaitStep_Struct *o;
    battleGrappleMoveResolve_StructSt *a, *b;
    battleGrappleMoveResolve_StructSub *sa, *sb;
    u8 c;
    battleGrappleMoveLand_Struct *t;

    if (arg0 != G->unkDC) o = G->unkDC;
    else o = G->unkEC;
    if (arg0 == G->unkDC) a = (battleGrappleMoveResolve_StructSt *)&D_801BC03C;
    else a = (battleGrappleMoveResolve_StructSt *)&D_801BC3D8;
    if (arg0 != G->unkDC) b = (battleGrappleMoveResolve_StructSt *)&D_801BC03C;
    else b = (battleGrappleMoveResolve_StructSt *)&D_801BC3D8;
    sa = (battleGrappleMoveResolve_StructSub *)arg0->unk5C;
    sb = (battleGrappleMoveResolve_StructSub *)o->unk5C;
    if (motionPlay((void *)arg1, (s32)sa) != 0 && a->b30_19 == 1) {
        if (a->unk2D8 == 0x10 && a->unk2DB != 0) {
            a->b30_19 = 0;
            b->b30_19 = 1;
            G->unk1030 ^= 1;
            battleCommitCommandCost();
            battleCountCommands();
            a->unk2D8 = 2;
            a->unk2DD = 1;
            if (a->b38_3 == 1) {
                c = a->unk2D9;
                if (c != 0x4F) {
                    c = a->unk2D9 = 0x4F;
                    a->unk2D4 = gTechTable + c * 0x1C;
                }
            } else {
                c = a->unk2D9;
                if (c < 0x25 || (c >= 0x4E && c != 0x4E)) {
                    c = a->unk2D9 = 0x4E;
                    a->unk2D4 = gTechTable + c * 0x1C;
                }
            }
            t = (battleGrappleMoveLand_Struct *)D_803677B0(c);
            a->unk2FA = 0;
            b->unk2FA = 0;
            sa->unk7C = ((battleGrappleMoveResolve_StructRet *)t)->unkC;
            sb->unk7C = ((battleGrappleMoveResolve_StructRet *)t)->unk10;
            sa->unk82 = sb->unk82 = 0;
            sa->unk80 = sb->unk80 = 2;
            battleMotionCamStart((s32)arg0, 1.0f);
            gobjSetMidProc((s32)arg0, battleGrappleMovePlay);
            gobjSetMidProc((s32)o, battleGrappleMovePlay);
            return;
        }
        if (a->unk2D8 == 0x11 && a->unk2DA != 0) {
            battleGrappleBreak(arg0, arg1, sa);
            return;
        }
        t = &sa->v;
        *t = gBattleGrappleIdleMotionReq;
        if (a->b30_9 == 3) ((u16 *)t)[3] ^= 0x10;
        humanoidSetBodyMotion(arg1, *t);
        a->b30_7 = 0;
        a->b38_0 = 1;
        gobjSetMidProc((s32)arg0, battleGrappleControl);
        sb->v = gBattleGrappleIdleMotionReq;
        t = &sb->v;
        if (b->b30_9 == 3) ((u16 *)t)[3] ^= 0x10;
        gobjCollectDobjs(o);
        humanoidSetBodyMotion((s32)gProcDobjs, *t);
        gobjCollectDobjs(arg0);
        b->b30_7 = 0;
        b->b38_0 = 1;
        gobjSetMidProc((s32)o, battleGrappleControl);
    }
}
#undef G
#undef gTechTable
#undef D_801BC03C
#undef D_801BC3D8
#undef D_803677B0
#undef gBattleGrappleIdleMotionReq
#undef humanoidSetBodyMotion
#undef battleCommitCommandCost
#undef battleCountCommands
#undef battleGrappleControl
#undef battleGrappleBreak
#undef battleGrappleMoveWaitStep_Struct
#undef battleGrappleMovePlay
#undef battleGrappleMoveLand_Struct
#undef battleGrappleMoveLandByTech_Struct
#undef battleMotionCamStart


typedef struct battleLandingThud_StructTable {
    u16 values[2][3];
} battleLandingThud_StructTable;

typedef struct battleLandingThud_StructActor {
    u8 pad[0x36];
    u16 unk36;
} battleLandingThud_StructActor;

extern void sndPlay(u16);
extern s32 func_801DFE28(void *);
extern battleLandingThud_StructTable D_80387274;

#define D_80387274 D_80387274__battleLandingThud
#define battleLandingThud_StructActor battleLandingThud_StructActor__battleLandingThud
#define battleLandingThud_StructTable battleLandingThud_StructTable__battleLandingThud


typedef struct battleLandingThud_StructTable {
    u16 values[2][3];
} battleLandingThud_StructTable;

typedef struct battleLandingThud_StructActor {
    u8 pad[0x36];
    u16 unk36;
} battleLandingThud_StructActor;
extern battleLandingThud_StructTable D_80387274;

void battleLandingThud(battleLandingThud_StructActor *arg0, s32 arg1, u8 arg2) {
    s32 value;
    battleLandingThud_StructTable table;
    u16 temp;
    u8 index;

    arg2 = (s32)arg2 % 3;
    table = D_80387274;
    index = 0;
    if (func_801DFE28(arg0) == 1) {
        index = 1;
    }
    temp = table.values[index][arg2];
    sndPlay(temp);
    value = arg0->unk36;
    if (value == 0xF6 || value == 0xF4 || value == 0xF5) {
        sndPlay(0x22E);
    }
    battleFighterRumblePlay((s32)arg0, (s16)(arg2 * 10 + 5), (u8)(arg2 * 2 + 1));
}
#undef D_80387274
#undef battleLandingThud_StructActor
#undef battleLandingThud_StructTable





/* Readonly diagnostics, formerly D_8038AA20.s. */
const u8 D_8038AA20[0x220] =
    "\301\310\244\337\265\273\245\342\241\274\245\267\245\347\245\363 %d \244\254\270\253\244\304\244\253\244\352\244\336\244\273\244\363\241\243\302\345\244\352\244\313 WZ_FLYINGMAIYA \244\362\273\310\244\244\244\336\244\271\n\000"
    "\301\310\244\337\265\273 \244\316 \310\326\271\346(%d)\244\254 \311\324\300\265\244\307\244\271\241\243\270\345\244\355\301\310\244\337\244\316\265\273\244\313\244\312\244\303\244\306\244\244\244\336\244\273\244\363\n\000\000\000\000"
    "\266\257\300\251\305\252\244\313\245\320\245\303\245\257\245\311\245\355\245\303\245\327\244\313\244\267\244\336\244\271\n\000"
    "\301\310\244\337\265\273 \244\316 \310\326\271\346(%d)\244\254 \311\324\300\265\244\307\244\271\241\243\300\265\314\314\301\310\244\337\244\316\265\273\244\313\244\312\244\303\244\306\244\244\244\336\244\273\244\363\n\000\000\000\000"
    "\266\257\300\251\305\252\244\313\245\277\245\303\245\257\245\353\244\313\244\267\244\336\244\271\n\000\000\000"
    "\270\345\244\313\312\311\244\254\244\242\244\352\244\336\244\271\n\000\000\000"
    "\301\260\244\313\312\311\244\254\244\242\244\352\244\336\244\271\n\000\000\000"
    "\272\270\244\313\312\311\244\254\244\242\244\352\244\336\244\271\n\000\000\000"
    "\261\246\244\313\312\311\244\254\244\242\244\352\244\336\244\271\n\000\000\000"
    "\301\310\244\337\265\273 \244\316 \310\326\271\346(%d)\244\254 \311\324\300\265\244\307\244\271\241\243\270\345\244\355\301\310\244\337\244\316\312\326\244\267\265\273\244\313\244\312\244\303\244\306\244\244\244\336\244\273\244\363\n\000\000\000\000"
    "\266\257\300\251\305\252\244\313\300\332\244\352\312\326\244\267\245\250\245\353\245\334\241\274\244\313\244\267\244\336\244\271\n\000\000\000"
    "\301\310\244\337\265\273 \244\316 \310\326\271\346(%d)\244\254 \311\324\300\265\244\307\244\271\241\243\300\265\314\314\301\310\244\337\244\316\265\273\244\313\244\312\244\303\244\306\244\244\244\336\244\273\244\363\n\000\000\000\000"
    "\266\257\300\251\305\252\244\313\245\267\245\347\245\353\245\300\241\274\245\271\245\353\241\274\244\313\244\267\244\336\244\271\n\000\000";
