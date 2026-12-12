#include "common.h"

typedef struct dobjTextLineDraw_Entry { u8 unk0, unk1, unk2, unk3, unk4, unk5, unk6, unk7; } dobjTextLineDraw_Entry;
typedef struct dobjTextLineDraw_State { u8 unk0, unk1, unk2, unk3; u16 unk4, unk6, unk8; } dobjTextLineDraw_State;
typedef struct dobjTextLineDraw_Data {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u32 *unkC;
    u8 *unk10;
    dobjTextLineDraw_State *unk14;
    dobjTextLineDraw_Entry *unk18;
} dobjTextLineDraw_Data;
typedef struct dobjTextLineDraw_Arg { u8 pad[0x22]; u8 unk22; u8 pad2[9]; dobjTextLineDraw_Data *unk2C; } dobjTextLineDraw_Arg;
typedef struct dobjTextLineDraw_Gfx { u32 w0, w1; } dobjTextLineDraw_Gfx;
typedef struct dobjTextLineDraw_Masks { u32 v[2]; } dobjTextLineDraw_Masks;
typedef struct dobjTextLineDraw_Global { u8 pad[0x9C]; s16 unk9C; } dobjTextLineDraw_Global;
extern dobjTextLineDraw_Masks D_80043570;
extern dobjTextLineDraw_State D_80043578;
extern dobjTextLineDraw_Entry D_80043584;
extern dobjTextLineDraw_Global gMainWork;
extern dobjTextLineDraw_Gfx *gDisplayListHead;
extern u16 D_80162DF8[];
extern s16 D_801BBF40;
extern s32 mainIsHiRes(void);

#define GP gDisplayListHead
#define G1(a, b) { dobjTextLineDraw_Gfx *_g = (dobjTextLineDraw_Gfx *)(GP++); _g->w0 = (a); _g->w1 = (u32)(b); }
#define LOADBLOCK(img) { G1(0xFD500000, img); G1(0xF5500000, 0x07040100); G1(0xE6000000, 0); G1(0xF3000000, 0x073FF080); G1(0xE7000000, 0); G1(0xF5402000, 0x00040100); G1(0xF2000000, 0x003FC03C); }
#define LOADTLUT(img) { G1(0xFD100000, img); G1(0xE8000000, 0); G1(0xF5000100, 0x07000000); G1(0xE6000000, 0); G1(0xF0000000, 0x0703C000); G1(0xE7000000, 0); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define SHL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define SCISRECT(xl, yl, xh, yh, s, t, dsdx, dtdy) { { dobjTextLineDraw_Gfx *_g = (dobjTextLineDraw_Gfx *)(GP++); _g->w0 = (SHL(0xE4, 24, 8) | SHL(MAX((s16)(xh), 0), 12, 12) | SHL(MAX((s16)(yh), 0), 0, 12)); _g->w1 = (SHL(0, 24, 3) | SHL(MAX((s16)(xl), 0), 12, 12) | SHL(MAX((s16)(yl), 0), 0, 12)); } G1(0xE1000000, (SHL(((s) - (((s16)(xl) < 0) ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0)) : (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0))) : 0)), 16, 16) | SHL(((t) - (((yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) : (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) : 0)), 0, 16))); G1(0xF1000000, (SHL((dsdx), 16, 16) | SHL((dtdy), 0, 16))); }

