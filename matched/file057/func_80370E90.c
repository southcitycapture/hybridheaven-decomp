#include "common.h"

extern void func_8037118C();
extern void gobjSetMidProc(void *, void *);
extern void *func_801CE1C8(void *, int, f32, f32, f32, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, f32, f32, f32, f32, int);

typedef struct func_80370E90_StructObj {
    u8 pad[0x4C];
    u16 unk4C;
    u8 pad4E[0x6C - 0x4E];
    f32 unk6C, unk70, unk74;
    u8 unk78, unk79, unk7A;
} func_80370E90_StructObj;

void func_80370E90(void *arg0, int arg1) {
    u8 *p;
    f32 x;
    f32 y;
    f32 z;
    int a;
    u8 type;
    u8 r, g, b, r2, b2;
    int v;

    p = &((func_80370E90_StructObj *)arg0)->unk7A;
    x = ((func_80370E90_StructObj *)arg0)->unk6C;
    y = ((func_80370E90_StructObj *)arg0)->unk70;
    z = ((func_80370E90_StructObj *)arg0)->unk74;
    type = ((func_80370E90_StructObj *)arg0)->unk78;
    if ((*p)++ < 5) {
        return;
    }
    v = type;
    switch (type) {
    case 1:
        r = 0xFF; g = 0x6F; b = 0; a = 0x80; r2 = 0xFF; b2 = 0;
        break;
    case 2:
    case 3:
    case 4:
        r = 0xFF; g = 0xAA; b = 0; a = 0xC0; r2 = 0xFF; b2 = 0;
        break;
    case 0:
        r = 0; g = 0xCF; b = 0xFF; a = 0x80; r2 = 0; b2 = 0xFF;
        break;
    default:
        ((func_80370E90_StructObj *)arg0)->unk4C = 0x8000;
        gobjSetMidProc(arg0, func_8037118C);
        return;
    }
    func_801CE1C8(arg0, 0xE, x, y, z, r, g, b, a, r2, 0, b2, a, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0x18, 0.05f, 0.05f, 0.05f, 1.5f, 1);
    if (v >= 2) {
        func_801CE1C8(arg0, 0xE, x, y, z, 0xFF, 0x5F, 0, 0x80, 0xFF, 0, 0, 0x80, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0x18, 0.05f, 0.05f, 0.05f, 3.0f, 1);
    }
    if (v >= 3) {
        func_801CE1C8(arg0, 0xE, x, y, z, 0xE0, 0, 0, 0x80, 0xFF, 0, 0, 0x80, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0x18, 0.05f, 0.05f, 0.05f, 5.0f, 1);
    }
    gobjSetMidProc(arg0, func_8037118C);
}
