#include "common.h"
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
extern s32 motionPlay(u32 **, void *);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
extern s32 rumblePlay(u8, u8, s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern void func_801CD228(void *, s32);
extern s32 func_801DFAA4(void *, u8);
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
typedef struct playerDamageSlide_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} playerDamageSlide_StructP;
typedef struct playerDamageSlide_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    playerDamageSlide_StructP *unk5C;
} playerDamageSlide_StructO;
void playerDamageSlide(playerDamageSlide_StructO *arg0, s32 arg1);
typedef struct playerDamageFall_StructP { u8 pad[0x20]; u16 unk20; } playerDamageFall_StructP;
typedef struct playerDamageFall_StructO { u8 pad[0x30]; s32 unk30; u8 pad34[0xC]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; playerDamageFall_StructP *unk5C; } playerDamageFall_StructO;
void playerDamageFall(playerDamageFall_StructO *arg0, s32 arg1);
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;

extern s32 playerDamageCheckDead(struct playerDamageCheckDead_StructB *arg0);
extern u16 D_801BBBF4;
extern u8 D_801BBF44[];

void playerDamageKnockback(playerDamageKnockback_StructA *arg0, s32 arg1) {
    playerDamageKnockback_StructP *sp2C;
    s32 sp28;
    u16 sp26;
    playerDamageKnockback_StructV *v;
    playerDamageKnockback_StructE *e;
extern s32 motionPlay();

    sp2C = arg0->unk5C;
    sp26 = motionPlay(arg1, sp2C);
    sp28 = playerDamageCheckDead((struct playerDamageCheckDead_StructB *)arg0);
    if (sp28 == 0) {
        if (arg0->unk30 & 8) {
            v = D_801BBCD0->unk2C;
            if (func_801C5A1C(v->unk4, v->unk8 + 0.5, v->unkC, v->unk4, v->unk8 - 6.0, v->unkC) == 0) {
                func_801DFAA4(arg0, 2);
                if (D_80388A6C < 4) {
                    rumblePlay(0, 7, 6);
                } else {
                    rumblePlay(0, 3, 5);
                }
                e = &sp2C->e;
                if ((D_80388A6C == 1) || (D_80388A6C == 2) || (D_80388A6C == 5) || (D_80388A6C == 6)) {
                    e->w0 = 0x0190006D;
                } else {
                    e->w0 = 0x0190006A;
                }
                e->h4 = 0;
                e->h6 = 0;
                humanoidSetBodyMotion(arg1, *e);
                D_80388A6C = D_80388A6C % 4;
                gobjSetMidProc(arg0, playerDamageFall);
                return;
            }
            arg0->unk48 = 0.0f;
            arg0->unk40 = 0.0f;
        }
        if ((sp26 != 0) && (arg0->unk30 & 4)) {
            if (D_80388A6C < 4) {
                rumblePlay(0, 7, 6);
            } else {
                rumblePlay(0, 3, 5);
            }
            e = &sp2C->e;
            if ((D_80388A6C == 1) || (D_80388A6C == 2)) {
                e->w0 = 0x01900070;
            } else if ((D_80388A6C == 5) || (D_80388A6C == 6)) {
                e->w0 = 0x01900072;
            } else if ((D_80388A6C == 4) || (D_80388A6C == 7)) {
                e->w0 = 0x01900071;
            } else {
                e->w0 = 0x0190006F;
            }
            e->h4 = 0;
            e->h6 = 0;
            humanoidSetBodyMotion(arg1, *e);
            v = D_801BBCD0->unk2C;
            if ((func_801C5A1C(v->unk4, v->unk8 + 0.5, v->unkC, v->unk4, v->unk8 - 1.0, v->unkC) == 0) || ((((D_801BBBF4 != 0x4D) && (D_801BBBF4 != 0x50)) || (D_801BBF44[7] < 2)) && ((D_801BBBF4 != 0x51) || (D_801BBF44[7] != 2)))) {
                func_801CD228(arg0, arg1);
            }
            D_80388A6C = D_80388A6C % 4;
            gobjSetMidProc(arg0, playerDamageSlide);
        }
    }
}
