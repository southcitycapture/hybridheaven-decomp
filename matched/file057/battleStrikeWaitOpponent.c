#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern s32 battleFighterRotateToOpponent();
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
typedef struct battleStrikeWaitOpponent_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} battleStrikeWaitOpponent_Struct;
void battleStrikeWaitOpponentEnd(void *arg0, void *arg1);


typedef struct battleStrikeWaitOpponent_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} battleStrikeWaitOpponent_Vec;

typedef struct battleStrikeWaitOpponent_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x24];
    s32 unk5C;
} battleStrikeWaitOpponent_Arg0;

void battleStrikeWaitOpponent(battleStrikeWaitOpponent_Arg0 *arg0, s32 arg1) {
    s32 sp44;
    battleStrikeWaitOpponent_Struct *v;
    battleStrikeWaitOpponent_Vec sp2C;

    sp44 = arg0->unk5C;
    v = (battleStrikeWaitOpponent_Struct *) ((s32) arg0 == D_801BBCCC ? D_801BC03C : D_801BC3D8);
    if (arg0->unk36 != 0x11D) {
        battleFighterRotateToOpponent(arg0, 0);
    }
    if (v->f == 0) {
        v->f = v->unk2F9 + 2;
    }
    battleFighterMotionRequestIdx((void *) &sp2C, (s32) arg0, 0);
    if (motionBlendToAll(arg1, sp44, *(battleGrappleBreakRecover_Copy *) &sp2C, v->f != 0 ? 3 : 0xA) & 0xFF) {
        gobjSetMidProc(arg0, (void *) battleStrikeWaitOpponentEnd);
    }
    v->unk392 = 0;
}
