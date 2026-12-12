#include "common.h"
typedef struct dobjSprite2DDraw_Words {
    u32 w0;
    u32 w1;
} dobjSprite2DDraw_Words;
typedef union dobjSprite2DDraw_Gfx {
    dobjSprite2DDraw_Words words;
    long long force_align;
} dobjSprite2DDraw_Gfx;
extern dobjSprite2DDraw_Gfx *gDisplayListHead;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
typedef struct dobjSprite2DInit_StructOut {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u16 unk14;
    u16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
    s32 unk28;
    s32 unk2C;
} dobjSprite2DInit_StructOut;
typedef struct dobjSprite2DInit_StructArg0 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x2C - 0x23];
    dobjSprite2DInit_StructOut *unk2C;
} dobjSprite2DInit_StructArg0;


typedef struct dobjSprite2DDraw_StructElem {
    s32 image;
    u8 flip, w, h, palette;
    s16 x, y;
} Elem;
typedef struct dobjSprite2DDraw_StructView {
    u8 pad[0x1b4];
    s16 left, top, right, bottom;
} View;
extern s32 resFileAddr(u16);
extern Elem *resSegToAddr(u16, s32);
extern void dobjSprite2DDrawPart(s16, s16, s16, s16, u8, u8, u8, u8, s32, u8);
extern u8 D_80043760[];
extern u8 D_80043778[];
extern View gMainWork;
#define DL(a,b) { dobjSprite2DDraw_Gfx *g = gDisplayListHead++; g->words.w0 = (a); g->words.w1 = (u32)(b); }

void dobjSprite2DDraw(dobjSprite2DInit_StructArg0 *arg0) {
    Elem *e;
    s32 n;
    u8 k;
    s16 x0, x1, y0, y1;
    u8 c;
    s32 flip;
    DL(0xE7000000, 0)
    if (arg0->unk2C->unk24 != 0) {
        DL(0xDB060010, resFileAddr(arg0->unk2C->unk24) + 0x80000000)
    }
    DL(0xDB06000C, resFileAddr(arg0->unk2C->unk26) + 0x80000000)
    if (arg0->unk2C->unk13 == 0xFF) {
        DL(0xDE000000, D_80043760)
    } else {
        DL(0xDE000000, D_80043778)
        DL(0xFA000000, _SHIFTL(arg0->unk2C->unk10,24,8) | _SHIFTL(arg0->unk2C->unk11,16,8) | _SHIFTL(arg0->unk2C->unk12,8,8) | _SHIFTL(arg0->unk2C->unk13,0,8))
    }
    DL(0xFD100000, arg0->unk2C->unk28)
    DL(0xE8000000, 0)
    DL(0xF5000100, 0x07000000)
    DL(0xE6000000, 0)
    DL(0xF0000000, 0x073FC000)
    DL(0xE7000000, 0)
    e = resSegToAddr(arg0->unk2C->unk26, arg0->unk2C->unk2C);
    n = e->image;
    k = e->flip;
    while (n--) {
        e++;
        if (arg0->unk2C->unk16 & 1) {
            x0 = arg0->unk2C->unk0 - (e->x + e->w) * arg0->unk2C->unk8;
            x1 = arg0->unk2C->unk0 - e->x * arg0->unk2C->unk8;
        } else {
            x0 = arg0->unk2C->unk0 + e->x * arg0->unk2C->unk8;
            x1 = arg0->unk2C->unk0 + (e->x + e->w) * arg0->unk2C->unk8;
        }
        if (arg0->unk2C->unk16 & 2) {
            y0 = arg0->unk2C->unk4 - (e->y + e->h) * arg0->unk2C->unkC;
            y1 = arg0->unk2C->unk4 - e->y * arg0->unk2C->unkC;
        } else {
            y0 = arg0->unk2C->unk4 + e->y * arg0->unk2C->unkC;
            y1 = arg0->unk2C->unk4 + (e->y + e->h) * arg0->unk2C->unkC;
        }
        if (arg0->unk2C->unk14 & 0x8000) {
            c = e->palette;
        } else {
            c = arg0->unk2C->unk14;
        }
        flip = (arg0->unk2C->unk16 ^ e->flip) & 0xff;
        if (x1 >= gMainWork.left && gMainWork.right >= x0 && y1 >= gMainWork.top && gMainWork.bottom >= y0) {
            dobjSprite2DDrawPart(x0, y0, x1, y1, e->w, e->h, k, flip, e->image, c);
        }
    }
}
