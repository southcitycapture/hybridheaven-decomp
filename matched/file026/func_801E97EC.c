#include "context.h"

extern f64 D_801FC750;
extern f64 D_801FC758;
extern f64 D_801FC760;
extern f64 D_801FC768;
extern f64 D_801FC770;
extern f64 D_801FC778;
extern f64 D_801FC780;
extern f64 D_801FC788;
extern f64 D_801FC790;
extern f64 D_801FC798;

#define P (*(struct func_801E1C38_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))

s32 func_801E97EC(s32 arg0, s32 arg1) {
    f64 t;
    f64 z;
    u64 r;

    if (func_801C0B8C(0x071E275A) != 0) {
        return 0x1E;
    }
    r = func_801C0B2C();
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 117.41666674613951) / 2;
    P->unk30 = t * (-27.19999999999999) + (-231.2);
    P->unk34 = t * 1.6999999999999993 + 11.9;
    z = t * (1.0 - 1.0);
    P->unk38 = t * (-3.799999999999997) + (-31.1);
    P->unk3C = z + (-152.5);
    P->unk40 = z + 7.0;
    P->unk44 = z + (-20.2);
    return 0x1D;
}
