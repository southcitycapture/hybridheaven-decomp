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
void D_8038BD88(f32, f32, f32);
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
void func_8038BD50(f32, f32, f32);

extern void func_8038BEC8(f32);
extern void func_8038BE98(f32);
extern f64 func_80034C24();
extern u64 func_801C0B2C();

#define LERP(t, from, to) ((t) * ((to) - (from)) + (from))

s32 func_801F071C(s32 arg0, s32 arg1) {
    f64 t;

    func_8038BEC8(5.0f);
    func_8038BE98(33.2999992f);
    if (func_801C0B8C(0x5D1420) != 0) {
        return 1;
    }
    if (func_801C0B8C(0x2F4D60) != 0) {
        t = (f64)(f32)(func_80034C24(func_801C0B2C()) / 1000000.0 - 3.1) / (6.1 - 3.1);
        ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = LERP(t, 19.7, 16.1);
        ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = LERP(t, 4.2, 5.0);
        ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = LERP(t, 8.2, -6.5);
        ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = LERP(t, -3.4, -3.4);
        ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = LERP(t, 14.4, 14.4);
        ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = LERP(t, 1.9, 1.9);
        return 0;
    }
    if (func_801C0B8C(0x2DC6C0) != 0) {
        func_8038BD50(19.7000008f, 4.19999981f, 8.2f);
        D_8038BD88((-3.4000001f), 14.3999996f, 1.9f);
    } else {
        func_8038BD50((-6.80000019f), 69.9000015f, 10.3f);
        D_8038BD88(0.200000003f, 23.2999992f, -2.4f);
    }
    return 0;
}
