#include "common.h"
typedef void playerDamageDeathChangeRoom_Struct;
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
extern s32 D_80011140(s32, s32, playerDamageGetUpEnd_Struct, s32);
extern u16 gPlayerParams[2];
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 gGameWork;
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
extern playerDamageKnockback_StructG *D_801BBCD0;
extern u16 D_801BCAE0;
extern playerDamageGetUpEnd_Struct D_803889C0;
extern playerDamageGetUpEnd_Struct D_803889CC;
extern playerDamageGetUpEnd_Struct D_803889D8;
extern playerDamageGetUpEnd_Struct D_803889E4;
extern playerDamageGetUpEnd_Struct D_803889F0;
extern playerDamageGetUpEnd_Struct D_803889FC;
extern playerDamageGetUpEnd_Struct D_80388A08;
extern playerDamageGetUpEnd_Struct D_80388A14;
extern s16 D_80388A68;
extern u8 D_80388A6C;
typedef struct playerDamageRequest_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} playerDamageRequest_StructA930;
extern playerDamageRequest_StructA930 D_8038A930;
extern u8 D_8038A93D;
extern u8 D_8038A93E;
void gobjSetMidProc(void *, void *);
extern s32 rumblePlay(u8, u8, s32);
extern void func_801C4A5C(void *, s32);
extern void func_801DFE50(void *, s32);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageHit_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageHit_StructA;
void playerDamageHit(playerDamageHit_StructA *arg0, s32 arg1);
typedef struct playerDamageRecover_B { u8 pad[0x230]; u8 unk230; u8 pad2[0xEF0-0x231]; u16 unkEF0; u8 pad3[0xEFC-0xEF2]; s32 unkEFC; } playerDamageRecover_B;
typedef struct playerDamageRecover_P { u8 pad[0x1C]; s32 unk1C; } playerDamageRecover_P;
typedef struct playerDamageRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x24]; s32 unk54; u8 pad3[4]; playerDamageRecover_P *unk5C; } playerDamageRecover_O;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;
void playerDamageAltHit(playerDamageKnockback_StructA *arg0, s32 arg1);

extern void func_801BF1A0(s32);
extern s32 motionClearHold(s32 *, u16 *);
extern void motionResetBlend(s32, void *);
extern s32 mathAtan2Tbl13(f32, f32);
extern u8 gPlayerDemoCamMode;

typedef struct playerDamageStart_StructV { u8 pad[0x12]; s16 unk12; } playerDamageStart_StructV;
typedef struct playerDamageStart_StructE {
    s32 w0;
    u16 h4;
    u16 h6;
    s32 w8;
} playerDamageStart_StructE;
typedef struct playerDamageStart_StructP {
    u8 pad[0x1C];
    playerDamageStart_StructE e;
} playerDamageStart_StructP;

void playerDamageStart(playerDamageRecover_O *arg0, s32 arg1) {
    playerDamageStart_StructP *s0;
    playerDamageStart_StructE *p;
    s32 var_a1;
    u16 temp_v1_2;

    s0 = (playerDamageStart_StructP *) arg0->unk5C;
    p = &s0->e;
    D_8038A93E = ((playerDamageRecover_B *) &gGameWork)->unk230;
    ((playerDamageRecover_B *) &gGameWork)->unk230 = 1;
    if (D_80388A68 >= (s32) gPlayerParams[1]) {
        var_a1 = 5;
    } else {
        if (((f64) (u32) gPlayerParams[0] * 0.05) < (f64) D_80388A68) {
            var_a1 = 4;
        } else {
            var_a1 = 3;
        }
    }
    func_801DFE50(arg0, var_a1);
    if ((p->w0 == 0x01680017) || (p->w0 == 0x01680015)) {
        if (p->w0 == 0x01680017) {
            if (p->h6 & 0x10) {
                D_8038A93D = 1;
            } else {
                D_8038A93D = 0;
            }
        } else if (p->h6 & 0x10) {
            if (p->h4 < 0xF) {
                D_8038A93D = 1;
            } else {
                D_8038A93D = 0;
            }
        } else if (p->h4 < 0xF) {
            D_8038A93D = 0;
        } else {
            D_8038A93D = 1;
        }
        motionClearHold(arg1, &p->h6);
        motionResetBlend(arg1, s0);
        gobjSetMidProc(arg0, &playerDamageAltHit);
        return;
    }
    motionClearHold(arg1, &p->h6);
    D_801BCAE0 = gGameWork.unkEF0 & 0xFEFF;
    if (gPlayerDemoCamMode != 0) {
        func_801BF1A0(0xD);
    }
    arg0->unk2C |= 0x40;
    arg0->unk2C |= 0x20;
    arg0->unk2C &= ~0x80;
    temp_v1_2 = (s16) (((playerDamageStart_StructV *) D_801BBCD0->unk2C)->unk12 -
        (s16) ((mathAtan2Tbl13(D_8038A930.unk0, D_8038A930.unk8) + 0x1000) & 0xFFFF)) & 0x1FFF;
    if (temp_v1_2 < 0x400) {
        D_80388A6C = 0;
    } else if (temp_v1_2 < 0xC00) {
        D_80388A6C = 3;
    } else if (temp_v1_2 < 0x1400) {
        D_80388A6C = 1;
    } else if (temp_v1_2 < 0x1C00) {
        D_80388A6C = 2;
    } else {
        D_80388A6C = 0;
    }
    if ((f64) ((D_8038A930.unk0 * D_8038A930.unk0) + (D_8038A930.unk8 * D_8038A930.unk8)) < 1.0) {
        D_80388A6C += 4;
    }
    arg0->unk54 = 0x1F;
    func_801C4A5C(arg0, 0);
    if ((s32) D_80388A6C < 4) {
        rumblePlay(0, 7, 8);
    } else {
        rumblePlay(0, 3, 5);
    }
    motionResetBlend(arg1, s0);
    switch (D_80388A6C) {
    case 0:
        D_80011140(arg1, (s32) s0, D_803889C0, 2);
        break;
    case 1:
        D_80011140(arg1, (s32) s0, D_803889CC, 2);
        break;
    case 2:
        D_80011140(arg1, (s32) s0, D_803889D8, 2);
        break;
    case 3:
        D_80011140(arg1, (s32) s0, D_803889E4, 2);
        break;
    case 4:
        D_80011140(arg1, (s32) s0, D_803889F0, 2);
        break;
    case 5:
        D_80011140(arg1, (s32) s0, D_803889FC, 2);
        break;
    case 6:
        D_80011140(arg1, (s32) s0, D_80388A08, 2);
        break;
    case 7:
        D_80011140(arg1, (s32) s0, D_80388A14, 2);
        break;
    }
    gobjSetMidProc(arg0, &playerDamageHit);
}
