#include "common.h"
extern u8 gProcDobjs[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 gBattleGrappleIdleMotionReq[];
extern u8 gGameWork[];
typedef struct battleGrabTry_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrabTry_Leaf;
typedef struct battleGrabTry_Mid {
    u8 pad0[0x2C];
    battleGrabTry_Leaf *unk2C;
} battleGrabTry_Mid;
typedef struct battleGrabTry_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrabTry_Copy;
typedef struct battleGrabTry_Sub {
    u8 pad0[0x1C];
    battleGrabTry_Copy unk1C;
} battleGrabTry_Sub;
typedef struct battleGrabTry_Obj {
    u8 pad0[0x24];
    battleGrabTry_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrabTry_Sub *unk5C;
} battleGrabTry_Obj;
typedef struct battleGrabTry_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    battleGrabTry_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrabTry_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} battleGrabTry_Globals;
#define GL ((battleGrabTry_Globals *)gGameWork)
#define WRAP13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
extern s32 motionPlay(s32, s32);
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
typedef struct battleGrappleIdle_Vec {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} battleGrappleIdle_Vec;
extern void humanoidSetBodyMotion(s32, battleGrappleIdle_Vec);
typedef struct battleGrabTry_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 b31 : 1;
    u32 A : 2;
    u32 C : 4;
    u32 D : 1;
    u32 b23 : 1;
    u32 E : 2;
    u32 b19 : 2;
    u16 B : 3;
    u16 F : 3;
    u16 b12 : 5;
    u16 L : 1;
    u16 b6 : 7;
    u8 pad34[0x38 - 0x34];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 b22 : 23;
    u8 pad3C[0x44 - 0x3C];
    s16 unk44;
    u8 pad46[0x2D8 - 0x46];
    u8 unk2D8;
    u8 pad2D9[0x2DE - 0x2D9];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x392 - 0x2E9];
    u8 unk392;
    u8 pad393;
    u8 unk394;
} battleGrabTry_Entry;
extern void battleGrappleAlign();
typedef struct battleGrappleAlign_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} battleGrappleAlign_StructF;
typedef struct battleGrappleAlign_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleAlign_StructLeaf;
typedef struct battleGrappleAlign_StructMid {
    u8 pad0[0x2C];
    battleGrappleAlign_StructLeaf *unk2C;
} battleGrappleAlign_StructMid;
typedef struct battleGrappleAlign_StructObj {
    u8 pad0[0x24];
    battleGrappleAlign_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrappleAlign_StructF *unk5C;
} battleGrappleAlign_StructObj;
extern void battleGrabEffect(void *, s32, s32);

extern s32 gobjCollectDobjs();

void battleGrappleStep(battleGrabTry_Obj *arg0, s32 arg1, s16 arg2) {
    battleGrabTry_Obj *other;
    battleGrabTry_Sub *sub;
    battleGrabTry_Sub *otherSub;
    battleGrappleBreakRecover_Copy sp58;
    battleGrabTry_Copy *copy;
    battleGrabTry_Copy *otherCopy;
    battleGrabTry_Entry *ent;
    battleGrabTry_Entry *opp;
    s16 ang;
    s16 delta;
    u32 first;
    s32 second;
    u8 dir;
    s16 mag;

    other = (arg0 != GL->unkDC) ? GL->unkDC : GL->unkEC;
    sub = arg0->unk5C;
    otherSub = other->unk5C;
    copy = &sub->unk1C;
    otherCopy = &otherSub->unk1C;
    ent = (arg0 == GL->unkDC) ? (battleGrabTry_Entry *) D_801BC03C : (battleGrabTry_Entry *) D_801BC3D8;
    opp = (arg0 != GL->unkDC) ? (battleGrabTry_Entry *) D_801BC03C : (battleGrabTry_Entry *) D_801BC3D8;
    if (arg0 == GL->unkDC) {
        ang = GL->unkB98;
    } else {
        ang = (s16)(GL->unkB98 + 0x1000) & 0x1FFF;
    }
    ent->H = 1;
    delta = (s16)(arg2 - ang) & 0x1FFF;
    mag = delta;
    if (!ent->J) {
        if (ent->E == 3) {
            mag = (s16)(0x2000 - delta) & 0x1FFF;
        }
        if (mag < 0x400 || mag > 0x1C00) {
            first = 0x1900082;
            second = 0x1900083;
            dir = 1;
        } else if (mag <= 0xC00) {
            first = 0x1900088;
            second = 0x1900089;
            dir = 4;
        } else if (mag < 0x1400) {
            first = 0x1900084;
            second = 0x1900085;
            dir = 2;
        } else {
            first = 0x1900086;
            second = 0x1900087;
            dir = 3;
        }
    } else {
        mag = WRAP13(delta) < 0 ? -WRAP13(delta) : WRAP13(delta);
        if (mag < 0x800) {
            first = 0x19000A2;
            second = 0x19000A3;
            dir = 1;
        } else {
            first = 0x19000A4;
            second = 0x19000A5;
            dir = 2;
        }
    }
    switch ((u32) copy->unk0) {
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
        if (motionPlay(arg1, (s32) sub) != 0) {
            battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 0);
            battleGrabEffect(arg0, arg1, 3);
            copy->unk4 = 0;
            copy->unk6 = 0;
            copy->unk0 = first;
            if (ent->E == 3) {
                copy->unk6 ^= 0x10;
            }
            copy->unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, *(battleGrappleIdle_Vec *) copy);
            if (!ent->J) {
                ((u8 *) ent)[0x38] = (((u8 *) ent)[0x38] & 0xFFF3) | 4;
                ((u8 *) opp)[0x38] = (((u8 *) opp)[0x38] & 0xFFF3) | 8;
            }
            opp->K = dir;
            ent->K = dir;
            ent->F = opp->F = 1;
            otherCopy->unk0 = second;
            otherCopy->unk4 = 0;
            otherCopy->unk6 = 0;
            if (ent->E == 3) {
                otherCopy->unk6 ^= 0x10;
            }
            otherCopy->unk8 = 1.0f;
            gobjCollectDobjs(other);
            humanoidSetBodyMotion((s32) gProcDobjs, *(battleGrappleIdle_Vec *) otherCopy);
            gobjCollectDobjs(arg0);
        } else if (ent->I == 2) {
            battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 1);
        }
        break;
    case 0x19000C9:
    case 0x19000CA:
    case 0x1900154:
        ent->F = opp->F = 1;
        copy->unk0 = first;
        copy->unk4 = 0;
        copy->unk6 = 0;
        if (ent->E == 3) {
            copy->unk6 ^= 0x10;
        }
        copy->unk8 = 1.0f;
        humanoidSetBodyMotion(arg1, *(battleGrappleIdle_Vec *) copy);
        otherCopy->unk4 = 0;
        otherCopy->unk6 = 0;
        otherCopy->unk0 = second;
        if (ent->E == 3) {
            otherCopy->unk6 ^= 0x10;
        }
        otherCopy->unk8 = 1.0f;
        gobjCollectDobjs(other);
        humanoidSetBodyMotion((s32) gProcDobjs, *(battleGrappleIdle_Vec *) otherCopy);
        gobjCollectDobjs(arg0);
        break;
    default:
        sp58 = *(battleGrappleBreakRecover_Copy *) gBattleGrappleIdleMotionReq;
        if (ent->J == 1) {
            if (ent->I == 1) {
                sp58.unk0 = 0x19000C9;
            } else {
                *(u32 *)&sp58.unk0 = 0x19000CAU;
            }
        }
        motionBlendToAll(arg1, (s32) sub, sp58, 10);
        break;
    }
}
