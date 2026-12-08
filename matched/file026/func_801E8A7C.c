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
struct func_801E1C38_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 func_801E8A7C(s32 arg0, s32 arg1) {
    f64 t;

    if (func_801C0B8C(0x05990DFA) != 0) {
        return 0x14;
    }
    t = (f32)(func_80034C24(func_801C0B2C()) / 1000000.0 - 91.91666674613951) / (93.91666674613951 - 91.91666674613951);
    D_801BBBF0.unkE8->unk2C->unk30 = LERP(t, -164.8, -164.0);
    D_801BBBF0.unkE8->unk2C->unk34 = LERP(t, 11.8, 12.0);
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = LERP(t, -3.7, -4.8);
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = LERP(t, -148.3, -148.3);
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = LERP(t, 15.6, 15.6);
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = LERP(t, -7.1, -7.1);
    return 0x13;
}
