#include "context.h"

extern s32 D_802233B0();
struct battlePullUpPlay_Arg;
void battlePullUpPlay(struct battlePullUpPlay_Arg *arg0, s32 arg1);

void battlePullUpStart(s32 arg0, s32 arg1) {
    s32 sp44;
    struct battlePullUpApproachStart_Struct *v0;
    struct battlePullUpApproachStart_Struct *a2;
    battleDownEvadeRoll_Struct3 sp30;

    sp44 = ((battleDownAttackStart_Arg *)arg0)->unk5C;
    if ((void *)arg0 == (void *)gGameWork.unkDC) {
        v0 = (void *)D_801BC03C;
    } else {
        v0 = (void *)D_801BC3D8;
    }
    if ((void *)arg0 != (void *)gGameWork.unkDC) {
        a2 = (void *)D_801BC03C;
    } else {
        a2 = (void *)D_801BC3D8;
    }
    if (*((u8 *)&gGameWork + 0x1031) != 0xF) {
        if ((v0->unk2 <= 0) || (v0->b != 0)) {
            D_802233B0(arg0, arg1, a2, &gGameWork);
            return;
        }
        if (v0->d == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterRotateToOpponent(arg0, 0, a2, &gGameWork);
        if ((a2->c == 0) || (a2->b != 0) || (a2->unk2 <= 0)) {
            motionResetBlend(arg1, sp44);
            gobjSetMidProc(arg0, battleFighterControl);
            return;
        }
        sp30 = battleFighterMotionRequest(arg0, 0x019001C0);
        *(f32 *)&sp30.w[2] = (1.2f);
        if (motionBlendToAll(arg1, sp44, sp30, 5) != 0) {
            gobjSetMidProc(arg0, battlePullUpPlay);
        }
    }
}
