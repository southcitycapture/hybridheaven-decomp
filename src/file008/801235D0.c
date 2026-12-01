#include "common.h"


typedef struct func_801235D0_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x13];
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 unk1D;
    u8 pad1E[2];
    s32 unk20;
    u8 pad24[0x140];
    u8 unk164;
    u8 unk165;
    u8 unk166;
    u8 pad167[0x11];
    s16 unk178;
    s16 unk17A;
    u8 pad17C[2];
    u8 unk17E;
    u8 pad17F[0x12D];
    u8 unk2AC;
    u8 pad2AD[0xF5];
    s16 unk3A2;
    u8 pad3A4[0xB4E];
    s16 unkEF2;
} func_801235D0_Struct;

typedef struct func_801235D0_Struct2 {
    u8 pad0[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0xC];
    s16 unkA6;
    u8 padA8[0x11C];
    u16 unk1C4;
    u8 pad1C6[0x40D6];
    s32 unk429C;
    u8 unk42A0;
    u8 pad42A1[0x5F];
    u8 unk4300;
} func_801235D0_Struct2;

#define G (*(func_801235D0_Struct *)&D_801BBBF0)
#define H (*(func_801235D0_Struct2 *)&D_800892B0)

struct func_801237AC_Struct;
struct func_80124C0C_Struct;
extern struct func_801237AC_Struct D_800892B0;
extern struct func_80124C0C_Struct D_801BBBF0;
extern s32 D_8008D5D4;
extern u8 D_8038F800[];
extern u8 func_801BF1A0[];
extern s32 func_80004484(s32);
extern void func_80005444(s32, s32, s32, s32, s32);
extern s32 func_80005624(void *);
extern void func_80016DF0(void);
extern void func_80016E40(s32);
extern void func_8001F204(void *, s32);
extern void func_80020744(s32);
extern u8 D_80164E6C[];
extern s32 func_8000106C();
extern void func_800023EC();
extern void func_8001F160(void *, s32);
extern void func_8012FE50(s32, s32, s32, s32, s32);
extern void func_8012FFCC(s32);
extern void func_80133830();
extern void func_80133950();
extern void func_80133A70();
extern void func_8014AC60();

void func_801235D0(s32 arg0, s32 arg1) {
    G.unk20 = 0;
    func_8001F160(&G, 0x1158);
    if (H.unk1C4 == 0) {
        func_8012FE50(0x24, 0x76, 1, 1, 0);
    } else if (H.unk4300 != 0) {
        func_8012FE50(7, 0x104, 0, 0, 0);
    } else if (func_8000106C() != 0) {
        func_8012FE50(0x21, 0x77, 1, 1, 0);
    } else {
        func_8012FE50(0x11, 0x73, 1, 0, 0);
    }
    H.unk429C = 0;
    H.unk42A0 = 0;
    G.unk164 = 0;
    G.unk165 = 0;
    G.unk166 = 0;
    G.unk17E = 0;
    G.unk3A2 = 0;
    func_80020744(1);
    H.unkA6 = 0;
    func_800023EC();
    G.unk2 = 1;
    func_80133830();
    func_80133950();
    func_80133A70();
    G.unk178 = 0;
    G.unk2AC = 0;
    G.unk1D = 0;
    H.unk92 = 0;
    H.unk94 = 0;
    H.unk96 = 0;
    H.unk98 = 0;
    G.unk17 = 0;
    G.unk18 = 1;
    G.unk1A = 0;
    G.unk19 = 1;
    G.unk1B = 1;
    G.unk1C = 1;
    func_80016DF0();
    G.unk20 = 0;
    func_8001F204(func_801BF1A0, D_8038F800 - func_801BF1A0);
    func_80005444(0x64, 0xC8, 0x190, 0xC8, 0x64);
    func_80016E40(0xC000);
    func_80004484(0x37);
    func_8014AC60();
    G.unkEF2 = 0;
    func_8012FFCC(0);
    G.unk17A = 0;
    D_8008D5D4 = func_80005624(D_80164E6C);
}


typedef struct func_801237AC_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} func_801237AC_Struct;

extern u8 D_80164E44[];
extern s32 D_801BBC10;
extern s8 D_801BBD6E;

void func_801237AC(s32 arg0, s32 arg1) {
    D_801BBD6E = 1;
    func_80016DF0();
    D_801BBC10 = 0;
    func_8001F204(func_801BF1A0, D_8038F800 - func_801BF1A0);
    func_80005444(0x64, 0xC8, 0x190, 0xC8, 0x64);
    func_80016E40(0x4000);
    func_80004484(0x63);
    D_800892B0.unk92 = 0;
    D_800892B0.unk94 = 0;
    D_800892B0.unk96 = 0;
    D_800892B0.unk98 = 0;
    D_8008D5D4 = func_80005624(D_80164E44);
}

typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;

extern void func_80002364(s32, s32, s32, s32);
extern s32 func_80005670();
extern void func_800058DC(s32, void *);
extern u8 D_80044220[];
extern u8 D_80044434[];
extern u8 D_800447F0[];
extern u8 D_80163704[];
extern void func_8038B7E0(void);

void func_80123850(s32 arg0, s32 arg1) {
    s8 var_v0;

    D_801BBBF0.unk17E = 2;
    for (var_v0 = 0; var_v0 < 0x10; var_v0++) {
        *(s32 *)((u8 *)&D_801BBBF0 + 0x258 + var_v0 * 4) = 0;
    }
    *(s16 *)((u8 *)&D_801BBBF0 + 0x6) = 0;
    *(s8 *)((u8 *)&D_801BBBF0 + 0x2AD) = 1;
    *(s8 *)((u8 *)&D_801BBBF0 + 0x2AE) = -1;
    *(s16 *)((u8 *)&D_801BBBF0 + 0x36) = 0;
    func_80005670(arg0, D_80163704);
    func_80005670(arg0, D_80044434);
    func_80005670(arg0, D_800447F0);
    func_80005670(arg0, D_80044220);
    func_80002364(0x0C000C0C, 0xA, 2, 0);
    func_80020744(1);
    func_800058DC(arg0, func_8038B7E0);
}

#define D_80089354 D_80089354__func_80123934
#define D_80089470 D_80089470__func_80123934
#define D_80164E58 D_80164E58__func_80123934
#define D_801BBBF0 D_801BBBF0__func_80123934
#define func_800172F4 func_800172F4__func_80123934
#define func_8001EA74 func_8001EA74__func_80123934
#define func_80028A90 func_80028A90__func_80123934
#define func_80030640 func_80030640__func_80123934
#define func_800306C0 func_800306C0__func_80123934
#define func_80124C0C_Struct func_80124C0C_Struct__func_80123934
#define func_801251BC func_801251BC__func_80123934
#define func_801256C4 func_801256C4__func_80123934
#define func_8012FF4C func_8012FF4C__func_80123934
#define func_80383888 func_80383888__func_80123934
typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;
extern struct func_80124C0C_Struct D_801BBBF0;
extern s32 func_8012FF4C(void *);


typedef struct func_80123934_Struct {
    u8 pad0[2];
    u16 unk2;
    u16 unk4;
    u8 pad6[0x1A];
    s32 unk20;
    u8 pad24[0x112C];
    s32 unk1150;
} func_80123934_Struct;
extern void func_80028A90(void *, s32);
extern void func_800306C0(void *, s32);
extern void func_80030640(void *, s32);
extern void func_801251BC(u16);
extern void func_800172F4(void);
extern void func_8001EA74(void);
extern void func_80383888(s32);
extern void func_801256C4(void);
extern u8 *D_80089470;
extern s16 D_80089354;
extern u8 D_80164E58[];

#define S (*(func_80123934_Struct *)&D_801BBBF0)

void func_80123934(s32 arg0, s32 arg1)
{
extern s32 func_8012FF4C();

    D_801BBD6E = 3;
    func_80016DF0();
    S.unk20 = 0;
    func_80028A90(func_801BF1A0, (s32)D_8038F800 - (s32)func_801BF1A0);
    func_800306C0(func_801BF1A0, (s32)D_8038F800 - (s32)func_801BF1A0);
    func_80030640(func_801BF1A0, (s32)D_8038F800 - (s32)func_801BF1A0);
    func_801251BC(S.unk4);
    func_8001F204(D_80089470, (s32)D_8038F800 - (s32)D_80089470);
    S.unk1150 = 0;
    func_800172F4();
    func_80016E40(0xC000);
    func_80004484(0x37);
    switch (S.unk4) {
    case 20:
        D_80089354 = 2;
        break;
    case 24:
        func_8001EA74();
        break;
    case 21: case 22: case 23: case 25: case 26: case 27:
        break;
    }
    if (func_8012FF4C() != 24) {
        switch (S.unk4) {
        case 0x0:
            S.unk2 = 1;
        case 0x1: case 0x2: case 0x3: case 0x4: case 0x5:
            func_8014AC60();
            func_80383888(0);
            break;
        case 0xA:
            S.unk2 = 1;
        case 0xB: case 0xC: case 0xD: case 0xE: case 0xF:
        case 0x10: case 0x11: case 0x12: case 0x13:
            func_8014AC60();
            func_80383888(1);
            break;
        case 0x14:
            S.unk2 = 1;
        case 0x15: case 0x18: case 0x19: case 0x1A: case 0x1B:
            func_8014AC60();
            func_80383888(2);
            break;
        case 0x1E:
            S.unk2 = 1;
        case 0x1F: case 0x20: case 0x21: case 0x22: case 0x23:
        case 0x24: case 0x25:
            func_8014AC60();
            func_80383888(3);
            break;
        case 0x28:
            S.unk2 = 1;
        case 0x29: case 0x2A: case 0x2B: case 0x2C: case 0x2D:
        case 0x2E: case 0x2F: case 0x30: case 0x31:
            func_8014AC60();
            func_80383888(4);
            break;
        case 0x32:
            S.unk2 = 1;
        case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38:
            func_8014AC60();
            func_80383888(5);
            break;
        case 0x3C:
        case 0x3F:
            S.unk2 = 1;
            func_8014AC60();
            func_80383888(6);
            break;
        case 0x4C:
            S.unk2 = 1;
        case 0x46: case 0x47: case 0x48: case 0x4B: case 0x4D:
            func_8014AC60();
            func_80383888(7);
            break;
        case 0x50:
            S.unk2 = 1;
        case 0x51: case 0x52:
            func_8014AC60();
            func_80383888(8);
            break;
        case 0x5A:
            S.unk2 = 1;
        case 0x5B: case 0x5C: case 0x5D:
            func_8014AC60();
            func_80383888(9);
            break;
        }
    }
    func_8012FF4C();
    func_800172F4();
    func_801256C4();
    func_80005444(150, 500, 400, 250, 300);
    D_8008D5D4 = func_80005624(D_80164E58);
}
#undef S
#undef D_80089354
#undef D_80089470
#undef D_80164E58
#undef D_801BBBF0
#undef func_800172F4
#undef func_8001EA74
#undef func_80028A90
#undef func_80030640
#undef func_800306C0
#undef func_80124C0C_Struct
#undef func_801251BC
#undef func_801256C4
#undef func_8012FF4C
#undef func_80383888

