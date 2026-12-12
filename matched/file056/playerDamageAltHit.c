#include "common.h"
extern s16 D_80388A68;
void gobjSetMidProc(void *, void *);
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
extern u16 motionBlendToAll(s32, s32, playerDamageGetUpEnd_Struct, s32);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
extern s32 rumblePlay(u8, u8, s32);
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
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
typedef struct playerDamageAltRecover_S { u8 pad[0x1C]; s32 unk1C; u8 pad2[2]; u16 unk22; } playerDamageAltRecover_S;
typedef struct playerDamageAltRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x2C]; playerDamageAltRecover_S *unk5C; } playerDamageAltRecover_O;
void playerDamageAltRecover(playerDamageAltRecover_O *arg0, s32 arg1);
void playerDamageAltDie(void *arg0, s32 arg1);


typedef struct playerDamageAltHit_StructState { u16 unk0, unk2; } playerDamageAltHit_StructState;
typedef struct playerDamageAltHit_StructResult {
    u8 pad[0x94]; s16 unk94; u8 unk96, unk97;
} playerDamageAltHit_StructResult;
typedef struct playerDamageAltHit_StructEntry {
    u32 w0; s16 h4; u16 h6; f32 w8;
} playerDamageAltHit_StructEntry;
extern u16 gPlayerParams[2];
extern u8 gHudHpPopupDesc[];
extern playerDamageGetUpEnd_Struct D_80388A20;
extern playerDamageGetUpEnd_Struct D_80388A2C;
extern u8 D_8038A93D;
extern playerDamageAltHit_StructResult *gobjCreateChild(void *, void *);

void playerDamageAltHit(playerDamageKnockback_StructA *arg0, s32 arg1) {
    struct playerDamageAltHit_StructLocals {
        u8 pad[4];
        playerDamageKnockback_StructP *parent;
    } locals;
    playerDamageKnockback_StructP **parent = &locals.parent;
    playerDamageAltHit_StructEntry *eLocal;
    playerDamageAltHit_StructResult *result;
#define p (*parent)

    p = arg0->unk5C;
    if ((f64)(u32)gPlayerParams[0] * 0.05 < (f64)D_80388A68) {
        rumblePlay(0, 7, 6);
        if (0 < (u32)D_8038A93D) {
            motionBlendToAll(arg1, (s32)p, D_80388A2C, 15);
        } else {
            motionBlendToAll(arg1, (s32)p, D_80388A20, 15);
        }
    } else {
        rumblePlay(0, 3, 5);
        if (0 < (u32)D_8038A93D) {
            motionBlendToAll(arg1, (s32)p, D_80388A2C, 5);
        } else {
            motionBlendToAll(arg1, (s32)p, D_80388A20, 5);
        }
    }
    eLocal = (playerDamageAltHit_StructEntry *)p;
    eLocal = (playerDamageAltHit_StructEntry *)&((playerDamageKnockback_StructP *)eLocal)->e;
    if (eLocal->w0 == 0x01680037) {
        result = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (result != NULL) {
            result->unk94 = D_80388A68;
            result->unk96 = 0;
            result->unk97 = 0;
        }
        if (gPlayerParams[1] > D_80388A68) {
            gPlayerParams[1] -= D_80388A68;
            gobjSetMidProc(arg0, playerDamageAltRecover);
            return;
        }
        eLocal->w0 = 0x01680038;
        if (eLocal->h6 & 0x10) {
            eLocal->h6 = 0x10;
        } else {
            eLocal->h6 = 0;
        }
        eLocal->h4 = 0;
        eLocal->w8 = 8.0f;
        humanoidSetBodyMotion(arg1, *(playerDamageKnockback_StructE *)eLocal);
        gPlayerParams[1] = 0;
        gobjSetMidProc(arg0, playerDamageAltDie);
    }
}
