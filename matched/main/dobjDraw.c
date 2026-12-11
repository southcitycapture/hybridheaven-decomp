#include "common.h"
struct gmtxAllocBuffers_Struct {
    u8 pad[0x4280];
    s32 start1;
    s32 end1;
    s32 start2;
    s32 end2;
};
extern struct gmtxAllocBuffers_Struct D_800892B0[];
typedef struct dobjEmitMtx_StructCmd { u32 w0, w1; } dobjEmitMtx_StructCmd;
extern dobjEmitMtx_StructCmd *D_8008D5BC;
#define GP D_8008D5BC
struct dobjBuildLocalMtx_Sub {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct dobjBuildLocalMtx_Outer {
    u8 pad[0x2C];
    struct dobjBuildLocalMtx_Sub *unk2C;
    struct dobjBuildLocalMtx_Sub *unk30;
};
typedef struct dobjDrawSpriteTiles_Sub {
    u16 unk0;
    u8 pad2[0x22];
    s32 unk24;
    s32 unk28;
} dobjDrawSpriteTiles_Sub;
typedef struct dobjDrawSpriteTiles_Arg {
    u8 pad0[0x2C];
    dobjDrawSpriteTiles_Sub *unk2C;
    dobjDrawSpriteTiles_Sub *unk30;
} dobjDrawSpriteTiles_Arg;
void dobjDrawSpriteTiles(dobjDrawSpriteTiles_Arg *arg0);
void dobjEmitMtx(struct dobjBuildLocalMtx_Outer *transform, s32 flags, s32 *out);

typedef dobjEmitMtx_StructCmd dobjDraw_StructGfx;
typedef struct dobjDraw_StructSub {
    u16 unk0; u8 pad2[0x22]; u32 unk24; s32 unk28; u16 unk2C; u8 pad2E[2];
    u32 unk30; s32 unk34; u8 pad38[8]; s32 unk40, unk44;
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
    u8 pad50[8]; u16 unk58;
} dobjDraw_StructSub;
typedef struct dobjDraw_StructObj {
    u8 pad0[0x1C]; s32 unk1C; u8 pad20[4]; u32 unk24; u8 pad28[4];
    dobjDraw_StructSub *unk2C, *unk30;
} dobjDraw_StructObj;
extern s32 resFileAddr(u16);
extern s32 gmtxAlloc(void);
extern dobjDraw_StructGfx D_80043750;
extern dobjDraw_StructGfx D_80043758;
extern s32 D_801BCD48;
typedef struct dobjDraw_StructTile { u32 :20; u32 x:12; u32 :20; u32 y:12; u32 :20; u32 x2:12; u32 :20; u32 y2:12; } dobjDraw_StructTile;
typedef struct dobjDraw_StructRaw { u32 x, y, x2, y2; } dobjDraw_StructRaw;
extern dobjDraw_StructTile *D_801BCD4C;
extern u8 D_801BCD58[];
extern u8 D_801BCD60[];
extern u8 D_801BCD70[];
typedef struct dobjDraw_StructState { u8 pad[0x4298]; dobjDraw_StructGfx *cur; } dobjDraw_StructState;
#define CUR (((dobjDraw_StructState *)D_800892B0)->cur)
#define G2(a,b) { dobjDraw_StructGfx *_g = GP++; _g->w0 = (a); _g->w1 = (b); }
#define SHL(v,s,w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define FOGPOS(min,max) G2(0xDB080000, (SHL(((500 - (min)) * 256 / ((max) - (min))), 0, 16) | SHL((128000 / ((max) - (min))), 16, 16)))
void dobjDraw(dobjDraw_StructObj *arg0) {
    dobjDraw_StructGfx endA = D_80043750;
    dobjDraw_StructGfx endB = D_80043758;
    u32 t1, a2;
    dobjDraw_StructGfx *t0, *t5;
    dobjDraw_StructSub *t3;
    t5 = NULL; t1 = 0; a2 = 0; t0 = NULL;
    arg0->unk1C = gmtxAlloc();
    if (arg0->unk2C != NULL) t3 = arg0->unk2C; else t3 = arg0->unk30;
    if (arg0->unk2C != NULL) {
        if (arg0->unk2C->unk58 != 0) G2(0xDB060010, resFileAddr(arg0->unk2C->unk58) + 0x80000000);
        if (arg0->unk2C->unk44 != 0) G2(0xDB060028, arg0->unk2C->unk44);
    }
    if (t3->unk40 != 0) G2(0xDB060024, t3->unk40);
    G2(0xDB06000C, resFileAddr(t3->unk0) + 0x80000000);
    G2(0xDB060034, resFileAddr(t3->unk2C) + 0x80000000);
    {
    u32 w;
    w = t3->unk30;
    if ((w & 0x40000000) || (dobjDraw_StructGfx *)(w & 0x8FFFFFFF) != CUR) {
        if (w & 0x8FFFFFFF) {
            CUR = (dobjDraw_StructGfx *)(w & 0x8FFFFFFF);
            if (t3->unk30 & 0x20000000) {
                while (*(u64 *)&endA != *(u64 *)CUR) {
                    *GP = *CUR;
                    if (endB.w0 == CUR->w0) {
                        t1 = (u32)CUR; t0 = GP; a2 = CUR->w1;
                    }
                    if (a2 != 0 && a2 == (u32)CUR) {
                        t5 = GP;
                        { dobjDraw_StructGfx *_g = t0; _g->w0 = 0xDE010000; _g->w1 = (u32)GP; }
                    }
                    if (t5 != NULL && *(s8 *)CUR == 1) {
                        if (CUR->w1 >= t1 && CUR->w1 < a2) GP->w1 = GP->w1 + (u32)t0 - t1;
                    }
                    GP++; CUR++;
                }
            } else { G2(0xDE000000, (u32)CUR); }
        } else { G2(0xE7000000, 0); }
    } else { G2(0xE7000000, 0); }
    }
    switch (t3->unk24 & 0x4600) {
    case 0x200:
        G2(0xFB000000, SHL(t3->unk4F, 0, 8) | SHL(t3->unk4C, 24, 8) | SHL(t3->unk4D, 16, 8) | SHL(t3->unk4E, 8, 8)); break;
    case 0x400:
        if (t3->unk4F >= 100) { FOGPOS(t3->unk4F + 800, 1000); } else { FOGPOS(t3->unk4F * 10, 1000); }
        G2(0xF8000000, SHL(t3->unk4E, 8, 8) | SHL(t3->unk4C, 24, 8) | SHL(t3->unk4D, 16, 8) | SHL(0xFF, 0, 8)); break;
    case 0x4000:
        G2(SHL(t3->unk4D, 0, 12) | SHL(0xF2, 24, 8) | SHL(t3->unk4C, 12, 12), SHL(t3->unk4F, 0, 12) | SHL(t3->unk4E, 12, 12)); break;
    }
    if (t3->unk24 & 0xB900) {
        if (t3->unk24 & 0x100) { G2(0xFA000000, SHL(t3->unk4B, 0, 8) | SHL(t3->unk48, 24, 8) | SHL(t3->unk49, 16, 8) | SHL(t3->unk4A, 8, 8)); }
        if (t3->unk24 & 0x800) {
            arg0->unk24 = 0x80000500;
            G2(0xDC08000A, D_801BCD48);
            G2(0xDC08030A, D_801BCD48 + 0x10);
            G2(SHL(D_801BCD4C->x, 12, 12) | 0xF2000000 | SHL(D_801BCD4C->y, 0, 12),
               SHL((u16)(((dobjDraw_StructRaw *)D_801BCD4C)->x + 0x7C), 12, 12) | SHL((u16)(((dobjDraw_StructRaw *)D_801BCD4C)->y + 0x7C), 0, 12));
            G2(SHL(D_801BCD4C->x2, 12, 12) | 0xF2000000 | SHL(D_801BCD4C->y2, 0, 12),
               SHL((u16)(((dobjDraw_StructRaw *)D_801BCD4C)->x2 + 0x7C), 12, 12) | 0x1000000 | SHL((u16)(((dobjDraw_StructRaw *)D_801BCD4C)->y2 + 0x7C), 0, 12));
        }
        if (t3->unk24 & 0x1000) { G2(0xDC08000A, D_801BCD48); G2(0xDC08030A, D_801BCD48 + 0x10); }
        if (t3->unk24 & 0x2000) { G2(0xDB020000, 0x30); G2(0xDC08060A, (u32)D_801BCD60); G2(0xDC08090A, (u32)D_801BCD70); G2(0xDC080C0A, (u32)D_801BCD58); }
        if (t3->unk24 & 0x8000) { G2(SHL(t3->unk49, 0, 12) | SHL(0xF2, 24, 8) | SHL(t3->unk48, 12, 12), SHL(t3->unk4B, 0, 12) | SHL(1, 24, 3) | SHL(t3->unk4A, 12, 12)); }
    }
    if (t3->unk28 != 0) {
        dobjEmitMtx((struct dobjBuildLocalMtx_Outer *)arg0, t3->unk24, (s32 *)arg0->unk1C);
        if (!(t3->unk24 & 0x80000000)) { G2(0xDE000000, t3->unk28); if (t3->unk34 != 0) { G2(0xDE000000, t3->unk34); } }
        else { dobjDrawSpriteTiles((dobjDrawSpriteTiles_Arg *)arg0); }
    }
}
