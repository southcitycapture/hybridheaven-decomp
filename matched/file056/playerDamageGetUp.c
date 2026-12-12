#include "context.h"

extern s32 playerDamageCheckDead();
void playerDamageGetUp(playerDamageKnockback_StructA *arg0, s32 arg1) {
    playerDamageKnockback_StructP *sp[1];
    playerDamageKnockback_StructV *q;
    playerDamageKnockback_StructE *e;
    extern s32 motionPlay();
    extern void playerDamageGetUpEnd();
    sp[0] = arg0->unk5C;
    if (playerDamageCheckDead((struct playerDamageCheckDead_StructB *)arg0) == 0) {
        q = D_801BBCD0->unk2C;
        if (func_801C5A1C(q->unk4, q->unk8 + 1.0, q->unkC, q->unk4, q->unk8 - 7.0, q->unkC) != 0) {
            if (motionPlay(arg1, (s32)sp[0]) != 0) {
                if (D_80388A6C == 1 || D_80388A6C == 2) {
                    e = (playerDamageKnockback_StructE *)sp[0];
                    ((playerDamageKnockback_StructP *)e)->e.w0 = 0x01900075;
                    e = &((playerDamageKnockback_StructP *)e)->e;
                } else {
                    e = (playerDamageKnockback_StructE *)sp[0];
                    ((playerDamageKnockback_StructP *)e)->e.w0 = 0x01900077;
                    e = &((playerDamageKnockback_StructP *)e)->e;
                }
                e->h4 = 0;
                e->h6 = 0;
                humanoidSetBodyMotion(arg1, *e);
                gobjSetMidProc(arg0, playerDamageGetUpEnd);
            }
        }
    }
}
