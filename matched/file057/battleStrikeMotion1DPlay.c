#include "common.h"
#include "common.h"
typedef struct battleStrikeMotion1DTurn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeMotion1DTurn_Struct;
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
void battleStrikePrepare();
extern s32 motionPlay(s32, s32);
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern void *battleFighterMotionRequestIdx(s32, s32, s32);

typedef struct battleStrikeMotion1DPlay_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleStrikeMotion1DPlay_StructArg;

typedef struct battleStrikeMotion1DPlay_State {
    u8 pad[0x392];
    u8 unk392;
} battleStrikeMotion1DPlay_State;

void battleStrikeMotion1DPlay(battleStrikeMotion1DPlay_StructArg *arg0, s32 arg1) {
    s32 hit;
    battleStrikeMotion1DPlay_State *state;
    s32 temp_a2;
    battleStrikeMotion1DTurn_Struct position;

    temp_a2 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (battleStrikeMotion1DPlay_State *)D_801BC03C;
    } else {
        state = (battleStrikeMotion1DPlay_State *)D_801BC3D8;
    }
    hit = motionPlay(arg1, temp_a2);
    if (hit != 0) {
        battleFighterMotionRequestIdx(&position, (s32)arg0, 0);
        humanoidSetBodyMotion(arg1, position);
        gobjSetMidProc(arg0, battleStrikePrepare);
    }
    state->unk392 = 0;
}
