#include "context.h"

typedef struct playerDamageDeathChangeRoom_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } playerDamageDeathChangeRoom_StructV;
typedef struct playerDamageDeathChangeRoom_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } playerDamageDeathChangeRoom_StructW;
typedef struct playerDamageDeathChangeRoom_StructP { u8 pad[0x2C]; playerDamageDeathChangeRoom_StructV *unk2C; } playerDamageDeathChangeRoom_StructP;
typedef struct playerDamageDeathChangeRoom_StructQ { u8 pad[0x2C]; playerDamageDeathChangeRoom_StructW *unk2C; } playerDamageDeathChangeRoom_StructQ;
typedef struct playerDamageDeathChangeRoom_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; playerDamageDeathChangeRoom_StructP *unkE0; u8 pad3[4]; playerDamageDeathChangeRoom_StructQ *unkE8; } playerDamageDeathChangeRoom_StructG;
typedef struct playerDamageDeathChangeRoom_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; u8 *unk5C; } playerDamageDeathChangeRoom_Struct;
extern const u8 D_803896E8[];
extern s16 D_80089356;
extern void joyResetRepeatAll(void);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void playerDamageDeathIdle();
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#define FUNC_8037B86C_G ((playerDamageDeathChangeRoom_StructG *)&gGameWork)

void playerDamageDeathChangeRoom(playerDamageDeathChangeRoom_Struct *arg0, s32 arg1) {
    u8 *t0;

    t0 = arg0->unk5C;
    if (FUNC_8037B86C_G->unk4 != 0x38) {
        camera_changeEX(D_803896E8, 0x39C, arg0, 0, 1, 10.0f, FUNC_8037B86C_G->unkE8->unk2C->unk30, FUNC_8037B86C_G->unkE8->unk2C->unk34, FUNC_8037B86C_G->unkE8->unk2C->unk38, 10.0f, arg0->x + FUNC_8037B86C_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B86C_G->unkE0->unk2C->unk8, arg0->z + FUNC_8037B86C_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    if ((*(u8 *)&D_8038A93C)++ > 20) {
        ((playerDamageKnockback_StructE *)(t0 += 0x1C))->h6 = 0x100;
        humanoidSetBodyMotion(arg1, *(playerDamageKnockback_StructE *)t0);
        D_80089356 = 0;
        joyResetRepeatAll();
        roomRequestChange(8, 0x75, 4, 4, 0);
        gobjSetMidProc(arg0, playerDamageDeathIdle);
    }
}
