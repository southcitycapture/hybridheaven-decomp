#include "common.h"
#include "common.h"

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
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 gProcDobjs[];
extern battlePullUpLiftOpponent_Struct D_80387B2C;
extern void gobjSetMidProc(s32, void *);
extern void gobjCollectDobjs(void *);
extern void motionResetBlend(s32, s32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void sndPlay(s32);
extern void battleFighterSetCamFollow(void *, s32);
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
