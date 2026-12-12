#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 gBattleGrappleIdleMotionReq[];
extern s32 motionPlay(s32, s32);
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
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

extern void motionSetLoop(s32, void *);
extern void humanoidSetBodyMotion(s32, battleGrappleBreakRecover_Copy);

typedef struct battleGrappleIdle_Vec {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} battleGrappleIdle_Vec;

typedef struct battleGrappleIdle_Sub {
    u8 pad0[0x1C];
    battleGrappleIdle_Vec unk1C;
} battleGrappleIdle_Sub;

typedef struct battleGrappleIdle_Obj {
    u8 pad0[0x5C];
    battleGrappleIdle_Sub *unk5C;
} battleGrappleIdle_Obj;

typedef struct battleGrappleIdle_BF {
    u8 pad0[0x30];
    u32 p0 : 1;
    u32 A : 2;
    u32 p1 : 6;
    u32 E : 2;
    u32 p2 : 5;
    u16 B : 3;
    u16 r32 : 13;
    u8 pad34[4];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 rest : 23;
} battleGrappleIdle_BF;

void battleGrappleIdle(battleGrappleIdle_Obj *arg0, s32 arg1) {
    u32 id;
    battleGrappleIdle_Sub *sub;
    battleGrappleIdle_Vec *v;
    battleGrappleIdle_Vec sp38;
    battleGrappleIdle_BF *a;
    battleGrappleIdle_BF *b;

    sub = arg0->unk5C;
    if (arg0 == (battleGrappleIdle_Obj *) D_801BBCCC) {
        a = (battleGrappleIdle_BF *) D_801BC03C;
    } else {
        a = (battleGrappleIdle_BF *) D_801BC3D8;
    }
    v = &sub->unk1C;
    if (arg0 != (battleGrappleIdle_Obj *) D_801BBCCC) {
        b = (battleGrappleIdle_BF *) D_801BC03C;
    } else {
        b = (battleGrappleIdle_BF *) D_801BC3D8;
    }
    a->H = 1;
    id = v->unk0;
    switch (id) {
    case 0x19000C9:
    case 0x19000CA:
    case 0x1900154:
        battleFighterSetCamFollow(arg0, 0);
        motionPlay(arg1, (s32) sub);
        battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 0);
        motionSetLoop(arg1, &v->unk6);
        if (!a->J) {
            b->I = 0;
            a->I = b->I;
            if (arg0 == (battleGrappleIdle_Obj *) D_801BBCCC && v->unk4 == 3) {
                battleGrabEffect(arg0, arg1, 4);
            }
        }
        b->K = 0;
        a->K = b->K;
        b->B = 0;
        a->B = b->B;
        break;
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
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay(arg1, (s32) sub) != 0) {
            if (!a->J) {
                b->I = 0;
                a->I = b->I;
            }
            b->K = 0;
            a->K = b->K;
            b->B = 0;
            a->B = b->B;
            battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 0);
            *v = *(battleGrappleIdle_Vec *) gBattleGrappleIdleMotionReq;
            if (a->J == 1) {
                if (a->I == 1) {
                    v->unk0 = 0x19000C9;
                } else {
                    v->unk0 = 0x19000CA;
                }
            }
            if (a->E == 3) {
                v->unk6 ^= 0x10;
            }
            humanoidSetBodyMotion(arg1, *(battleGrappleBreakRecover_Copy *) v);
        } else if (a->I == 2) {
            battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 1);
        }
        break;
    default:
        sp38 = *(battleGrappleIdle_Vec *) gBattleGrappleIdleMotionReq;
        if (a->J == 1) {
            if (a->I == 1) {
                sp38.unk0 = 0x19000C9;
            } else {
                sp38.unk0 = 0x19000CA;
            }
        }
        motionBlendToAll(arg1, (s32) sub, *(battleGrappleBreakRecover_Copy *) &sp38, 10);
        break;
    }
}