#undef G
#define D_800892B0 D_800892B0__func_80123BF0
#define D_80176090 D_80176090__func_80123BF0
#define D_8017DD7C D_8017DD7C__func_80123BF0
#define D_8018BB08 D_8018BB08__func_80123BF0
#define D_8018BB0C D_8018BB0C__func_80123BF0
#define D_8018BB10 D_8018BB10__func_80123BF0
#define D_8018BB14 D_8018BB14__func_80123BF0
#define D_8018BB18 D_8018BB18__func_80123BF0
#define D_8018BB1C D_8018BB1C__func_80123BF0
#define D_801BBBF0 D_801BBBF0__func_80123BF0
#define D_801BBBF6 D_801BBBF6__func_80123BF0
#define D_801BBC18 D_801BBC18__func_80123BF0
#define D_801BBC30 D_801BBC30__func_80123BF0
#define D_801BBC4C D_801BBC4C__func_80123BF0
#define D_801BBC68 D_801BBC68__func_80123BF0
#define D_801BBC6C D_801BBC6C__func_80123BF0
#define D_801BBC8C D_801BBC8C__func_80123BF0
#define D_801BBCAC D_801BBCAC__func_80123BF0
#define D_801BBDFC D_801BBDFC__func_80123BF0
#define D_801BBE00 D_801BBE00__func_80123BF0
#define D_801BBE04 D_801BBE04__func_80123BF0
#define D_801BBE08 D_801BBE08__func_80123BF0
#define D_801BCD48 D_801BCD48__func_80123BF0
#define D_801BCD4C D_801BCD4C__func_80123BF0
#define D_801BCD50 D_801BCD50__func_80123BF0
#define func_80017608 func_80017608__func_80123BF0
#define func_8001F6FC func_8001F6FC__func_80123BF0
#define func_8002FC20 func_8002FC20__func_80123BF0
#define func_801235D0_Struct func_801235D0_Struct__func_80123BF0
#define func_801237AC_Struct func_801237AC_Struct__func_80123BF0
#define func_80124C0C_Struct func_80124C0C_Struct__func_80123BF0
#define func_80124ED0 func_80124ED0__func_80123BF0
#define func_80125774 func_80125774__func_80123BF0
#define func_80126794 func_80126794__func_80123BF0
#define func_80129F70 func_80129F70__func_80123BF0
#define func_8012FF4C func_8012FF4C__func_80123BF0
#define func_8014AD20 func_8014AD20__func_80123BF0
#define func_80151B30 func_80151B30__func_80123BF0
#define G (*(func_801235D0_Struct *)&D_801BBBF0)
typedef struct func_801237AC_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} func_801237AC_Struct;
extern struct func_801237AC_Struct D_800892B0;
typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;
extern struct func_80124C0C_Struct D_801BBBF0;
typedef struct func_801235D0_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x13];
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 unk1D;
    u8 pad1E[2];
    s32 unk20;
    u8 pad24[0x140];
    u8 unk164;
    u8 unk165;
    u8 unk166;
    u8 pad167[0x11];
    s16 unk178;
    s16 unk17A;
    u8 pad17C[2];
    u8 unk17E;
    u8 pad17F[0x12D];
    u8 unk2AC;
    u8 pad2AD[0xF5];
    s16 unk3A2;
    u8 pad3A4[0xB4E];
    s16 unkEF2;
} func_801235D0_Struct;
#define G (*(func_801235D0_Struct *)&D_801BBBF0)
extern f32 func_8002FC20(f32);
extern void func_80017608();
extern void func_8001F6FC();
extern void func_80124ED0(u16);
extern s32 func_80125774();
extern void func_80126794();
extern void func_80129F70();
extern s32 func_8012FF4C(void *);
extern void func_8014AD20();
extern void func_80151B30();
extern void func_801243DC();
typedef struct func_80123BF0_Struct32 {
    u32 w[8];
} func_80123BF0_Struct32;
extern func_80123BF0_Struct32 D_80176090;
extern u8 D_8017DD7C[];
extern f32 D_8018BB08;
extern f32 D_8018BB0C;
extern f32 D_8018BB10;
extern f32 D_8018BB14;
extern f32 D_8018BB18;
extern f32 D_8018BB1C;
extern u8 D_801BBBF6[];
extern u8 D_801BBC18[];
extern u8 D_801BBC30[];
extern u8 D_801BBC68[];
extern func_80123BF0_Struct32 D_801BBC4C;
extern func_80123BF0_Struct32 D_801BBC6C;
extern func_80123BF0_Struct32 D_801BBC8C;
extern func_80123BF0_Struct32 D_801BBCAC;
extern s32 D_801BBDFC;
extern s32 D_801BBE00;
extern s32 D_801BBE04;
extern s32 D_801BBE08;
extern void *D_801BCD48;
extern void *D_801BCD4C;
extern void *D_801BCD50;

#define F(T, o) (*(T *)((u8 *)&D_801BBBF0 + (o)))
typedef struct func_80123BF0_StructA {
    u8 pad[0xF50];
    u8 r32[2][32];
    u8 r16[2][16];
    u8 r64[2][64];
} func_80123BF0_StructA;
typedef struct func_80123BF0_StructL {
    u8 pad[0xBA8];
    f32 a[6][16];
    u8 pad2[0x18];
    f32 b[6][16];
} func_80123BF0_StructL;
#define L ((func_80123BF0_StructL *)&D_801BBBF0)
typedef struct func_80123BF0_StructM {
    u8 pad[0x258];
    s32 c[16];
    u8 pad298[0x2BC - 0x298];
    f32 d[3][3];
    u8 pad2E0[4];
    f32 e[3][3];
    u8 pad308[4];
    f32 f[3];
    u8 pad318[2];
    s16 h[3];
    u8 pad320[0x3BC - 0x320];
    s32 k[30];
} func_80123BF0_StructM;
#define M ((func_80123BF0_StructM *)&D_801BBBF0)
#undef G
#define G(T, o) (*(T *)((u8 *)&D_800892B0 + (o)))

#undef D_800892B0
#undef D_80176090
#undef D_8017DD7C
#undef D_801BBBF0
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef F
#undef G
#undef L
#undef M
#undef func_80017608
#undef func_8001F6FC
#undef func_8002FC20
#undef func_801235D0_Struct
#undef func_801237AC_Struct
#undef func_80124C0C_Struct
#undef func_80124ED0
#undef func_80125774
#undef func_80126794
#undef func_80129F70
#undef func_8012FF4C
#undef func_8014AD20
#undef func_80151B30
#define D_800892B0 D_800892B0__func_80123BF0_b5f1fb44
#define D_80176090 D_80176090__func_80123BF0_b5f1fb44
#define D_8017DD7C D_8017DD7C__func_80123BF0_b5f1fb44
#define D_801BBBF0 D_801BBBF0__func_80123BF0_b5f1fb44
#define D_801BBBF6 D_801BBBF6__func_80123BF0_b5f1fb44
#define D_801BBC18 D_801BBC18__func_80123BF0_b5f1fb44
#define D_801BBC30 D_801BBC30__func_80123BF0_b5f1fb44
#define D_801BBC4C D_801BBC4C__func_80123BF0_b5f1fb44
#define D_801BBC68 D_801BBC68__func_80123BF0_b5f1fb44
#define D_801BBC6C D_801BBC6C__func_80123BF0_b5f1fb44
#define D_801BBC8C D_801BBC8C__func_80123BF0_b5f1fb44
#define D_801BBCAC D_801BBCAC__func_80123BF0_b5f1fb44
#define D_801BBDFC D_801BBDFC__func_80123BF0_b5f1fb44
#define D_801BBE00 D_801BBE00__func_80123BF0_b5f1fb44
#define D_801BBE04 D_801BBE04__func_80123BF0_b5f1fb44
#define D_801BBE08 D_801BBE08__func_80123BF0_b5f1fb44
#define D_801BCD48 D_801BCD48__func_80123BF0_b5f1fb44
#define D_801BCD4C D_801BCD4C__func_80123BF0_b5f1fb44
#define D_801BCD50 D_801BCD50__func_80123BF0_b5f1fb44
#define func_80017608 func_80017608__func_80123BF0_b5f1fb44
#define func_8001F6FC func_8001F6FC__func_80123BF0_b5f1fb44
#define func_8002FC20 func_8002FC20__func_80123BF0_b5f1fb44
#define func_801235D0_Struct func_801235D0_Struct__func_80123BF0_b5f1fb44
#define func_801237AC_Struct func_801237AC_Struct__func_80123BF0_b5f1fb44
#define func_80123BF0_Struct32 func_80123BF0_Struct32__func_80123BF0_b5f1fb44
#define func_80123BF0_StructA func_80123BF0_StructA__func_80123BF0_b5f1fb44
#define func_80123BF0_StructL func_80123BF0_StructL__func_80123BF0_b5f1fb44
#define func_80123BF0_StructM func_80123BF0_StructM__func_80123BF0_b5f1fb44
#define func_80124C0C_Struct func_80124C0C_Struct__func_80123BF0_b5f1fb44
#define func_80124ED0 func_80124ED0__func_80123BF0_b5f1fb44
#define func_80125774 func_80125774__func_80123BF0_b5f1fb44
#define func_80126794 func_80126794__func_80123BF0_b5f1fb44
#define func_80129F70 func_80129F70__func_80123BF0_b5f1fb44
#define func_8012FF4C func_8012FF4C__func_80123BF0_b5f1fb44
#define func_8014AD20 func_8014AD20__func_80123BF0_b5f1fb44
#define func_80151B30 func_80151B30__func_80123BF0_b5f1fb44
#define G (*(func_801235D0_Struct *)&D_801BBBF0)
typedef struct func_801237AC_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} func_801237AC_Struct;
extern struct func_801237AC_Struct D_800892B0;
typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;
extern struct func_80124C0C_Struct D_801BBBF0;
typedef struct func_801235D0_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x13];
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 unk1D;
    u8 pad1E[2];
    s32 unk20;
    u8 pad24[0x140];
    u8 unk164;
    u8 unk165;
    u8 unk166;
    u8 pad167[0x11];
    s16 unk178;
    s16 unk17A;
    u8 pad17C[2];
    u8 unk17E;
    u8 pad17F[0x12D];
    u8 unk2AC;
    u8 pad2AD[0xF5];
    s16 unk3A2;
    u8 pad3A4[0xB4E];
    s16 unkEF2;
} func_801235D0_Struct;
#define G (*(func_801235D0_Struct *)&D_801BBBF0)
extern f32 func_8002FC20(f32);
extern void func_80017608();
extern void func_8001F6FC();
extern void func_80124ED0(u16);
extern s32 func_80125774();
extern void func_80126794();
extern void func_80129F70();
extern s32 func_8012FF4C(void *);
extern void func_8014AD20();
extern void func_80151B30();
extern void func_801243DC();
typedef struct func_80123BF0_Struct32 {
    u32 w[8];
} func_80123BF0_Struct32;
extern func_80123BF0_Struct32 D_80176090;
extern u8 D_8017DD7C[];
extern u8 D_801BBBF6[];
extern u8 D_801BBC18[];
extern u8 D_801BBC30[];
extern u8 D_801BBC68[];
extern func_80123BF0_Struct32 D_801BBC4C;
extern func_80123BF0_Struct32 D_801BBC6C;
extern func_80123BF0_Struct32 D_801BBC8C;
extern func_80123BF0_Struct32 D_801BBCAC;
extern s32 D_801BBDFC;
extern s32 D_801BBE00;
extern s32 D_801BBE04;
extern s32 D_801BBE08;
extern void *D_801BCD48;
extern void *D_801BCD4C;
extern void *D_801BCD50;

#define F(T, o) (*(T *)((u8 *)&D_801BBBF0 + (o)))
typedef struct func_80123BF0_StructA {
    u8 pad[0xF50];
    u8 r32[2][32];
    u8 r16[2][16];
    u8 r64[2][64];
} func_80123BF0_StructA;
typedef struct func_80123BF0_StructL {
    u8 pad[0xBA8];
    f32 a[6][16];
    u8 pad2[0x18];
    f32 b[6][16];
} func_80123BF0_StructL;
#define L ((func_80123BF0_StructL *)&D_801BBBF0)
typedef struct func_80123BF0_StructM {
    u8 pad[0x258];
    s32 c[16];
    u8 pad298[0x2BC - 0x298];
    f32 d[3][3];
    u8 pad2E0[4];
    f32 e[3][3];
    u8 pad308[4];
    f32 f[3];
    u8 pad318[2];
    s16 h[3];
    u8 pad320[0x3BC - 0x320];
    s32 k[30];
} func_80123BF0_StructM;
#define M ((func_80123BF0_StructM *)&D_801BBBF0)
#undef G
#define G(T, o) (*(T *)((u8 *)&D_800892B0 + (o)))

