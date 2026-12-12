#include "common.h"
extern s32 D_80006214(void *);
extern u8 gProcDobjs[];
typedef struct battlePartResultShowAttackUps_StructGlobal {
    u8 pad0[0x21];
    u8 unk21;
    u8 unk22;
} battlePartResultShowAttackUps_StructGlobal;
extern battlePartResultShowAttackUps_StructGlobal gBattleGrowthLog;
extern void gobjSetMidProc(void *, s32);
extern void dobjCreateFillRect2(void *, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void battleResultAddSprite(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, u8 *a7);
typedef struct battlePartResultShowAttackUps_Struct {
    u8 pad0[0x9C];
    u8 unk9C;
    u8 pad9D[0xA9 - 0x9D];
    u8 unkA9;
    u8 padAA[0xB0 - 0xAA];
    s16 unkB0;
} battlePartResultShowAttackUps_Struct;
void battlePartResultShowAttackUps(battlePartResultShowAttackUps_Struct *arg0, void *arg1);
extern void battlePartResultShowDefenseUps();
extern void battlePartResultWait();

extern s32 battlePartLevelUpAddSprite(void *, s16, s16, s32, s32, s8 *);
extern void battlePartResultAddFigurePiece(void *, s32, s32, s32, s8 *);
extern s8 D_801BCC20;

struct battlePartResultInit_Struct {
    u8 pad0[0x9C];
    u8 unk9C;
    u8 pad9D[0xC];
    u8 unkA9;
    u8 padAA;
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
};

struct battlePartResultInit_StructColor {
    u8 pad0[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
};

struct battlePartResultInit_StructEntry {
    u8 pad0[0x30];
    struct battlePartResultInit_StructColor *unk30;
};

void battlePartResultInit(struct battlePartResultInit_Struct *arg0, s32 arg1) {
    s8 sp77;
    s32 i;

    if ((gBattleGrowthLog.unk21 == 0) && (gBattleGrowthLog.unk22 == 0)) {
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, battlePartResultWait);
        return;
    }
    dobjCreateFillRect2(arg0, &sp77, 0x24, 0x38, 0xF0, 0x8C, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
    i = 0;
    do {
        battlePartResultAddFigurePiece(arg0, 0xF2, 0x5A, i & 0xFF, &sp77);
        i = (i + 1) & 0xFF;
    } while (i < 6);
    D_801BCC20 = 0;
    i = 0;
    arg1 = 0;
    do {
        battlePartLevelUpAddSprite(arg0, (s16)(((arg1 / 2) * 0x44) + 0x28), (s16)(((arg1 % 2) * 0x18) + 0x48), 0x20, 6, &sp77);
        battlePartLevelUpAddSprite(arg0, (s16)(((arg1 / 2) * 0x44) + 0x28), (s16)(((arg1 % 2) * 0x18) + 0x48), 0x20, i, &sp77);
        arg1 = (i = (i + 1) & 0xFF);
    } while (i < 6);
    D_801BCC20 = 1;
    i = 0;
    arg1 = 0;
    do {
        battlePartLevelUpAddSprite(arg0, (s16)(((arg1 / 2) * 0x44) + 0x28), (s16)(((arg1 % 2) * 0x18) + 0x90), 0x20, 6, &sp77);
        battlePartLevelUpAddSprite(arg0, (s16)(((arg1 / 2) * 0x44) + 0x28), (s16)(((arg1 % 2) * 0x18) + 0x90), 0x20, i, &sp77);
        arg1 = (i = (i + 1) & 0xFF);
    } while (i < 6);
    battleResultAddSprite(arg0, 0x28, 0x3C, 0xFF, 0x80, 0, 8, (u8 *)&sp77);
    battleResultAddSprite(arg0, 0x28, 0x84, 0, 0x80, 0xFF, 9, (u8 *)&sp77);
    battlePartResultAddFigurePiece(arg0, 0xF2, 0x5C, 6, &sp77);
    battlePartResultAddFigurePiece(arg0, 0xF2, 0x9C, 7, &sp77);
    arg0->unkAB = D_80006214(arg0);
    for (i = 7; i < 0x1F; i = (i + 1) & 0xFF) {
        ((struct battlePartResultInit_StructEntry **)gProcDobjs)[i]->unk30->unk8 /= 4;
        ((struct battlePartResultInit_StructEntry **)gProcDobjs)[i]->unk30->unk9 /= 4;
        ((struct battlePartResultInit_StructEntry **)gProcDobjs)[i]->unk30->unkA /= 4;
    }
    arg0->unkA9 = 0;
    arg0->unk9C = 0;
    arg0->unkB0 = 0xA;
    if (gBattleGrowthLog.unk21 == 0) {
        gobjSetMidProc(arg0, battlePartResultShowDefenseUps);
        return;
    }
    gobjSetMidProc(arg0, battlePartResultShowAttackUps);
}
