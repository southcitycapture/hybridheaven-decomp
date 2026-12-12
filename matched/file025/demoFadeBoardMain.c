#include "context.h"

typedef struct demoFadeBoardMain_StructGfx {
    u32 w0;
    u32 w1;
} demoFadeBoardMain_StructGfx;

typedef struct demoFadeBoardMain_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u16 unk98;
    u8 pad9A[2];
    u16 unk9C;
} demoFadeBoardMain_Struct;

extern s32 mainIsHiRes(f32);
extern s32 gfxIsHiResVariant1(f32);
extern demoFadeBoardMain_StructGfx *D_801DA2AC;
extern demoFadeBoardMain_StructGfx gDemoFadeBoardGfx[];

#define GFX10(c0, c1) { demoFadeBoardMain_StructGfx *_g = D_801DA2AC++; _g->w0 = (c0); _g->w1 = (c1); }
#define GFX01(c0, c1) { demoFadeBoardMain_StructGfx *_g = D_801DA2AC++; _g->w0 = (c0); _g->w1 = (c1); }

void demoFadeBoardMain(demoFadeBoardMain_Struct *arg0, s32 arg1) {
    f32 cur;
    f32 max;
    f32 r;
    f32 gg;
    f32 b;
    f32 a;

    if (gDemoFadeBoardAlive == 0) {
        gDemoFadeBoardAlive = 0;
        gDemoFadeBoardBusy = 0;
        gDemoFadeBoardReload = 0;
        gobjDestroy();
        return;
    }
    if (gDemoFadeBoardReload != 0) {
        gDemoFadeBoardReload = 0;
        gobjSetMidProc(arg0, demoFadeBoardLoad);
        return;
    }
    if (arg0->unk9C >= arg0->unk98) {
        cur = (u32)arg0->unk98;
        max = (u32)arg0->unk9C;
        D_801DA2AC = gDemoFadeBoardGfx;
        GFX01(0xE3000C00, 0);
        GFX10(0xE3000F00, 0);
        GFX10(0xE3001201, 0);
        GFX01(0xE3001402, 0xC00);
        GFX10(0xE3001001, 0);
        if (mainIsHiRes(max) != 0) {
            if (gfxIsHiResVariant1(max) != 0) {
                GFX01(0xED080168, 0x980618);
            } else {
                GFX01(0xED080040, 0x980740);
            }
        } else {
            GFX01(0xED040020, 0x4C03A0);
        }
        GFX10(0xE7000000, 0);
        GFX01(0xFCFFFFFF, 0xFFFDF6FB);
        GFX10(0xE200001C, 0x504240);
        r = (f32)(arg0->unk94 - arg0->unk90) * cur / max + (u32)arg0->unk90;
        gg = (f32)(arg0->unk95 - arg0->unk91) * cur / max + (u32)arg0->unk91;
        b = (f32)(arg0->unk96 - arg0->unk92) * cur / max + (u32)arg0->unk92;
        a = (f32)(arg0->unk97 - arg0->unk93) * cur / max + (u32)arg0->unk93;
        GFX01(0xFA000000, (((u8)(u32)r & 0xFF) << 24) | (((u8)(u32)gg & 0xFF) << 16) | (((u8)(u32)b & 0xFF) << 8) | ((u8)(u32)a & 0xFF));
        if (mainIsHiRes(max) != 0) {
            GFX10(0xF6A00780, 0);
        } else {
            GFX10(0xF65003C0, 0);
        }
        GFX10(0xDF000000, 0);
        arg0->unk98++;
        return;
    }
    gDemoFadeBoardBusy = 0;
}
