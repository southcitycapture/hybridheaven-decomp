#include "common.h"
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionPlay(s32, s32);
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
typedef struct battleGrabTry_Obj { u8 pad[0x5C]; s32 unk5C; } battleGrabTry_Obj;
typedef struct battleGrabTry_Words { s32 unk0; s32 unk4; s32 unk8; } battleGrabTry_Words;


typedef struct battleGrappleGoBehindEnd_StructV {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 f30a : 1;
    u32 f30b : 2;
    u32 f30c : 6;
    u32 f30d : 2;
    u32 f30e1 : 5;
    u32 f32 : 3;
    u32 f30e2 : 13;
    u8 pad34[2];
    u8 unk36;
    u8 unk37;
    u32 f38a : 1;
    u32 f38b : 2;
    u32 f38c : 1;
    u32 f38d : 2;
    u32 f38e : 26;
    u8 pad3C[0x328 - 0x3C];
    u8 unk328;
} battleGrappleGoBehindEnd_StructV;

typedef struct battleGrappleGoBehindEnd_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleGoBehindEnd_Copy;

typedef struct battleGrappleGoBehindEnd_Sub {
    u8 pad0[0x1C];
    battleGrappleGoBehindEnd_Copy unk1C;
} battleGrappleGoBehindEnd_Sub;

typedef struct battleGrappleGoBehindEnd_Glob {
    u8 pad0[0xDC];
    battleGrabTry_Obj *unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleGoBehindEnd_Glob;

typedef struct battleGrappleGoBehindEnd_S12 {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleGoBehindEnd_S12;

typedef struct battleGrappleGoBehindEnd_Mid {
    u8 pad0[0x2C];
    battleGrappleGoBehindEnd_S12 *unk2C;
} battleGrappleGoBehindEnd_Mid;

extern u8 gBattleGrappleIdleMotionReq[];
extern u8 battleGrappleControl[];

void battleGrappleGoBehindEnd(battleGrabTry_Obj *arg0, s32 *arg1) {
    battleGrappleGoBehindEnd_Sub *sp1C;
    battleGrappleGoBehindEnd_StructV *v;
    battleGrappleGoBehindEnd_Copy *t0;

    sp1C = (battleGrappleGoBehindEnd_Sub *)arg0->unk5C;
    if (arg0 == ((battleGrappleGoBehindEnd_Glob *)gGameWork)->unkDC) {
        v = (battleGrappleGoBehindEnd_StructV *)D_801BC03C;
    } else {
        v = (battleGrappleGoBehindEnd_StructV *)D_801BC3D8;
    }
    if (v->unk2 <= 0 || v->f30b != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (((battleGrappleGoBehindEnd_Glob *)gGameWork)->unk1031 != 0xF) {
        v->f38b = 1;
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay((s32)arg1, (s32)sp1C) != 0) {
            v->unk328 = 0;
            v->f32 = 0;
            v->f38c = 1;
            *(battleGrabTry_Words *)&sp1C->unk1C = *(battleGrabTry_Words *)gBattleGrappleIdleMotionReq;
            t0 = &sp1C->unk1C;
            if (v->f38d == 1) {
                t0->unk0 = 0x19000C9;
                (*(battleGrappleGoBehindEnd_Mid **)arg1)->unk2C->unk12 += 0x1000;
                (*(battleGrappleGoBehindEnd_Mid **)arg1)->unk2C->unk12 &= 0x1FFF;
            } else {
                t0->unk0 = 0x19000CA;
            }
            t0->unk8 = 1.0f;
            if (v->f30d == 3) {
                t0->unk6 ^= 0x10;
            }
            humanoidSetBodyMotion((s32)arg1, *(battleStrikeMotion1DTurn_Struct *)t0);
            motionPlay((s32)arg1, (s32)sp1C);
            gobjSetMidProc(arg0, battleGrappleControl);
        }
    }
}
