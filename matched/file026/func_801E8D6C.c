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


/* camera move: eye glides from one point to the next, the look-at point stays where it is */
#define FUNC_801E8D6C_LERP(t, from, to) ((t) * ((to) - (from)) + (from))
#define FUNC_801E8D6C_CAM ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)
s32 func_801E8D6C(s32 arg0, s32 arg1) {
    f64 a;
    u64 t;

    if (func_801C0B8C(0x05D616FA) != 0) {
        return 0x16;
    }
    t = func_801C0B2C();
    a = (f64)(f32)(func_80034C24(t) / (1e+06) - (95.91666674613951)) / 2;
    FUNC_801E8D6C_CAM->unk30 = FUNC_801E8D6C_LERP(a, -172.0, -176.1);
    FUNC_801E8D6C_CAM->unk34 = FUNC_801E8D6C_LERP(a, 10, 11);
    FUNC_801E8D6C_CAM->unk38 = FUNC_801E8D6C_LERP(a, -8.4, -8.0);
    FUNC_801E8D6C_CAM->unk3C = FUNC_801E8D6C_LERP(a, -196.8, -196.8);
    FUNC_801E8D6C_CAM->unk40 = FUNC_801E8D6C_LERP(a, 15.5, 15.5);
    FUNC_801E8D6C_CAM->unk44 = FUNC_801E8D6C_LERP(a, -5.6, -5.6);
    return 0x15;
}