#undef D_800892B0
#undef D_80176090
#undef D_8017DD7C
#undef D_801BBBF0
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef F
#undef G
#undef L
#undef M
#undef func_80017608
#undef func_8001F6FC
#undef func_8002FC20
#undef func_801235D0_Struct
#undef func_801237AC_Struct
#undef func_80123BF0_Struct32
#undef func_80123BF0_StructA
#undef func_80123BF0_StructL
#undef func_80123BF0_StructM
#undef func_80124C0C_Struct
#undef func_80124ED0
#undef func_80125774
#undef func_80126794
#undef func_80129F70
#undef func_8012FF4C
#undef func_8014AD20
#undef func_80151B30
#define D_800892B0 D_800892B0__func_80123BF0_6120cf0f
#define D_80176090 D_80176090__func_80123BF0_6120cf0f
#define D_8017DD7C D_8017DD7C__func_80123BF0_6120cf0f
#define D_801BBBF0 D_801BBBF0__func_80123BF0_6120cf0f
#define D_801BBBF6 D_801BBBF6__func_80123BF0_6120cf0f
#define D_801BBC18 D_801BBC18__func_80123BF0_6120cf0f
#define D_801BBC30 D_801BBC30__func_80123BF0_6120cf0f
#define D_801BBC4C D_801BBC4C__func_80123BF0_6120cf0f
#define D_801BBC68 D_801BBC68__func_80123BF0_6120cf0f
#define D_801BBC6C D_801BBC6C__func_80123BF0_6120cf0f
#define D_801BBC8C D_801BBC8C__func_80123BF0_6120cf0f
#define D_801BBCAC D_801BBCAC__func_80123BF0_6120cf0f
#define D_801BBDFC D_801BBDFC__func_80123BF0_6120cf0f
#define D_801BBE00 D_801BBE00__func_80123BF0_6120cf0f
#define D_801BBE04 D_801BBE04__func_80123BF0_6120cf0f
#define D_801BBE08 D_801BBE08__func_80123BF0_6120cf0f
#define D_801BCD48 D_801BCD48__func_80123BF0_6120cf0f
#define D_801BCD4C D_801BCD4C__func_80123BF0_6120cf0f
#define D_801BCD50 D_801BCD50__func_80123BF0_6120cf0f
#define func_80017608 func_80017608__func_80123BF0_6120cf0f
#define func_8001F6FC func_8001F6FC__func_80123BF0_6120cf0f
#define func_8002FC20 func_8002FC20__func_80123BF0_6120cf0f
#define func_801235D0_Struct func_801235D0_Struct__func_80123BF0_6120cf0f
#define func_801237AC_Struct func_801237AC_Struct__func_80123BF0_6120cf0f
#define func_80123BF0_Struct32 func_80123BF0_Struct32__func_80123BF0_6120cf0f
#define func_80123BF0_StructA func_80123BF0_StructA__func_80123BF0_6120cf0f
#define func_80123BF0_StructL func_80123BF0_StructL__func_80123BF0_6120cf0f
#define func_80123BF0_StructM func_80123BF0_StructM__func_80123BF0_6120cf0f
#define func_80124C0C_Struct func_80124C0C_Struct__func_80123BF0_6120cf0f
#define func_80124ED0 func_80124ED0__func_80123BF0_6120cf0f
#define func_80125774 func_80125774__func_80123BF0_6120cf0f
#define func_80126794 func_80126794__func_80123BF0_6120cf0f
#define func_80129F70 func_80129F70__func_80123BF0_6120cf0f
#define func_8012FF4C func_8012FF4C__func_80123BF0_6120cf0f
#define func_8014AD20 func_8014AD20__func_80123BF0_6120cf0f
#define func_80151B30 func_80151B30__func_80123BF0_6120cf0f
#define G (*(func_801235D0_Struct *)&D_801BBBF0)
typedef struct func_801237AC_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} func_801237AC_Struct;
extern struct func_801237AC_Struct D_800892B0;
typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;
extern struct func_80124C0C_Struct D_801BBBF0;
typedef struct func_801235D0_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x13];
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 unk1D;
    u8 pad1E[2];
    s32 unk20;
    u8 pad24[0x140];
    u8 unk164;
    u8 unk165;
    u8 unk166;
    u8 pad167[0x11];
    s16 unk178;
    s16 unk17A;
    u8 pad17C[2];
    u8 unk17E;
    u8 pad17F[0x12D];
    u8 unk2AC;
    u8 pad2AD[0xF5];
    s16 unk3A2;
    u8 pad3A4[0xB4E];
    s16 unkEF2;
} func_801235D0_Struct;
#define G (*(func_801235D0_Struct *)&D_801BBBF0)
extern f32 func_8002FC20(f32);
extern void func_80017608();
extern void func_8001F6FC();
extern void func_80124ED0(u16);
extern s32 func_80125774();
extern void func_80126794();
extern void func_80129F70();
extern s32 func_8012FF4C(void *);
extern void func_8014AD20();
extern void func_80151B30();
extern void func_801243DC();
typedef struct func_80123BF0_Struct32 {
    u32 w[8];
} func_80123BF0_Struct32;
extern func_80123BF0_Struct32 D_80176090;
extern u8 D_8017DD7C[];
extern u8 D_801BBBF6[];
extern u8 D_801BBC18[];
extern u8 D_801BBC30[];
extern u8 D_801BBC68[];
extern func_80123BF0_Struct32 D_801BBC4C;
extern func_80123BF0_Struct32 D_801BBC6C;
extern func_80123BF0_Struct32 D_801BBC8C;
extern func_80123BF0_Struct32 D_801BBCAC;
extern s32 D_801BBDFC;
extern s32 D_801BBE00;
extern s32 D_801BBE04;
extern s32 D_801BBE08;
extern void *D_801BCD48;
extern void *D_801BCD4C;
extern void *D_801BCD50;

#define F(T, o) (*(T *)((u8 *)&D_801BBBF0 + (o)))
typedef struct func_80123BF0_StructA {
    u8 pad[0xF50];
    u8 r32[2][32];
    u8 r16[2][16];
    u8 r64[2][64];
} func_80123BF0_StructA;
typedef struct func_80123BF0_StructL {
    u8 pad[0xBA8];
    f32 a[6][16];
    u8 pad2[0x18];
    f32 b[6][16];
} func_80123BF0_StructL;
#define L ((func_80123BF0_StructL *)&D_801BBBF0)
typedef struct func_80123BF0_StructM {
    u8 pad[0x258];
    s32 c[16];
    u8 pad298[0x2BC - 0x298];
    f32 d[3][3];
    u8 pad2E0[4];
    f32 e[3][3];
    u8 pad308[4];
    f32 f[3];
    u8 pad318[2];
    s16 h[3];
    u8 pad320[0x3BC - 0x320];
    s32 k[30];
} func_80123BF0_StructM;
#define M ((func_80123BF0_StructM *)&D_801BBBF0)
#undef G
#define G(T, o) (*(T *)((u8 *)&D_800892B0 + (o)))

#undef D_800892B0
#undef D_80176090
#undef D_8017DD7C
#undef D_801BBBF0
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef F
#undef G
#undef L
#undef M
#undef func_80017608
#undef func_8001F6FC
#undef func_8002FC20
#undef func_801235D0_Struct
#undef func_801237AC_Struct
#undef func_80123BF0_Struct32
#undef func_80123BF0_StructA
#undef func_80123BF0_StructL
#undef func_80123BF0_StructM
#undef func_80124C0C_Struct
#undef func_80124ED0
#undef func_80125774
#undef func_80126794
#undef func_80129F70
#undef func_8012FF4C
#undef func_8014AD20
#undef func_80151B30
#define D_800892B0 D_800892B0__func_80123BF0_3aafdcc8
#define D_80176090 D_80176090__func_80123BF0_3aafdcc8
#define D_8017DD7C D_8017DD7C__func_80123BF0_3aafdcc8
#define D_801BBBF0 D_801BBBF0__func_80123BF0_3aafdcc8
#define D_801BBBF6 D_801BBBF6__func_80123BF0_3aafdcc8
#define D_801BBC18 D_801BBC18__func_80123BF0_3aafdcc8
#define D_801BBC30 D_801BBC30__func_80123BF0_3aafdcc8
#define D_801BBC4C D_801BBC4C__func_80123BF0_3aafdcc8
#define D_801BBC68 D_801BBC68__func_80123BF0_3aafdcc8
#define D_801BBC6C D_801BBC6C__func_80123BF0_3aafdcc8
#define D_801BBC8C D_801BBC8C__func_80123BF0_3aafdcc8
#define D_801BBCAC D_801BBCAC__func_80123BF0_3aafdcc8
#define D_801BBDFC D_801BBDFC__func_80123BF0_3aafdcc8
#define D_801BBE00 D_801BBE00__func_80123BF0_3aafdcc8
#define D_801BBE04 D_801BBE04__func_80123BF0_3aafdcc8
#define D_801BBE08 D_801BBE08__func_80123BF0_3aafdcc8
#define D_801BCD48 D_801BCD48__func_80123BF0_3aafdcc8
#define D_801BCD4C D_801BCD4C__func_80123BF0_3aafdcc8
#define D_801BCD50 D_801BCD50__func_80123BF0_3aafdcc8
#define func_80017608 func_80017608__func_80123BF0_3aafdcc8
#define func_8001F6FC func_8001F6FC__func_80123BF0_3aafdcc8
#define func_8002FC20 func_8002FC20__func_80123BF0_3aafdcc8
#define func_801235D0_Struct func_801235D0_Struct__func_80123BF0_3aafdcc8
#define func_801237AC_Struct func_801237AC_Struct__func_80123BF0_3aafdcc8
#define func_80123BF0_Struct32 func_80123BF0_Struct32__func_80123BF0_3aafdcc8
#define func_80123BF0_StructA func_80123BF0_StructA__func_80123BF0_3aafdcc8
#define func_80123BF0_StructL func_80123BF0_StructL__func_80123BF0_3aafdcc8
#define func_80123BF0_StructM func_80123BF0_StructM__func_80123BF0_3aafdcc8
#define func_80124C0C_Struct func_80124C0C_Struct__func_80123BF0_3aafdcc8
#define func_80124ED0 func_80124ED0__func_80123BF0_3aafdcc8
#define func_80125774 func_80125774__func_80123BF0_3aafdcc8
#define func_80126794 func_80126794__func_80123BF0_3aafdcc8
#define func_80129F70 func_80129F70__func_80123BF0_3aafdcc8
#define func_8012FF4C func_8012FF4C__func_80123BF0_3aafdcc8
#define func_8014AD20 func_8014AD20__func_80123BF0_3aafdcc8
#define func_80151B30 func_80151B30__func_80123BF0_3aafdcc8
#define G (*(func_801235D0_Struct *)&D_801BBBF0)
typedef struct func_801237AC_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} func_801237AC_Struct;
extern struct func_801237AC_Struct D_800892B0;
typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;
extern struct func_80124C0C_Struct D_801BBBF0;
typedef struct func_801235D0_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x13];
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 unk1D;
    u8 pad1E[2];
    s32 unk20;
    u8 pad24[0x140];
    u8 unk164;
    u8 unk165;
    u8 unk166;
    u8 pad167[0x11];
    s16 unk178;
    s16 unk17A;
    u8 pad17C[2];
    u8 unk17E;
    u8 pad17F[0x12D];
    u8 unk2AC;
    u8 pad2AD[0xF5];
    s16 unk3A2;
    u8 pad3A4[0xB4E];
    s16 unkEF2;
} func_801235D0_Struct;
#define G (*(func_801235D0_Struct *)&D_801BBBF0)
extern f32 func_8002FC20(f32);
extern void func_80017608();
extern void func_8001F6FC();
extern void func_80124ED0(u16);
extern s32 func_80125774();
extern void func_80126794();
extern void func_80129F70();
extern s32 func_8012FF4C(void *);
extern void func_8014AD20();
extern void func_80151B30();
extern void func_801243DC();
typedef struct func_80123BF0_Struct32 {
    u32 w[8];
} func_80123BF0_Struct32;
extern func_80123BF0_Struct32 D_80176090;
extern u8 D_8017DD7C[];
extern u8 D_801BBBF6[];
extern u8 D_801BBC18[];
extern u8 D_801BBC30[];
extern u8 D_801BBC68[];
extern func_80123BF0_Struct32 D_801BBC4C;
extern func_80123BF0_Struct32 D_801BBC6C;
extern func_80123BF0_Struct32 D_801BBC8C;
extern func_80123BF0_Struct32 D_801BBCAC;
extern s32 D_801BBDFC;
extern s32 D_801BBE00;
extern s32 D_801BBE04;
extern s32 D_801BBE08;
extern void *D_801BCD48;
extern void *D_801BCD4C;
extern void *D_801BCD50;

