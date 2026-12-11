#include "context.h"

typedef struct playerDamageDownDir03_StructV { s32 w0; s32 w4; s32 w8; } playerDamageDownDir03_StructV;
typedef struct playerDamageDownDir03_StructP { u8 pad[0x1C]; playerDamageDownDir03_StructV v; } playerDamageDownDir03_StructP;
typedef struct playerDamageDownDir03_StructA { u8 pad[0x5C]; playerDamageDownDir03_StructP *p; } playerDamageDownDir03_StructA;
typedef struct playerDamageDownDir03_StructV2 { s32 w0; u16 h4; u16 h6; s32 w8; } playerDamageDownDir03_StructV2;

extern s32 func_80020DAC(s32);
extern s32 func_801DFAA4(void *, u8);
extern void func_8013A28C(s32, playerDamageDownDir03_StructV);
extern u16 D_8017DC42;

extern s32 playerDamageCheckDead();
void playerDamageDownDir03(playerDamageDownDir03_StructA *arg0, s32 arg1) {
    playerDamageDownDir03_StructP *sp24;
    playerDamageDownDir03_StructV *v;
    u16 sp1E;
    extern s32 func_80010550();
    extern void func_80020744(s32);
    extern s8 D_8038A93C;
    extern void playerDamageDeathChangeRoom();

    sp24 = arg0->p;
    v = &sp24->v;
    sp1E = func_80010550(arg1, sp24);
    if (playerDamageCheckDead((playerDamageCheckDead_StructB *)arg0) == 0) {
        if (((playerDamageDownDir03_StructV2 *)v)->h4 >= 0xA) {
            if (func_80020DAC(0x30C) == 0 && func_80020DAC(0x30D) == 0 && func_80020DAC(0x30E) == 0) {
                func_801DFAA4(arg0, 1);
            }
        }
        if (sp1E != 0) {
            if (D_8017DC42 > 0) {
                v->w0 = 0x01900077;
                ((playerDamageDownDir03_StructV2 *)v)->h4 = 0;
                ((playerDamageDownDir03_StructV2 *)v)->h6 = 0;
                func_8013A28C(arg1, *v);
                gobjSetMidProc(arg0, playerDamageGetUpEnd);
                return;
            }
            D_8038A93C = 0;
            func_80020744(0xA);
            gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
        }
    }
}
