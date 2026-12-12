#include "context.h"
void battleFighterKnockOutBlend(s32 arg0, s32 arg1);
extern void battleMiGoaKnockOut(s32, s32);
s32 battleFighterStartKnockOut(s32 arg0, s32 arg1) {
    battleFighterControl_Struct3C *s;
    battleFighterControl_Player *p0;
    battleFighterControl_Player *p1;

    s = A->unk5C;
    if (arg0 == DEV->unkDC) {
        p0 = (battleFighterControl_Player *)&D_801BC03C;
    } else {
        p0 = (battleFighterControl_Player *)&D_801BC3D8;
    }
    if (arg0 != DEV->unkDC) {
        p1 = (battleFighterControl_Player *)&D_801BC03C;
    } else {
        p1 = (battleFighterControl_Player *)&D_801BC3D8;
    }
    if (DEV->unk1031 != 0xF) {
        p0->unk30.b[0] = (u16)((p0->unk30.b[0] & 0xFF9F) | 0x20);
        p0->unk30.b[0] = (u16)(p0->unk30.b[0] | 1);
        p0->unk30.b[0] |= 0x80;
        p0->unk30.b[2] &= 0xFF1F;
        p1->unk30.b[0] = (u16)(p1->unk30.b[0] & 0xFFFE);
        p1->unk30.b[0] |= 0x80;
        if (s->unk9C == 1 || s->unk9C == 2) {
            s->unk9C = 3;
        }
        battleFighterSetCamFollow(arg0, 1);
        motionClearHold(arg1, &s->unk22, s);
        humanoidSetNode22To24Motion(arg0, arg1, 0);
        modelPlayVoiceResetExtra(arg0, arg1, 2);
        if (A->unk36 == 0x11D) {
            battleMiGoaKnockOut(arg0, arg1);
            return;
        }
        gobjSetMidProc(arg0, battleFighterKnockOutBlend);
    }
}
