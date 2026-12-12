#include "common.h"
typedef struct battleGrappleBreakRecover_Copy { int a; int b; int c; } battleGrappleBreakRecover_Copy;
typedef struct battleGrabTry_Obj { int a; } battleGrabTry_Obj;
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern void battleFighterStartBattleEnd(void *arg0, s32 arg1);
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand(void *);
extern s32 battleFighterRotateToOpponent();
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern void battleFighterMotionRequestIdx(battleStrikeMotion1DTurn_Struct *, s32, s32);
void battleLCActionPlay(void *arg0, s32 arg1);


typedef struct battleLCActionBlend_Struct4 {
    u8 b[4];
} battleLCActionBlend_Struct4;

extern battleLCActionBlend_Struct4 D_80386438;

typedef struct battleLCActionBlend_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleLCActionBlend_Arg0;

void battleLCActionBlend(battleLCActionBlend_Arg0 *arg0, s32 arg1) {
    s32 sp44;
    u8 *t0;
    battleGrappleBreakRecover_Copy sp34;
    battleLCActionBlend_Struct4 sp30;
    u32 w;

    sp44 = arg0->unk5C;
    if ((u8 *)arg0 == *(u8 **)(gGameWork + 0xDC)) {
        t0 = D_801BC03C;
    } else {
        t0 = D_801BC3D8;
    }
    sp30 = D_80386438;
    if (*(s16 *)(t0 + 2) <= 0 || ((*(u32 *)(t0 + 0x30) * 2) >> 30) != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] >= 0xA && gGameWork[0x1031] != 0xF) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] != 0xF) {
        if ((*(u16 *)(t0 + 0x30) & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        t0[0x32] = (t0[0x32] & 0xFFFC) | 1;
        t0[0x32] = (t0[0x32] & 0x1F) | 0x20;
        battleFighterRotateToOpponent(arg0, 0, arg1, &sp30);
        w = *(u32 *)(t0 + 0x30);
        {
            extern void battleFighterMotionRequestIdx();
            if (((w << 9) >> 30) == 3) {
                battleFighterMotionRequestIdx(&sp34, arg0, sp30.b[((w << 20) >> 30) ^ 1], &sp30);
            } else {
                battleFighterMotionRequestIdx(&sp34, arg0, sp30.b[(w << 20) >> 30], &sp30);
            }
        }
        if (motionBlendToAll(arg1, sp44, sp34, 3) != 0) {
            gobjSetMidProc(arg0, battleLCActionPlay);
        }
        t0[0x392] = 0;
    }
}
