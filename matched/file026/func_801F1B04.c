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


extern f64 D_801FCDA8;
extern f64 D_801FCDB0;
extern f64 D_801FCDB8;
extern f64 D_801FCDC0;
extern f64 D_801FCDC8;
extern f64 D_801FCDD0;
extern f64 D_801FCDD8;
extern f64 D_801FCDE0;
extern f64 D_801FCDE8;
extern f64 D_801FCDF0;
extern f64 D_801FCDF8;

s32 func_801F1B04(s32 arg0, s32 arg1) {
    s32 q;
    f64 t;
    u64 r;

    if (func_801C0B8C(0x01607A5F) != 0) {
        q = 7;
        return q;
    }
    r = func_801C0B2C();
    t = (f64) (f32) ((func_80034C24(r) / D_801FCDA8) - D_801FCDB0) / 3.0;
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (t * D_801FCDB8) + D_801FCDC0;
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (t * D_801FCDC8) + 3.0f;
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (t * D_801FCDD0) + D_801FCDD8;
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (t * D_801FCDE0) + D_801FCDE8;
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (t * (2.0 - 1.0)) + D_801FCDF0;
    ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (t * D_801FCDF8) + 1.5;
    return 6;
}