void dobjTextLineDraw(dobjTextLineDraw_Arg *arg0) {
    u32 *clr;
    u32 *src;
    u8 skip;
    u8 stop;
    u16 timer;
    s16 x;
    s16 y;
    s16 x1;
    s16 ofs;
    u8 *base;
    dobjTextLineDraw_Entry *e;
    s32 m;
    dobjTextLineDraw_State *state;
    s32 i;
    s32 j;
    s32 k;
    s32 layer;
    dobjTextLineDraw_Masks masks;
    dobjTextLineDraw_State resetState;
    dobjTextLineDraw_Entry resetEntry;

    masks = D_80043570;
    resetState = D_80043578;
    resetEntry = D_80043584;
    if (arg0->unk22 == 0) {
        return;
    }
    G1(0xE7000000, 0);
    G1(0xE3000A01, 0);
    G1(0xE3000800, 0);
    G1(0xE3000F00, 0);
    G1(0xE3001001, 0x8000);
    G1(0xE3000D01, 0);
    G1(0xE3000C00, 0);
    G1(0xE3001201, 0);
    G1(0xE3001402, 0xC00);
    G1(0xE2001E01, 0);
    state = arg0->unk2C->unk14;
    switch (state->unk3) {
    case 0:
        break;
    case 1:
        arg0->unk2C->unk6 += state->unk4;
        while (arg0->unk2C->unk4 < (arg0->unk2C->unk6 >> 4)) {
            if (arg0->unk2C->unk4 >= state->unk2) {
                state->unk3 = 0;
                state->unk2 = 0;
                arg0->unk2C->unk4 = 0;
                arg0->unk2C->unk6 = 0;
                *arg0->unk2C->unk18 = resetEntry;
                *arg0->unk2C->unk14 = resetState;
                break;
            }
            clr = arg0->unk2C->unkC;
            for (i = 0; i < 32; i++) {
                clr[(arg0->unk2C->unk4 << 5) + i] &= masks.v[(arg0->unk2C->unkB + 1) & 1];
            }
            arg0->unk2C->unk2--;
            arg0->unk2C->unk4++;
        }
        state = arg0->unk2C->unk14;
        break;
    case 2:
        arg0->unk2C->unk6 += state->unk4;
        while (arg0->unk2C->unk4 < (arg0->unk2C->unk6 >> 4)) {
            if (arg0->unk2C->unk4 >= state->unk2) {
                state->unk3 = 0;
                state->unk2 = 0;
                arg0->unk2C->unk4 = 0;
                arg0->unk2C->unk6 = 0;
                break;
            }
            arg0->unk2C->unk2--;
            arg0->unk2C->unk4++;
        }
        state = arg0->unk2C->unk14;
        break;
    }
    if (state->unk6 != 0) {
        state->unk6--;
    } else if (state->unk8 != 0) {
        e = arg0->unk2C->unk18;
        stop = 0;
        j = (s32)state;
        while (e->unk0 != 0xFF) {
            m = ((dobjTextLineDraw_State *)j)->unk8;
            k = e->unk2 + m;
            if (e->unk2 != 0xFF) {
                stop = 1;
            }
            if (k >= 0xFF) {
                e->unk2 = 0xFF;
            } else {
                e->unk2 = k;
            }
            e++;
        }
        if (stop == 0 && e != arg0->unk2C->unk18) {
            state->unk8 = 0;
        }
    }
    base = arg0->unk2C->unk10;
    clr = (u32 *)(base + (gMainWork.unk9C & 1) * 0x700);
    src = arg0->unk2C->unkC;
    for (layer = 0; layer < 13; layer++) {
        for (j = 0; j < 32; j++) {
            clr[layer * 32 + j] &= masks.v[(arg0->unk2C->unkB + 1) & 1];
            if (((state->unk0 + layer) & 0xFF) < 13) {
                clr[layer * 32 + j] |= src[layer * 32 + j] & masks.v[arg0->unk2C->unkB & 1];
            }
        }
    }
    j = 0;
    do {
        clr[layer * 32 + j] = 0;
        j++;
    } while (j < 32);
    LOADBLOCK(base + (gMainWork.unk9C & 1) * 0x700);
    timer = arg0->unk2C->unk8;
    for (layer = 0; layer != 7; layer++) {
        e = arg0->unk2C->unk18;
        state = arg0->unk2C->unk14;
        ofs = 0;
        x = arg0->unk2C->unk0;
        y = arg0->unk2C->unk2;
        stop = 0;
        for (; e->unk0 != 0xFF && stop != 1; e++) {
            {
                skip = 0;
                x1 = x + e->unk4 - 1;
                if (timer == 0) {
                    i = e->unk5;
                    if (i != 0) {
                        arg0->unk2C->unk8 = i;
                        e->unk5 = 0;
                    }
                } else if (e->unk5 != 0) {
                    stop = 1;
                    skip = 1;
                }
                i = e->unk6;
                if (i != 0) {
                    if ((arg0->unk2C->unkA / i) & 1) {
                        skip = 1;
                    }
                }
                i = e->unk7;
                if (i != 0) {
                    if (state->unk8 != 0) {
                        skip = 1;
                    }
                    if ((arg0->unk2C->unkA / i) & 1) {
                        k = e->unk2 - 255 / i;
                        if (k >= 0) {
                            e->unk2 = k;
                        }
                    } else {
                        k = e->unk2 + 255 / i;
                        if (k < 256) {
                            e->unk2 = k;
                        }
                    }
                }
                if (layer != e->unk3) {
                    skip = 1;
                }
                if (skip == 0) {
                    G1(0xFA000000, SHL(e->unk2, 0, 8));
                    G1(0xFCFFB3FF, 0xFF64FE7F);
                    G1(0xE200001C, 0x00504240);
                    G1(0xF9000000, 1);
                    LOADTLUT(&D_80162DF8[(layer * 2 + arg0->unk2C->unkB) * 16]);
                    m = (s16)(y + 13);
                    if (mainIsHiRes() == 0) {
                        SCISRECT(x << 2, y << 2, (x1 + 1) << 2, (m + 1) << 2, ofs << 5, 0, 1 << 10, 1 << 10);
                    } else {
                        SCISRECT(x << 3, y << 3, (x1 + 1) << 3, (m + 1) << 3, ofs << 5, 0, 1 << 9, 1 << 9);
                    }
                    k = e->unk1 & 0xF;
                    if (k) {
                        e->unk1 &= 0xF0;
                    }
                    if (e->unk1 & 0x70) {
                        D_801BBF40 = e->unk1 & 0x70;
                        e->unk1 &= 0xF;
                        e->unk1 |= 0x80;
                    }
                    if ((e->unk1 & 0xF0) == 0x80 && arg0->unk2C->unk8 == 0) {
                        D_801BBF40 = 0;
                        e->unk1 &= 0xF;
                    }
                }
                ofs += e->unk4;
                x += e->unk4;
                timer = arg0->unk2C->unk8;
            }
        }
    }
    if (timer != 0) {
        arg0->unk2C->unk8--;
    }
    arg0->unk2C->unkA++;
}
