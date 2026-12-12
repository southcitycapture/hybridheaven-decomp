#include "context.h"

extern void *battleBreathCreate(void *, void **);

void battleBreathAttack(void *arg0, s32 arg1) {
    u8 *s;
    battleShotCommandFire_Obj *o;
    extern s32 motionPlay();
    extern void battleFighterSetCamFollow();

    if ((s32)arg0 == D_801BBCCC) {
        s = D_801BC03C;
    } else {
        s = D_801BC3D8;
    }
    o = ((battleShotCommandFire_Arg *)arg0)->unk5C;
    s[0x392] = 0;
    battleFighterSetCamFollow(arg0, 1);
    if (o->anim.frame == 0) {
        s[0x2DA] = 0;
        if (((u16 *)arg0)[0x36 / 2] == 0x11D) {
            modelPlayVoiceResetExtra(arg0, arg1, 1);
        }
        if (s[0x2D9] == 5) {
            sndPlay(0x105);
        } else if (s[0x2D9] == 6) {
            sndPlay(0x106);
        } else {
            sndPlay(0x107);
        }
        battleBreathCreate(arg0, arg1);
        *(s16 *)(s + 0x312) = 0x3C;
    }
    motionPlay(arg1, o);
    *(s16 *)(s + 0x312) -= 1;
    if (*(s16 *)(s + 0x312) == 0) {
        if (o->unkC >= 0x16) {
            humanoidSetNodesMotion(arg1, modelGetExtraMotion(arg0), 0x180000);
        }
        gobjSetMidProc(arg0, battleShotWaitEnd);
    }
}
