#include "common.h"
extern s8 D_8038A93C;
extern u16 func_80010550();
void func_80020744(s32);
extern s32 func_80020DAC(s32);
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
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
extern u16 D_8017DC42;
extern void gobjSetMidProc(void *, s32);
extern void func_8013A28C();
extern s32 playerDamageCheckDead(playerDamageCheckDead_StructB *arg0);

typedef struct playerDamageDownDir12_StructU {
    u32 w0;
    u16 h4;
} playerDamageDownDir12_StructU;
typedef struct playerDamageDownDir12_StructP {
    u8 pad[0x1C];
    union {
        playerDamageKnockback_StructE e;
        playerDamageDownDir12_StructU u;
    } x;
} playerDamageDownDir12_StructP;
extern void playerDamageDir12Turn();
extern void playerDamageDeathChangeRoom();

extern s32 func_801DFAA4(void *, u8);
void playerDamageDownDir12(playerDamageKnockback_StructA *arg0, s32 arg1, s32 arg2) {
    playerDamageDownDir12_StructP *sp24;
    s32 n;
    u16 sp1E;
    playerDamageKnockback_StructE *v;

    n = (s32)arg0->unk5C;
    sp24 = (playerDamageDownDir12_StructP *)n;
    sp1E = func_80010550(arg1, n, arg2);
    n = 0;
    if (playerDamageCheckDead((playerDamageCheckDead_StructB *)arg0) == 0) {
        v = &sp24->x.e;
        sp24 = NULL;
        if (((playerDamageDownDir12_StructU *)v)->h4 >= 0x15) {
            if (func_80020DAC(0x308) == 0) {
                if (func_80020DAC(0x309) == 0) {
                    if (func_80020DAC(0x30A) == 0) {
                        func_801DFAA4(arg0, 0);
                    }
                }
            }
        }
        sp24 = NULL;
        if (sp1E != 0) {
            if (D_8017DC42 > 0) {
                v->w0 = 0x0190001A;
                v->h4 = 0;
                v->h6 = 0;
                func_8013A28C(arg1, *v);
                gobjSetMidProc(arg0, playerDamageDir12Turn);
                return;
            }
            D_8038A93C = 0;
            func_80020744(0xA);
            gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
        }
    }
}
