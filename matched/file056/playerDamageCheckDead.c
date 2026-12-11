#include "context.h"
typedef struct playerDamageCheckDead_StructV { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; } playerDamageCheckDead_StructV;
typedef struct playerDamageCheckDead_StructA { u8 pad[0x2C]; playerDamageCheckDead_StructV *unk2C; } playerDamageCheckDead_StructA;
extern u16 D_801BCAE0;
extern playerDamageCheckDead_StructA *D_801BBCD8;
extern const u8 D_80389730[];
extern u8 playerDamageDeathStart[];
extern void func_801E4F60(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

s32 playerDamageCheckDead(playerDamageCheckDead_StructB *arg0) {
    if (D_801BCAE0 & 0x8000) {
        func_801E4F60(0x1E);
        func_8011AAF4(D_80389730, 0x3BC, arg0, 0, 1, 10.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 10.0f, arg0->unk40 + D_801BBCD8->unk2C->unk3C, arg0->unk44 + D_801BBCD8->unk2C->unk40, arg0->unk48 + D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, playerDamageDeathStart);
        return 1;
    }
    return 0;
}
