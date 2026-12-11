#include "context.h"

typedef struct battleMiGoaStandUpWait_StructB {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 unk30_b31 : 1;      /* the fighter's flag word (battle.h unk30), by the width of each access */
    u32 ko : 2;
    u32 unk30_b19 : 10;
    u16 request : 3;
    u8 unk32_b5 : 3;
    u8 unk32_b0 : 5;
    u8 unk33_b5 : 3;
    u8 unk33_b3 : 2;
    u8 unk33_b0 : 3;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
    u8 pad3;
    u8 unk392;
} battleMiGoaStandUpWait_StructB;
extern battleMiGoaStandUpWait_StructA D_801BBBF0;
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand();
extern s32 func_80010550(s32, s32, void *);
extern void battleFighterControl();

typedef struct battleMiGoaStandUpWait_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleMiGoaStandUpWait_Arg0;

void battleMiGoaStandUpWait(void *arg0, s32 arg1) {
    battleMiGoaStandUpWait_StructB *v;
    s32 a5c;

    if (arg0 == D_801BBBF0.unkDC) {
        v = (battleMiGoaStandUpWait_StructB *)D_801BC03C;
    } else {
        v = (battleMiGoaStandUpWait_StructB *)D_801BC3D8;
    }
    a5c = ((battleMiGoaStandUpWait_Arg0 *)arg0)->unk5C;
    if (v->unk2 <= 0 || v->ko != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (D_801BBBF0.unk1031 != 0xF) {
        if (v->request == 5) {
            battleFighterOpenDefenceCommand(arg0, a5c);
            return;
        }
        v->unk33_b3 = 1;
        v->unk32_b5 = 1;
        if (func_80010550(arg1, a5c, arg0) != 0) {
            v->unk390 = 0;
            v->unk33_b3 = 0;
            gobjSetMidProc((s32)arg0, battleFighterControl);
        }
        v->unk392 = 0;
    }
}
