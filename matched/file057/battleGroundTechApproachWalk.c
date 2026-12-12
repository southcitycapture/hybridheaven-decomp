#include "context.h"

extern void gobjSetMidProc(s32, void *);                    /* extern */
extern s32 battleFighterRotateToOpponent();
void battleGroundTechApproachPos(s32 *, s32, s32);                /* extern */
s32 battleApproachStep(s32, s32, s32, s32);              /* extern */
extern void battleGroundTechAlign();

void battleGroundTechApproachWalk(s32 arg0, s32 arg1) {
    s32 sp18[4];

    battleGroundTechApproachPos(&sp18[1], arg0, arg1);
    battleFighterRotateToOpponent(arg0, 0);
    if (battleApproachStep(arg0, arg1, sp18[1], sp18[3]) != 0) {
        gobjSetMidProc(arg0, battleGroundTechAlign);
    }
}
