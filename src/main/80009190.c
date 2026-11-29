#include "common.h"


void func_80009190(u8 *arg0, s32 arg1) {
    arg0[0x22] = 0;
}


typedef struct func_8000919C_Entry { u8 unk0, unk1, unk2, unk3, unk4, unk5, unk6, unk7; } func_8000919C_Entry;
typedef struct func_8000919C_State { u8 unk0, unk1, unk2, unk3; u16 unk4, unk6, unk8; } func_8000919C_State;
typedef struct func_8000919C_Data {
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
    func_8000919C_State *unk14;
    func_8000919C_Entry *unk18;
} func_8000919C_Data;
typedef struct func_8000919C_Arg { u8 pad[0x22]; u8 unk22; u8 pad2[9]; func_8000919C_Data *unk2C; } func_8000919C_Arg;
typedef struct func_8000919C_Gfx { u32 w0, w1; } func_8000919C_Gfx;
typedef struct func_8000919C_Masks { u32 v[2]; } func_8000919C_Masks;
typedef struct func_8000919C_Global { u8 pad[0x9C]; s16 unk9C; } func_8000919C_Global;
extern func_8000919C_Masks D_80043570;
extern func_8000919C_State D_80043578;
extern func_8000919C_Entry D_80043584;
extern func_8000919C_Global D_800892B0;
extern func_8000919C_Gfx *D_8008D5BC;
extern u16 D_80162DF8[];
extern s16 D_801BBF40;
extern s32 func_80001060(void);

#define GP D_8008D5BC
#define G1(a, b) { func_8000919C_Gfx *_g = (func_8000919C_Gfx *)(GP++); _g->w0 = (a); _g->w1 = (u32)(b); }
#define LOADBLOCK(img) { G1(0xFD500000, img); G1(0xF5500000, 0x07040100); G1(0xE6000000, 0); G1(0xF3000000, 0x073FF080); G1(0xE7000000, 0); G1(0xF5402000, 0x00040100); G1(0xF2000000, 0x003FC03C); }
#define LOADTLUT(img) { G1(0xFD100000, img); G1(0xE8000000, 0); G1(0xF5000100, 0x07000000); G1(0xE6000000, 0); G1(0xF0000000, 0x0703C000); G1(0xE7000000, 0); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define SHL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define SCISRECT(xl, yl, xh, yh, s, t, dsdx, dtdy) { { func_8000919C_Gfx *_g = (func_8000919C_Gfx *)(GP++); _g->w0 = (SHL(0xE4, 24, 8) | SHL(MAX((s16)(xh), 0), 12, 12) | SHL(MAX((s16)(yh), 0), 0, 12)); _g->w1 = (SHL(0, 24, 3) | SHL(MAX((s16)(xl), 0), 12, 12) | SHL(MAX((s16)(yl), 0), 0, 12)); } G1(0xE1000000, (SHL(((s) - (((s16)(xl) < 0) ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0)) : (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0))) : 0)), 16, 16) | SHL(((t) - (((yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) : (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) : 0)), 0, 16))); G1(0xF1000000, (SHL((dsdx), 16, 16) | SHL((dtdy), 0, 16))); }

