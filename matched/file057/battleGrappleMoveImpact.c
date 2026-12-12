#include "common.h"

typedef struct battleGrappleMoveImpact_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleMoveImpact_Struct;

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 battleFighterRumblePlay(s32, s32, s32);
void battleOpponentPlaySound(s32, u16);
extern void battleStrikeHitEffect();

void battleGrappleMoveImpact(s32 arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4, u16 arg5) {
    battleGrappleMoveImpact_Struct sp1C;

    ((u8 *)arg3)[0x2FA] = 1;
    humanoidGetNodePos(&sp1C, arg1, arg2, arg4);
    battleStrikeHitEffect(arg0, sp1C);
    battleOpponentPlaySound(arg0, arg5);
    battleFighterRumblePlay(arg0, 0x14, 4);
}
