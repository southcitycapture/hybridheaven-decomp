#include "common.h"

extern void gobjSetMidProc(s32, void *);                    /* extern */
extern s32 battleFighterFaceOpponentStep(s32, s32);
extern void battleApproachStartWalk(s32, s32, s32, s32);
extern void battleDownAttackApproachPos(s32 *, s32, s32);
extern void battleDownAttackApproachWalk(s32 arg0, s32 arg1);

void battleDownAttackApproachStart(s32 arg0, s32 arg1) {
    s32 sp1C[3];

    battleDownAttackApproachPos(sp1C, arg0, arg1);
    if (battleFighterFaceOpponentStep(arg0, arg1) == 0) {
        battleApproachStartWalk(arg0, arg1, sp1C[0], sp1C[2]);
        gobjSetMidProc(arg0, battleDownAttackApproachWalk);
    }
}