void func_8000919C(func_8000919C_Arg *arg0) {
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
    func_8000919C_Entry *e;
    s32 m;
    func_8000919C_State *state;
    s32 i;
    s32 j;
    s32 k;
    s32 layer;
    func_8000919C_Masks masks;
    func_8000919C_State resetState;
    func_8000919C_Entry resetEntry;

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
            m = ((func_8000919C_State *)j)->unk8;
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
    clr = (u32 *)(base + (D_800892B0.unk9C & 1) * 0x700);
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
    LOADBLOCK(base + (D_800892B0.unk9C & 1) * 0x700);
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
                    if (func_80001060() == 0) {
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


extern u16 D_8004347C[];
extern u16 D_80043504[];
extern u16 D_8004353A[];
extern u16 D_80043562[];

u16 func_80009F8C(u16 arg0) {
    u16 sp4[2];
    u16 temp_a0;
    u16 temp_a0_2;
    s32 temp_v0;
    s32 temp_v1;
    u16 var_v1;

    temp_v0 = arg0;
    temp_v1 = (temp_v0 >> 8) & 0xFF;
    switch (temp_v1) {
    default:
        var_v1 = sp4[0];
        break;
    case 0xA1:
        temp_a0 = temp_v0;
        var_v1 = D_8004347C[temp_a0 & 0xFF];
        break;
    case 0xA3:
        temp_a0 = temp_v0;
        var_v1 = D_80043504[temp_a0 & 0xFF];
        break;
    case 0xA4:
        temp_a0 = temp_v0;
        if ((temp_a0 & 0xFF) < 0xE1) {
            var_v1 = (temp_a0 & 0xFF) - 0xA1;
        } else {
            var_v1 = D_8004353A[temp_a0 & 0xFF];
        }
        break;
    case 0xA5:
        temp_a0_2 = temp_v0;
        if ((temp_a0_2 & 0xFF) < 0xE1) {
            var_v1 = (temp_a0_2 & 0xFF) - 0x61;
        } else {
            var_v1 = D_80043562[temp_a0_2 & 0xFF];
        }
        break;
    }
    return var_v1;
}


void func_8000A060(u8 *arg0, s32 arg1) {
    arg0[0x22] = 0;
}

#define D_8008D5BC D_8008D5BC__func_8000A06C
#define func_80009F8C func_80009F8C__func_8000A06C
u16 func_80009F8C(u16 arg0);
struct func_8000A780_Dst2 {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 unkC;
    u16 unkE;
    u16 unk10;
};
struct func_8000A780_Dst {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x9];
    struct func_8000A780_Dst2 *unk2C;
};

typedef struct func_8000A06C_StructGfx { u32 unk0; u32 unk4; } func_8000A06C_StructGfx;
extern func_8000A06C_StructGfx *D_8008D5BC;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define CMD(a,b) { func_8000A06C_StructGfx *_g = D_8008D5BC++; _g->unk0 = (a); _g->unk4 = (b); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define SCIS_TEXTURE_RECTANGLE(pkt,xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ func_8000A06C_StructGfx *_g = (pkt); \
  _g->unk0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16)(xh), 0), 12, 12) | _SHIFTL(MAX((s16)(yh), 0), 0, 12)); \
  _g->unk4 = (_SHIFTL((tile), 24, 3) | _SHIFTL(MAX((s16)(xl), 0), 12, 12) | _SHIFTL(MAX((s16)(yl), 0), 0, 12)); \
  { func_8000A06C_StructGfx *_p = (pkt); _p->unk0 = 0xE1000000; \
    _p->unk4 = (_SHIFTL(((s) - (((s16)(xl) < 0) ? (((dsdx) < 0) ? (MAX((((s16)(xl) * (dsdx)) >> 7), 0)) : (MIN((((s16)(xl) * (dsdx)) >> 7), 0))) : 0)), 16, 16) | _SHIFTL(((t) - (((yl) < 0) ? (((dtdy) < 0) ? (MAX((((s16)(yl) * (dtdy)) >> 7), 0)) : (MIN((((s16)(yl) * (dtdy)) >> 7), 0))) : 0)), 0, 16)); } \
  { func_8000A06C_StructGfx *_p = (pkt); _p->unk0 = _SHIFTL(0xF1, 24, 8); _p->unk4 = (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16)); } }
typedef struct func_8000A06C_StructData { s16 unk0; s16 unk2; u16 *unk4; } func_8000A06C_StructData;
extern u32 D_8004358C[];
extern u32 D_800435B4[];
#define DATA ((func_8000A06C_StructData *)arg0->unk2C)

