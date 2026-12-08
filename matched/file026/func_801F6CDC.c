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


struct func_801F6CDC_S3 {
    u8 pad[0x48];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct func_801F6CDC_S2 {
    u8 pad[0x30];
    struct func_801F6CDC_S3 *unk30;
};
struct func_801F6CDC_S1 {
    u8 pad[0x10];
    struct func_801F6CDC_S2 *unk10;
};
#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

extern f64 D_801FD368;
extern f64 D_801FD370;
extern f64 D_801FD378;
extern f64 D_801FD380;
extern f64 D_801FD388;

s32 func_801F6CDC(s32 arg0, s32 arg1) {
    f64 fv;
    u32 v;
    u64 r;

    if (func_801C0B8C(0x05392DB5) != 0) {
        return 4;
    }
    if (func_801C0B8C(0x04ECE275) != 0) {
    r = func_801C0B2C();
    fv = (f64)(f32)((func_80034C24(r) / 1000000.0) - 82.6333331823349) / 5.0;
    v = (u32)(f32)LERP(153.0, 20.0, fv);
    ((struct func_801F6CDC_S1 *)D_8038D8D0)->unk10->unk30->b48 = v;
    ((struct func_801F6CDC_S1 *)D_8038D8D0)->unk10->unk30->b49 = v;
    ((struct func_801F6CDC_S1 *)D_8038D8D0)->unk10->unk30->b4A = v;
    ((struct func_801F6CDC_S1 *)D_8038D8D0)->unk10->unk30->b4B = (u32)(f32)LERP(255.0, 255.0, fv);
    }
    return 3;
}
