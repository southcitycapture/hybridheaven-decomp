#include "common.h"
extern s32 D_801BCD08;
struct func_8037488C_StructOut {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 pad6;
    f32 unk8;
};
extern struct func_8037488C_StructOut D_8038CCB0;
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct func_80373C24_Struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[4];
    f32 unk8;
};
u16 func_80373C24(struct func_80373C24_Struct *arg0);
struct func_80373F3C_Struct {
    f32 f[7];
    s16 h;
    s16 pad;
};
struct func_80373F3C_Struct func_80373F3C(u16 *arg1);


extern u8 D_8038B520[];

typedef struct {
    u8 pad0[0x34];
    f32 x;
    f32 y;
    f32 z;
    u8 pad40[2];
    s16 unk42;
    f32 a;
    f32 b;
    u8 unk4C;
} func_80374994_StructObj;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} func_80374994_StructCnt;

/* same layout as struct func_80373F3C_Struct, with named members */
typedef struct {
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    s16 h;
} func_80374994_StructMtx;

s32 func_80374994(s32 arg0) {
    func_80374994_StructMtx res;
    f32 z1;
    f32 y1;
    f32 x1;
    f32 z2;
    f32 y2;
    f32 x2;
    f32 x;
    f32 y;
    f32 z;
    f32 a;
    f32 b;
    f32 s0;
    f32 s3;
    u16 limit;
    u8 flip;

    x = ((func_80374994_StructObj *)D_801BCD08)->x;
    y = ((func_80374994_StructObj *)D_801BCD08)->y;
    z = ((func_80374994_StructObj *)D_801BCD08)->z;
    a = ((func_80374994_StructObj *)D_801BCD08)->a;
    b = ((func_80374994_StructObj *)D_801BCD08)->b;
    flip = ((func_80374994_StructObj *)D_801BCD08)->unk4C;
    limit = func_80373C24((struct func_80373C24_Struct *)&D_8038CCB0);
    *(struct func_80373F3C_Struct *)&res = func_80373F3C((u16 *)&D_8038CCB0);
    if (flip != 0) {
        s0 = -res.m0;
        s3 = -res.m3;
    } else {
        s0 = res.m0;
        s3 = res.m3;
    }
    x1 = s0 * b + x + res.m2 * a;
    z1 = z - s0 * a + res.m2 * b;
    y1 = y + res.m1;
    x2 = s3 * b + x + res.m5 * a;
    z2 = z - s3 * a + res.m5 * b;
    y2 = y + res.m4;
    func_8011AAF4(D_8038B520, 0x192, arg0, 0, 1,
                  1.0f, x1, y1, z1,
                  1.0f, x2, y2, z2,
                  1.0f, res.m6, 1, res.h);
    if ((u16)++((func_80374994_StructCnt *)&D_8038CCB0)->unk4 >= limit || ((func_80374994_StructObj *)D_801BCD08)->unk42 != 0) {
        return 1;
    }
    return 0;
}
