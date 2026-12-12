#include "context.h"

extern battleDownAttackTakeHit_Anim D_80387B20;
extern void battleStrikeClearHitNodes(void *, s32);
extern void battleDownWait();

extern void humanoidSetBodyMotion();
void battleDownEvadeGetUp(struct battleDownEvadeRoll_Arg *arg0, s32 arg1) {
    s32 obj;
    battleDownAttackTakeHit_State *state;
    battleDownAttackTakeHit_Anim anim;

    obj = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (battleDownAttackTakeHit_State *)D_801BC03C;
    } else {
        state = (battleDownAttackTakeHit_State *)D_801BC3D8;
    }
    anim = D_80387B20;
    battleFighterSetCamFollow(arg0, 1);
    if (motionPlay(arg1, obj)) {
        state->b30_0 = 0;
        state->b30_7 = 0;
        state->b31_65 = 0;
        state->b38_7 = 0;
        state->b38_4 = 0;
        state->unk2FA = 0;
        battleStrikeClearHitNodes(arg0, arg1);
        if (state->b31_43 == 2) {
            state->b31_43 = 3;
            anim.id = 0x0190001D;
        }
        if (state->b31_43 == 3) {
            anim.id = 0x0190001D;
        } else {
            anim.id = 0x0190001B;
        }
        humanoidSetBodyMotion((void *)arg1, anim);
        gobjSetMidProc((s32)arg0, battleDownWait);
    }
}
