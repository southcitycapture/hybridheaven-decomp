#include "common.h"
struct func_801EC5B4_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_801EC5B4_Struct2 {
    u8 pad0[0x2C];
    struct func_801EC5B4_Struct3 *unk2C;
};
struct func_801EC5B4_Struct1 {
    u8 pad0[0x24];
    struct func_801EC5B4_Struct2 *unk24;
};
struct func_801EC5B4_Struct0 {
    u8 pad0[8];
    struct func_801EC5B4_Struct1 *unk8;
};
extern struct func_801EC5B4_Struct0 *D_801DAB14;
s32 func_801C0B8C(u64 time);
typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801E2D94_Struct3;
typedef struct {
    u8 pad[0x2C];
    func_801E2D94_Struct3 *unk2C;
} func_801E2D94_Struct2;
typedef struct {
    u8 pad[0xE8];
    func_801E2D94_Struct2 *unkE8;
} func_801E2D94_Struct1;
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


void func_8038BD50(f32, f32, f32);
void D_8038BD88(f32, f32, f32);
void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern f64 func_80034C24();
u64 func_801C0B2C();
struct func_801E7ECC_Struct1;
extern struct func_801E7ECC_Struct1 D_801BBBF0;

extern f64 D_801FBE28;
extern f64 D_801FBE30;
extern f64 D_801FBE38;
extern f64 D_801FBE40;
extern f64 D_801FBE48;
extern f64 D_801FBE50;
extern f64 D_801FBE58;
extern f64 D_801FBE60;
extern f64 D_801FBE68;
extern f64 D_801FBE70;
extern f64 D_801FBE78;
extern f64 D_801FBE80;
extern f64 D_801FBE88;
extern f64 D_801FBE90;
extern f64 D_801FBE98;
extern f64 D_801FBEA0;
extern f64 D_801FBEA8;
extern f64 D_801FBEB0;
extern f64 D_801FBEB8;
extern f64 D_801FBEC0;
extern f64 D_801FBEC8;
extern f64 D_801FBED0;
extern f64 D_801FBED8;
extern f64 D_801FBEE0;
extern f64 D_801FBEE8;
extern f64 D_801FBEF0;
extern f64 D_801FBEF8;
extern f64 D_801FBF00;
extern f64 D_801FBF08;
extern f64 D_801FBF10;
extern f64 D_801FBF18;
extern f64 D_801FBF20;
extern f64 D_801FBF28;
extern f64 D_801FBF30;
extern f64 D_801FBF38;
extern f64 D_801FBF40;
extern f64 D_801FBF48;
extern f64 D_801FBF50;
extern f32 D_801FBF58;
extern f32 D_801FBF5C;
extern f32 D_801FBF60;

#define S (*(func_801E2D94_Struct1 *)&D_801BBBF0)
#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801E2D94_Struct7;

typedef struct {
    u8 pad0[0x2C];
    func_801E2D94_Struct7 *unk2C;
} func_801E2D94_Struct6;

typedef struct {
    u8 pad0[0x24];
    func_801E2D94_Struct6 *unk24;
} func_801E2D94_Struct5;

typedef struct {
    u8 pad0[8];
    func_801E2D94_Struct5 *unk8;
} func_801E2D94_Struct4;

#define N (*(func_801E2D94_Struct4 **)&D_801DAB14)

