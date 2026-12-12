#include "common.h"
#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern s32 battleFighterFaceOpponentStep(s32, s32);
typedef struct battleStrikeMotion1DPlay_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeMotion1DPlay_StructArg;
void battleStrikeMotion1DPlay(battleStrikeMotion1DPlay_StructArg *arg0, s32 arg1);

typedef struct battleStrikeMotion1DTurn_State {
    u8 pad[0x392];
    u8 unk392;
} battleStrikeMotion1DTurn_State;
extern void *battleFighterMotionRequestIdx(s32, s32, s32);

void battleStrikeMotion1DTurn(s32 arg0, s32 arg1) {
    battleStrikeMotion1DTurn_State *state;
    battleStrikeMotion1DTurn_Struct sp18;

    if (arg0 == D_801BBCCC) {
        state = (battleStrikeMotion1DTurn_State *)D_801BC03C;
    } else {
        state = (battleStrikeMotion1DTurn_State *)D_801BC3D8;
    }
    if (battleFighterFaceOpponentStep(arg0, arg1) == 0) {
        battleFighterMotionRequestIdx(&sp18, arg0, 0x1D);
        humanoidSetBodyMotion(arg1, sp18);
        gobjSetMidProc(arg0, (void (*)(void))battleStrikeMotion1DPlay);
    }
    state->unk392 = 0;
}
