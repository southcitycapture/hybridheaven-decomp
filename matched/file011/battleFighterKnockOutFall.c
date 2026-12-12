#include "context.h"
extern u16 motionScaleFrames(s32);
extern void battleLandingThud(s32, s32, s32);
extern void battleFighterDownWaitEnd();
struct battleFighterKnockOutFall_Struct {
    u8 pad0[0x20];
    u16 unk20;
    u8 pad22[2];
    f32 unk24;
};
/* the fighter's flag word at +0x30 (BattleFighter.unk30) as this function writes it: its top byte (bit 0 here is flag bit 24) */
struct battleFighterKnockOutFall_Flags {
    u8 pad0[0x30];
    u8 unk30;
};
void battleFighterKnockOutFall(s32 arg0, s32 arg1) {
    struct battleFighterKnockOutFall_Struct *s0;
    struct battleFighterQuickStep_Struct *s2;

    s0 = (struct battleFighterKnockOutFall_Struct *)((struct battleFighterQuickStep_Actor *)arg0)->unk5C;
    if (arg0 == ((struct battleFighterStartCommand11_Struct *)&gGameWork)->unkDC) {
        s2 = &D_801BC03C;
    } else {
        s2 = &D_801BC3D8;
    }
    if (((struct battleFighterStartCommand11_Struct *)&gGameWork)->unk1031 != 0xF) {
        if (motionScaleFrames((u16)(u32)(s0->unk24 * 6.0f)) == s0->unk20) {
            battleLandingThud(arg0, arg1, 0);
        } else if (motionScaleFrames((u16)(u32)(s0->unk24 * 18.0f)) == s0->unk20) {
            battleLandingThud(arg0, arg1, 1);
        }
        if (motionPlay(arg1, (s32)s0) != 0) {
            ((struct battleFighterKnockOutFall_Flags *)s2)->unk30 = (u8)(((struct battleFighterKnockOutFall_Flags *)s2)->unk30 & 0xFFFE);
            gobjSetMidProc(arg0, battleFighterDownWaitEnd);
        }
        s2->unk392 = 0;
    }
}
