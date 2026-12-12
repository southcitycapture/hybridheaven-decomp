#include "common.h"
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 gGameWork;
extern s8 D_8038A93C;
void gobjSetMidProc(void *, void *);

typedef struct playerDamageDeathStart_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } playerDamageDeathStart_StructV;
typedef struct playerDamageDeathStart_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } playerDamageDeathStart_StructW;
typedef struct playerDamageDeathStart_StructP { u8 pad[0x2C]; playerDamageDeathStart_StructV *unk2C; } playerDamageDeathStart_StructP;
typedef struct playerDamageDeathStart_StructQ { u8 pad[0x2C]; playerDamageDeathStart_StructW *unk2C; } playerDamageDeathStart_StructQ;
typedef struct playerDamageDeathStart_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; playerDamageDeathStart_StructP *unkE0; u8 pad3[4]; playerDamageDeathStart_StructQ *unkE8; } playerDamageDeathStart_StructG;
typedef struct playerDamageDeathStart_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; } playerDamageDeathStart_Struct;
#define FUNC_8037B64C_G ((playerDamageDeathStart_StructG *)&gGameWork)

extern const u8 D_8038965C[];
extern u8 playerDamageDeathCam[];
extern void func_801DFE50(void *, s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void playerDamageDeathStart(playerDamageDeathStart_Struct *arg0, s32 arg1) {
    playerDamageDeathStart_StructW *temp_v0;

    D_8038A93C = 0;
    if (FUNC_8037B64C_G->unk4 != 0x38) {
        camera_changeEX(D_8038965C, 0x36E, arg0, 0, 1, 10.0f,
            (temp_v0 = FUNC_8037B64C_G->unkE8->unk2C)->unk30, temp_v0->unk34, temp_v0->unk38, 10.0f,
            arg0->x + FUNC_8037B64C_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B64C_G->unkE0->unk2C->unk8,
            arg0->z + FUNC_8037B64C_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    func_801DFE50(arg0, 6);
    gobjSetMidProc(arg0, playerDamageDeathCam);
}
