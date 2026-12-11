#include "context.h"
extern u8 gobjCollectDobjs(s32);
extern void dobjSetPaletteColor(void *, s32);
extern void dobjSetPaletteColors(void *, s32, s32);
extern s32 dobjCreateFillRect(s32, u8 *, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 dobjCreateSprite(s32, u8 *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern void hudCreateNumber(s32, s32, u16, s32, s32);
extern u8 hudGaugeCreateDial(void *, s32, u8 *, f32, f32, s8);
extern f32 D_8023F090;

struct battleGaugeCreateParts_Struct { u8 pad[0x28]; s16 unk28; };

#define g ((u8 *)&D_801BEC68)
#define O(x) ((struct battleGaugeCreateParts_Struct *)(x))
u8 battleGaugeCreateParts(s32 arg0, s32 *arg1, u8 *arg2) {
    u32 s1;
    u8 s2;
    s8 i;

    s2 = 0;
    g[0] = *arg2;
    for (i = 0; i < 3; i++) {
        s1 = gobjCollectDobjs(arg0) & 0xFF;
        if (gameIsBattleMode() != 0) {
            s2 += (dobjCreateSprite(arg0, arg2, 0x66, (s16)((i << 6) + 0x144), 0x17, 0x40, 0x20, 0, 0, 0xFF, 0x20C, i + 2));
        } else {
            s2 += (dobjCreateSprite(arg0, arg2, 0x66, (s16)((i << 6) + 0x144), 0x17, 0x40, 0x20, 0, 0, 0xFF, 0x20A, i));
        }
        dobjSetPaletteColors((void *)arg1[s1], 1, 0);
    }
    g[5] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, 0x16C, 0x22, 0x50, 4, 2, 0, 0, 0xFF, 0x80));
    g[4] = *arg2;
    s2 += (dobjCreateSprite(arg0, arg2, 0x66, 0x16C, 0x22, 0x20, 4, 0, 0, 0xFF, 0x209, 4));
    dobjSetPaletteColors((void *)arg1[g[4]], 5, 3);
    g[1] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, 0x16C, 0x18, 0x77, 3, 2, 0xFA, 0x14, 0xA, 0xA0));
    g[2] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, 0x16C, 0x18, 0x77, 3, 2, 0x80, 0x80, 0, 0x80));
    i = 0;
    g[0x1C] = *arg2;
    do {
        s1 = dobjCreateFillRect(arg0, arg2, (s16)(i * 0x1E + 0x16C), 0x1C, 0x1C, 2, 0, 0, 0, 0x80, 0xFF);
        i += 1;
        s2 = (s2 + s1) & 0xFF;
    } while (i < 4);
    i = 0;
    g[0x1A] = *arg2;
    do {
        s1 = dobjCreateFillRect(arg0, arg2, (s16)(i * 0x1E + 0x16C), 0x1C, 0x1C, 2, 0, 0xFF, 0, 0, 0xFF);
        i += 1;
        s2 = (s2 + s1) & 0xFF;
    } while (i < 4);
    if (gameIsBattleMode() == 0) {
        g[6] = *arg2;
        hudCreateNumber(arg0, (s32)arg1, *(u16 *)(D_801BBBF0 + 0x44E), 0x193, 0x2D);
        *arg2 = *arg2 + 4;
        g[7] = *arg2;
        hudCreateNumber(arg0, (s32)arg1, *(u16 *)(D_801BBBF0 + 0x44C), 0x1BB, 0x2D);
        *arg2 += 4;
    }
    if (gameIsBattleMode() != 0) {
        g[0xA] = *arg2;
        s1 = gobjCollectDobjs(arg0) & 0xFF;
        s2 += (dobjCreateSprite(arg0, arg2, 0x26, 0x147, 0x13, 0x20, 0x20, 0, 0, 0xFF, 0x209, 0));
        O(arg1[s1])->unk28 = 0x800;
        dobjSetPaletteColor((void *)arg1[s1], 0);
        g[0xB] = *arg2;
        s2 += (hudGaugeCreateDial(arg0, 1, arg2, 342.0f, 35.0f, 0xB));
        g[0xC] = *arg2;
        s2 += (dobjCreateSprite(arg0, arg2, 4, 0x147, 0x13, 0x20, 0x20, 0, 0, 0xFF, 0x209, 2));
    }
    i = 0;
    g[0x1E] = *arg2;
    g[0xD] = *arg2;
    do {
        s1 = gobjCollectDobjs(arg0) & 0xFF;
        s2 += (dobjCreateSprite(arg0, arg2, 0x66, (s16)((i << 6) - 0xC4), 0xB9, 0x40, 0x20, 0, 0, 0xFF, 0x20C, i + 5));
        dobjSetPaletteColors((void *)arg1[s1], 1, 0);
        i += 1;
    } while (i < 3);
    g[0x12] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, -0x7C, 0xCA, 0x50, 4, 2, 0, 0, 0xFF, 0x80));
    g[0x11] = *arg2;
    s2 += (dobjCreateSprite(arg0, arg2, 0xE6, -0x7C, 0xCA, 0x20, 4, 0x20, 0, 0xFF, 0x209, 4));
    dobjSetPaletteColors((void *)arg1[g[0x11]], 5, 3);
    g[0xE] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, -0xA3, 0xD2, 0x77, 3, 2, 0xFA, 0x14, 0xA, 0xA0));
    g[0xF] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, -0xA3, 0xD2, 0x77, 3, 2, 0x80, 0x80, 0, 0x80));
    i = 0;
    g[0x1D] = *arg2;
    do {
        s1 = dobjCreateFillRect(arg0, arg2, (s16)(-0x48 - i * 0x1E), 0xD6, 0x1C, 2, 0, 0, 0, 0x80, 0xFF);
        i += 1;
        s2 = (s2 + s1) & 0xFF;
    } while (i < 4);
    i = 0;
    g[0x1B] = *arg2;
    do {
        s1 = dobjCreateFillRect(arg0, arg2, (s16)(-0x48 - i * 0x1E), 0xD6, 0x1C, 2, 0, 0xFF, 0, 0, 0xFF);
        i += 1;
        s2 = (s2 + s1) & 0xFF;
    } while (i < 4);
    g[0x17] = *arg2;
    s1 = gobjCollectDobjs(arg0) & 0xFF;
    s2 += (dobjCreateSprite(arg0, arg2, 0x26, -0x27, 0xBB, 0x20, 0x20, 0, 0, 0xFF, 0x209, 0));
    O(arg1[s1])->unk28 = 0x800;
    dobjSetPaletteColor((void *)arg1[s1], 0);
    g[0x18] = *arg2;
    s2 += (hudGaugeCreateDial(arg0, 1, arg2, -24.5f, D_8023F090, 0x18));
    g[0x19] = *arg2;
    s2 += (dobjCreateSprite(arg0, arg2, 4, -0x27, 0xBB, 0x20, 0x20, 0, 0, 0xFF, 0x209, 2));
    g[0x1F] = *arg2;
    gobjCollectDobjs(arg0);
    return s2;
}
#undef g
#undef O
