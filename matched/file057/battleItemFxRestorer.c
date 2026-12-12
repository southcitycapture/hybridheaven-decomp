#include "common.h"

typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;

typedef struct battleItemFxRestorer_StructArg {
    u8 pad0[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxRestorer_StructArg;

void gobjSetMidProc(void *arg0, void *arg1);
void sndPlay(s32 arg0);
s32 func_801CE3F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, f32 arg15, s32 arg16);
extern void battleItemFxWaitEnd();
extern battleItemFxRestorer_StructA *gBattleFxObj;

void battleItemFxRestorer(battleItemFxRestorer_StructArg *arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;

    if (gBattleFxObj->unk30 == 0xD) {
        var_v0 = 0xD0;
        var_v1 = 0xFF;
    } else {
        var_v0 = 0xFF;
        var_v1 = 0x40;
    }
    func_801CE3F8(arg0, 4, arg0->unk6C, arg0->unk70, arg0->unk74, 0, var_v0, var_v1, 0xFF, 0, var_v0, var_v1, 0, 7, 0xA, (0.01f), 0xC);
    sndPlay(0x110);
    gBattleFxObj->unk4C = 1;
    gobjSetMidProc(arg0, battleItemFxWaitEnd);
}
