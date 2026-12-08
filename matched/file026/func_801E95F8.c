#include "common.h"
struct func_801E7ECC_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct func_801E7ECC_Struct2 {
    u8 pad[0x2C];
    struct func_801E7ECC_Struct3 *unk2C;
};
struct func_801E7ECC_Struct1 {
    u8 pad[0xE8];
    struct func_801E7ECC_Struct2 *unkE8;
};
extern struct func_801E7ECC_Struct1 D_801BBBF0;
extern f64 func_80034C24();
u64 func_801C0B2C();
s32 func_801C0B8C(u64 time);


struct func_801E95F8_StructB { u8 pad[0x30]; f32 f[6]; };
struct func_801E95F8_StructA { u8 pad[0x2C]; struct func_801E95F8_StructB *p; };
struct func_801E95F8_StructG { u8 pad[0xE8]; struct func_801E95F8_StructA *a; };
#define G ((struct func_801E95F8_StructG *)&D_801BBBF0)
#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 func_801E95F8(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (func_801C0B8C(0x06D97D3A) != 0) {
        return 0x1C;
    }
    r = func_801C0B2C();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 107.91666674613951) / 7.0;
    G->a->p->f[0] = LERP(t, -144.0, -144.0);
    G->a->p->f[1] = LERP(t, 10.0, 20.4);
    G->a->p->f[2] = LERP(t, -17.6, -17.6);
    G->a->p->f[3] = LERP(t, -162.7, -162.7);
    G->a->p->f[4] = LERP(t, 14.6, 15.4);
    G->a->p->f[5] = LERP(t, -9.1, -9.1);
    return 0x1B;
}
