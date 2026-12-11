#include "common.h"
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 D_801BBBF0;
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
extern u8 D_80388A6C;
void gobjSetMidProc(void *, void *);
extern u16 func_80010550();
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void func_8013A28C(s32, playerDamageKnockback_StructE);
extern s32 func_801518D4(u8, u8, s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern void func_801CD228(void *, s32);
typedef struct playerDamageFall_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } playerDamageFall_StructCam;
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
void playerDamageDownDir12(playerDamageKnockback_StructA *arg0, s32 arg1, s32 arg2);
typedef struct playerDamageDownDir03_StructV { s32 w0; s32 w4; s32 w8; } playerDamageDownDir03_StructV;
typedef struct playerDamageDownDir03_StructP { u8 pad[0x1C]; playerDamageDownDir03_StructV v; } playerDamageDownDir03_StructP;
typedef struct playerDamageDownDir03_StructA { u8 pad[0x5C]; playerDamageDownDir03_StructP *p; } playerDamageDownDir03_StructA;
void playerDamageDownDir03(playerDamageDownDir03_StructA *arg0, s32 arg1);
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
s32 playerDamageCheckDead(struct playerDamageCheckDead_StructB *arg0);


typedef struct playerDamageFall_StructHolder { u8 pad[0x2C]; playerDamageFall_StructCam *unk2C; } playerDamageFall_StructHolder;
typedef struct playerDamageFall_StructP { u8 pad[0x1C]; s32 unk1C; u16 unk20; } playerDamageFall_StructP;
typedef struct playerDamageFall_StructO { u8 pad[0x30]; s32 unk30; u8 pad34[0xC]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; playerDamageFall_StructP *unk5C; } playerDamageFall_StructO;

void playerDamageFall(playerDamageFall_StructO *arg0, s32 arg1) {
    playerDamageFall_StructP *p;
    playerDamageFall_StructCam *cam;
    u16 s;
    u8 *v;
    s32 r;

    p = arg0->unk5C;
    if (p->unk20 == 0) {
        arg0->unk48 = 0.0f;
        arg0->unk44 = 0.0f;
        arg0->unk40 = 0.0f;
        (*(playerDamageFall_StructHolder **)((u8 *)&D_801BBBF0 + 0xE0))->unk2C->unk8 -= 5.0;
        if (D_80388A6C == 2) {
            cam = (*(playerDamageFall_StructHolder **)((u8 *)&D_801BBBF0 + 0xE0))->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        } else if (D_80388A6C == 3) {
            cam = (*(playerDamageFall_StructHolder **)((u8 *)&D_801BBBF0 + 0xE0))->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        }
    }
    s = func_80010550(arg1, (s32)p, (s32)arg0);
    if (playerDamageCheckDead((void *)arg0) == 0 && s != 0) {
        if (arg0->unk30 & 4) {
            if (D_80388A6C < 4) {
                func_801518D4(0, 7, 6);
            } else {
                func_801518D4(0, 3, 5);
            }
            v = (u8 *)&p->unk1C;
            if (D_80388A6C == 1 || D_80388A6C == 2) {
                *(s32 *)v = 0x190006E;
            } else {
                *(s32 *)v = 0x190006B;
            }
            *(u16 *)(v + 4) = 0;
            *(u16 *)(v + 6) = 0;
            func_8013A28C(arg1, *(playerDamageKnockback_StructE *)v);
            cam = (playerDamageFall_StructCam *)D_801BBCD0->unk2C;
            r = func_801C5A1C(cam->unk4, cam->unk8 + 0.5, cam->unkC, cam->unk4, cam->unk8 - 1.0, cam->unkC);
            if (r == 0 || !(((*(u16 *)((u8 *)&D_801BBBF0 + 4) == 0x4D || *(u16 *)((u8 *)&D_801BBBF0 + 4) == 0x50) && *((u8 *)&D_801BBBF0 + 0x35B) >= 2) || (*(u16 *)((u8 *)&D_801BBBF0 + 4) == 0x51 && *((u8 *)&D_801BBBF0 + 0x35B) == 2))) {
                func_801CD228(arg0, arg1);
            }
            if (D_80388A6C == 1 || D_80388A6C == 2) {
                gobjSetMidProc(arg0, playerDamageDownDir12);
            } else {
                gobjSetMidProc(arg0, playerDamageDownDir03);
            }
        }
    }
}