#define F(T, o) (*(T *)((u8 *)&D_801BBBF0 + (o)))
typedef struct func_80123BF0_StructA {
    u8 pad[0xF50];
    u8 r32[2][32];
    u8 r16[2][16];
    u8 r64[2][64];
} func_80123BF0_StructA;
typedef struct func_80123BF0_StructL {
    u8 pad[0xBA8];
    f32 a[6][16];
    u8 pad2[0x18];
    f32 b[6][16];
} func_80123BF0_StructL;
#define L ((func_80123BF0_StructL *)&D_801BBBF0)
typedef struct func_80123BF0_StructM {
    u8 pad[0x258];
    s32 c[16];
    u8 pad298[0x2BC - 0x298];
    f32 d[3][3];
    u8 pad2E0[4];
    f32 e[3][3];
    u8 pad308[4];
    f32 f[3];
    u8 pad318[2];
    s16 h[3];
    u8 pad320[0x3BC - 0x320];
    s32 k[30];
} func_80123BF0_StructM;
#define M ((func_80123BF0_StructM *)&D_801BBBF0)
#undef G
#define G(T, o) (*(T *)((u8 *)&D_800892B0 + (o)))

void func_80123BF0(s32 arg0, s32 arg1) {
    s32 i;

    F(u8, 0x17E) = 4;
    G(s16, 0x92) = 0;
    G(s16, 0x94) = 0;
    G(s16, 0x96) = 0;
    G(s16, 0x98) = 0;
    F(s32, 0x112C) = 0;
    F(s16, 0x3A4) = 0;
    F(s32, 0xE0) = 0;
    F(s16, 0x104) = 1;
    F(s16, 0x5E) = 0;
    F(s16, 0x60) = 0;
    F(s8, 0x108) = 1;
    F(u16, 0x2E) = F(u16, 4);
    F(s32, 0x22C) = 0x46;
    F(f32, 0x100) = 10.0f;
    D_801BBC4C = D_80176090;
    D_801BBC8C = D_80176090;
    D_801BBC6C = D_80176090;
    D_801BBCAC = D_80176090;
    if (func_8012FF4C(&D_800892B0) != 0x18) {
        F(f32, 0x198) = 0.0f;
        F(f32, 0x19C) = 0.0f;
        F(f32, 0x1A0) = 0.0f;
    }
    F(s16, 0x32) = 0x1000;
    F(s32, 0xDC) = 0;
    F(u8, 0x230) = 0;
    F(u8, 0xF5) = 0;
    if (D_8017DD7C[0x16] == 0) {
        u16 v = F(u16, 4);
        if (v < 0x14) {
            F(u8, 0xF4) = 1;
        } else {
            F(u8, 0xF4) = 0;
        }
        switch (v) {
        case 0x64:
            F(u8, 0xF4) = 1;
            break;
        case 0x65:
        case 0x66:
            F(u8, 0xF4) = 0;
            break;
        }
    } else if (*(u16 *)(D_8017DD7C + 0x10) == 0x29) {
        F(u8, 0xF4) = 0;
    } else {
        F(u8, 0xF4) = 1;
    }
    if (F(u16, 0x2C) == 0xB) {
        F(u8, 0xF4) = 0;
    }
    F(u8, 0xF20) = 0x80;
    F(u8, 0xF21) = 0x80;
    F(u8, 0xF22) = 0x80;
    F(u8, 0xF23) = 0xFF;
    F(u8, 0xF24) = 0xFF;
    F(u8, 0xF25) = 0xFF;
    F(s8, 0xF26) = (s32)((13.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(s8, 0xF27) = (s32)((25.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(s8, 0xF28) = (s32)((30.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(u8, 0xF29) = 0;
    F(u8, 0xF2A) = 0;
    F(u8, 0xF2B) = 0;
    F(s8, 0xF2C) = (s32)((-13.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(s8, 0xF2D) = (s32)((25.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(s8, 0xF2E) = (s32)((-30.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(u8, 0x164) = 0;
    D_801BCD48 = ((func_80123BF0_StructA *)&D_801BBBF0)->r32[G(s16, 0x9C)];
    D_801BCD4C = ((func_80123BF0_StructA *)&D_801BBBF0)->r16[G(s16, 0x9C)];
    D_801BCD50 = ((func_80123BF0_StructA *)&D_801BBBF0)->r64[G(s16, 0x9C)];
    F(u8, 0xF32) = 0;
    F(u8, 0xF33) = 0;
    F(u8, 0xF34) = 0;
    F(u8, 0xF35) = 0xB9;
    F(s16, 0x244) = 0;
    F(f32, 0x238) = 0.0f;
    F(f32, 0x240) = 0.0f;
    F(f32, 0x23C) = 18.0f;
    i = 0;
loop1:
    L->a[0][i] = 0.0f;
    L->a[1][i] = 0.0f;
    L->a[2][i] = 0.0f;
    L->a[3][i] = 0.0f;
    L->a[4][i] = 0.0f;
    L->a[5][i] = 0.0f;
    i++;
    if (i < 10) goto loop1;
    F(s32, 0xD28) = 0;
    F(s32, 0xD2C) = 0;
    i = 0;
loop2:
    L->b[0][i] = 0.0f;
    L->b[1][i] = 0.0f;
    L->b[2][i] = 0.0f;
    L->b[3][i] = 0.0f;
    L->b[4][i] = 0.0f;
    L->b[5][i] = 0.0f;
    i++;
    if (i < 10) goto loop2;
    F(f32, 0xED8) = F(f32, 0xEDC) = F(f32, 0xEE0) = 0.0f;
    F(f32, 0xEE4) = F(f32, 0xEE8) = F(f32, 0xEEC) = 0.0f;
    F(s32, 0xEC0) = 0;
    F(s32, 0xEC4) = 0;
    F(s16, 0xEF0) = 0;
    F(u8, 0xEF4) = 0;
    F(u8, 0xEF5) = 0;
    F(s32, 0xEF8) = 0;
    F(u8, 0xBA2) = 0;
    F(u8, 0xBA3) = 1;
    F(u8, 0xBA4) = 0;
    F(s32, 0x24) = 0;
    F(u8, 0x28) = 0;
    if (G(u16, 0x226) & 0x2000) {
        F(u8, 0xFC) = 1;
    } else {
        F(u8, 0xFC) = 0;
    }
    F(s32, 0x248) = 0;
    F(s32, 0x24C) = 0;
    F(s32, 0x250) = 0;
    F(u8, 0x254) = 0;
    F(u8, 0x255) = 0;
    F(u8, 0x256) = 0;
    i = 0;
loop3:
    M->c[i] = 0;
    i++;
    if (i < 16) goto loop3;
    F(u8, 0x298) = 0;
    F(u8, 0x299) = 1;
    F(s8, 0x29A) = -1;
    F(u8, 0x2AD) = 0;
    F(u8, 0x2AE) = 0;
    F(u8, 0x2B4) = 0;
    F(u8, 0x2B5) = 0;
    F(s32, 0x2B0) = 0;
    F(f32, 0x29C) = 5.0f;
    F(f32, 0x2A0) = 1800.0f;
    for (i = 0; i < 3; i++) {
    M->d[0][i] = 0.0f;
    M->d[1][i] = 0.0f;
    M->d[2][i] = 0.0f;
    M->e[0][i] = 0.0f;
    M->e[1][i] = 0.0f;
    M->e[2][i] = 0.0f;
    M->f[i] = 35.0f;
    M->h[i] = 0;
    }
    F(u8, 0xF45) = F(u8, 0xF32);
    F(u8, 0xF46) = F(u8, 0xF33);
    F(u8, 0xF47) = F(u8, 0xF34);
    F(u8, 0xF48) = F(u8, 0xF35);
    F(u8, 0xF36) = F(u8, 0xF20);
    F(u8, 0xF37) = F(u8, 0xF21);
    F(u8, 0xF38) = F(u8, 0xF22);
    F(u8, 0xF39) = F(u8, 0xF23);
    F(u8, 0xF3A) = F(u8, 0xF24);
    F(f32, 0x320) = 0.0f;
    F(f32, 0x324) = 0.0f;
    F(f32, 0x334) = 0.0f;
    F(f32, 0x338) = 0.0f;
    F(f32, 0x33C) = 0.0f;
    F(u8, 0x72A) = 0;
    F(u8, 0x734) = 0;
    F(u8, 0xAC6) = 0;
    F(u8, 0xAD0) = 0;
    F(u8, 0xF3B) = F(u8, 0xF25);
    F(s8, 0xF3C) = F(s8, 0xF26);
    F(s8, 0xF3D) = F(s8, 0xF27);
    F(s8, 0xF3E) = F(s8, 0xF28);
    F(u8, 0xF3F) = F(u8, 0xF29);
    F(u8, 0xF40) = F(u8, 0xF2A);
    F(u8, 0xF41) = F(u8, 0xF2B);
    F(s8, 0xF42) = F(s8, 0xF2C);
    F(s8, 0xF43) = F(s8, 0xF2D);
    F(s8, 0xF44) = F(s8, 0xF2E);
    F(f32, 0x2A4) = F(f32, 0x29C);
    F(f32, 0x2A8) = F(f32, 0x2A0);
    func_80133830();
    F(s16, 0x1A4) = 0;
    F(s32, 0x1A8) = 0;
    F(s16, 0x1B2) = 0;
    F(s32, 0x1E4) = 0;
    F(s16, 0x190) = 0;
    F(s16, 0x18E) = 0;
    F(s32, 0xF8) = 0;
    F(s16, 0x21C) = 0;
    F(s32, 0x220) = 0;
    F(s16, 0x224) = 0;
    F(s16, 0x226) = 0;
    F(s16, 0x228) = 0;
    F(s16, 0x3B8) = 0;
    F(u8, 0x434) = 0;
    F(u8, 0x435) = 0;
    F(s16, 0x1B0) = 0;
    i = 0;
loop5:
    ((func_80123BF0_StructM *)((s32 *)&D_801BBBF0 + i))->k[0] = 0;
    i++;
    if ((s32 *)&D_801BBBF0 + i < (s32 *)&D_801BBBF0 + 30) goto loop5;
    F(s32, 0x1AC) = 0;
    func_8014AD20();
    func_80129F70();
    D_801BBDFC = 0;
    D_801BBE00 = 0;
    D_801BBE04 = 0;
    D_801BBE08 = 0;
    func_80151B30();
    func_8001F6FC();
    func_80017608();
    func_80126794();
    F(s16, 0x18C) = 0;
    F(u8, 0x1035) = 0;
    F(u8, 0x1036) = 0;
    F(s32, 0x1048) = 0;
    if (F(u8, 0x180) == 1) {
        if (func_80125774(0x3000) == 0) {
            goto done;
        }
    } else if (F(u8, 0x180) == 2) {
        func_80124ED0(F(u16, 0x2C));
        if (func_80125774(-1) == 0) {
            goto done;
        }
    } else {
        func_80124ED0(F(u16, 0x2C));
    }
done:
    func_800058DC(arg0, func_801243DC);
}
#undef F
#undef L
#undef M
#undef D_800892B0
#undef D_80176090
#undef D_8017DD7C
#undef D_801BBBF0
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef func_80017608
#undef func_8001F6FC
#undef func_8002FC20
#undef func_801235D0_Struct
#undef func_801237AC_Struct
#undef func_80123BF0_Struct32
#undef func_80123BF0_StructA
#undef func_80123BF0_StructL
#undef func_80123BF0_StructM
#undef func_80124C0C_Struct
#undef func_80124ED0
#undef func_80125774
#undef func_80126794
#undef func_80129F70
#undef func_8012FF4C
#undef func_8014AD20
#undef func_80151B30
#define D_800892B0 D_800892B0__func_80123BF0_6120cf0f
#define D_80176090 D_80176090__func_80123BF0_6120cf0f
#define D_8017DD7C D_8017DD7C__func_80123BF0_6120cf0f
#define D_801BBBF0 D_801BBBF0__func_80123BF0_6120cf0f
#define D_801BBBF6 D_801BBBF6__func_80123BF0_6120cf0f
#define D_801BBC18 D_801BBC18__func_80123BF0_6120cf0f
#define D_801BBC30 D_801BBC30__func_80123BF0_6120cf0f
#define D_801BBC4C D_801BBC4C__func_80123BF0_6120cf0f
#define D_801BBC68 D_801BBC68__func_80123BF0_6120cf0f
#define D_801BBC6C D_801BBC6C__func_80123BF0_6120cf0f
#define D_801BBC8C D_801BBC8C__func_80123BF0_6120cf0f
#define D_801BBCAC D_801BBCAC__func_80123BF0_6120cf0f
#define D_801BBDFC D_801BBDFC__func_80123BF0_6120cf0f
#define D_801BBE00 D_801BBE00__func_80123BF0_6120cf0f
#define D_801BBE04 D_801BBE04__func_80123BF0_6120cf0f
#define D_801BBE08 D_801BBE08__func_80123BF0_6120cf0f
#define D_801BCD48 D_801BCD48__func_80123BF0_6120cf0f
#define D_801BCD4C D_801BCD4C__func_80123BF0_6120cf0f
#define D_801BCD50 D_801BCD50__func_80123BF0_6120cf0f
#define F(T, o) (*(T *)((u8 *)&D_801BBBF0 + (o)))
#define G(T, o) (*(T *)((u8 *)&D_800892B0 + (o)))
#define L ((func_80123BF0_StructL *)&D_801BBBF0)
#define M ((func_80123BF0_StructM *)&D_801BBBF0)
#define func_80017608 func_80017608__func_80123BF0_6120cf0f
#define func_8001F6FC func_8001F6FC__func_80123BF0_6120cf0f
#define func_8002FC20 func_8002FC20__func_80123BF0_6120cf0f
#define func_801235D0_Struct func_801235D0_Struct__func_80123BF0_6120cf0f
#define func_801237AC_Struct func_801237AC_Struct__func_80123BF0_6120cf0f
#define func_80123BF0_Struct32 func_80123BF0_Struct32__func_80123BF0_6120cf0f
#define func_80123BF0_StructA func_80123BF0_StructA__func_80123BF0_6120cf0f
#define func_80123BF0_StructL func_80123BF0_StructL__func_80123BF0_6120cf0f
#define func_80123BF0_StructM func_80123BF0_StructM__func_80123BF0_6120cf0f
#define func_80124C0C_Struct func_80124C0C_Struct__func_80123BF0_6120cf0f
#define func_80124ED0 func_80124ED0__func_80123BF0_6120cf0f
#define func_80125774 func_80125774__func_80123BF0_6120cf0f
#define func_80126794 func_80126794__func_80123BF0_6120cf0f
#define func_80129F70 func_80129F70__func_80123BF0_6120cf0f
#define func_8012FF4C func_8012FF4C__func_80123BF0_6120cf0f
#define func_8014AD20 func_8014AD20__func_80123BF0_6120cf0f
#define func_80151B30 func_80151B30__func_80123BF0_6120cf0f
#undef F
#undef L
#undef M
#undef D_800892B0
#undef D_80176090
#undef D_8017DD7C
#undef D_801BBBF0
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef func_80017608
#undef func_8001F6FC
#undef func_8002FC20
#undef func_801235D0_Struct
#undef func_801237AC_Struct
#undef func_80123BF0_Struct32
#undef func_80123BF0_StructA
#undef func_80123BF0_StructL
#undef func_80123BF0_StructM
#undef func_80124C0C_Struct
#undef func_80124ED0
#undef func_80125774
#undef func_80126794
#undef func_80129F70
#undef func_8012FF4C
#undef func_8014AD20
#undef func_80151B30
#define D_800892B0 D_800892B0__func_80123BF0_b5f1fb44
#define D_80176090 D_80176090__func_80123BF0_b5f1fb44
#define D_8017DD7C D_8017DD7C__func_80123BF0_b5f1fb44
#define D_801BBBF0 D_801BBBF0__func_80123BF0_b5f1fb44
#define D_801BBBF6 D_801BBBF6__func_80123BF0_b5f1fb44
#define D_801BBC18 D_801BBC18__func_80123BF0_b5f1fb44
#define D_801BBC30 D_801BBC30__func_80123BF0_b5f1fb44
#define D_801BBC4C D_801BBC4C__func_80123BF0_b5f1fb44
#define D_801BBC68 D_801BBC68__func_80123BF0_b5f1fb44
#define D_801BBC6C D_801BBC6C__func_80123BF0_b5f1fb44
#define D_801BBC8C D_801BBC8C__func_80123BF0_b5f1fb44
#define D_801BBCAC D_801BBCAC__func_80123BF0_b5f1fb44
#define D_801BBDFC D_801BBDFC__func_80123BF0_b5f1fb44
#define D_801BBE00 D_801BBE00__func_80123BF0_b5f1fb44
#define D_801BBE04 D_801BBE04__func_80123BF0_b5f1fb44
#define D_801BBE08 D_801BBE08__func_80123BF0_b5f1fb44
#define D_801BCD48 D_801BCD48__func_80123BF0_b5f1fb44
#define D_801BCD4C D_801BCD4C__func_80123BF0_b5f1fb44
#define D_801BCD50 D_801BCD50__func_80123BF0_b5f1fb44
#define F(T, o) (*(T *)((u8 *)&D_801BBBF0 + (o)))
#define G(T, o) (*(T *)((u8 *)&D_800892B0 + (o)))
#define L ((func_80123BF0_StructL *)&D_801BBBF0)
#define M ((func_80123BF0_StructM *)&D_801BBBF0)
#define func_80017608 func_80017608__func_80123BF0_b5f1fb44
#define func_8001F6FC func_8001F6FC__func_80123BF0_b5f1fb44
#define func_8002FC20 func_8002FC20__func_80123BF0_b5f1fb44
#define func_801235D0_Struct func_801235D0_Struct__func_80123BF0_b5f1fb44
#define func_801237AC_Struct func_801237AC_Struct__func_80123BF0_b5f1fb44
#define func_80123BF0_Struct32 func_80123BF0_Struct32__func_80123BF0_b5f1fb44
#define func_80123BF0_StructA func_80123BF0_StructA__func_80123BF0_b5f1fb44
#define func_80123BF0_StructL func_80123BF0_StructL__func_80123BF0_b5f1fb44
#define func_80123BF0_StructM func_80123BF0_StructM__func_80123BF0_b5f1fb44
#define func_80124C0C_Struct func_80124C0C_Struct__func_80123BF0_b5f1fb44
#define func_80124ED0 func_80124ED0__func_80123BF0_b5f1fb44
#define func_80125774 func_80125774__func_80123BF0_b5f1fb44
#define func_80126794 func_80126794__func_80123BF0_b5f1fb44
#define func_80129F70 func_80129F70__func_80123BF0_b5f1fb44
#define func_8012FF4C func_8012FF4C__func_80123BF0_b5f1fb44
#define func_8014AD20 func_8014AD20__func_80123BF0_b5f1fb44
#define func_80151B30 func_80151B30__func_80123BF0_b5f1fb44
#undef F
#undef L
#undef M
#undef D_800892B0
#undef D_80176090
#undef D_8017DD7C
#undef D_801BBBF0
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef func_80017608
#undef func_8001F6FC
#undef func_8002FC20
#undef func_801235D0_Struct
#undef func_801237AC_Struct
#undef func_80123BF0_Struct32
#undef func_80123BF0_StructA
#undef func_80123BF0_StructL
#undef func_80123BF0_StructM
#undef func_80124C0C_Struct
#undef func_80124ED0
#undef func_80125774
#undef func_80126794
#undef func_80129F70
#undef func_8012FF4C
#undef func_8014AD20
#undef func_80151B30
#define D_800892B0 D_800892B0__func_80123BF0
#define D_80176090 D_80176090__func_80123BF0
#define D_8017DD7C D_8017DD7C__func_80123BF0
#define D_801BBBF0 D_801BBBF0__func_80123BF0
#define D_801BBBF6 D_801BBBF6__func_80123BF0
#define D_801BBC18 D_801BBC18__func_80123BF0
#define D_801BBC30 D_801BBC30__func_80123BF0
#define D_801BBC4C D_801BBC4C__func_80123BF0
#define D_801BBC68 D_801BBC68__func_80123BF0
#define D_801BBC6C D_801BBC6C__func_80123BF0
#define D_801BBC8C D_801BBC8C__func_80123BF0
#define D_801BBCAC D_801BBCAC__func_80123BF0
#define D_801BBDFC D_801BBDFC__func_80123BF0
#define D_801BBE00 D_801BBE00__func_80123BF0
#define D_801BBE04 D_801BBE04__func_80123BF0
#define D_801BBE08 D_801BBE08__func_80123BF0
#define D_801BCD48 D_801BCD48__func_80123BF0
#define D_801BCD4C D_801BCD4C__func_80123BF0
#define D_801BCD50 D_801BCD50__func_80123BF0
#define F(T, o) (*(T *)((u8 *)&D_801BBBF0 + (o)))
#define G(T, o) (*(T *)((u8 *)&D_800892B0 + (o)))
#define L ((func_80123BF0_StructL *)&D_801BBBF0)
#define M ((func_80123BF0_StructM *)&D_801BBBF0)
#define func_80017608 func_80017608__func_80123BF0
#define func_8001F6FC func_8001F6FC__func_80123BF0
#define func_8002FC20 func_8002FC20__func_80123BF0
#define func_801235D0_Struct func_801235D0_Struct__func_80123BF0
#define func_801237AC_Struct func_801237AC_Struct__func_80123BF0
#define func_80124C0C_Struct func_80124C0C_Struct__func_80123BF0
#define func_80124ED0 func_80124ED0__func_80123BF0
#define func_80125774 func_80125774__func_80123BF0
#define func_80126794 func_80126794__func_80123BF0
#define func_80129F70 func_80129F70__func_80123BF0
#define func_8012FF4C func_8012FF4C__func_80123BF0
#define func_8014AD20 func_8014AD20__func_80123BF0
#define func_80151B30 func_80151B30__func_80123BF0
#undef F
#undef L
#undef M
#undef D_800892B0
#undef D_80176090
#undef D_8017DD7C
#undef D_8018BB08
#undef D_8018BB0C
#undef D_8018BB10
#undef D_8018BB14
#undef D_8018BB18
#undef D_8018BB1C
#undef D_801BBBF0
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef func_80017608
#undef func_8001F6FC
#undef func_8002FC20
#undef func_801235D0_Struct
#undef func_801237AC_Struct
#undef func_80124C0C_Struct
#undef func_80124ED0
#undef func_80125774
#undef func_80126794
#undef func_80129F70
#undef func_8012FF4C
#undef func_8014AD20
#undef func_80151B30
#define G (*(func_801235D0_Struct *)&D_801BBBF0)



#define D_80044090 D_80044090__func_801243DC
#define D_80164DCC D_80164DCC__func_801243DC
#define D_80164EA0 D_80164EA0__func_801243DC
#define D_80164EB4 D_80164EB4__func_801243DC
#define D_80164EC8 D_80164EC8__func_801243DC
#define D_8017BDB8 D_8017BDB8__func_801243DC
#define D_8017BDE0 D_8017BDE0__func_801243DC
#define D_8017DD8C D_8017DD8C__func_801243DC
#define D_8017DD8E D_8017DD8E__func_801243DC
#define D_80183320 D_80183320__func_801243DC
#define D_801BBBF0 D_801BBBF0__func_801243DC
#define D_801E0B38 D_801E0B38__func_801243DC
#define D_802170F8 D_802170F8__func_801243DC
#define D_80217138 D_80217138__func_801243DC
#define D_8023C250 D_8023C250__func_801243DC
#define T_D_801BBBF0 T_D_801BBBF0__func_801243DC
#define func_80123934_Struct func_80123934_Struct__func_801243DC
#define func_80124AF0 func_80124AF0__func_801243DC
#define func_80124C0C_Struct func_80124C0C_Struct__func_801243DC
#define func_80125968 func_80125968__func_801243DC
#define func_801262D4 func_801262D4__func_801243DC
#define func_80126820 func_80126820__func_801243DC
#define func_8013B130 func_8013B130__func_801243DC
#define func_80151C6C func_80151C6C__func_801243DC
typedef struct T_D_801BBBF0 { /* size >= 0x1154; compacted: the 7 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x17F];
    /* 0x17F */ u8 unk17F; /* 7 uses */
    /* 0x180 */ u8 pad180[0x226];
    /* 0x3A6 */ u8 unk3A6; /* 12 uses */
    /* 0x3A7 */ u8 unk3A7; /* 5 uses */
    /* 0x3A8 */ f32 unk3A8; /* 4 uses */
    /* 0x3AC */ f32 unk3AC; /* 2 uses */
    /* 0x3B0 */ f32 unk3B0; /* 4 uses */
    /* 0x3B4 */ f32 unk3B4; /* 2 uses */
    /* 0x3B8 */ u8 pad3B8[0xD9C];
} T_D_801BBBF0;
#define S ((T_D_801BBBF0 *)&D_801BBBF0)
typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;
extern struct func_80124C0C_Struct D_801BBBF0;
typedef struct func_80123934_Struct {
    u8 pad0[2];
    u16 unk2;
    u16 unk4;
    u8 pad6[0x1A];
    s32 unk20;
    u8 pad24[0x112C];
    s32 unk1150;
} func_80123934_Struct;
#define S (*(func_80123934_Struct *)&D_801BBBF0)


typedef struct func_801243DC_Struct {
    u16 x0, x2, x4, x6;
    u8 pad8[0x24];
    u16 x2C;
    u8 pad2E[0xE];
    s32 x3C, x40, x44, x48, x4C, x50, x54, x58;
    u8 pad5C[0x80];
    s32 xDC;
    u8 padE0[0x9E];
    u8 x17E;
    u8 pad17F[0xD];
    u16 x18C;
    u8 pad18E[0xBA];
    s32 x248;
    u8 pad24C[0x4C];
    u8 x298;
    u8 pad299[0x14];
    u8 x2AD, x2AE;
    u8 pad2AF[6];
    u8 x2B5;
} func_801243DC_Struct;
#undef S
#define S (*(func_801243DC_Struct *)&D_801BBBF0)
#define HALF(p) (*(u16 *)((u8 *)(p) + 0x36))
extern s32 func_80125968(u16, u16);
extern void func_80151C6C(void);
extern void func_801262D4(u16, u16);
extern void func_80126820(u16);
extern void func_80124AF0(s32, s32);
extern void func_8013B130(void);
extern u8 D_80164EA0[];
extern u8 D_80164EB4[];
extern u8 D_80164EC8[];
extern u8 D_80164DCC[];
extern u8 D_80183320[];
extern u8 D_80044090[];
extern u8 D_802170F8[];
extern u8 D_80217138[];
extern u8 D_801E0B38[];
extern u8 D_8023C250[];
extern u8 D_8017BDE0[];
extern u8 D_8017BDB8[];
extern u16 D_8017DD8C;
extern u16 D_8017DD8E;
#define CREATE(x) func_80005670(arg0,x)
#define COMMON() CREATE(D_80044434); CREATE(D_800447F0); CREATE(D_80044220)
#define FINISH() func_801262D4(S.x4,S.x2); func_80126820(S.x6); func_800058DC(arg0,func_80124AF0)

void func_801243DC(s32 arg0, s32 arg1) {
    u16 v;
    if (S.x18C != 0) {
        S.x6 = S.x18C;
        S.x18C = 0;
    }
    S.x17E = 5;
    if (func_80125968(S.x4, S.x2) != 0) {
        func_80151C6C();
        switch (S.x2C) {
        case 1: case 2: case 3: case 6: case 7: case 8: case 9: case 16: case 17:
        case 100: case 101: case 102: case 103: case 104: case 105: case 106:
        case 107: case 108: case 109: case 110: case 111: case 112: case 113:
        case 114: case 115: case 116: case 117: case 118: case 119: case 120:
        case 121: case 122: case 123: case 124: case 125: case 126: case 127:
            S.x3C = arg0;
            S.x54 = CREATE(D_80163704);
            S.x44 = CREATE(D_80164EA0);
            S.x4C = CREATE(D_80164EB4);
            S.x40 = S.x50 = S.x4C;
            S.xDC = S.x40;
            COMMON(); CREATE(D_80183320); FINISH();
            return;
        case 4:
            func_8013B130();
            S.x3C = arg0;
            if (!S.x298) {
                v = 1;
                S.x2AD = v;
                S.x2AE = 2;
                S.x2B5 = v;
            }
            S.x248 = CREATE(D_80164DCC);
            S.x54 = CREATE(D_80163704);
            S.x44 = CREATE(D_80164EA0);
            S.x58 = CREATE(D_80164EC8);
            CREATE(D_802170F8); CREATE(D_80217138);
            S.x40 = CREATE(D_801E0B38 + 0x48);
            S.xDC = S.x40;
            S.x50 = CREATE(D_80164EB4);
            S.x4C = CREATE(D_80164EC8);
            COMMON(); CREATE(D_80044090); CREATE(D_80183320); FINISH();
            return;
        case 5: case 11:
            func_8013B130();
            S.x3C = arg0;
            S.x54 = CREATE(D_80163704);
            S.x44 = CREATE(D_80164EA0);
            S.x2AD = 1;
            if (S.x2C == 5) S.x2AE = 3;
            else S.x2AE = 8;
            CREATE(D_8023C250); CREATE(D_802170F8);
            S.x40 = CREATE(D_801E0B38 + 0x48);
            S.xDC = S.x40;
            S.x50 = CREATE(D_80164EB4);
            S.x4C = CREATE(D_80164EC8);
            COMMON(); CREATE(D_80183320); FINISH();
            return;
        case 10:
            func_8013B130(); S.x3C = arg0;
            S.x54 = CREATE(D_80163704);
            S.x44 = CREATE(D_80164EA0);
            S.x2AD = 1;
            S.x2AE = 8;
            CREATE(D_8023C250); CREATE(D_802170F8);
            S.x40 = CREATE(D_8017BDE0);
            v = D_8017DD8C;
            if (v) HALF(S.x40) = v;
            else HALF(S.x40) = 0x29;
            S.xDC = S.x40;
            S.x4C = CREATE(D_8017BDB8);
            v = D_8017DD8E;
            if (v) HALF(S.x4C) = v;
            else HALF(S.x4C) = 0x11C;
            S.x50 = CREATE(D_80164EB4);
            COMMON(); CREATE(D_80183320); FINISH();
            return;
        case 15:
            func_8013B130(); S.x3C = arg0;
            S.x54 = CREATE(D_80163704);
            S.x44 = CREATE(D_80164EA0);
            CREATE(D_802170F8);
            S.x2AD = 1;
            S.x2AE = 3;
            CREATE(D_8023C250);
            S.x4C = CREATE(D_80164EC8);
            S.xDC = S.x40 = S.x50 = CREATE(D_80164EB4);
            COMMON(); FINISH();
            return;
        case 12: case 13: case 14: return;
        case 200:
            S.x3C = arg0;
            S.x54 = CREATE(D_80163704);
            S.x44 = CREATE(D_80164EA0);
            S.xDC = S.x40 = S.x50 = S.x4C = CREATE(D_80164EB4);
            COMMON(); CREATE(D_80044090); CREATE(D_80183320); FINISH();
        }
    }
}
#undef HALF
#undef CREATE
#undef COMMON
#undef FINISH
#undef D_80044090
#undef D_80164DCC
#undef D_80164EA0
#undef D_80164EB4
#undef D_80164EC8
#undef D_8017BDB8
#undef D_8017BDE0
#undef D_8017DD8C
#undef D_8017DD8E
#undef D_80183320
#undef D_801BBBF0
#undef D_801E0B38
#undef D_802170F8
#undef D_80217138
#undef D_8023C250
#undef T_D_801BBBF0
#undef func_80123934_Struct
#undef func_80124AF0
#undef func_80124C0C_Struct
#undef func_80125968
#undef func_801262D4
#undef func_80126820
#undef func_8013B130
#undef func_80151C6C

#define B_801BBBF0 B_801BBBF0__func_80124AF0
#define D_80089358 D_80089358__func_80124AF0
#define D_801BBBF0 D_801BBBF0__func_80124AF0
#define T_D_801BBBF0 T_D_801BBBF0__func_80124AF0
#define func_80124C0C func_80124C0C__func_80124AF0
#define func_80124C0C_Struct func_80124C0C_Struct__func_80124AF0
#define func_80124C54 func_80124C54__func_80124AF0
#define func_8012FBC4 func_8012FBC4__func_80124AF0
#define func_8014B9FC func_8014B9FC__func_80124AF0
#define func_80151B8C func_80151B8C__func_80124AF0
#define func_80151BD0 func_80151BD0__func_80124AF0
#define S (*(func_80123934_Struct *)&D_801BBBF0)
typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;
extern struct func_80124C0C_Struct D_801BBBF0;
typedef struct T_func_80107830_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_func_801451C0_a0 *mid; /* 369 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_func_80107830_a0;
typedef struct T_func_8010E680_a0 { /* size >= 0xB4; compacted: the 1 of 45 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_func_801FA248_a0 *unk24; /* 23 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_func_8010E680_a0;
typedef struct T_D_801BBBF0 { /* size >= 0x1154; compacted: the 14 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x1D];
    /* 0x01D */ u8 unk1D; /* 13 uses */
    /* 0x01E */ u8 pad1E[0xC];
    /* 0x02A */ u16 unk2A; /* 3 uses */
    /* 0x02C */ u8 pad2C[0x4];
    /* 0x030 */ u16 unk30; /* 44 uses */
    /* 0x032 */ u8 pad32[0x22];
    /* 0x054 */ struct T_func_8010E680_a0 *unk54; /* 17 uses */
    /* 0x058 */ u8 pad58[0x84];
    /* 0x0DC */ struct T_func_80107830_a0 *inner; /* 406 uses */
    /* 0x0E0 */ struct T_func_801451C0_a0 *unkE0; /* 1028 uses */
    /* 0x0E4 */ struct T_func_8010E680_a0 *unkE4; /* 10 uses */
    /* 0x0E8 */ struct T_func_801FA248_a0 *unkE8; /* 1116 uses */
    /* 0x0EC */ u8 padEC[0x7C];
    /* 0x168 */ u16 unk168; /* 6 uses */
    /* 0x16A */ u8 pad16A[0x10];
    /* 0x17A */ u16 unk17A; /* 4 uses */
    /* 0x17C */ u8 pad17C[0x1];
    /* 0x17D */ u8 unk17D; /* 4 uses */
    /* 0x17E */ u8 unk17E; /* 8 uses */
    /* 0x17F */ u8 pad17F[0x3];
    /* 0x182 */ u8 unk182; /* 12 uses */
    /* 0x183 */ u8 pad183[0xD6D];
    /* 0xEF0 */ u16 unkEF0; /* 297 uses */
    /* 0xEF2 */ u8 padEF2[0x262];
} T_D_801BBBF0;
void func_80124C0C(s32 arg0, s32 arg1);
extern void func_80124C54();


extern u8 B_801BBBF0[];
#define S ((T_D_801BBBF0 *)B_801BBBF0)
extern u8 func_80151B8C();
extern void func_80151BD0(u8, s32);
extern void func_8014B9FC();
extern s32 func_8012FBC4(s32);
extern s16 D_80089358;

void func_80124AF0(s32 arg0, s32 arg1) {
    S->unk17E = 6;
    S->unkEF0 |= 0x10;
    if (S->unk182 == 0) {
        S->unkEF0 &= ~0x10;
        S->unkE0 = S->inner->mid;
        if (S->unkE0 != 0) {
            s32 r;
            s32 result = func_80151B8C();
            func_80151BD0(r = result, result);
            if (r == 2 || 4 == r) {
                S->unk2A = 0;
                S->unk30 = 0;
                D_80089358 = 0;
                S->unk17A = S->unk1D + 1;
                S->unk1D = 0;
            }
            func_8014B9FC();
#undef S
#define S ((T_D_801BBBF0 *)&D_801BBBF0)
            S->unkE4 = S->unk54;
            S->unkE8 = S->unkE4->unk24;
            if (func_8012FBC4(arg0) != 0) {
                func_800058DC(arg0, (void *)func_80124C0C);
            } else {
                S->unk17D = 0;
                S->unk168 = 0;
                func_800058DC(arg0, (void *)func_80124C54);
            }
        }
    }
}
#undef B_801BBBF0
#undef D_80089358
#undef D_801BBBF0
#undef T_D_801BBBF0
#undef func_80124C0C
#undef func_80124C0C_Struct
#undef func_80124C54
#undef func_8012FBC4
#undef func_8014B9FC
#undef func_80151B8C
#undef func_80151BD0




extern void func_80124C54();

void func_80124C0C(s32 arg0, s32 arg1) {
    D_801BBBF0.unk17E = 7;
    if (D_801BBBF0.unk164 == 0) {
        D_801BBBF0.unk168 = 0;
        D_801BBBF0.unk17D = 0;
        func_800058DC(arg0, func_80124C54);
    }
}

extern u16 D_801BBC20;

extern s32 func_8012FD1C(s32);
extern u8 D_801BBD6D;
void func_801300E8(void);
void func_8012E81C(void);
void func_8012C6B4(s32);
void func_80124D48(s32);
void func_80124CEC(s32 arg0, s32 arg1);

void func_80124C54(s32 arg0, s32 arg1) {
    D_801BBBF0.unk17E = 8;
    if (*(u16 *)((u8 *)&D_801BBBF0 + 0x2C) != 0x10) {
        func_8012E81C();
    }
    func_801300E8();
    func_8012C6B4(D_801BBC20 + 0x4D2);
    if (D_801BBBF0.unk17D != 0) {
        if (func_8012FD1C(arg0) != 0) {
            func_800058DC(arg0, (void *)func_80124CEC);
            return;
        }
        func_80124D48(arg0);
    }
}


extern u8 D_801BBD54;

void func_80124CEC(s32 arg0, s32 arg1) {
    func_801300E8();
    D_801BBD6E = 9;
    func_8012E81C();
    func_8012C6B4(D_801BBC20 + 0x4D2);
    if (D_801BBD54 == 0) {
        func_80124D48(arg0);
    }
}

#define D_800892B0 D_800892B0__func_80124D48
#define D_80162FC0 D_80162FC0__func_80124D48
#define D_80164E58 D_80164E58__func_80124D48
#define D_801BBBF0 D_801BBBF0__func_80124D48
#define func_80002BAC func_80002BAC__func_80124D48
#define func_80005700 func_80005700__func_80124D48
#define func_800057DC func_800057DC__func_80124D48
#define func_801235D0 func_801235D0__func_80124D48
#define func_801237AC func_801237AC__func_80124D48
#define func_801237AC_Struct func_801237AC_Struct__func_80124D48
#define func_80123934 func_80123934__func_80124D48
#define func_80123BF0 func_80123BF0__func_80124D48
#define func_80124C0C_Struct func_80124C0C_Struct__func_80124D48
#define func_8014B8DC func_8014B8DC__func_80124D48
typedef struct func_801237AC_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} func_801237AC_Struct;
extern struct func_801237AC_Struct D_800892B0;
typedef struct func_80124C0C_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} func_80124C0C_Struct;
extern struct func_80124C0C_Struct D_801BBBF0;
typedef struct T_D_800892B0 { /* size >= 0x4304; compacted: the 2 of 83 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xA4];
    /* 0x0A4 */ s16 unkA4; /* 15 uses */
    /* 0x0A6 */ s16 unkA6; /* 7 uses */
    /* 0x0A8 */ u8 padA8[0x425C];
} T_D_800892B0;
typedef struct T_D_801BBBF0 { /* size >= 0x1154; compacted: the 7 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x17F];
    /* 0x17F */ u8 unk17F; /* 7 uses */
    /* 0x180 */ u8 pad180[0x226];
    /* 0x3A6 */ u8 unk3A6; /* 12 uses */
    /* 0x3A7 */ u8 unk3A7; /* 5 uses */
    /* 0x3A8 */ f32 unk3A8; /* 4 uses */
    /* 0x3AC */ f32 unk3AC; /* 2 uses */
    /* 0x3B0 */ f32 unk3B0; /* 4 uses */
    /* 0x3B4 */ f32 unk3B4; /* 2 uses */
    /* 0x3B8 */ u8 pad3B8[0xD9C];
} T_D_801BBBF0;
void func_801235D0(s32 arg0, s32 arg1);
void func_801237AC(s32 arg0, s32 arg1);
void func_80123BF0(s32 arg0, s32 arg1);
extern void func_8014B8DC(void);
extern void func_80002BAC(u8);
extern void func_80005700(s32);
extern void func_800057DC(s32, void *);
extern void func_80123934(s32, s32);
extern u8 D_80164E58[];
extern u8 D_80162FC0[];

#define P ((T_D_801BBBF0 *)&D_801BBBF0)
#define Q ((T_D_800892B0 *)&D_800892B0)

void func_80124D48(s32 arg0)
{
    s32 i;

    func_8014B8DC();
    i = 0;
    do {
        func_80002BAC(i);
        i++;
    } while (i != 4);
    if (P->unk17F == 1) {
        func_80005700(D_8008D5D4);
        D_8008D5D4 = func_80005624(D_80164E58);
        func_800058DC(arg0, func_80123BF0);
        return;
    }
    P->unk3A6 = 0;
    P->unk3A7 = 0;
    P->unk3A8 = 0.0f;
    P->unk3AC = 0.0f;
    P->unk3B0 = 0.0f;
    P->unk3B4 = 0.0f;
    switch (P->unk17F) {
    case 5:
        func_800058DC(arg0, func_801235D0);
        break;
    case 0:
        func_800058DC(arg0, func_80123934);
        break;
    case 3:
        Q->unkA6 = 0;
        Q->unkA4 = 0;
        func_800057DC(arg0, D_80162FC0);
        break;
    case 2:
        func_800058DC(arg0, func_801237AC);
        break;
    case 4:
        func_80005700(D_8008D5D4);
        D_8008D5D4 = func_80005624(D_80164E58);
        func_800058DC(arg0, func_80123BF0);
        break;
    }
}
#undef P
#undef Q
#undef D_800892B0
#undef D_80162FC0
#undef D_80164E58
#undef D_801BBBF0
#undef func_80002BAC
#undef func_80005700
#undef func_800057DC
#undef func_801235D0
#undef func_801237AC
#undef func_801237AC_Struct
#undef func_80123934
#undef func_80123BF0
#undef func_80124C0C_Struct
#undef func_8014B8DC


/* Original readonly objects; named loads retain their original addresses. */


#pragma GLOBAL_ASM("asm/nonmatchings/file008/801235D0/_pad_16.s")




/* hh-owned-pool func_80123934 8018B970 8018BB08 */
/* hh-owned-pool func_80123BF0 8018BB08 8018BB20 */
/* hh-owned-pool func_80124D48 8018BBD4 8018BBF0 */

static const unsigned char rodata_801235D0_8018B3B0[] = {
    0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4,
    0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0x62, 0x61, 0x73, 0x65, 0x2E, 0x63, 0xA4, 0xF2, 0xBA, 0xC7,
    0xBD, 0xE9, 0xA4, 0xAB, 0xA4, 0xE9, 0xBC, 0xC2, 0xB9, 0xD4, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9,
    0xA1, 0xA3, 0x73, 0x74, 0x61, 0x67, 0x65, 0x5F, 0x6E, 0x6F, 0x20, 0x25, 0x64, 0xA1, 0xF4, 0xA1,
    0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1,
    0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0xA1, 0xF4, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x62, 0x61,
    0x73, 0x65, 0x2E, 0x63, 0xA4, 0xCE, 0xA5, 0xBB, 0xA5, 0xEC, 0xA5, 0xAF, 0xA5, 0xC8, 0xA4, 0xAB,
    0xA4, 0xE9, 0xBC, 0xC2, 0xB9, 0xD4, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0xA1, 0xA3, 0x73, 0x74,
    0x61, 0x67, 0x65, 0x5F, 0x6E, 0x6F, 0x20, 0x25, 0x64, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x0A, 0x00, 0x00,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x62, 0x61, 0x73, 0x65, 0x2E, 0x63, 0x20, 0xA5, 0xAA, 0xA1, 0xBC, 0xA5, 0xD0, 0xA1,
    0xBC, 0xA5, 0xEC, 0xA5, 0xA4, 0xC5, 0xBE, 0xC1, 0xF7, 0xA4, 0xC8, 0x6D, 0x72, 0x6C, 0x6C, 0x6F,
    0x63, 0xA1, 0xA2, 0x47, 0x4F, 0x42, 0x4A, 0xA4, 0xCE, 0xB3, 0xCE, 0xCA, 0xDD, 0xA1, 0xA3, 0x73,
    0x74, 0x61, 0x67, 0x65, 0x5F, 0x6E, 0x6F, 0x20, 0x25, 0x64, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x0A, 0x00, 0x00, 0x0A, 0xB3, 0xC6, 0xA5,
    0xA8, 0xA5, 0xEA, 0xA5, 0xA2, 0xA4, 0xCE, 0xBB, 0xCF, 0xA4, 0xE1, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2,
    0xBD, 0xA5, 0xEB, 0xA1, 0xBC, 0xA5, 0xC1, 0xA5, 0xF3, 0xC5, 0xB8, 0xB3, 0xAB, 0xB8, 0xE5, 0xB8,
    0xC6, 0xBD, 0xD0, 0x20, 0x20, 0x53, 0x54, 0x41, 0x47, 0x45, 0x20, 0x3A, 0x20, 0x25, 0x64, 0x0A,
    0x0A, 0x00, 0x00, 0x00, 0xA1, 0xE3, 0xA5, 0xA8, 0xA5, 0xEA, 0xA5, 0xA2, 0xB3, 0xAB, 0xBB, 0xCF,
    0xBB, 0xFE, 0xA4, 0xCE, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0xA1, 0xE4, 0x0A, 0x00, 0x00, 0x00,
    0xA1, 0xE3, 0xA5, 0xED, 0xA1, 0xBC, 0xA5, 0xC9, 0xB0, 0xCA, 0xB3, 0xB0, 0xA4, 0xCE, 0xA5, 0xA8,
    0xA5, 0xEA, 0xA5, 0xA2, 0xB3, 0xAB, 0xBB, 0xCF, 0xBB, 0xFE, 0xA4, 0xCE, 0xBD, 0xE9, 0xB4, 0xFC,
    0xB2, 0xBD, 0xA1, 0xE4, 0x0A, 0x00, 0x00, 0x00, 0xA1, 0xE3, 0xA5, 0xED, 0xA1, 0xBC, 0xA5, 0xC9,
    0xBB, 0xFE, 0xA4, 0xCE, 0xA5, 0xA8, 0xA5, 0xEA, 0xA5, 0xA2, 0xB3, 0xAB, 0xBB, 0xCF, 0xBB, 0xFE,
    0xA4, 0xCE, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0xA1, 0xE4, 0x0A, 0x00, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x62, 0x61,
    0x73, 0x65, 0x2E, 0x63, 0x20, 0xA5, 0xB2, 0xA1, 0xBC, 0xA5, 0xE0, 0xA4, 0xCE, 0xA5, 0xA4, 0xA5,
    0xCB, 0xA5, 0xB7, 0xA5, 0xE3, 0xA5, 0xE9, 0xA5, 0xA4, 0xA5, 0xBA, 0xC5, 0xBE, 0xC1, 0xF7, 0xA1,
    0xA3, 0x73, 0x74, 0x61, 0x67, 0x65, 0x5F, 0x6E, 0x6F, 0x20, 0x25, 0x64, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xA5, 0xEF, 0xA1, 0xBC, 0xA5, 0xAF, 0xA4, 0xCE, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x20, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xCA, 0xAC, 0xB3, 0xE4, 0xC5, 0xBE, 0xC1, 0xF7, 0xBD, 0xE8, 0xCD, 0xFD,
    0xB3, 0xAB, 0xBB, 0xCF, 0x20, 0x25, 0x64, 0x20, 0x25, 0x78, 0x0A, 0x00, 0xA5, 0xB9, 0xA5, 0xC6,
    0xA1, 0xBC, 0xA5, 0xB8, 0xA4, 0xCE, 0xCA, 0xAC, 0xB3, 0xE4, 0xC5, 0xBE, 0xC1, 0xF7, 0xBD, 0xE8,
    0xCD, 0xFD, 0x0A, 0x00, 0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0xA4, 0xCE, 0xBD, 0xE9,
    0xB4, 0xFC, 0xCA, 0xAC, 0xB3, 0xE4, 0xC5, 0xBE, 0xC1, 0xF7, 0xBD, 0xE8, 0xCD, 0xFD, 0x0A, 0x00,
    0xA5, 0xEC, 0xA5, 0xD9, 0xA5, 0xEB, 0x20, 0x3A, 0x20, 0x25, 0x78, 0x68, 0x0A, 0x00, 0x00, 0x00,
    0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0xA4, 0xCE, 0xBC, 0xEF, 0xCE, 0xE0, 0xCA, 0xCC,
    0xC6, 0xC3, 0xBC, 0xEC, 0xBD, 0xE8, 0xCD, 0xFD, 0x0A, 0x00, 0x00, 0x00, 0xA1, 0xE3, 0xA5, 0xED,
    0xA1, 0xBC, 0xA5, 0xC9, 0xA5, 0xB9, 0xA5, 0xC8, 0xA5, 0xE9, 0xA5, 0xAF, 0xA5, 0xC8, 0xA5, 0xEC,
    0xA5, 0xD9, 0xA5, 0xEB, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0xA1, 0xE4, 0x20, 0x20, 0x6C, 0x65,
    0x76, 0x65, 0x6C, 0x20, 0x3A, 0x20, 0x25, 0x78, 0x68, 0x0A, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xC6,
    0xA1, 0xBC, 0xA5, 0xB8, 0xCA, 0xCC, 0xA5, 0xAD, 0xA5, 0xE3, 0xA5, 0xE9, 0xA5, 0xBB, 0xA5, 0xB0,
    0xA5, 0xE1, 0xA5, 0xF3, 0xA5, 0xC8, 0xA4, 0xCE, 0xC5, 0xB8, 0xB3, 0xAB, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x0A, 0x00, 0x00, 0x00, 0xCA, 0xAC, 0xB3, 0xE4, 0xC5, 0xBE, 0xC1, 0xF7, 0xC3, 0xE6, 0x20, 0x20,
    0x62, 0x61, 0x73, 0x65, 0x20, 0x69, 0x6E, 0x69, 0x74, 0x34, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xC5, 0xBE, 0xC1, 0xF7, 0xC1, 0xF7, 0xBD, 0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x54, 0x49, 0x54, 0x4C,
    0x45, 0x20, 0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00, 0x4D, 0x4F, 0x56, 0x45,
    0x20, 0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00, 0x00, 0x42, 0x61, 0x74, 0x74,
    0x6C, 0x65, 0x20, 0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x42, 0x41, 0x53, 0x45, 0xA5, 0xBF, 0xA5, 0xB9, 0xA5, 0xAF, 0xA4, 0xCE, 0xA5, 0xDD, 0xA5, 0xA4,
    0xA5, 0xF3, 0xA5, 0xBF, 0xA4, 0xF2, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0xA4, 0xB9, 0xA4, 0xEB,
    0x20, 0x0A, 0x00, 0x00, 0xA3, 0xB2, 0xA3, 0xD0, 0xC2, 0xD0, 0xC0, 0xEF, 0xA5, 0xB9, 0xA5, 0xC6,
    0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB2, 0xA1, 0xBC, 0xA5, 0xB8, 0xA1, 0xA6,
    0xA5, 0xD1, 0xA5, 0xE9, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xBF, 0xC9, 0xBD, 0xBC, 0xA8, 0xA5, 0xBF,
    0xA5, 0xB9, 0xA5, 0xAF, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xC2, 0xD0, 0xC0, 0xEF, 0x20, 0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00, 0x00,
    0x42, 0x41, 0x53, 0x45, 0xA5, 0xBF, 0xA5, 0xB9, 0xA5, 0xAF, 0xA4, 0xCE, 0xA5, 0xDD, 0xA5, 0xA4,
    0xA5, 0xF3, 0xA5, 0xBF, 0xA4, 0xF2, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0xA4, 0xB9, 0xA4, 0xEB,
    0x20, 0x0A, 0x00, 0x00, 0xA3, 0xB2, 0xA3, 0xD0, 0xC2, 0xD0, 0xC0, 0xEF, 0xA5, 0xB9, 0xA5, 0xC6,
    0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB2, 0xA1, 0xBC, 0xA5, 0xB8, 0xA1, 0xA6,
    0xA5, 0xD1, 0xA5, 0xE9, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xBF, 0xC9, 0xBD, 0xBC, 0xA8, 0xA5, 0xBF,
    0xA5, 0xB9, 0xA5, 0xAF, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x42, 0x61, 0x74, 0x74, 0x6C, 0x65, 0x20, 0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x42, 0x41, 0x53, 0x45, 0xA5, 0xBF, 0xA5, 0xB9, 0xA5, 0xAF, 0xA4, 0xCE,
    0xA5, 0xDD, 0xA5, 0xA4, 0xA5, 0xF3, 0xA5, 0xBF, 0xA4, 0xF2, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8,
    0xA4, 0xB9, 0xA4, 0xEB, 0x20, 0x0A, 0x00, 0x00, 0xA5, 0xB2, 0xA1, 0xBC, 0xA5, 0xB8, 0xA1, 0xA6,
    0xA5, 0xD1, 0xA5, 0xE9, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xBF, 0xC9, 0xBD, 0xBC, 0xA8, 0xA5, 0xBF,
    0xA5, 0xB9, 0xA5, 0xAF, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xA5, 0xA8, 0xA5, 0xEA, 0xA5, 0xA2, 0xA3, 0xB6, 0xA4, 0xAB, 0xA4, 0xE9, 0xA3, 0xB8, 0xA4, 0xD8,
    0xA4, 0xCE, 0xA4, 0xC4, 0xA4, 0xCA, 0xA4, 0xAE, 0xA5, 0xC7, 0xA5, 0xE2, 0x20, 0xA5, 0xB9, 0xA5,
    0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00, 0x00, 0x67, 0x77, 0x2E, 0x73, 0x74, 0x72, 0x75, 0x63,
    0x74, 0x5F, 0x62, 0x75, 0x73, 0x79, 0x20, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x26, 0x26, 0x26, 0x26, 0x26, 0x26, 0x26, 0x26, 0x26, 0x26, 0x26, 0x26,
    0x26, 0x26, 0x26, 0x26, 0x26, 0x20, 0x0A, 0x00, 0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4,
    0xA1, 0xBC, 0xA5, 0xBF, 0xA5, 0xB9, 0xA5, 0xAF, 0xB4, 0xD8, 0xB7, 0xB8, 0xA5, 0xBB, 0xA5, 0xC3,
    0xA5, 0xC8, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4,
    0xA1, 0xBC, 0xA5, 0xB8, 0xA5, 0xE7, 0xA5, 0xA4, 0xA5, 0xB9, 0xA5, 0xC6, 0xA5, 0xA3, 0xA5, 0xC3,
    0xA5, 0xAF, 0xC6, 0xB0, 0xBA, 0xEE, 0xA5, 0xD5, 0xA5, 0xE9, 0xA5, 0xB0, 0xA4, 0xAC, 0x44, 0x45,
    0x4D, 0x4F, 0x4A, 0x4F, 0x59, 0x5F, 0x46, 0x4C, 0x41, 0x47, 0x5F, 0x44, 0x45, 0x4D, 0x4F, 0xA4,
    0xCE, 0xA4, 0xBF, 0xA4, 0xE1, 0xCD, 0xF0, 0xBF, 0xF4, 0xA5, 0xEF, 0xA1, 0xBC, 0xA5, 0xAF, 0xC5,
    0xF9, 0xA4, 0xF2, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xA5, 0xD5, 0xA5, 0xA7, 0xA1, 0xBC, 0xA5, 0xC9, 0xA5, 0xA4, 0xA5, 0xF3,
    0xBD, 0xAA, 0xCE, 0xBB, 0x20, 0x0A, 0x00, 0x00, 0x20, 0x73, 0x74, 0x61, 0x67, 0x65, 0x5F, 0x63,
    0x68, 0x61, 0x6E, 0x67, 0x65, 0x20, 0x62, 0x31, 0x0A, 0x00, 0x00, 0x00, 0x20, 0x73, 0x74, 0x61,
    0x67, 0x65, 0x5F, 0x63, 0x68, 0x61, 0x6E, 0x67, 0x65, 0x20, 0x62, 0x32, 0x0A, 0x00, 0x00, 0x00,
};
/* hh-placed-function func_801243DC */
/* hh-rodata-layout [2112,[[0,0,2112]]] */
