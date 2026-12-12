#include "context.h"

typedef struct battleStandUpPlay_StructA {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u8 unk30;
    u8 unk31_a : 3;
    u8 unk31_b : 2;
    u8 unk31_c : 3;
    u8 pad32;
    u8 unk33_a : 1;
    u8 unk33_b : 7;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleStandUpPlay_StructA;
typedef struct battleStandUpPlay_StructI {
    u8 pad0[0x1C];
    s32 unk1C;
} battleStandUpPlay_StructI;
typedef struct battleStandUpPlay_StructO {
    u8 pad0[0x5C];
    battleStandUpPlay_StructI *unk5C;
} battleStandUpPlay_StructO;

extern s32 battleFighterFacingOpponent();
extern s32 battleOpponentEnemyByte56(void *);
extern void battleFighterSetCamFollow(s32, s32);
extern void battleStrikeReturn();

void battleStandUpPlay(s32 arg0, s32 arg1) {
    battleStandUpPlay_StructA *a;
    battleStandUpPlay_StructI *p;
    s32 v;

    if (arg0 == *(s32 *)((u8 *)&gGameWork + 0xDC)) {
        a = (battleStandUpPlay_StructA *)&D_801BC03C;
    } else {
        a = (battleStandUpPlay_StructA *)&D_801BC3D8;
    }
    p = ((battleStandUpPlay_StructO *)arg0)->unk5C;
    a->unk392 = 0;
    if (a->unk2 <= 0) {
        gobjSetMidProc(arg0, battleFighterDownWaitEnd);
        return;
    }
    if (((u8 *)&gGameWork)[0x1031] != 0xF) {
        if ((*(u16 *)&a->unk30 & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        v = p->unk1C;
        if (v == 0x0190001A) {
            a->unk31_b = 3;
        } else if (v == 0x01900075 || v == 0x01900077) {
            a->unk31_b = 0;
        }
        if (battleFighterFacingOpponent(arg0, a) != 0 || battleOpponentEnemyByte56(a) == 0) {
            a->unk33_a = 0;
        } else {
            a->unk33_a = 1;
        }
        if (func_801DB6B8(arg0, arg1, 0) != 0) {
            battleFighterSetCamFollow(arg0, 0);
            gobjSetMidProc(arg0, battleStrikeReturn);
        }
    }
}
