#include "common.h"
typedef void ctxB86C_325;
typedef void ctxB86C_339;
extern s16 D_80388A68;
extern u8 D_80388A6C;
typedef struct playerDamageRequest_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} playerDamageRequest_StructA930;
extern playerDamageRequest_StructA930 D_8038A930;
void gobjSetMidProc(void *, void *);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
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
void playerDamageKnockback(playerDamageKnockback_StructA *arg0, s32 arg1);
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;

typedef struct playerDamageHit_StructW {
    u8 pad[8];
    f32 w8;
} playerDamageHit_StructW;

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

typedef struct playerDamageHit_StructB {
    u8 pad[0x94];
    s16 h94;
    u8 unk96;
    u8 unk97;
} playerDamageHit_StructB;
extern playerDamageHit_StructB *gobjCreateChild(void *, void *);
extern u32 gHudHpPopupDesc;
extern playerDamageGetUpEnd_Struct D_803889C0;
extern playerDamageGetUpEnd_Struct D_803889CC;
extern playerDamageGetUpEnd_Struct D_803889D8;
extern playerDamageGetUpEnd_Struct D_803889E4;
extern playerDamageGetUpEnd_Struct D_803889F0;
extern playerDamageGetUpEnd_Struct D_803889FC;
extern playerDamageGetUpEnd_Struct D_80388A08;
extern playerDamageGetUpEnd_Struct D_80388A14;
extern u16 gPlayerParams[2];
extern s32 D_80011140(s32, s32, playerDamageGetUpEnd_Struct, s32);

#define CASE(n, D, K)                              \
    case n:                                        \
        D_80011140(arg1, (s32) s0, D, 2);          \
        if (K != p->w0) {                          \
            p->w0 = K;                             \
        }                                          \
        break;

void playerDamageHit(playerDamageHit_StructA *arg0, s32 arg1) {
    playerDamageKnockback_StructP *s0;
    playerDamageKnockback_StructE *p;
    playerDamageHit_StructB *v0;

    s0 = arg0->unk5C;
    p = &s0->e;
    switch (D_80388A6C) {
    CASE(0, D_803889C0, 0x1900045)
    CASE(1, D_803889CC, 0x1900046)
    CASE(2, D_803889D8, 0x1900048)
    CASE(3, D_803889E4, 0x1900047)
    CASE(4, D_803889F0, 0x1900049)
    CASE(5, D_803889FC, 0x190004A)
    CASE(6, D_80388A08, 0x190004C)
    CASE(7, D_80388A14, 0x190004B)
    }
    p->h4 = 0;
    p->h6 = 0;
    v0 = gobjCreateChild(arg0, &gHudHpPopupDesc);
    if (v0 != NULL) {
        v0->h94 = D_80388A68;
        v0->unk96 = 0;
        v0->unk97 = 0;
    }
    arg0->unk2C = arg0->unk2C & ~0x80;
    arg0->unk40 = D_8038A930.unk0;
    arg0->unk44 = D_8038A930.unk4;
    arg0->unk48 = D_8038A930.unk8;
    if (D_80388A68 < gPlayerParams[1]) {
        ((playerDamageHit_StructW *) p)->w8 = 1.0f;
        gPlayerParams[1] = (u16) (gPlayerParams[1] - D_80388A68);
    } else {
        ((playerDamageHit_StructW *) p)->w8 = 1.0f;
        gPlayerParams[1] = 0;
    }
    humanoidSetBodyMotion(arg1, *p);
    gobjSetMidProc(arg0, &playerDamageKnockback);
}
