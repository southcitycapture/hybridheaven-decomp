#include "common.h"
typedef struct func_801F6914_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} func_801F6914_Struct3;
typedef struct func_801F6914_Struct2 {
    u8 pad0[0x30];
    func_801F6914_Struct3 *unk30;
} func_801F6914_Struct2;
typedef struct func_801F6914_Struct1 {
    u8 pad0[0xC];
    func_801F6914_Struct2 *unkC;
} func_801F6914_Struct1;
extern struct func_801F6914_Struct1 *D_8038D8D0;
extern f64 func_80034C24();
u64 func_801C0B2C();
s32 func_801C0B8C(u64 time);


extern f64 D_801FD338;
extern f64 D_801FD340;
extern f64 D_801FD348;
extern f64 D_801FD350;

#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

struct func_801F66E8_S3 { u8 pad[0x48]; u8 b48; u8 b49; u8 b4A; u8 b4B; };
struct func_801F66E8_S2 { u8 pad[0x30]; struct func_801F66E8_S3 *u30; };
struct func_801F66E8_S1 { u8 pad[0xC]; struct func_801F66E8_S2 *uC; };

s32 func_801F66E8(s32 arg0, s32 arg1) {
    f64 d;
    u64 t;

    if (func_801C0B8C(0x01607A5F) != 0) {
        return 3;
    }
    if (func_801C0B8C(0x0132B39F) != 0) {
        t = func_801C0B2C();
        d = (f64)(f32)(func_80034C24(t) / 1000000.0 - 20.099999999999998) / 3.0;
        ((struct func_801F66E8_S1 *)*(void **)&D_8038D8D0)->uC->u30->b48 = (u32)(f32)LERP(0.0, 0.0, d);
        ((struct func_801F66E8_S1 *)*(void **)&D_8038D8D0)->uC->u30->b49 = (u32)(f32)LERP(0.0, 0.0, d);
        ((struct func_801F66E8_S1 *)*(void **)&D_8038D8D0)->uC->u30->b4A = (u32)(f32)LERP(153.0, 2.0, d);
        ((struct func_801F66E8_S1 *)*(void **)&D_8038D8D0)->uC->u30->b4B = 0xFF;
    }
    return 2;
}