void func_8000A06C(struct func_8000A780_Dst *arg0) {
    u8 i;
    u8 j;
    s16 x, y;
    u16 v;
    u16 *str;
    u16 c;
    s32 texS;
    s32 texT;

    CMD(0xE7000000, 0);
    if (func_80001060() != 0) {
        CMD(0xED000000, 0x9FC77C);
    } else {
        CMD(0xED000000, 0x4FC3BC);
    }
    CMD(0xE3000A01, 0);
    CMD(0xD9D0F9FA, 0);
    CMD(0xFCFFFFFF, 0xFFFDF6FB);
    CMD(0xE200001C, 0x504240);
    CMD(0xE7000000, 0);
    CMD(0xFA000000, 1);
    CMD((((DATA->unk0 + 0x100) & 0x3FF) << 14) | 0xF6000000 | (((DATA->unk2 + 0x10) & 0x3FF) << 2),
        ((DATA->unk0 & 0x3FF) << 14) | ((DATA->unk2 & 0x3FF) << 2));
    CMD(0xE7000000, 0);
    CMD(0xE3000A01, 0x200000);
    CMD(0xE3000800, 0);
    CMD(0xE3000F00, 0);
    CMD(0xE3001001, 0x8000);
    CMD(0xE3000D01, 0);
    CMD(0xE3000C00, 0);
    CMD(0xE3001201, 0);
    CMD(0xE3001402, 0xC00);
    CMD(0xE2001E01, 1);
    CMD(0xFCFFFFFF, 0xFFFCF279);
    CMD(0xE200001C, 0);
    CMD(0xF9000000, 1);
    if (arg0->unk22 != 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                CMD(0xFD100000, D_8004358C[i * 2 + (j & 1)]);
                CMD(0xE8000000, 0);
                CMD(0xF5000100, 0x07000000);
                CMD(0xE6000000, 0);
                CMD(0xF0000000, 0x0703C000);
                CMD(0xE7000000, 0);
                if ((j & 1) == 0) {
                    CMD(0xFD500000, D_800435B4[j >> 1]);
                    CMD(0xF5500000, 0x07040100);
                    CMD(0xE6000000, 0);
                    CMD(0xF3000000, 0x073FF100);
                    CMD(0xE7000000, 0);
                    CMD(0xF5401000, 0x40100);
                    CMD(0xF2000000, 0x1FC07C);
                }
                str = DATA->unk4;
                x = DATA->unk0;
                y = DATA->unk2;
                c = *str;
                while (c != 0xFFFF) {
                    if (i != 0) {
                        x += 8;
                    } else {
                        v = func_80009F8C(c);
                        if ((v & 0xC0) == (j << 6)) {
                            texS = ((s8)v & 0xF) * 256;
                            texT = ((s16)v & 0x30) * 16;
                            SCIS_TEXTURE_RECTANGLE(D_8008D5BC++,x << 2, y << 2, (s16)(x + 7) * 4, (s16)(y + 7) * 4, 0, texS, texT, 0x1000, 0x400);
                        }
                        x += 8;
                    }
                    c = str[1];
                    str++;
                }
            }
        }
    }
}
#undef D_8008D5BC
#undef func_80009F8C

#define func_8000A780_Dst func_8000A780_Dst__func_8000A780
#define func_8000A780_Dst2 func_8000A780_Dst2__func_8000A780

struct func_8000A780_Dst2 {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 unkC;
    u16 unkE;
    u16 unk10;
};

struct func_8000A780_Dst {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x9];
    struct func_8000A780_Dst2 *unk2C;
};

struct func_8000A780_Src {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 unkC;
    u16 unkE;
    u16 unk10;
};

