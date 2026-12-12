#include "common.h"
extern s32 gBattleShotHitFxObj;
void gobjSetMidProc(void *arg0, void *arg1);
void sndPlay(s32 arg0);
extern void func_801CE4D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16, f32 arg17, s32 arg18);
extern s32 battleFighterRumblePlay(s32, u16, u8);
struct battleShotHitFxEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void battleShotHitFxEnd(struct battleShotHitFxEnd_Struct *arg0, s32 arg1);
typedef struct battleShotHitFxPoison_S2 {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxPoison_S2;
typedef struct battleShotHitFxPoison_S1 {
    u8 pad0[0x2C];
    battleShotHitFxPoison_S2 *unk2C;
} battleShotHitFxPoison_S1;
typedef struct battleShotHitFxPoison_S0 {
    u8 pad0[0x24];
    battleShotHitFxPoison_S1 *unk24;
} battleShotHitFxPoison_S0;
typedef struct battleShotHitFxPoison_Arg {
    u8 pad0[0xC];
    battleShotHitFxPoison_S0 *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxPoison_Arg;


typedef struct battleShotHitFxPoison_Glob {
    u8 pad0[0x31];
    u8 unk31;
} battleShotHitFxPoison_Glob;

extern f32 D_8038A080;

void battleShotHitFxPoison(battleShotHitFxPoison_Arg *arg0, s32 arg1) {
    battleShotHitFxPoison_S2 *temp;

    temp = arg0->unkC->unk24->unk2C;
    if (((battleShotHitFxPoison_Glob *)gBattleShotHitFxObj)->unk31 == 1) {
        sndPlay(0x107);
        arg0->unk3E = 1;
        ((battleShotHitFxPoison_Glob *)gBattleShotHitFxObj)->unk31 = 2;
        battleFighterRumblePlay(arg0, 0x32, 0);
    }
    if (arg0->unk3E == 0) {
        func_801CE4D4(arg0, 0x23, temp->unk4, temp->unk8, temp->unkC, 0xA0, 0x40, 0xFF, 0xFF, 0x80, 0x80, 0xA0, 0xC0, 0xFF, 0x20, 0x18, 0x32, 0.100000001f, 1);
    }
    if (arg0->unk3E++ >= 0x33) {
        gobjSetMidProc(arg0, battleShotHitFxEnd);
    }
}
