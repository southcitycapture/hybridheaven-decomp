#include "common.h"
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 D_801BBBF0;
extern s8 D_8038A93C;
void gobjSetMidProc(void *, void *);
s32 func_80010550(s32, s32, s32);
void func_80020744(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void playerDamageDeathChangeRoom();


typedef struct playerDamageDeathCam_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } playerDamageDeathCam_StructV;
typedef struct playerDamageDeathCam_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } playerDamageDeathCam_StructW;
typedef struct playerDamageDeathCam_StructP { u8 pad[0x2C]; playerDamageDeathCam_StructV *unk2C; } playerDamageDeathCam_StructP;
typedef struct playerDamageDeathCam_StructQ { u8 pad[0x2C]; playerDamageDeathCam_StructW *unk2C; } playerDamageDeathCam_StructQ;
typedef struct playerDamageDeathCam_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; playerDamageDeathCam_StructP *unkE0; u8 pad3[4]; playerDamageDeathCam_StructQ *unkE8; } playerDamageDeathCam_StructG;
typedef struct playerDamageDeathCam_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; s32 unk5C; } playerDamageDeathCam_Struct;

#define FUNC_8037B758_G ((playerDamageDeathCam_StructG *)&D_801BBBF0)

extern const u8 D_803896A0[];

void playerDamageDeathCam(playerDamageDeathCam_Struct *arg0, s32 arg1) {
    s32 t;

    t = arg0->unk5C;
    func_80010550(arg1, t, arg1);
    if (FUNC_8037B758_G->unk4 != 0x38) {
        func_8011AAF4(D_803896A0, 0x381, arg0, 0, 1, 10.0f, FUNC_8037B758_G->unkE8->unk2C->unk30, FUNC_8037B758_G->unkE8->unk2C->unk34, FUNC_8037B758_G->unkE8->unk2C->unk38, 10.0f, arg0->x + FUNC_8037B758_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B758_G->unkE0->unk2C->unk8, arg0->z + FUNC_8037B758_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    D_8038A93C = 0;
    func_80020744(0xA);
    gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
}
