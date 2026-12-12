#include "context.h"


extern s32 battleFighterFaceOpponentStep();
extern void *battleFighterMotionRequestIdx(s32, s32, s32);
extern void humanoidSetBodyMotion(s32 arg0, struct battleFighterTurnToOpponent_Struct arg1);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void battleFighterControl();

void battleFighterTurnToOpponent(s32 arg0, s32 arg1) {
    struct battleFighterTurnToOpponent_Struct sp1C;

    if (battleFighterFaceOpponentStep() == 0) {
        battleFighterMotionRequestIdx(&sp1C, arg0, 0);
        humanoidSetBodyMotion(arg1, sp1C);
        gobjSetMidProc(arg0, battleFighterControl);
    }
}
