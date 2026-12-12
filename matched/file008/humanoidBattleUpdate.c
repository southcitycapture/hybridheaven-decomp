#include "common.h"

struct humanoidBattleUpdate_StructB {
    u8 pad[0x74];
    u8 unk74;
};

struct humanoidBattleUpdate_StructA {
    u8 pad[0x5C];
    struct humanoidBattleUpdate_StructB *unk5C;
};

s32 battleIsActive(void);
void func_801DBEE4(void *arg0, s32 arg1);
void battleFighterPushApart(void *arg0, s32 arg1);
extern u8 gGameWork[];

void humanoidBattleUpdate(struct humanoidBattleUpdate_StructA *arg0, s32 arg1) {
    struct humanoidBattleUpdate_StructB *temp;

    temp = arg0->unk5C;
    if ((temp->unk74 != 4) && (battleIsActive() == 1) && (gGameWork[0x1031] > 0) && (gGameWork[0x1031] < 0xE) && (*(void **) (gGameWork + 0xDC) != NULL) && (*(void **) (gGameWork + 0xE0) != 0) && (((u8 *) *(void **) (gGameWork + 0xDC))[0x63] != 0) && (*(void **) (gGameWork + 0xEC) != NULL) && (*(void **) (gGameWork + 0xF0) != 0) && (((u8 *) *(void **) (gGameWork + 0xEC))[0x63] != 0)) {
        battleFighterPushApart(arg0, arg1);
        func_801DBEE4(arg0, arg1);
    }
}
