#include "common.h"

typedef struct battleItemFxBooster_Struct {
    u8 pad[0x30];
    u8 unk30;
    u8 pad31[0x1B];
    s16 unk4C;
} battleItemFxBooster_Struct;

typedef struct battleItemFxBooster_StructArg {
    u8 pad[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxBooster_StructArg;

void gobjSetMidProc(void *, void *);
void sndPlay(s32);
void func_801CE330(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern battleItemFxBooster_Struct *gBattleFxObj;
extern void battleItemFxBoosterEnd();

void battleItemFxBooster(battleItemFxBooster_StructArg *arg0, s32 arg1) {
    s32 var_v0;

    if (gBattleFxObj->unk30 == 0x21) {
        var_v0 = 0;
    } else {
        var_v0 = 0x60;
    }
    func_801CE330(arg0, 2, arg0->unk6C, arg0->unk70, arg0->unk74, 0xFF, var_v0, 0, 0xFF, 0xFF, var_v0, 0, 0, 0x1E, 0x5A, (0.01f), 9);
    sndPlay(0x10A);
    gBattleFxObj->unk4C = 1;
    gobjSetMidProc(arg0, battleItemFxBoosterEnd);
}
