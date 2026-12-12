#include "context.h"
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern s32 battleFighterFaceOpponentStep(s32, s32);
s32 battleGroundTechApproachSide(struct battleGroundTechApproachSide_Obj1 *arg0);
void battleGroundTechApproachPos(s32 *, s32, s32);                /* extern */
extern void battleApproachStartWalk(s32, s32, s32, s32);
void battleGroundTechApproachWalk(s32 arg0, s32 arg1);

extern s8 D_8038CC60;

void battleGroundTechApproachStart(s32 arg0, s32 arg1) {
    s32 sp24[3];

    if (battleFighterFaceOpponentStep(arg0, arg1) == 0) {
        D_8038CC60 = battleGroundTechApproachSide(arg0);
        battleGroundTechApproachPos(sp24, arg0, arg1);
        battleApproachStartWalk(arg0, arg1, sp24[0], sp24[2]);
        gobjSetMidProc(arg0, battleGroundTechApproachWalk);
    }
}
