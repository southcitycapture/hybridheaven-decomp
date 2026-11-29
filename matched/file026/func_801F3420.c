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


extern f64 D_801FD140;
extern f64 D_801FD148;
extern f64 D_801FD150;
extern f64 D_801FD158;
extern f64 D_801FD160;
extern f64 D_801FD168;
extern f64 D_801FD170;
extern f64 D_801FD178;
extern f64 D_801FD180;
extern f64 D_801FD188;
extern f64 D_801FD190;
extern f64 D_801FD198;

#define FP ((struct func_801E1C38_Struct *)D_801BBBF0.unkE8->unk2C)

s32 func_801F3420(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (func_801C0B8C(0x05392DB5) != 0) {
        return 0x16;
    }
    r = func_801C0B2C();
    t = (f32)(func_80034C24(r) / D_801FD140 - D_801FD148) / 5.5;
    FP->unk30 = t * D_801FD150 + D_801FD158;
    FP->unk34 = t * D_801FD160 + D_801FD168;
    FP->unk38 = t * D_801FD170 + D_801FD178;
    FP->unk3C = t * -1.0 + -14.5;
    FP->unk40 = t * D_801FD180 + D_801FD188;
    FP->unk44 = t * D_801FD190 + D_801FD198;
    return 0x15;
}