extern const f64 D_801FBE28__load_func_801E2D94;
extern const f64 D_801FBE30__load_func_801E2D94;
extern const f64 D_801FBE38__load_func_801E2D94;
extern const f64 D_801FBE40__load_func_801E2D94;
extern const f64 D_801FBE48__load_func_801E2D94;
extern const f64 D_801FBE50__load_func_801E2D94;
extern const f64 D_801FBE58__load_func_801E2D94;
extern const f64 D_801FBE60__load_func_801E2D94;
extern const f64 D_801FBE68__load_func_801E2D94;
extern const f64 D_801FBE70__load_func_801E2D94;
extern const f64 D_801FBE78__load_func_801E2D94;
extern const f64 D_801FBE80__load_func_801E2D94;
extern const f64 D_801FBE88__load_func_801E2D94;
extern const f64 D_801FBE90__load_func_801E2D94;
extern const f64 D_801FBE98__load_func_801E2D94;
extern const f64 D_801FBEA0__load_func_801E2D94;
extern const f64 D_801FBEA8__load_func_801E2D94;
extern const f64 D_801FBEB0__load_func_801E2D94;
extern const f64 D_801FBEB8__load_func_801E2D94;
extern const f64 D_801FBEC0__load_func_801E2D94;
extern const f64 D_801FBEC8__load_func_801E2D94;
extern const f64 D_801FBED0__load_func_801E2D94;
extern const f64 D_801FBED8__load_func_801E2D94;
extern const f64 D_801FBEE0__load_func_801E2D94;
extern const f64 D_801FBEE8__load_func_801E2D94;
extern const f64 D_801FBEF0__load_func_801E2D94;
extern const f64 D_801FBEF8__load_func_801E2D94;
extern const f64 D_801FBF00__load_func_801E2D94;
extern const f64 D_801FBF08__load_func_801E2D94;
extern const f64 D_801FBF10__load_func_801E2D94;
extern const f64 D_801FBF18__load_func_801E2D94;
extern const f64 D_801FBF20__load_func_801E2D94;
extern const f64 D_801FBF28__load_func_801E2D94;
extern const f64 D_801FBF30__load_func_801E2D94;
extern const f64 D_801FBF38__load_func_801E2D94;
extern const f64 D_801FBF40__load_func_801E2D94;
extern const f64 D_801FBF48__load_func_801E2D94;
extern const f64 D_801FBF50__load_func_801E2D94;
extern const f32 D_801FBF58__load_func_801E2D94;
extern const f32 D_801FBF5C__load_func_801E2D94;
extern const f32 D_801FBF60__load_func_801E2D94;
s32 func_801E2D94(s32 arg0, s32 arg1) {
    f64 z;
    f64 w;
    f64 k;

    if (func_801C0B8C(0x08DAFF90) != 0) {
        return 0xC;
    }
    if (func_801C0B8C(0x08695200) != 0) {
        w = (f32)((f32)(func_80034C24(func_801C0B2C()) / 1000000.0 - 141.12) / 7.449999999999989);
        k = w * 0.3000000000000007;
        S.unkE8->unk2C->unk30 = k + 24.7;
        S.unkE8->unk2C->unk34 = k + 23.4;
        S.unkE8->unk2C->unk38 = w * 1.5999999999999996 + 7.9;
        S.unkE8->unk2C->unk3C = w * (-0.1999999999999993) + 16.3;
        S.unkE8->unk2C->unk40 = w * 0.1999999999999993 + 10.3;
        S.unkE8->unk2C->unk44 = w * 0.10000000000000142 + 11.7;
        return 0xB;
    }
    if (func_801C0B8C(0x079D9D90) != 0) {
        w = (f32)((f32)(func_80034C24(func_801C0B2C()) / 1000000.0 - 127.77000000000001) / 13.349999999999994);
        S.unkE8->unk2C->unk30 = w * (-2.299999999999997) + 25.4;
        S.unkE8->unk2C->unk34 = w * 0.39999999999999947 + 7.8;
        S.unkE8->unk2C->unk38 = w * 0.8999999999999986 + 24.1;
        S.unkE8->unk2C->unk3C = w * (-0.3000000000000007) + 20.0;
        S.unkE8->unk2C->unk40 = LERP(15.4, 15.4, w);
        S.unkE8->unk2C->unk44 = LERP(11.2, 11.2, w);
        return 0xB;
    }
    if (func_801C0B8C(0x072B2CB0) != 0) {
        w = (f32)((f32)(func_80034C24(func_801C0B2C()) / 1000000.0 - 120.27000000000001) / 7.5);
        k = w * 0.1999999999999993;
        S.unkE8->unk2C->unk30 = k + 24.5;
        S.unkE8->unk2C->unk34 = k + 23.2;
        S.unkE8->unk2C->unk38 = w * 1.2999999999999998 + 6.7;
        S.unkE8->unk2C->unk3C = w * (-0.1999999999999993) + 16.5;
        z = w * 0.10000000000000142;
        S.unkE8->unk2C->unk40 = z + 10.2;
        S.unkE8->unk2C->unk44 = z + 11.7;
        return 0xB;
    }
    if (func_801C0B8C(0x071BEA70) != 0) {
        func_8038BD50(24.5f, 23.2f, 6.7f);
        D_8038BD88(16.5f, 10.2f, 11.7f);
        N->unk8->unk24->unk2C->unk4 = 19.3f;
        N->unk8->unk24->unk2C->unk8 = 0.0f;
        N->unk8->unk24->unk2C->unkC = 4.5f;
        N->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(0, 0x01B80015, 0, 0x1001, 1.0f);
    }
    return 0xB;
}