void func_8000A780(struct func_8000A780_Dst *arg0, struct func_8000A780_Src *arg1) {
    arg0->unk22 = 1;
    arg0->unk2C->unk0 = arg1->unk0;
    arg0->unk2C->unk2 = arg1->unk2;
    arg0->unk2C->unk4 = arg1->unk4;
    arg0->unk2C->unk5 = arg1->unk5;
    arg0->unk2C->unk6 = arg1->unk6;
    arg0->unk2C->unk7 = arg1->unk7;
    arg0->unk2C->unk8 = arg1->unk8;
    arg0->unk2C->unk9 = arg1->unk9;
    arg0->unk2C->unkA = arg1->unkA;
    arg0->unk2C->unkB = arg1->unkB;
    arg0->unk2C->unkC = arg1->unkC;
    arg0->unk2C->unkE = arg1->unkE;
    arg0->unk2C->unk10 = arg1->unk10;
}
#undef func_8000A780_Dst
#undef func_8000A780_Dst2

#define D_8008D5BC D_8008D5BC__func_8000A828
#define func_80001060 func_80001060__func_8000A828
#define func_8000A780_Dst func_8000A780_Dst__func_8000A828
#define func_8000A780_Dst2 func_8000A780_Dst2__func_8000A828
struct func_8000A780_Dst2 {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 unkC;
    u16 unkE;
    u16 unk10;
};
struct func_8000A780_Dst {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x9];
    struct func_8000A780_Dst2 *unk2C;
};


typedef struct func_8000A828_StructCmd { u32 unk0, unk4; } func_8000A828_StructCmd;
extern func_8000A828_StructCmd *D_8008D5BC;
extern s32 func_80001060(struct func_8000A780_Dst *arg0);

#define BEGIN { func_8000A828_StructCmd *p = D_8008D5BC++;
#define END }
#define SYNC() BEGIN p->unk4 = 0; p->unk0 = 0xE7000000; END
#define COLOR(a,b,c,d) BEGIN p->unk0 = 0xFA000000;  p->unk4 = ((arg0->unk2C->a & 0xFF) << 24) | ((arg0->unk2C->b & 0xFF) << 16) | ((arg0->unk2C->c & 0xFF) << 8) | (arg0->unk2C->d & 0xFF); END
#define RECT(x,y,l,t) BEGIN  p->unk0 = (((x) & 0x3FF) << 14) | 0xF6000000 | (((y) & 0x3FF) * 4);  p->unk4 = (((l) & 0x3FF) << 14) | (((t) & 0x3FF) * 4); END

