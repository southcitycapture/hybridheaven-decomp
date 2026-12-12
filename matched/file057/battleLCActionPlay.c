#include "context.h"

extern void battleFighterStartBattleEnd(void *arg0, s32 arg1);
extern s32 battleFighterRotateToOpponent();
extern void battleFighterEndAction();

typedef struct battleLCActionPlay_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
} battleLCActionPlay_Obj;

typedef struct battleLCActionPlay_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x2C];
    u8 unk30[4];
    u8 pad2[0x392 - 0x34];
    u8 unk392;
} battleLCActionPlay_Entry;

extern s32 battleFighterStartKnockOut(s32, s32);
extern void battleFighterOpenDefenceCommand(void *);
void battleLCActionPlay(void *arg0, s32 arg1) {
    s32 sp1C;
    battleLCActionPlay_Entry *var_v1;

    sp1C = ((battleLCActionPlay_Obj *) arg0)->unk5C;
    if (arg0 == *(void **) &gGameWork[0xDC]) {
        var_v1 = (battleLCActionPlay_Entry *) D_801BC03C;
    } else {
        var_v1 = (battleLCActionPlay_Entry *) D_801BC3D8;
    }
    if ((var_v1->unk2 <= 0) || (((u32) (*(u32 *) var_v1->unk30 * 2) >> 0x1E) != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (((s32) gGameWork[0x1031] >= 0xA) && (gGameWork[0x1031] != 0xF)) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] != 0xF) {
        battleFighterRotateToOpponent(arg0, 0);
        if ((*(u16 *) var_v1->unk30 & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (motionPlay(arg1, sp1C) != 0) {
            var_v1->unk30[2] = (u8) (var_v1->unk30[2] & 0xFF1F);
            gobjSetMidProc(arg0, (void *) battleFighterEndAction);
        }
        var_v1->unk392 = 0;
    }
}
