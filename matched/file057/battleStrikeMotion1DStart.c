#include "common.h"
#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern s32 battleFighterRotateToOpponent();
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleGetLimbNodePos_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGetLimbNodePos_Struct;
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
void battleStrikeMotion1DTurn(s32 arg0, s32 arg1);
extern void battleStrikeMotion1DPlay();
extern s32 battleFighterMotionIndex(s32);
extern s32 battleFighterStartTurnMotion(void *, void *);

void battleStrikeMotion1DStart(battleStrikePlaySwingSound_Struct0 *arg0, s32 arg1) {
    s32 sp44;
    s32 mode;
    u16 var_v1;
    u8 sp3D;
    battleStrikeWaitOpponent_Struct *var_s0;
    battleStrikeMotion1DTurn_Struct sp2C;

    sp44 = ((battleGetLimbNodePos_Struct *)arg0)->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_s0 = (battleStrikeWaitOpponent_Struct *)D_801BC03C;
    } else {
        var_s0 = (battleStrikeWaitOpponent_Struct *)D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 1);
    if (arg0->unk36 == 0x11D) {
        sp3D = 0;
    } else {
        sp3D = battleFighterRotateToOpponent(arg0, 0);
    }
    if (battleFighterMotionIndex(sp44) == 0) {
        var_v1 = 1;
    } else {
        if (var_s0->f == 0) {
            var_s0->f = var_s0->unk2F9 + 2;
        }
        battleFighterMotionRequestIdx(&sp2C, (s32)arg0, 0);
        mode = (var_s0->f != 0) ? 3 : 10; var_v1 = motionBlendToAll(arg1, sp44, *(battleGrappleBreakRecover_Copy *)&sp2C, mode);
    }
    if (var_v1 != 0) {
        if (var_s0->f == 0) {
            var_s0->f = var_s0->unk2F9 + 2;
        }
        if (sp3D != 0) {
            battleFighterStartTurnMotion(arg0, arg1);
            gobjSetMidProc(arg0, battleStrikeMotion1DTurn);
        } else {
            battleFighterMotionRequestIdx(&sp2C, (s32)arg0, 0x1D);
            humanoidSetBodyMotion(arg1, sp2C);
            gobjSetMidProc(arg0, battleStrikeMotion1DPlay);
        }
    }
    var_s0->unk392 = 0;
}