void func_8000A828(struct func_8000A780_Dst *arg0) {
    void *tp;
#define t ((u16)(u32)tp)
    struct func_8000A780_Dst2 *v;

    BEGIN p->unk0 = 0xE7000000; p->unk4 = 0; END
    BEGIN p->unk0 = 0xE3000A01; p->unk4 = 0; END
    BEGIN p->unk0 = 0xD9D0F9FA; p->unk4 = 0; END
    BEGIN p->unk0 = 0xFCFFFFFF; p->unk4 = 0xFFFDF6FB; END
    BEGIN p->unk0 = 0xE200001C; p->unk4 = 0x504240; END
    if (func_80001060(arg0) == 0) {

        if (arg0->unk2C->unk7 != 0) {
            SYNC();
            COLOR(unk4,unk5,unk6,unk7);
            RECT(arg0->unk2C->unk0 + arg0->unk2C->unkC, arg0->unk2C->unk2 + arg0->unk2C->unkE, arg0->unk2C->unk0, arg0->unk2C->unk2);
        }

        if (arg0->unk2C->unk10 != 0 && arg0->unk2C->unkB != 0) {
            SYNC();
            COLOR(unk8,unk9,unkA,unkB);
            BEGIN
            p->unk0 = ((arg0->unk2C->unk0 & 0x3FF) << 14) | 0xF6000000 | (((arg0->unk2C->unk2 + arg0->unk2C->unkE + arg0->unk2C->unk10) & 0x3FF) * 4);

            p->unk4 = (((arg0->unk2C->unk0 - arg0->unk2C->unk10) & 0x3FF) << 14) | (((arg0->unk2C->unk2 - arg0->unk2C->unk10) & 0x3FF) * 4); END
            BEGIN
            p->unk0 = (((arg0->unk2C->unk0 + arg0->unk2C->unkC + arg0->unk2C->unk10) & 0x3FF) << 14) | 0xF6000000 | (((arg0->unk2C->unk2 + arg0->unk2C->unkE + arg0->unk2C->unk10) & 0x3FF) * 4);

            p->unk4 = (((arg0->unk2C->unk0 + arg0->unk2C->unkC) & 0x3FF) << 14) | (((arg0->unk2C->unk2 - arg0->unk2C->unk10) & 0x3FF) * 4); END
            RECT(arg0->unk2C->unk0 + arg0->unk2C->unkC, arg0->unk2C->unk2, arg0->unk2C->unk0, arg0->unk2C->unk2 - arg0->unk2C->unk10);
            RECT(arg0->unk2C->unk0 + arg0->unk2C->unkC, arg0->unk2C->unk2 + arg0->unk2C->unkE + arg0->unk2C->unk10, arg0->unk2C->unk0, arg0->unk2C->unk2 + arg0->unk2C->unkE);
        }
    } else {

        if (arg0->unk2C->unk7 != 0) {
            SYNC();
            COLOR(unk4,unk5,unk6,unk7);
            RECT(arg0->unk2C->unk0 * 2 + arg0->unk2C->unkC * 2, arg0->unk2C->unk2 * 2 + arg0->unk2C->unkE * 2, arg0->unk2C->unk0 * 2, arg0->unk2C->unk2 * 2);
        }

        if (arg0->unk2C->unk10 != 0 && arg0->unk2C->unkB != 0) {
            SYNC();
            COLOR(unk8,unk9,unkA,unkB);
            BEGIN
            p->unk0 = (((arg0->unk2C->unk0 * 2) & 0x3FF) << 14) | 0xF6000000 | (((arg0->unk2C->unk2 * 2 + arg0->unk2C->unkE * 2 + arg0->unk2C->unk10 * 2) & 0x3FF) * 4);
             tp = (void *)(u32)arg0->unk2C->unk10; tp = (void *)((u32)tp << 1);
            p->unk4 = (((arg0->unk2C->unk0 * 2 - (s32)tp) & 0x3FF) << 14) | (((arg0->unk2C->unk2 * 2 - (s32)tp) & 0x3FF) * 4); END
            BEGIN  tp = (void *)(u32)arg0->unk2C->unk10; tp = (void *)((u32)tp << 1);
            p->unk0 = (((arg0->unk2C->unk0 * 2 + arg0->unk2C->unkC * 2 + (s32)tp) & 0x3FF) << 14) | 0xF6000000 | (((arg0->unk2C->unk2 * 2 + arg0->unk2C->unkE * 2 + (s32)tp) & 0x3FF) * 4);

            p->unk4 = (((arg0->unk2C->unk0 * 2 + arg0->unk2C->unkC * 2) & 0x3FF) << 14) | (((arg0->unk2C->unk2 * 2 - arg0->unk2C->unk10 * 2) & 0x3FF) * 4); END
            RECT(arg0->unk2C->unk0 * 2 + arg0->unk2C->unkC * 2, arg0->unk2C->unk2 * 2, arg0->unk2C->unk0 * 2, arg0->unk2C->unk2 * 2 - arg0->unk2C->unk10 * 2);
            RECT(arg0->unk2C->unk0 * 2 + arg0->unk2C->unkC * 2, arg0->unk2C->unk2 * 2 + arg0->unk2C->unkE * 2 + arg0->unk2C->unk10 * 2, arg0->unk2C->unk0 * 2, arg0->unk2C->unk2 * 2 + arg0->unk2C->unkE * 2);
        }
    }
}
#undef D_8008D5BC
#undef func_80001060
#undef func_8000A780_Dst
#undef func_8000A780_Dst2

