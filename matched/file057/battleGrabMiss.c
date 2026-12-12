#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionPlay(s32, s32);
extern s32 battleFighterStartKnockOut(s32, s32);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern void battleFighterOpenDefenceCommand(void *arg0);

extern void battleFighterEndAction(s32, s32);

typedef struct battleGrabMiss_Entry {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 f0 : 1;
    u32 f1 : 2;
    u32 f2 : 6;
    u32 f3 : 2;
    u32 f4 : 2;
    u32 f5 : 3;
    u32 f6 : 3;
    u32 f7 : 13;
    u8 pad2[4];
    u8 b38_0 : 1;
    u8 b38_1 : 2;
    u8 b38_2 : 1;
    u8 b38_3 : 1;
    u8 b38_4 : 3;
    u8 pad39[0x359];
    u8 unk392;
} battleGrabMiss_Entry;

typedef struct battleGrabMiss_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleGrabMiss_Arg0;

void battleGrabMiss(battleGrabMiss_Arg0 *arg0, s32 arg1) {
    s32 sp1C = arg0->unk5C;
    battleGrabMiss_Entry *e;

    if (arg0 == *(void **)(gGameWork + 0xDC)) {
        e = (battleGrabMiss_Entry *)D_801BC03C;
    } else {
        e = (battleGrabMiss_Entry *)D_801BC3D8;
    }
    if (e->unk2 <= 0 || e->f1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] >= 0xA && gGameWork[0x1031] != 0xF) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] != 0xF) {
        if (e->f5 == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay(arg1, sp1C) != 0) {
            e->f3 = (e->f3 | 2);
            e->f6 = 0;
            e->b38_0 = 0;
            e->b38_2 = 0;
            e->b38_1 = 0;
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
        e->unk392 = 0;
    }
}
