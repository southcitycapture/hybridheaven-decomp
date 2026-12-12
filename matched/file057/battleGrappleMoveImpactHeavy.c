#include "context.h"

void battleGrappleMoveImpactHeavy(s32 arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4) {
    battleGrappleMoveImpact_Struct sp1C;

    ((u8 *)arg3)[0x2FA] = 1;
    humanoidGetNodePos(&sp1C, arg1, arg2, arg4);
    battleStrikeHitEffect(arg0, sp1C);
    battleOpponentPlaySound(arg0, 0x3BB);
    battleFighterRumblePlay(arg0, 0xF, 6);
}
