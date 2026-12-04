#include "common.h"

#define D_80011140 D_80011140__func_80379970
#define D_8017DC40 D_8017DC40__func_80379970
#define D_801BBBF0 D_801BBBF0__func_80379970
#define D_801BBCD0 D_801BBCD0__func_80379970
#define D_801BCAE0 D_801BCAE0__func_80379970
#define D_801E4010 D_801E4010__func_80379970
#define D_803889C0 D_803889C0__func_80379970
#define D_803889CC D_803889CC__func_80379970
#define D_803889D8 D_803889D8__func_80379970
#define D_803889E4 D_803889E4__func_80379970
#define D_803889F0 D_803889F0__func_80379970
#define D_803889FC D_803889FC__func_80379970
#define D_80388A08 D_80388A08__func_80379970
#define D_80388A14 D_80388A14__func_80379970
#define D_80388A68 D_80388A68__func_80379970
#define D_80388A6C D_80388A6C__func_80379970
#define D_8038A930 D_8038A930__func_80379970
#define D_8038A93D D_8038A93D__func_80379970
#define D_8038A93E D_8038A93E__func_80379970
#define func_800058DC func_800058DC__func_80379970
#define func_80011198 func_80011198__func_80379970
#define func_800113D0 func_800113D0__func_80379970
#define func_8001EF38 func_8001EF38__func_80379970
#define func_801518D4 func_801518D4__func_80379970
#define func_801BF1A0 func_801BF1A0__func_80379970
#define func_801C4A5C func_801C4A5C__func_80379970
#define func_801DFE50 func_801DFE50__func_80379970
#define func_80379F04 func_80379F04__func_80379970
#define func_80379F04_StructA func_80379F04_StructA__func_80379970
#define func_8037A320_StructE func_8037A320_StructE__func_80379970
#define func_8037A320_StructG func_8037A320_StructG__func_80379970
#define func_8037A320_StructP func_8037A320_StructP__func_80379970
#define func_8037A320_StructV func_8037A320_StructV__func_80379970
#define func_8037AA80_Struct func_8037AA80_Struct__func_80379970
#define func_8037AB08_B func_8037AB08_B__func_80379970
#define func_8037AB08_O func_8037AB08_O__func_80379970
#define func_8037AB08_P func_8037AB08_P__func_80379970
#define func_8037B240 func_8037B240__func_80379970
#define func_8037B86C_Struct func_8037B86C_Struct__func_80379970
#define func_8037BAEC_StructA930 func_8037BAEC_StructA930__func_80379970
#define func_8037BAEC_StructBBBF0 func_8037BAEC_StructBBBF0__func_80379970
typedef void func_8037B86C_Struct;
typedef struct func_8037AA80_Struct { s32 a; s32 b; s32 c; } func_8037AA80_Struct;
extern s32 D_80011140(s32, s32, func_8037AA80_Struct, s32);
extern u16 D_8017DC40[2];
typedef struct func_8037BAEC_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} func_8037BAEC_StructBBBF0;
extern func_8037BAEC_StructBBBF0 D_801BBBF0;
typedef struct func_8037A320_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8037A320_StructV;
typedef struct func_8037A320_StructG {
    u8 pad[0x2C];
    func_8037A320_StructV *unk2C;
} func_8037A320_StructG;
extern func_8037A320_StructG *D_801BBCD0;
extern u16 D_801BCAE0;
extern func_8037AA80_Struct D_803889C0;
extern func_8037AA80_Struct D_803889CC;
extern func_8037AA80_Struct D_803889D8;
extern func_8037AA80_Struct D_803889E4;
extern func_8037AA80_Struct D_803889F0;
extern func_8037AA80_Struct D_803889FC;
extern func_8037AA80_Struct D_80388A08;
extern func_8037AA80_Struct D_80388A14;
extern s16 D_80388A68;
extern u8 D_80388A6C;
typedef struct func_8037BAEC_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} func_8037BAEC_StructA930;
extern func_8037BAEC_StructA930 D_8038A930;
extern u8 D_8038A93E;
void func_800058DC(void *, void *);
extern void func_801518D4(s32, s32, s32);
extern void func_801C4A5C(void *, s32);
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_80379F04_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x10];
    func_8037A320_StructP *unk5C;
} func_80379F04_StructA;
void func_80379F04(func_80379F04_StructA *arg0, s32 arg1);
typedef struct func_8037AB08_B { u8 pad[0x230]; u8 unk230; u8 pad2[0xEF0-0x231]; u16 unkEF0; u8 pad3[0xEFC-0xEF2]; s32 unkEFC; } func_8037AB08_B;
typedef struct func_8037AB08_P { u8 pad[0x1C]; s32 unk1C; } func_8037AB08_P;
typedef struct func_8037AB08_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x24]; s32 unk54; u8 pad3[4]; func_8037AB08_P *unk5C; } func_8037AB08_O;
extern void func_8037B240(void);
extern void func_801BF1A0(s32);
extern void func_801DFE50(void *, s32);
extern void func_800113D0(s32, u16 *);
extern void func_80011198(s32, void *);
extern s32 func_8001EF38(f32, f32);
extern u8 D_801E4010;
extern s8 D_8038A93D;

typedef struct func_80379970_StructV { u8 pad[0x12]; s16 unk12; } func_80379970_StructV;
typedef struct func_80379970_StructE {
    s32 w0;
    u16 h4;
    u16 h6;
    s32 w8;
} func_80379970_StructE;
typedef struct func_80379970_StructP {
    u8 pad[0x1C];
    func_80379970_StructE e;
} func_80379970_StructP;

#undef D_80011140
#undef D_8017DC40
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_801BCAE0
#undef D_801E4010
#undef D_803889C0
#undef D_803889CC
#undef D_803889D8
#undef D_803889E4
#undef D_803889F0
#undef D_803889FC
#undef D_80388A08
#undef D_80388A14
#undef D_80388A68
#undef D_80388A6C
#undef D_8038A930
#undef D_8038A93D
#undef D_8038A93E
#undef func_800058DC
#undef func_80011198
#undef func_800113D0
#undef func_8001EF38
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C4A5C
#undef func_801DFE50
#undef func_80379F04
#undef func_80379F04_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructG
#undef func_8037A320_StructP
#undef func_8037A320_StructV
#undef func_8037AA80_Struct
#undef func_8037AB08_B
#undef func_8037AB08_O
#undef func_8037AB08_P
#undef func_8037B240
#undef func_8037B86C_Struct
#undef func_8037BAEC_StructA930
#undef func_8037BAEC_StructBBBF0
#define D_80011140 D_80011140__func_80379970_a0a4a1ea
#define D_8017DC40 D_8017DC40__func_80379970_a0a4a1ea
#define D_801BBBF0 D_801BBBF0__func_80379970_a0a4a1ea
#define D_801BBCD0 D_801BBCD0__func_80379970_a0a4a1ea
#define D_801BCAE0 D_801BCAE0__func_80379970_a0a4a1ea
#define D_801E4010 D_801E4010__func_80379970_a0a4a1ea
#define D_803889C0 D_803889C0__func_80379970_a0a4a1ea
#define D_803889CC D_803889CC__func_80379970_a0a4a1ea
#define D_803889D8 D_803889D8__func_80379970_a0a4a1ea
#define D_803889E4 D_803889E4__func_80379970_a0a4a1ea
#define D_803889F0 D_803889F0__func_80379970_a0a4a1ea
#define D_803889FC D_803889FC__func_80379970_a0a4a1ea
#define D_80388A08 D_80388A08__func_80379970_a0a4a1ea
#define D_80388A14 D_80388A14__func_80379970_a0a4a1ea
#define D_80388A68 D_80388A68__func_80379970_a0a4a1ea
#define D_80388A6C D_80388A6C__func_80379970_a0a4a1ea
#define D_8038A930 D_8038A930__func_80379970_a0a4a1ea
#define D_8038A93D D_8038A93D__func_80379970_a0a4a1ea
#define D_8038A93E D_8038A93E__func_80379970_a0a4a1ea
#define func_800058DC func_800058DC__func_80379970_a0a4a1ea
#define func_80011198 func_80011198__func_80379970_a0a4a1ea
#define func_800113D0 func_800113D0__func_80379970_a0a4a1ea
#define func_8001EF38 func_8001EF38__func_80379970_a0a4a1ea
#define func_801518D4 func_801518D4__func_80379970_a0a4a1ea
#define func_801BF1A0 func_801BF1A0__func_80379970_a0a4a1ea
#define func_801C4A5C func_801C4A5C__func_80379970_a0a4a1ea
#define func_801DFE50 func_801DFE50__func_80379970_a0a4a1ea
#define func_80379970_StructE func_80379970_StructE__func_80379970_a0a4a1ea
#define func_80379970_StructP func_80379970_StructP__func_80379970_a0a4a1ea
#define func_80379970_StructV func_80379970_StructV__func_80379970_a0a4a1ea
#define func_80379F04 func_80379F04__func_80379970_a0a4a1ea
#define func_80379F04_StructA func_80379F04_StructA__func_80379970_a0a4a1ea
#define func_8037A320_StructA func_8037A320_StructA__func_80379970_a0a4a1ea
#define func_8037A320_StructE func_8037A320_StructE__func_80379970_a0a4a1ea
#define func_8037A320_StructG func_8037A320_StructG__func_80379970_a0a4a1ea
#define func_8037A320_StructP func_8037A320_StructP__func_80379970_a0a4a1ea
#define func_8037A320_StructV func_8037A320_StructV__func_80379970_a0a4a1ea
#define func_8037AA80_Struct func_8037AA80_Struct__func_80379970_a0a4a1ea
#define func_8037AB08_B func_8037AB08_B__func_80379970_a0a4a1ea
#define func_8037AB08_O func_8037AB08_O__func_80379970_a0a4a1ea
#define func_8037AB08_P func_8037AB08_P__func_80379970_a0a4a1ea
#define func_8037B240 func_8037B240__func_80379970_a0a4a1ea
#define func_8037B86C_Struct func_8037B86C_Struct__func_80379970_a0a4a1ea
#define func_8037BAEC_StructA930 func_8037BAEC_StructA930__func_80379970_a0a4a1ea
#define func_8037BAEC_StructBBBF0 func_8037BAEC_StructBBBF0__func_80379970_a0a4a1ea
typedef void func_8037B86C_Struct;
typedef struct func_8037AA80_Struct { s32 a; s32 b; s32 c; } func_8037AA80_Struct;
extern s32 D_80011140(s32, s32, func_8037AA80_Struct, s32);
extern u16 D_8017DC40[2];
typedef struct func_8037BAEC_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} func_8037BAEC_StructBBBF0;
extern func_8037BAEC_StructBBBF0 D_801BBBF0;
typedef struct func_8037A320_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8037A320_StructV;
typedef struct func_8037A320_StructG {
    u8 pad[0x2C];
    func_8037A320_StructV *unk2C;
} func_8037A320_StructG;
extern func_8037A320_StructG *D_801BBCD0;
extern u16 D_801BCAE0;
extern func_8037AA80_Struct D_803889C0;
extern func_8037AA80_Struct D_803889CC;
extern func_8037AA80_Struct D_803889D8;
extern func_8037AA80_Struct D_803889E4;
extern func_8037AA80_Struct D_803889F0;
extern func_8037AA80_Struct D_803889FC;
extern func_8037AA80_Struct D_80388A08;
extern func_8037AA80_Struct D_80388A14;
extern s16 D_80388A68;
extern u8 D_80388A6C;
typedef struct func_8037BAEC_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} func_8037BAEC_StructA930;
extern func_8037BAEC_StructA930 D_8038A930;
extern u8 D_8038A93D;
extern u8 D_8038A93E;
void func_800058DC(void *, void *);
extern void func_801518D4(s32, s32, s32);
extern void func_801C4A5C(void *, s32);
extern void func_801DFE50(void *, s32);
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_80379F04_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x10];
    func_8037A320_StructP *unk5C;
} func_80379F04_StructA;
void func_80379F04(func_80379F04_StructA *arg0, s32 arg1);
typedef struct func_8037AB08_B { u8 pad[0x230]; u8 unk230; u8 pad2[0xEF0-0x231]; u16 unkEF0; u8 pad3[0xEFC-0xEF2]; s32 unkEFC; } func_8037AB08_B;
typedef struct func_8037AB08_P { u8 pad[0x1C]; s32 unk1C; } func_8037AB08_P;
typedef struct func_8037AB08_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x24]; s32 unk54; u8 pad3[4]; func_8037AB08_P *unk5C; } func_8037AB08_O;
typedef struct func_8037A320_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    func_8037A320_StructP *unk5C;
} func_8037A320_StructA;
void func_8037B240(func_8037A320_StructA *arg0, s32 arg1);
extern void func_801BF1A0(s32);
extern void func_800113D0(s32, u16 *);
extern void func_80011198(s32, void *);
extern s32 func_8001EF38(f32, f32);
extern u8 D_801E4010;

typedef struct func_80379970_StructV { u8 pad[0x12]; s16 unk12; } func_80379970_StructV;
typedef struct func_80379970_StructE {
    s32 w0;
    u16 h4;
    u16 h6;
    s32 w8;
} func_80379970_StructE;
typedef struct func_80379970_StructP {
    u8 pad[0x1C];
    func_80379970_StructE e;
} func_80379970_StructP;

void func_80379970(func_8037AB08_O *arg0, s32 arg1) {
    func_80379970_StructP *s0;
    func_80379970_StructE *p;
    s32 var_a1;
    u16 temp_v1_2;

    s0 = (func_80379970_StructP *) arg0->unk5C;
    p = &s0->e;
    D_8038A93E = ((func_8037AB08_B *) &D_801BBBF0)->unk230;
    ((func_8037AB08_B *) &D_801BBBF0)->unk230 = 1;
    if (D_80388A68 >= (s32) D_8017DC40[1]) {
        var_a1 = 5;
    } else {
        if (((f64) (u32) D_8017DC40[0] * 0.05) < (f64) D_80388A68) {
            var_a1 = 4;
        } else {
            var_a1 = 3;
        }
    }
    func_801DFE50(arg0, var_a1);
    if ((p->w0 == 0x01680017) || (p->w0 == 0x01680015)) {
        if (p->w0 == 0x01680017) {
            if (p->h6 & 0x10) {
                D_8038A93D = 1;
            } else {
                D_8038A93D = 0;
            }
        } else if (p->h6 & 0x10) {
            if (p->h4 < 0xF) {
                D_8038A93D = 1;
            } else {
                D_8038A93D = 0;
            }
        } else if (p->h4 < 0xF) {
            D_8038A93D = 0;
        } else {
            D_8038A93D = 1;
        }
        func_800113D0(arg1, &p->h6);
        func_80011198(arg1, s0);
        func_800058DC(arg0, &func_8037B240);
        return;
    }
    func_800113D0(arg1, &p->h6);
    D_801BCAE0 = D_801BBBF0.unkEF0 & 0xFEFF;
    if (D_801E4010 != 0) {
        func_801BF1A0(0xD);
    }
    arg0->unk2C |= 0x40;
    arg0->unk2C |= 0x20;
    arg0->unk2C &= ~0x80;
    temp_v1_2 = (s16) (((func_80379970_StructV *) D_801BBCD0->unk2C)->unk12 -
        (s16) ((func_8001EF38(D_8038A930.unk0, D_8038A930.unk8) + 0x1000) & 0xFFFF)) & 0x1FFF;
    if (temp_v1_2 < 0x400) {
        D_80388A6C = 0;
    } else if (temp_v1_2 < 0xC00) {
        D_80388A6C = 3;
    } else if (temp_v1_2 < 0x1400) {
        D_80388A6C = 1;
    } else if (temp_v1_2 < 0x1C00) {
        D_80388A6C = 2;
    } else {
        D_80388A6C = 0;
    }
    if ((f64) ((D_8038A930.unk0 * D_8038A930.unk0) + (D_8038A930.unk8 * D_8038A930.unk8)) < 1.0) {
        D_80388A6C += 4;
    }
    arg0->unk54 = 0x1F;
    func_801C4A5C(arg0, 0);
    if ((s32) D_80388A6C < 4) {
        func_801518D4(0, 7, 8);
    } else {
        func_801518D4(0, 3, 5);
    }
    func_80011198(arg1, s0);
    switch (D_80388A6C) {
    case 0:
        D_80011140(arg1, (s32) s0, D_803889C0, 2);
        break;
    case 1:
        D_80011140(arg1, (s32) s0, D_803889CC, 2);
        break;
    case 2:
        D_80011140(arg1, (s32) s0, D_803889D8, 2);
        break;
    case 3:
        D_80011140(arg1, (s32) s0, D_803889E4, 2);
        break;
    case 4:
        D_80011140(arg1, (s32) s0, D_803889F0, 2);
        break;
    case 5:
        D_80011140(arg1, (s32) s0, D_803889FC, 2);
        break;
    case 6:
        D_80011140(arg1, (s32) s0, D_80388A08, 2);
        break;
    case 7:
        D_80011140(arg1, (s32) s0, D_80388A14, 2);
        break;
    }
    func_800058DC(arg0, &func_80379F04);
}
#undef D_80011140
#undef D_8017DC40
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_801BCAE0
#undef D_801E4010
#undef D_803889C0
#undef D_803889CC
#undef D_803889D8
#undef D_803889E4
#undef D_803889F0
#undef D_803889FC
#undef D_80388A08
#undef D_80388A14
#undef D_80388A68
#undef D_80388A6C
#undef D_8038A930
#undef D_8038A93D
#undef D_8038A93E
#undef func_800058DC
#undef func_80011198
#undef func_800113D0
#undef func_8001EF38
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C4A5C
#undef func_801DFE50
#undef func_80379970_StructE
#undef func_80379970_StructP
#undef func_80379970_StructV
#undef func_80379F04
#undef func_80379F04_StructA
#undef func_8037A320_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructG
#undef func_8037A320_StructP
#undef func_8037A320_StructV
#undef func_8037AA80_Struct
#undef func_8037AB08_B
#undef func_8037AB08_O
#undef func_8037AB08_P
#undef func_8037B240
#undef func_8037B86C_Struct
#undef func_8037BAEC_StructA930
#undef func_8037BAEC_StructBBBF0
#define D_80011140 D_80011140__func_80379970
#define D_8017DC40 D_8017DC40__func_80379970
#define D_801BBBF0 D_801BBBF0__func_80379970
#define D_801BBCD0 D_801BBCD0__func_80379970
#define D_801BCAE0 D_801BCAE0__func_80379970
#define D_801E4010 D_801E4010__func_80379970
#define D_803889C0 D_803889C0__func_80379970
#define D_803889CC D_803889CC__func_80379970
#define D_803889D8 D_803889D8__func_80379970
#define D_803889E4 D_803889E4__func_80379970
#define D_803889F0 D_803889F0__func_80379970
#define D_803889FC D_803889FC__func_80379970
#define D_80388A08 D_80388A08__func_80379970
#define D_80388A14 D_80388A14__func_80379970
#define D_80388A68 D_80388A68__func_80379970
#define D_80388A6C D_80388A6C__func_80379970
#define D_8038A930 D_8038A930__func_80379970
#define D_8038A93D D_8038A93D__func_80379970
#define D_8038A93E D_8038A93E__func_80379970
#define func_800058DC func_800058DC__func_80379970
#define func_80011198 func_80011198__func_80379970
#define func_800113D0 func_800113D0__func_80379970
#define func_8001EF38 func_8001EF38__func_80379970
#define func_801518D4 func_801518D4__func_80379970
#define func_801BF1A0 func_801BF1A0__func_80379970
#define func_801C4A5C func_801C4A5C__func_80379970
#define func_801DFE50 func_801DFE50__func_80379970
#define func_80379F04 func_80379F04__func_80379970
#define func_80379F04_StructA func_80379F04_StructA__func_80379970
#define func_8037A320_StructE func_8037A320_StructE__func_80379970
#define func_8037A320_StructG func_8037A320_StructG__func_80379970
#define func_8037A320_StructP func_8037A320_StructP__func_80379970
#define func_8037A320_StructV func_8037A320_StructV__func_80379970
#define func_8037AA80_Struct func_8037AA80_Struct__func_80379970
#define func_8037AB08_B func_8037AB08_B__func_80379970
#define func_8037AB08_O func_8037AB08_O__func_80379970
#define func_8037AB08_P func_8037AB08_P__func_80379970
#define func_8037B240 func_8037B240__func_80379970
#define func_8037B86C_Struct func_8037B86C_Struct__func_80379970
#define func_8037BAEC_StructA930 func_8037BAEC_StructA930__func_80379970
#define func_8037BAEC_StructBBBF0 func_8037BAEC_StructBBBF0__func_80379970
#undef D_80011140
#undef D_8017DC40
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_801BCAE0
#undef D_801E4010
#undef D_803889C0
#undef D_803889CC
#undef D_803889D8
#undef D_803889E4
#undef D_803889F0
#undef D_803889FC
#undef D_80388A08
#undef D_80388A14
#undef D_80388A68
#undef D_80388A6C
#undef D_8038A930
#undef D_8038A93D
#undef D_8038A93E
#undef func_800058DC
#undef func_80011198
#undef func_800113D0
#undef func_8001EF38
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C4A5C
#undef func_801DFE50
#undef func_80379F04
#undef func_80379F04_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructG
#undef func_8037A320_StructP
#undef func_8037A320_StructV
#undef func_8037AA80_Struct
#undef func_8037AB08_B
#undef func_8037AB08_O
#undef func_8037AB08_P
#undef func_8037B240
#undef func_8037B86C_Struct
#undef func_8037BAEC_StructA930
#undef func_8037BAEC_StructBBBF0

#define D_80011140 D_80011140__func_80379F04
#define D_8017DC40 D_8017DC40__func_80379F04
#define D_802176F0 D_802176F0__func_80379F04
#define D_803889C0 D_803889C0__func_80379F04
#define D_803889CC D_803889CC__func_80379F04
#define D_803889D8 D_803889D8__func_80379F04
#define D_803889E4 D_803889E4__func_80379F04
#define D_803889F0 D_803889F0__func_80379F04
#define D_803889FC D_803889FC__func_80379F04
#define D_80388A08 D_80388A08__func_80379F04
#define D_80388A14 D_80388A14__func_80379F04
#define D_80388A68 D_80388A68__func_80379F04
#define D_80388A6C D_80388A6C__func_80379F04
#define D_8038A930 D_8038A930__func_80379F04
#define func_80005670 func_80005670__func_80379F04
#define func_800058DC func_800058DC__func_80379F04
#define func_8013A28C func_8013A28C__func_80379F04
#define func_8037A320 func_8037A320__func_80379F04
#define func_8037A320_StructA func_8037A320_StructA__func_80379F04
#define func_8037A320_StructE func_8037A320_StructE__func_80379F04
#define func_8037A320_StructP func_8037A320_StructP__func_80379F04
#define func_8037AA80_Struct func_8037AA80_Struct__func_80379F04
#define func_8037B86C_Struct func_8037B86C_Struct__func_80379F04
#define func_8037BAEC_StructA930 func_8037BAEC_StructA930__func_80379F04
typedef void ctxB86C_325;
typedef void ctxB86C_339;
extern s16 D_80388A68;
extern u8 D_80388A6C;
typedef struct func_8037BAEC_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} func_8037BAEC_StructA930;
extern func_8037BAEC_StructA930 D_8038A930;
void func_800058DC(void *, void *);
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
extern void func_8013A28C(s32, func_8037A320_StructE);
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_8037A320_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    func_8037A320_StructP *unk5C;
} func_8037A320_StructA;
void func_8037A320(func_8037A320_StructA *arg0, s32 arg1);
typedef struct func_8037AA80_Struct { s32 a; s32 b; s32 c; } func_8037AA80_Struct;

#undef func_8037B86C_Struct

typedef struct func_80379F04_StructW {
    u8 pad[8];
    f32 w8;
} func_80379F04_StructW;

typedef struct func_80379F04_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x10];
    func_8037A320_StructP *unk5C;
} func_80379F04_StructA;

typedef struct func_80379F04_StructB {
    u8 pad[0x94];
    s16 h94;
    u8 unk96;
    u8 unk97;
} func_80379F04_StructB;
extern func_80379F04_StructB *func_80005670(void *, void *);
extern u32 D_802176F0;
extern func_8037AA80_Struct D_803889C0;
extern func_8037AA80_Struct D_803889CC;
extern func_8037AA80_Struct D_803889D8;
extern func_8037AA80_Struct D_803889E4;
extern func_8037AA80_Struct D_803889F0;
extern func_8037AA80_Struct D_803889FC;
extern func_8037AA80_Struct D_80388A08;
extern func_8037AA80_Struct D_80388A14;
extern u16 D_8017DC40[2];
extern s32 D_80011140(s32, s32, func_8037AA80_Struct, s32);

#define CASE(n, D, K)                              \
    case n:                                        \
        D_80011140(arg1, (s32) s0, D, 2);          \
        if (K != p->w0) {                          \
            p->w0 = K;                             \
        }                                          \
        break;

void func_80379F04(func_80379F04_StructA *arg0, s32 arg1) {
    func_8037A320_StructP *s0;
    func_8037A320_StructE *p;
    func_80379F04_StructB *v0;

    s0 = arg0->unk5C;
    p = &s0->e;
    switch (D_80388A6C) {
    CASE(0, D_803889C0, 0x1900045)
    CASE(1, D_803889CC, 0x1900046)
    CASE(2, D_803889D8, 0x1900048)
    CASE(3, D_803889E4, 0x1900047)
    CASE(4, D_803889F0, 0x1900049)
    CASE(5, D_803889FC, 0x190004A)
    CASE(6, D_80388A08, 0x190004C)
    CASE(7, D_80388A14, 0x190004B)
    }
    p->h4 = 0;
    p->h6 = 0;
    v0 = func_80005670(arg0, &D_802176F0);
    if (v0 != NULL) {
        v0->h94 = D_80388A68;
        v0->unk96 = 0;
        v0->unk97 = 0;
    }
    arg0->unk2C = arg0->unk2C & ~0x80;
    arg0->unk40 = D_8038A930.unk0;
    arg0->unk44 = D_8038A930.unk4;
    arg0->unk48 = D_8038A930.unk8;
    if (D_80388A68 < D_8017DC40[1]) {
        ((func_80379F04_StructW *) p)->w8 = 1.0f;
        D_8017DC40[1] = (u16) (D_8017DC40[1] - D_80388A68);
    } else {
        ((func_80379F04_StructW *) p)->w8 = 1.0f;
        D_8017DC40[1] = 0;
    }
    func_8013A28C(arg1, *p);
    func_800058DC(arg0, &func_8037A320);
}
#undef CASE
#undef D_80011140
#undef D_8017DC40
#undef D_802176F0
#undef D_803889C0
#undef D_803889CC
#undef D_803889D8
#undef D_803889E4
#undef D_803889F0
#undef D_803889FC
#undef D_80388A08
#undef D_80388A14
#undef D_80388A68
#undef D_80388A6C
#undef D_8038A930
#undef func_80005670
#undef func_800058DC
#undef func_8013A28C
#undef func_8037A320
#undef func_8037A320_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructP
#undef func_8037AA80_Struct
#undef func_8037B86C_Struct
#undef func_8037BAEC_StructA930

#define func_8037AC08 func_8037AC08__func_8037A320
#define func_8037B9F0 func_8037B9F0__func_8037A320

typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_8037A320_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8037A320_StructV;
typedef struct func_8037A320_StructG {
    u8 pad[0x2C];
    func_8037A320_StructV *unk2C;
} func_8037A320_StructG;
typedef struct func_8037A320_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    func_8037A320_StructP *unk5C;
} func_8037A320_StructA;

void func_800058DC(void *, void *);
struct func_8037B9F0_StructB;
s32 func_8037B9F0(struct func_8037B9F0_StructB *arg0);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern void func_801DFAA4(void *, s32);
extern void func_801518D4(s32, s32, s32);
extern void func_8013A28C(s32, func_8037A320_StructE);
extern void func_801CD228(void *, s32);
extern u16 D_801BBBF4;
extern func_8037A320_StructG *D_801BBCD0;
extern u8 D_801BBF44[];
extern u8 D_80388A6C;
extern u8 func_8037AC08[];
#define func_8037A6F4 func_8037A6F4__decl
extern u8 func_8037A6F4[];

#undef func_8037A6F4
#undef func_8037AC08
#undef func_8037B9F0
#define D_801BBCD0 D_801BBCD0__func_8037A320_c391e27a
#define func_80010550 func_80010550__func_8037A320_c391e27a
#define func_8013A28C func_8013A28C__func_8037A320_c391e27a
#define func_8037A320_StructA func_8037A320_StructA__func_8037A320_c391e27a
#define func_8037A320_StructE func_8037A320_StructE__func_8037A320_c391e27a
#define func_8037A320_StructG func_8037A320_StructG__func_8037A320_c391e27a
#define func_8037A320_StructP func_8037A320_StructP__func_8037A320_c391e27a
#define func_8037A320_StructV func_8037A320_StructV__func_8037A320_c391e27a
#define func_8037A6F4 func_8037A6F4__func_8037A320_c391e27a
#define func_8037A6F4_StructO func_8037A6F4_StructO__func_8037A320_c391e27a
#define func_8037A6F4_StructP func_8037A6F4_StructP__func_8037A320_c391e27a
#define func_8037AC08 func_8037AC08__func_8037A320_c391e27a
#define func_8037AC08_StructO func_8037AC08_StructO__func_8037A320_c391e27a
#define func_8037AC08_StructP func_8037AC08_StructP__func_8037A320_c391e27a
#define func_8037B9F0 func_8037B9F0__func_8037A320_c391e27a
#define func_8037B9F0_StructB func_8037B9F0_StructB__func_8037A320_c391e27a
typedef struct func_8037A320_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8037A320_StructV;
typedef struct func_8037A320_StructG {
    u8 pad[0x2C];
    func_8037A320_StructV *unk2C;
} func_8037A320_StructG;
extern func_8037A320_StructG *D_801BBCD0;
s32 func_80010550(s32, s32, s32);
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
extern void func_8013A28C(s32, func_8037A320_StructE);
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_8037A320_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    func_8037A320_StructP *unk5C;
} func_8037A320_StructA;
typedef struct func_8037A6F4_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} func_8037A6F4_StructP;
typedef struct func_8037A6F4_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    func_8037A6F4_StructP *unk5C;
} func_8037A6F4_StructO;
void func_8037A6F4(func_8037A6F4_StructO *arg0, s32 arg1);
typedef struct func_8037AC08_StructP { u8 pad[0x20]; u16 unk20; } func_8037AC08_StructP;
typedef struct func_8037AC08_StructO { u8 pad[0x30]; s32 unk30; u8 pad34[0xC]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; func_8037AC08_StructP *unk5C; } func_8037AC08_StructO;
void func_8037AC08(func_8037AC08_StructO *arg0, s32 arg1);
typedef struct func_8037B9F0_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } func_8037B9F0_StructB;
extern s32 func_8037B9F0(struct func_8037B9F0_StructB *arg0);

void func_8037A320(func_8037A320_StructA *arg0, s32 arg1) {
    func_8037A320_StructP *sp2C;
    s32 sp28;
    u16 sp26;
    func_8037A320_StructV *v;
    func_8037A320_StructE *e;
extern s32 func_80010550();

    sp2C = arg0->unk5C;
    sp26 = func_80010550(arg1, sp2C);
    sp28 = func_8037B9F0((struct func_8037B9F0_StructB *)arg0);
    if (sp28 == 0) {
        if (arg0->unk30 & 8) {
            v = D_801BBCD0->unk2C;
            if (func_801C5A1C(v->unk4, v->unk8 + 0.5, v->unkC, v->unk4, v->unk8 - 6.0, v->unkC) == 0) {
                func_801DFAA4(arg0, 2);
                if (D_80388A6C < 4) {
                    func_801518D4(0, 7, 6);
                } else {
                    func_801518D4(0, 3, 5);
                }
                e = &sp2C->e;
                if ((D_80388A6C == 1) || (D_80388A6C == 2) || (D_80388A6C == 5) || (D_80388A6C == 6)) {
                    e->w0 = 0x0190006D;
                } else {
                    e->w0 = 0x0190006A;
                }
                e->h4 = 0;
                e->h6 = 0;
                func_8013A28C(arg1, *e);
                D_80388A6C = D_80388A6C % 4;
                func_800058DC(arg0, func_8037AC08);
                return;
            }
            arg0->unk48 = 0.0f;
            arg0->unk40 = 0.0f;
        }
        if ((sp26 != 0) && (arg0->unk30 & 4)) {
            if (D_80388A6C < 4) {
                func_801518D4(0, 7, 6);
            } else {
                func_801518D4(0, 3, 5);
            }
            e = &sp2C->e;
            if ((D_80388A6C == 1) || (D_80388A6C == 2)) {
                e->w0 = 0x01900070;
            } else if ((D_80388A6C == 5) || (D_80388A6C == 6)) {
                e->w0 = 0x01900072;
            } else if ((D_80388A6C == 4) || (D_80388A6C == 7)) {
                e->w0 = 0x01900071;
            } else {
                e->w0 = 0x0190006F;
            }
            e->h4 = 0;
            e->h6 = 0;
            func_8013A28C(arg1, *e);
            v = D_801BBCD0->unk2C;
            if ((func_801C5A1C(v->unk4, v->unk8 + 0.5, v->unkC, v->unk4, v->unk8 - 1.0, v->unkC) == 0) || ((((D_801BBBF4 != 0x4D) && (D_801BBBF4 != 0x50)) || (D_801BBF44[7] < 2)) && ((D_801BBBF4 != 0x51) || (D_801BBF44[7] != 2)))) {
                func_801CD228(arg0, arg1);
            }
            D_80388A6C = D_80388A6C % 4;
            func_800058DC(arg0, func_8037A6F4);
        }
    }
}
#undef D_801BBCD0
#undef func_80010550
#undef func_8013A28C
#undef func_8037A320_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructG
#undef func_8037A320_StructP
#undef func_8037A320_StructV
#undef func_8037A6F4
#undef func_8037A6F4_StructO
#undef func_8037A6F4_StructP
#undef func_8037AC08
#undef func_8037AC08_StructO
#undef func_8037AC08_StructP
#undef func_8037B9F0
#undef func_8037B9F0_StructB
#define func_8037A6F4 func_8037A6F4__decl
#define func_8037AC08 func_8037AC08__func_8037A320
#define func_8037B9F0 func_8037B9F0__func_8037A320
#undef func_8037AC08
#undef func_8037B9F0

#undef func_8037A6F4
#define D_8017DC42 D_8017DC42__func_8037A6F4
#define D_801BBCD0 D_801BBCD0__func_8037A6F4
#define D_8038A93C D_8038A93C__func_8037A6F4
#define func_80010550 func_80010550__func_8037A6F4
#define func_80020744 func_80020744__func_8037A6F4
#define func_80020DAC func_80020DAC__func_8037A6F4
#define func_8013A28C func_8013A28C__func_8037A6F4
#define func_8037A320_StructA func_8037A320_StructA__func_8037A6F4
#define func_8037A320_StructE func_8037A320_StructE__func_8037A6F4
#define func_8037A320_StructG func_8037A320_StructG__func_8037A6F4
#define func_8037A320_StructP func_8037A320_StructP__func_8037A6F4
#define func_8037A320_StructV func_8037A320_StructV__func_8037A6F4
#define func_8037A960 func_8037A960__func_8037A6F4
#define func_8037AC08_StructCam func_8037AC08_StructCam__func_8037A6F4
#define func_8037B86C func_8037B86C__func_8037A6F4
#define func_8037B9F0 func_8037B9F0__func_8037A6F4
#define func_8037B9F0_StructB func_8037B9F0_StructB__func_8037A6F4
extern s16 D_8017DC42;
typedef struct func_8037A320_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8037A320_StructV;
typedef struct func_8037A320_StructG {
    u8 pad[0x2C];
    func_8037A320_StructV *unk2C;
} func_8037A320_StructG;
extern func_8037A320_StructG *D_801BBCD0;
extern s8 D_8038A93C;
s32 func_80010550(s32, s32, s32);
void func_80020744(s32);
extern s32 func_80020DAC(s32);
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
extern void func_8013A28C(s32, func_8037A320_StructE);
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_8037A320_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    func_8037A320_StructP *unk5C;
} func_8037A320_StructA;
void func_8037A960(func_8037A320_StructA *arg0, s32 arg1);
typedef struct func_8037AC08_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } func_8037AC08_StructCam;
extern void func_8037B86C();
typedef struct func_8037B9F0_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } func_8037B9F0_StructB;
s32 func_8037B9F0(struct func_8037B9F0_StructB *arg0);


typedef struct func_8037A6F4_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} func_8037A6F4_StructP;

typedef struct func_8037A6F4_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    func_8037A6F4_StructP *unk5C;
} func_8037A6F4_StructO;

void func_8037A6F4(func_8037A6F4_StructO *arg0, s32 arg1) {
extern s32 func_80010550();
    func_8037A6F4_StructP *p;
    func_8037AC08_StructCam *cam;
    u16 result;
    func_8037A320_StructE *value;

    p = arg0->unk5C;
    if (p->unk20 == 0) {
        if (D_80388A6C == 2) {
            cam = (func_8037AC08_StructCam *)D_801BBCD0->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        } else if (D_80388A6C == 3) {
            cam = (func_8037AC08_StructCam *)D_801BBCD0->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        }
    }
    if (func_8037B9F0((func_8037B9F0_StructB *)arg0) == 0) {
        result = func_80010550(arg1, (s32)p);
        if (arg0->unk30 & 4) {
            arg0->unk40 = arg0->unk40 * 0.9;
            arg0->unk44 = arg0->unk44 * 0.9;
            arg0->unk48 = arg0->unk48 * 0.9;
            if (func_80020DAC(0x308) == 0 && func_80020DAC(0x309) == 0 && func_80020DAC(0x30A) == 0) {
                func_801DFAA4(arg0, 0);
            }
        }
        if (result != 0) {
            cam = (func_8037AC08_StructCam *)D_801BBCD0->unk2C;
            if (func_801C5A1C(cam->unk4, cam->unk8 + 0.5, cam->unkC,
                             cam->unk4, cam->unk8 - 5.0, cam->unkC) != 0) {
                if ((s32)*(u16 *)&D_8017DC42 <= 0) {
                    D_8038A93C = 0;
                    func_80020744(0xA);
                    func_800058DC(arg0, func_8037B86C);
                    return;
                }
                value = (func_8037A320_StructE *)&p->unk1C;
                if (D_80388A6C == 1 || D_80388A6C == 2) {
                    value->w0 = 0x01900074;
                } else {
                    value->w0 = 0x01900076;
                }
                value->h4 = 0;
                value->h6 = 0;
                func_8013A28C(arg1, *value);
                arg0->unk48 = 0.0f;
                arg0->unk44 = 0.0f;
                arg0->unk40 = 0.0f;
                func_800058DC(arg0, func_8037A960);
            }
        }
    }
}
#undef D_8017DC42
#undef D_801BBCD0
#undef D_8038A93C
#undef func_80010550
#undef func_80020744
#undef func_80020DAC
#undef func_8013A28C
#undef func_8037A320_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructG
#undef func_8037A320_StructP
#undef func_8037A320_StructV
#undef func_8037A960
#undef func_8037AC08_StructCam
#undef func_8037B86C
#undef func_8037B9F0
#undef func_8037B9F0_StructB
#define func_8037A6F4 func_8037A6F4__decl


void func_8037A960(func_8037A320_StructA *arg0, s32 arg1) {
    func_8037A320_StructP *sp[1];
    func_8037A320_StructV *q;
    func_8037A320_StructE *e;
    extern s32 func_80010550();
    extern void func_8037AA80();
    sp[0] = arg0->unk5C;
    if (func_8037B9F0((struct func_8037B9F0_StructB *)arg0) == 0) {
        q = D_801BBCD0->unk2C;
        if (func_801C5A1C(q->unk4, q->unk8 + 1.0, q->unkC, q->unk4, q->unk8 - 7.0, q->unkC) != 0) {
            if (func_80010550(arg1, (s32)sp[0]) != 0) {
                if (D_80388A6C == 1 || D_80388A6C == 2) {
                    e = (func_8037A320_StructE *)sp[0];
                    ((func_8037A320_StructP *)e)->e.w0 = 0x01900075;
                    e = &((func_8037A320_StructP *)e)->e;
                } else {
                    e = (func_8037A320_StructE *)sp[0];
                    ((func_8037A320_StructP *)e)->e.w0 = 0x01900077;
                    e = &((func_8037A320_StructP *)e)->e;
                }
                e->h4 = 0;
                e->h6 = 0;
                func_8013A28C(arg1, *e);
                func_800058DC(arg0, func_8037AA80);
            }
        }
    }
}

#define func_8037AB08 func_8037AB08__func_8037AA80
typedef struct func_8037AA80_Struct { s32 a; s32 b; s32 c; } func_8037AA80_Struct;
typedef struct func_8037AA80_StructA { u8 pad[0x5C]; s32 unk5C; } func_8037AA80_StructA;
extern func_8037AA80_Struct D_80216B90;
extern void func_80011140(s32, s32, func_8037AA80_Struct, s32);
extern void func_8037AB08();

void func_8037AA80(func_8037AA80_StructA *arg0, s32 arg1) {
    s32 sp24;
    extern s32 func_80010550();

    sp24 = arg0->unk5C;
    if ((func_8037B9F0((void *)arg0) == 0) && (func_80010550(arg1, sp24) != 0)) {
        func_80011140(arg1, sp24, D_80216B90, 5);
        func_800058DC(arg0, func_8037AB08);
    }
}
#undef func_8037AB08

#define D_80216B90 D_80216B90__func_8037AB08
#define func_80011140 func_80011140__func_8037AB08
#define func_8037B9F0 func_8037B9F0__func_8037AB08
typedef struct func_8037B9F0_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } func_8037B9F0_StructB;
s32 func_8037B9F0(func_8037B9F0_StructB *arg0);
typedef struct func_8037BAEC_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} func_8037BAEC_StructBBBF0;
extern func_8037BAEC_StructBBBF0 D_801BBBF0;
typedef struct func_8037AB08_S { s32 a; s32 b; s32 c; } func_8037AB08_S;
typedef struct func_8037AB08_P { u8 pad[0x1C]; s32 unk1C; } func_8037AB08_P;
typedef struct func_8037AB08_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x24]; s32 unk54; u8 pad3[4]; func_8037AB08_P *unk5C; } func_8037AB08_O;
typedef struct func_8037AB08_B { u8 pad[0x230]; u8 unk230; u8 pad2[0xEF0-0x231]; u16 unkEF0; u8 pad3[0xEFC-0xEF2]; s32 unkEFC; } func_8037AB08_B;
extern func_8037AB08_S D_80216B90;
extern s16 D_80216BF8;
extern u8 D_8038A93E;
extern func_8037AB08_B D_801BBBF0_;
extern void func_80011140(s32, void *, func_8037AB08_S, s32);
extern void func_801C4A5C(void *, s32);
extern u8 func_801E5010[];
void func_8037AB08(func_8037AB08_O *arg0, s32 arg1) {
    func_8037AB08_P *p = arg0->unk5C;
    if (func_8037B9F0(arg0) == 0) {
        func_80011140(arg1, p, D_80216B90, 5);
        if (p->unk1C == 0x01680041) {
            arg0->unk54 = ((func_8037AB08_B *)&D_801BBBF0)->unkEFC;
            func_801C4A5C(arg0, 0);
            arg0->unk2C |= 0x40;
            arg0->unk2C |= 0x20;
            arg0->unk2C |= 0x80;
            ((func_8037AB08_B *)&D_801BBBF0)->unkEF0 = 0x80;
            D_80216BF8 = 0x2D;
            ((func_8037AB08_B *)&D_801BBBF0)->unkEF0 |= 0x2000;
            ((func_8037AB08_B *)&D_801BBBF0)->unk230 = D_8038A93E;
            func_800058DC(arg0, func_801E5010);
        }
    }
}
#undef D_80216B90
#undef func_80011140
#undef func_8037B9F0

#define D_801BBCD0 D_801BBCD0__func_8037AC08
#define func_8013A28C func_8013A28C__func_8037AC08
#define func_8037B118 func_8037B118__func_8037AC08

typedef struct func_8037AC08_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } func_8037AC08_StructCam;
typedef struct func_8037AC08_StructHolder { u8 pad[0x2C]; func_8037AC08_StructCam *unk2C; } func_8037AC08_StructHolder;
typedef struct func_8037AC08_StructP { u8 pad[0x20]; u16 unk20; } func_8037AC08_StructP;
typedef struct func_8037AC08_StructW { s32 a; s32 b; s32 c; } func_8037AC08_StructW;
typedef struct func_8037AC08_StructO { u8 pad[0x30]; s32 unk30; u8 pad34[0xC]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; func_8037AC08_StructP *unk5C; } func_8037AC08_StructO;

extern func_8037AC08_StructHolder *D_801BBCD0;
extern void func_8013A28C(s32, func_8037AC08_StructW);
#define func_8037AEA8 func_8037AEA8__decl228
extern u8 func_8037AEA8[];
extern u8 func_8037B118[];

#undef D_801BBCD0
#undef func_8013A28C
#undef func_8037AEA8
#undef func_8037B118
#define D_801BBBF0 D_801BBBF0__func_8037AC08_4f29beb4
#define D_801BBCD0 D_801BBCD0__func_8037AC08_4f29beb4
#define func_80010550 func_80010550__func_8037AC08_4f29beb4
#define func_8013A28C func_8013A28C__func_8037AC08_4f29beb4
#define func_8037A320_StructA func_8037A320_StructA__func_8037AC08_4f29beb4
#define func_8037A320_StructE func_8037A320_StructE__func_8037AC08_4f29beb4
#define func_8037A320_StructG func_8037A320_StructG__func_8037AC08_4f29beb4
#define func_8037A320_StructP func_8037A320_StructP__func_8037AC08_4f29beb4
#define func_8037A320_StructV func_8037A320_StructV__func_8037AC08_4f29beb4
#define func_8037AC08_StructCam func_8037AC08_StructCam__func_8037AC08_4f29beb4
#define func_8037AC08_StructHolder func_8037AC08_StructHolder__func_8037AC08_4f29beb4
#define func_8037AC08_StructO func_8037AC08_StructO__func_8037AC08_4f29beb4
#define func_8037AC08_StructP func_8037AC08_StructP__func_8037AC08_4f29beb4
#define func_8037AEA8 func_8037AEA8__func_8037AC08_4f29beb4
#define func_8037B118 func_8037B118__func_8037AC08_4f29beb4
#define func_8037B118_StructA func_8037B118_StructA__func_8037AC08_4f29beb4
#define func_8037B118_StructP func_8037B118_StructP__func_8037AC08_4f29beb4
#define func_8037B118_StructV func_8037B118_StructV__func_8037AC08_4f29beb4
#define func_8037B9F0 func_8037B9F0__func_8037AC08_4f29beb4
#define func_8037B9F0_StructB func_8037B9F0_StructB__func_8037AC08_4f29beb4
#define func_8037BAEC_StructBBBF0 func_8037BAEC_StructBBBF0__func_8037AC08_4f29beb4
typedef struct func_8037BAEC_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} func_8037BAEC_StructBBBF0;
extern func_8037BAEC_StructBBBF0 D_801BBBF0;
typedef struct func_8037A320_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8037A320_StructV;
typedef struct func_8037A320_StructG {
    u8 pad[0x2C];
    func_8037A320_StructV *unk2C;
} func_8037A320_StructG;
extern func_8037A320_StructG *D_801BBCD0;
s32 func_80010550(s32, s32, s32);
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
extern void func_8013A28C(s32, func_8037A320_StructE);
typedef struct func_8037AC08_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } func_8037AC08_StructCam;
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_8037A320_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    func_8037A320_StructP *unk5C;
} func_8037A320_StructA;
void func_8037AEA8(func_8037A320_StructA *arg0, s32 arg1, s32 arg2);
typedef struct func_8037B118_StructV { s32 w0; s32 w4; s32 w8; } func_8037B118_StructV;
typedef struct func_8037B118_StructP { u8 pad[0x1C]; func_8037B118_StructV v; } func_8037B118_StructP;
typedef struct func_8037B118_StructA { u8 pad[0x5C]; func_8037B118_StructP *p; } func_8037B118_StructA;
void func_8037B118(func_8037B118_StructA *arg0, s32 arg1);
typedef struct func_8037B9F0_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } func_8037B9F0_StructB;
s32 func_8037B9F0(struct func_8037B9F0_StructB *arg0);


typedef struct func_8037AC08_StructHolder { u8 pad[0x2C]; func_8037AC08_StructCam *unk2C; } func_8037AC08_StructHolder;
typedef struct func_8037AC08_StructP { u8 pad[0x20]; u16 unk20; } func_8037AC08_StructP;
typedef struct func_8037AC08_StructO { u8 pad[0x30]; s32 unk30; u8 pad34[0xC]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; func_8037AC08_StructP *unk5C; } func_8037AC08_StructO;

void func_8037AC08(func_8037AC08_StructO *arg0, s32 arg1) {
    func_8037AC08_StructP *p;
    func_8037AC08_StructCam *cam;
    u16 s;
    u8 *v;
    s32 r;

    p = arg0->unk5C;
    if (p->unk20 == 0) {
        arg0->unk48 = 0.0f;
        arg0->unk44 = 0.0f;
        arg0->unk40 = 0.0f;
        (*(func_8037AC08_StructHolder **)((u8 *)&D_801BBBF0 + 0xE0))->unk2C->unk8 -= 5.0;
        if (D_80388A6C == 2) {
            cam = (*(func_8037AC08_StructHolder **)((u8 *)&D_801BBBF0 + 0xE0))->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        } else if (D_80388A6C == 3) {
            cam = (*(func_8037AC08_StructHolder **)((u8 *)&D_801BBBF0 + 0xE0))->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        }
    }
    s = func_80010550(arg1, (s32)p, (s32)arg0);
    if (func_8037B9F0((void *)arg0) == 0 && s != 0) {
        if (arg0->unk30 & 4) {
            if (D_80388A6C < 4) {
                func_801518D4(0, 7, 6);
            } else {
                func_801518D4(0, 3, 5);
            }
            v = (u8 *)p + 0x1C;
            if (D_80388A6C == 1 || D_80388A6C == 2) {
                *(s32 *)v = 0x190006E;
            } else {
                *(s32 *)v = 0x190006B;
            }
            *(u16 *)(v + 4) = 0;
            *(u16 *)(v + 6) = 0;
            func_8013A28C(arg1, *(func_8037A320_StructE *)v);
            cam = (func_8037AC08_StructCam *)D_801BBCD0->unk2C;
            r = func_801C5A1C(cam->unk4, cam->unk8 + 0.5, cam->unkC, cam->unk4, cam->unk8 - 1.0, cam->unkC);
            if (r == 0 || !(((*(u16 *)((u8 *)&D_801BBBF0 + 4) == 0x4D || *(u16 *)((u8 *)&D_801BBBF0 + 4) == 0x50) && *((u8 *)&D_801BBBF0 + 0x35B) >= 2) || (*(u16 *)((u8 *)&D_801BBBF0 + 4) == 0x51 && *((u8 *)&D_801BBBF0 + 0x35B) == 2))) {
                func_801CD228(arg0, arg1);
            }
            if (D_80388A6C == 1 || D_80388A6C == 2) {
                func_800058DC(arg0, func_8037AEA8);
            } else {
                func_800058DC(arg0, func_8037B118);
            }
        }
    }
}
#undef D_801BBBF0
#undef D_801BBCD0
#undef func_80010550
#undef func_8013A28C
#undef func_8037A320_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructG
#undef func_8037A320_StructP
#undef func_8037A320_StructV
#undef func_8037AC08_StructCam
#undef func_8037AC08_StructHolder
#undef func_8037AC08_StructO
#undef func_8037AC08_StructP
#undef func_8037AEA8
#undef func_8037B118
#undef func_8037B118_StructA
#undef func_8037B118_StructP
#undef func_8037B118_StructV
#undef func_8037B9F0
#undef func_8037B9F0_StructB
#undef func_8037BAEC_StructBBBF0
#define D_801BBCD0 D_801BBCD0__func_8037AC08
#define func_8013A28C func_8013A28C__func_8037AC08
#define func_8037AEA8 func_8037AEA8__decl228
#define func_8037B118 func_8037B118__func_8037AC08
#undef func_8037AEA8
#undef D_801BBCD0
#undef func_8013A28C
#undef func_8037B118

#define D_8017DC42 D_8017DC42__func_8037AEA8
#define D_8038A93C D_8038A93C__func_8037AEA8
#define func_800058DC func_800058DC__func_8037AEA8
#define func_80010550 func_80010550__func_8037AEA8
#define func_80020744 func_80020744__func_8037AEA8
#define func_80020DAC func_80020DAC__func_8037AEA8
#define func_8013A28C func_8013A28C__func_8037AEA8
#define func_801DFAA4 func_801DFAA4__func_8037AEA8
#define func_8037A320_StructA func_8037A320_StructA__func_8037AEA8
#define func_8037A320_StructE func_8037A320_StructE__func_8037AEA8
#define func_8037A320_StructP func_8037A320_StructP__func_8037AEA8
#define func_8037AFD0 func_8037AFD0__func_8037AEA8
#define func_8037B118 func_8037B118__func_8037AEA8
#define func_8037B118_StructA func_8037B118_StructA__func_8037AEA8
#define func_8037B118_StructP func_8037B118_StructP__func_8037AEA8
#define func_8037B118_StructV func_8037B118_StructV__func_8037AEA8
#define func_8037B86C func_8037B86C__func_8037AEA8
#define func_8037B9F0 func_8037B9F0__func_8037AEA8
#define func_8037AEA8 D_8037AEA8
extern u16 D_8017DC42;
extern s8 D_8038A93C;
s32 func_80010550(s32, s32, s32);
void func_80020744(s32);
extern s32 func_80020DAC(s32);
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_8037A320_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    func_8037A320_StructP *unk5C;
} func_8037A320_StructA;
typedef struct func_8037B118_StructV { s32 w0; s32 w4; s32 w8; } func_8037B118_StructV;
typedef struct func_8037B118_StructP { u8 pad[0x1C]; func_8037B118_StructV v; } func_8037B118_StructP;
typedef struct func_8037B118_StructA { u8 pad[0x5C]; func_8037B118_StructP *p; } func_8037B118_StructA;
extern s32 func_8037B9F0(func_8037B9F0_StructB *arg0);
#undef func_8037AEA8
#undef func_8037B118

typedef struct func_8037AEA8_StructU {
    u32 w0;
    u16 h4;
} func_8037AEA8_StructU;
typedef struct func_8037AEA8_StructP {
    u8 pad[0x1C];
    union {
        func_8037A320_StructE e;
        func_8037AEA8_StructU u;
    } x;
} func_8037AEA8_StructP;
extern void func_8037AFD0();
extern void func_8037B86C();

void func_8037AEA8(func_8037A320_StructA *arg0, s32 arg1, s32 arg2) {
    func_8037AEA8_StructP *sp24;
    s32 n;
    u16 sp1E;
    func_8037A320_StructE *v;

    n = (s32)arg0->unk5C;
    sp24 = (func_8037AEA8_StructP *)n;
    sp1E = func_80010550(arg1, n, arg2);
    n = 0;
    if (func_8037B9F0((func_8037B9F0_StructB *)arg0) == 0) {
        v = &sp24->x.e;
        sp24 = NULL;
        if (((func_8037AEA8_StructU *)v)->h4 >= 0x15) {
            if (func_80020DAC(0x308) == 0) {
                if (func_80020DAC(0x309) == 0) {
                    if (func_80020DAC(0x30A) == 0) {
                        func_801DFAA4(arg0, 0);
                    }
                }
            }
        }
        sp24 = NULL;
        if (sp1E != 0) {
            if (D_8017DC42 > 0) {
                v->w0 = 0x0190001A;
                v->h4 = 0;
                v->h6 = 0;
                func_8013A28C(arg1, *v);
                func_800058DC(arg0, func_8037AFD0);
                return;
            }
            D_8038A93C = 0;
            func_80020744(0xA);
            func_800058DC(arg0, func_8037B86C);
        }
    }
}
#undef D_8017DC42
#undef D_8038A93C
#undef func_800058DC
#undef func_80010550
#undef func_80020744
#undef func_80020DAC
#undef func_8013A28C
#undef func_801DFAA4
#undef func_8037A320_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructP
#undef func_8037AFD0
#undef func_8037B118
#undef func_8037B118_StructA
#undef func_8037B118_StructP
#undef func_8037B118_StructV
#undef func_8037B86C
#undef func_8037B9F0



#define D_801BBCD0 D_801BBCD0__func_8037AFD0
#define D_80388A5C D_80388A5C__func_8037AFD0
#define func_80010550 func_80010550__func_8037AFD0
#define func_80011140 func_80011140__func_8037AFD0
#define func_8037A320_StructG func_8037A320_StructG__func_8037AFD0
#define func_8037A320_StructV func_8037A320_StructV__func_8037AFD0
#define func_8037A6F4_StructO func_8037A6F4_StructO__func_8037AFD0
#define func_8037A6F4_StructP func_8037A6F4_StructP__func_8037AFD0
#define func_8037AA80_Struct func_8037AA80_Struct__func_8037AFD0
#define func_8037AA80_StructA func_8037AA80_StructA__func_8037AFD0
#define func_8037AC08_StructCam func_8037AC08_StructCam__func_8037AFD0
#define func_8037B08C func_8037B08C__func_8037AFD0
#define func_8037B9F0 func_8037B9F0__func_8037AFD0
#define func_8037B9F0_StructB func_8037B9F0_StructB__func_8037AFD0
typedef struct func_8037A320_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8037A320_StructV;
typedef struct func_8037A320_StructG {
    u8 pad[0x2C];
    func_8037A320_StructV *unk2C;
} func_8037A320_StructG;
extern func_8037A320_StructG *D_801BBCD0;
typedef struct func_8037AA80_Struct { s32 a; s32 b; s32 c; } func_8037AA80_Struct;
extern func_8037AA80_Struct D_80388A5C;
s32 func_80010550(s32, s32, s32);
extern void func_80011140(s32, s32, func_8037AA80_Struct, s32);
typedef struct func_8037A6F4_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} func_8037A6F4_StructP;
typedef struct func_8037A6F4_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    func_8037A6F4_StructP *unk5C;
} func_8037A6F4_StructO;
typedef struct func_8037AC08_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } func_8037AC08_StructCam;
typedef struct func_8037AA80_StructA { u8 pad[0x5C]; s32 unk5C; } func_8037AA80_StructA;
void func_8037B08C(func_8037AA80_StructA *arg0, s32 arg1);
typedef struct func_8037B9F0_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } func_8037B9F0_StructB;
s32 func_8037B9F0(struct func_8037B9F0_StructB *arg0);


#undef D_801BBCD0
#undef D_80388A5C
#undef func_80010550
#undef func_80011140
#undef func_8037A320_StructG
#undef func_8037A320_StructV
#undef func_8037A6F4_StructO
#undef func_8037A6F4_StructP
#undef func_8037AA80_Struct
#undef func_8037AA80_StructA
#undef func_8037AC08_StructCam
#undef func_8037B08C
#undef func_8037B9F0
#undef func_8037B9F0_StructB
#define D_801BBCD0 D_801BBCD0__func_8037AFD0_d5452d47
#define D_80388A5C D_80388A5C__func_8037AFD0_d5452d47
#define func_80010550 func_80010550__func_8037AFD0_d5452d47
#define func_80011140 func_80011140__func_8037AFD0_d5452d47
#define func_8037A320_StructG func_8037A320_StructG__func_8037AFD0_d5452d47
#define func_8037A320_StructV func_8037A320_StructV__func_8037AFD0_d5452d47
#define func_8037A6F4_StructO func_8037A6F4_StructO__func_8037AFD0_d5452d47
#define func_8037A6F4_StructP func_8037A6F4_StructP__func_8037AFD0_d5452d47
#define func_8037AA80_Struct func_8037AA80_Struct__func_8037AFD0_d5452d47
#define func_8037AA80_StructA func_8037AA80_StructA__func_8037AFD0_d5452d47
#define func_8037AC08_StructCam func_8037AC08_StructCam__func_8037AFD0_d5452d47
#define func_8037B08C func_8037B08C__func_8037AFD0_d5452d47
#define func_8037B9F0 func_8037B9F0__func_8037AFD0_d5452d47
#define func_8037B9F0_StructB func_8037B9F0_StructB__func_8037AFD0_d5452d47
typedef struct func_8037A320_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8037A320_StructV;
typedef struct func_8037A320_StructG {
    u8 pad[0x2C];
    func_8037A320_StructV *unk2C;
} func_8037A320_StructG;
extern func_8037A320_StructG *D_801BBCD0;
typedef struct func_8037AA80_Struct { s32 a; s32 b; s32 c; } func_8037AA80_Struct;
extern func_8037AA80_Struct D_80388A5C;
s32 func_80010550(s32, s32, s32);
extern void func_80011140(s32, s32, func_8037AA80_Struct, s32);
typedef struct func_8037A6F4_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} func_8037A6F4_StructP;
typedef struct func_8037A6F4_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    func_8037A6F4_StructP *unk5C;
} func_8037A6F4_StructO;
typedef struct func_8037AC08_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } func_8037AC08_StructCam;
typedef struct func_8037AA80_StructA { u8 pad[0x5C]; s32 unk5C; } func_8037AA80_StructA;
void func_8037B08C(func_8037AA80_StructA *arg0, s32 arg1);
typedef struct func_8037B9F0_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } func_8037B9F0_StructB;
s32 func_8037B9F0(struct func_8037B9F0_StructB *arg0);


void func_8037AFD0(func_8037A6F4_StructO *arg0, s32 arg1) {
    func_8037A6F4_StructP *saved;
    func_8037A6F4_StructP **pp = &saved;
    u16 result;
    func_8037AC08_StructCam *cam;
    func_8037A6F4_StructP *p;

    p = arg0->unk5C;
    if ((u16)(p->unk20) == 0) {
        cam = (func_8037AC08_StructCam *)D_801BBCD0->unk2C;
        cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
    }
    saved = p;
    result = func_80010550(arg1, (s32)*pp, (s32)p);
    if (func_8037B9F0((func_8037B9F0_StructB *)arg0) == 0 && result != 0) {
        func_80011140(arg1, (s32)saved, D_80388A5C, 10);
        func_800058DC(arg0, func_8037B08C);
    }
}
#undef D_801BBCD0
#undef D_80388A5C
#undef func_80010550
#undef func_80011140
#undef func_8037A320_StructG
#undef func_8037A320_StructV
#undef func_8037A6F4_StructO
#undef func_8037A6F4_StructP
#undef func_8037AA80_Struct
#undef func_8037AA80_StructA
#undef func_8037AC08_StructCam
#undef func_8037B08C
#undef func_8037B9F0
#undef func_8037B9F0_StructB
#define D_801BBCD0 D_801BBCD0__func_8037AFD0
#define D_80388A5C D_80388A5C__func_8037AFD0
#define func_80010550 func_80010550__func_8037AFD0
#define func_80011140 func_80011140__func_8037AFD0
#define func_8037A320_StructG func_8037A320_StructG__func_8037AFD0
#define func_8037A320_StructV func_8037A320_StructV__func_8037AFD0
#define func_8037A6F4_StructO func_8037A6F4_StructO__func_8037AFD0
#define func_8037A6F4_StructP func_8037A6F4_StructP__func_8037AFD0
#define func_8037AA80_Struct func_8037AA80_Struct__func_8037AFD0
#define func_8037AA80_StructA func_8037AA80_StructA__func_8037AFD0
#define func_8037AC08_StructCam func_8037AC08_StructCam__func_8037AFD0
#define func_8037B08C func_8037B08C__func_8037AFD0
#define func_8037B9F0 func_8037B9F0__func_8037AFD0
#define func_8037B9F0_StructB func_8037B9F0_StructB__func_8037AFD0
#undef D_801BBCD0
#undef D_80388A5C
#undef func_80010550
#undef func_80011140
#undef func_8037A320_StructG
#undef func_8037A320_StructV
#undef func_8037A6F4_StructO
#undef func_8037A6F4_StructP
#undef func_8037AA80_Struct
#undef func_8037AA80_StructA
#undef func_8037AC08_StructCam
#undef func_8037B08C
#undef func_8037B9F0
#undef func_8037B9F0_StructB

extern func_8037AA80_Struct D_80388A5C;

void func_8037B08C(func_8037AA80_StructA *arg0, s32 arg1) {
    func_8037AB08_P *p;
    p = (func_8037AB08_P *)arg0->unk5C;
    func_80011140(arg1, (s32)p, D_80388A5C, 10);
    if (func_8037B9F0((func_8037B9F0_StructB *)arg0) == 0 && p->unk1C == 0x1900075) {
        func_800058DC(arg0, func_8037AA80);
    }
}

#define func_8013A28C func_8013A28C__func_8037B118

typedef struct func_8037B118_StructV { s32 w0; s32 w4; s32 w8; } func_8037B118_StructV;
typedef struct func_8037B118_StructP { u8 pad[0x1C]; func_8037B118_StructV v; } func_8037B118_StructP;
typedef struct func_8037B118_StructA { u8 pad[0x5C]; func_8037B118_StructP *p; } func_8037B118_StructA;
typedef struct func_8037B118_StructV2 { s32 w0; u16 h4; u16 h6; s32 w8; } func_8037B118_StructV2;

extern s32 func_80020DAC(s32);
extern void func_8013A28C(s32, func_8037B118_StructV);
extern u16 D_8017DC42;

void func_8037B118(func_8037B118_StructA *arg0, s32 arg1) {
    func_8037B118_StructP *sp24;
    func_8037B118_StructV *v;
    u16 sp1E;
    extern s32 func_80010550();
    extern void func_80020744(s32);
    extern s8 D_8038A93C;
    extern void func_8037B86C();

    sp24 = arg0->p;
    v = &sp24->v;
    sp1E = func_80010550(arg1, sp24);
    if (func_8037B9F0((func_8037B9F0_StructB *)arg0) == 0) {
        if (((func_8037B118_StructV2 *)v)->h4 >= 0xA) {
            if (func_80020DAC(0x30C) == 0 && func_80020DAC(0x30D) == 0 && func_80020DAC(0x30E) == 0) {
                func_801DFAA4(arg0, 1);
            }
        }
        if (sp1E != 0) {
            if (D_8017DC42 > 0) {
                v->w0 = 0x01900077;
                ((func_8037B118_StructV2 *)v)->h4 = 0;
                ((func_8037B118_StructV2 *)v)->h6 = 0;
                func_8013A28C(arg1, *v);
                func_800058DC(arg0, func_8037AA80);
                return;
            }
            D_8038A93C = 0;
            func_80020744(0xA);
            func_800058DC(arg0, func_8037B86C);
        }
    }
}
#undef func_8013A28C



#define D_8017DC40 D_8017DC40__func_8037B240
#define D_802176F0 D_802176F0__func_8037B240
#define D_80388A20 D_80388A20__func_8037B240
#define D_80388A2C D_80388A2C__func_8037B240
#define D_80388A68 D_80388A68__func_8037B240
#define D_8038A93D D_8038A93D__func_8037B240
#define func_80005670 func_80005670__func_8037B240
#define func_80011140 func_80011140__func_8037B240
#define func_8013A28C func_8013A28C__func_8037B240
#define func_8037A320_StructA func_8037A320_StructA__func_8037B240
#define func_8037A320_StructE func_8037A320_StructE__func_8037B240
#define func_8037A320_StructP func_8037A320_StructP__func_8037B240
#define func_8037AA80_Struct func_8037AA80_Struct__func_8037B240
#define func_8037B4E4 func_8037B4E4__func_8037B240
#define func_8037B4E4_O func_8037B4E4_O__func_8037B240
#define func_8037B4E4_S func_8037B4E4_S__func_8037B240
#define func_8037B5FC func_8037B5FC__func_8037B240
extern s16 D_80388A68;
typedef struct func_8037AA80_Struct { s32 a; s32 b; s32 c; } func_8037AA80_Struct;
extern void func_80011140(s32, s32, func_8037AA80_Struct, s32);
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
extern void func_8013A28C(s32, func_8037A320_StructE);
typedef struct func_8037A320_StructP {
    u8 pad[0x1C];
    func_8037A320_StructE e;
} func_8037A320_StructP;
typedef struct func_8037A320_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    func_8037A320_StructP *unk5C;
} func_8037A320_StructA;
typedef struct func_8037B4E4_S { u8 pad[0x1C]; s32 unk1C; u8 pad2[2]; u16 unk22; } func_8037B4E4_S;
typedef struct func_8037B4E4_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x2C]; func_8037B4E4_S *unk5C; } func_8037B4E4_O;
void func_8037B4E4(func_8037B4E4_O *arg0, s32 arg1);
void func_8037B5FC(void *arg0, s32 arg1);


typedef struct func_8037B240_StructState { u16 unk0, unk2; } func_8037B240_StructState;
typedef struct func_8037B240_StructResult {
    u8 pad[0x94]; s16 unk94; u8 unk96, unk97;
} func_8037B240_StructResult;
typedef struct func_8037B240_StructEntry {
    u32 w0; s16 h4; u16 h6; f32 w8;
} func_8037B240_StructEntry;
extern u16 D_8017DC40[2];
extern u8 D_802176F0[];
extern func_8037AA80_Struct D_80388A20;
extern func_8037AA80_Struct D_80388A2C;
extern u8 D_8038A93D;
extern func_8037B240_StructResult *func_80005670(void *, void *);

void func_8037B240(func_8037A320_StructA *arg0, s32 arg1) {
    struct func_8037B240_StructLocals {
        u8 pad[4];
        func_8037A320_StructP *parent;
    } locals;
    func_8037A320_StructP **parent = &locals.parent;
    func_8037B240_StructEntry *eLocal;
    func_8037B240_StructResult *result;
#define p (*parent)

    p = arg0->unk5C;
    if ((f64)(u32)D_8017DC40[0] * 0.05 < (f64)D_80388A68) {
        func_801518D4(0, 7, 6);
        if (0 < (u32)D_8038A93D) {
            func_80011140(arg1, (s32)p, D_80388A2C, 15);
        } else {
            func_80011140(arg1, (s32)p, D_80388A20, 15);
        }
    } else {
        func_801518D4(0, 3, 5);
        if (0 < (u32)D_8038A93D) {
            func_80011140(arg1, (s32)p, D_80388A2C, 5);
        } else {
            func_80011140(arg1, (s32)p, D_80388A20, 5);
        }
    }
    eLocal = (func_8037B240_StructEntry *)p;
    eLocal = (func_8037B240_StructEntry *)&((func_8037A320_StructP *)eLocal)->e;
    if (eLocal->w0 == 0x01680037) {
        result = func_80005670(arg0, D_802176F0);
        if (result != NULL) {
            result->unk94 = D_80388A68;
            result->unk96 = 0;
            result->unk97 = 0;
        }
        if (D_8017DC40[1] > D_80388A68) {
            D_8017DC40[1] -= D_80388A68;
            func_800058DC(arg0, func_8037B4E4);
            return;
        }
        eLocal->w0 = 0x01680038;
        if (eLocal->h6 & 0x10) {
            eLocal->h6 = 0x10;
        } else {
            eLocal->h6 = 0;
        }
        eLocal->h4 = 0;
        eLocal->w8 = 8.0f;
        func_8013A28C(arg1, *(func_8037A320_StructE *)eLocal);
        D_8017DC40[1] = 0;
        func_800058DC(arg0, func_8037B5FC);
    }
}
#undef p
#undef D_8017DC40
#undef D_802176F0
#undef D_80388A20
#undef D_80388A2C
#undef D_80388A68
#undef D_8038A93D
#undef func_80005670
#undef func_80011140
#undef func_8013A28C
#undef func_8037A320_StructA
#undef func_8037A320_StructE
#undef func_8037A320_StructP
#undef func_8037AA80_Struct
#undef func_8037B4E4
#undef func_8037B4E4_O
#undef func_8037B4E4_S
#undef func_8037B5FC

#define D_801BBBF0 D_801BBBF0__func_8037B4E4
#define func_80011140 func_80011140__func_8037B4E4
typedef struct func_8037B4E4_V { s32 a; s32 b; s32 c; } func_8037B4E4_V;
typedef struct func_8037B4E4_S { u8 pad[0x1C]; s32 unk1C; u8 pad2[2]; u16 unk22; } func_8037B4E4_S;
typedef struct func_8037B4E4_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x2C]; func_8037B4E4_S *unk5C; } func_8037B4E4_O;
extern void func_80011140(s32, void *, func_8037B4E4_V, s32);
extern func_8037B4E4_V D_80388A44;
extern func_8037B4E4_V D_80388A38;
struct func_8037BAEC_StructBBBF0;
extern struct func_8037BAEC_StructBBBF0 D_801BBBF0;
typedef struct func_8037B4E4_B { u8 pad[0xEF0]; u16 unkEF0; } func_8037B4E4_B;

void func_8037B4E4(func_8037B4E4_O *arg0, s32 arg1) {
    func_8037B4E4_S *s = arg0->unk5C;
    if (s->unk22 & 0x10) {
        func_80011140(arg1, s, D_80388A44, 0xF);
    } else {
        func_80011140(arg1, s, D_80388A38, 0xF);
    }
    if (s->unk1C == 0x01680017) {
        arg0->unk2C |= 0x40;
        arg0->unk2C |= 0x20;
        arg0->unk2C |= 0x80;
        D_80216BF8 = 0x5A;
        ((func_8037B4E4_B *)&D_801BBBF0)->unkEF0 |= 0x2000;
        ((func_8037B4E4_B *)&D_801BBBF0)->unkEF0 &= 0xEFFF;
        func_800058DC(arg0, func_801E5010);
    }
}
#undef D_801BBBF0
#undef func_80011140

#define func_8037B86C func_8037B86C__func_8037B5FC

typedef struct func_8037B5FC_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} func_8037B5FC_Struct;

s32 func_80010550(s32, s32, s32);
void func_80020744(s32);
extern s8 D_8038A93C;
extern void func_8037B86C();

void func_8037B5FC(void *arg0, s32 arg1) {
    s32 temp;

    temp = ((func_8037B5FC_Struct *)arg0)->unk5C;
    if (func_80010550(arg1, temp, arg1) != 0) {
        D_8038A93C = 0;
        func_80020744(0xA);
        func_800058DC(arg0, func_8037B86C);
    }
}
#undef func_8037B86C

#define D_8038965C D_8038965C__func_8037B64C
#define func_8011AAF4 func_8011AAF4__func_8037B64C
#define func_801DFE50 func_801DFE50__func_8037B64C
#define func_8037A320_StructE func_8037A320_StructE__func_8037B64C
#define func_8037AEA8_StructP func_8037AEA8_StructP__func_8037B64C
#define func_8037AEA8_StructU func_8037AEA8_StructU__func_8037B64C
#define func_8037B758 func_8037B758__func_8037B64C
#define func_8037B64C D_8037B64C
typedef struct func_8037A320_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} func_8037A320_StructE;
typedef struct func_8037AEA8_StructU {
    u32 w0;
    u16 h4;
} func_8037AEA8_StructU;
typedef struct func_8037AEA8_StructP {
    u8 pad[0x1C];
    union {
        func_8037A320_StructE e;
        func_8037AEA8_StructU u;
    } x;
} func_8037AEA8_StructP;
#undef func_8037B64C

typedef struct func_8037B64C_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } func_8037B64C_StructV;
typedef struct func_8037B64C_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } func_8037B64C_StructW;
typedef struct func_8037B64C_StructP { u8 pad[0x2C]; func_8037B64C_StructV *unk2C; } func_8037B64C_StructP;
typedef struct func_8037B64C_StructQ { u8 pad[0x2C]; func_8037B64C_StructW *unk2C; } func_8037B64C_StructQ;
typedef struct func_8037B64C_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; func_8037B64C_StructP *unkE0; u8 pad3[4]; func_8037B64C_StructQ *unkE8; } func_8037B64C_StructG;
typedef struct func_8037B64C_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; } func_8037B64C_Struct;
#define FUNC_8037B64C_G ((func_8037B64C_StructG *)&D_801BBBF0)

extern u8 D_8038965C[];
extern u8 func_8037B758[];
extern void func_801DFE50(void *, s32);
extern void func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void func_8037B64C(func_8037B64C_Struct *arg0, s32 arg1) {
    func_8037B64C_StructW *temp_v0;

    D_8038A93C = 0;
    if (FUNC_8037B64C_G->unk4 != 0x38) {
        func_8011AAF4(D_8038965C, 0x36E, arg0, 0, 1, 10.0f,
            (temp_v0 = FUNC_8037B64C_G->unkE8->unk2C)->unk30, temp_v0->unk34, temp_v0->unk38, 10.0f,
            arg0->x + FUNC_8037B64C_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B64C_G->unkE0->unk2C->unk8,
            arg0->z + FUNC_8037B64C_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    func_801DFE50(arg0, 6);
    func_800058DC(arg0, func_8037B758);
}
#undef FUNC_8037B64C_G
#undef D_8038965C
#undef func_8011AAF4
#undef func_801DFE50
#undef func_8037A320_StructE
#undef func_8037AEA8_StructP
#undef func_8037AEA8_StructU
#undef func_8037B758

#define D_803896A0 D_803896A0__func_8037B758
#define func_8011AAF4 func_8011AAF4__func_8037B758
#define func_8037B86C func_8037B86C__func_8037B758
#define func_8037B86C_Struct func_8037B86C_Struct__func_8037B758
#define func_8037B86C_StructG func_8037B86C_StructG__func_8037B758
#define func_8037B86C_StructP func_8037B86C_StructP__func_8037B758
#define func_8037B86C_StructQ func_8037B86C_StructQ__func_8037B758
#define func_8037B86C_StructV func_8037B86C_StructV__func_8037B758
#define func_8037B86C_StructW func_8037B86C_StructW__func_8037B758
typedef struct func_8037B86C_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } func_8037B86C_StructV;
typedef struct func_8037B86C_StructP { u8 pad[0x2C]; func_8037B86C_StructV *unk2C; } func_8037B86C_StructP;
typedef struct func_8037B86C_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } func_8037B86C_StructW;
typedef struct func_8037B86C_StructQ { u8 pad[0x2C]; func_8037B86C_StructW *unk2C; } func_8037B86C_StructQ;
typedef struct func_8037B86C_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; func_8037B86C_StructP *unkE0; u8 pad3[4]; func_8037B86C_StructQ *unkE8; } func_8037B86C_StructG;
#define FUNC_8037B86C_G ((func_8037B86C_StructG *)&D_801BBBF0)
extern void func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct func_8037B86C_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; u8 *unk5C; } func_8037B86C_Struct;
extern void func_8037B86C(func_8037B86C_Struct *arg0, s32 arg1);

extern u8 D_803896A0[];

#undef D_803896A0
#undef func_8011AAF4
#undef func_8037B86C
#define D_801BBBF0 D_801BBBF0__func_8037B758_5fb266ec
#define D_803896A0 D_803896A0__func_8037B758_5fb266ec
#define func_8011AAF4 func_8011AAF4__func_8037B758_5fb266ec
#define func_8037B86C func_8037B86C__func_8037B758_5fb266ec
#define func_8037BAEC_StructBBBF0 func_8037BAEC_StructBBBF0__func_8037B758_5fb266ec
typedef struct func_8037BAEC_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} func_8037BAEC_StructBBBF0;
extern func_8037BAEC_StructBBBF0 D_801BBBF0;
extern void func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_8037B86C();


typedef struct func_8037B758_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } func_8037B758_StructV;
typedef struct func_8037B758_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } func_8037B758_StructW;
typedef struct func_8037B758_StructP { u8 pad[0x2C]; func_8037B758_StructV *unk2C; } func_8037B758_StructP;
typedef struct func_8037B758_StructQ { u8 pad[0x2C]; func_8037B758_StructW *unk2C; } func_8037B758_StructQ;
typedef struct func_8037B758_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; func_8037B758_StructP *unkE0; u8 pad3[4]; func_8037B758_StructQ *unkE8; } func_8037B758_StructG;
typedef struct func_8037B758_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; s32 unk5C; } func_8037B758_Struct;

#define FUNC_8037B758_G ((func_8037B758_StructG *)&D_801BBBF0)

extern u8 D_803896A0[];

void func_8037B758(func_8037B758_Struct *arg0, s32 arg1) {
    s32 t;

    t = arg0->unk5C;
    func_80010550(arg1, t, arg1);
    if (FUNC_8037B758_G->unk4 != 0x38) {
        func_8011AAF4(D_803896A0, 0x381, arg0, 0, 1, 10.0f, FUNC_8037B758_G->unkE8->unk2C->unk30, FUNC_8037B758_G->unkE8->unk2C->unk34, FUNC_8037B758_G->unkE8->unk2C->unk38, 10.0f, arg0->x + FUNC_8037B758_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B758_G->unkE0->unk2C->unk8, arg0->z + FUNC_8037B758_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    D_8038A93C = 0;
    func_80020744(0xA);
    func_800058DC(arg0, func_8037B86C);
}
#undef FUNC_8037B758_G
#undef D_801BBBF0
#undef D_803896A0
#undef func_8011AAF4
#undef func_8037B86C
#undef func_8037BAEC_StructBBBF0
#define D_803896A0 D_803896A0__func_8037B758
#define func_8011AAF4 func_8011AAF4__func_8037B758
#define func_8037B86C func_8037B86C__func_8037B758
#undef FUNC_8037B86C_G
#undef D_803896A0
#undef func_8011AAF4
#undef func_8037B86C
#undef func_8037B86C_Struct
#undef func_8037B86C_StructG
#undef func_8037B86C_StructP
#undef func_8037B86C_StructQ
#undef func_8037B86C_StructV
#undef func_8037B86C_StructW

#define func_8037B9E4 func_8037B9E4__func_8037B86C

typedef struct func_8037B86C_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } func_8037B86C_StructV;
typedef struct func_8037B86C_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } func_8037B86C_StructW;
typedef struct func_8037B86C_StructP { u8 pad[0x2C]; func_8037B86C_StructV *unk2C; } func_8037B86C_StructP;
typedef struct func_8037B86C_StructQ { u8 pad[0x2C]; func_8037B86C_StructW *unk2C; } func_8037B86C_StructQ;
typedef struct func_8037B86C_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; func_8037B86C_StructP *unkE0; u8 pad3[4]; func_8037B86C_StructQ *unkE8; } func_8037B86C_StructG;
typedef struct func_8037B86C_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; u8 *unk5C; } func_8037B86C_Struct;
extern u8 D_803896E8[];
extern s16 D_80089356;
extern void func_800023EC(void);
extern void func_8012FE50(s32, s32, s32, s32, s32);
extern void func_8037B9E4();
extern void func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#define FUNC_8037B86C_G ((func_8037B86C_StructG *)&D_801BBBF0)

void func_8037B86C(func_8037B86C_Struct *arg0, s32 arg1) {
    u8 *t0;

    t0 = arg0->unk5C;
    if (FUNC_8037B86C_G->unk4 != 0x38) {
        func_8011AAF4(D_803896E8, 0x39C, arg0, 0, 1, 10.0f, FUNC_8037B86C_G->unkE8->unk2C->unk30, FUNC_8037B86C_G->unkE8->unk2C->unk34, FUNC_8037B86C_G->unkE8->unk2C->unk38, 10.0f, arg0->x + FUNC_8037B86C_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B86C_G->unkE0->unk2C->unk8, arg0->z + FUNC_8037B86C_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    if ((*(u8 *)&D_8038A93C)++ > 20) {
        ((func_8037A320_StructE *)(t0 += 0x1C))->h6 = 0x100;
        func_8013A28C(arg1, *(func_8037A320_StructE *)t0);
        D_80089356 = 0;
        func_800023EC();
        func_8012FE50(8, 0x75, 4, 4, 0);
        func_800058DC(arg0, func_8037B9E4);
    }
}
#undef func_8037B9E4


void func_8037B9E4(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

typedef struct func_8037B9F0_StructV { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; } func_8037B9F0_StructV;
typedef struct func_8037B9F0_StructA { u8 pad[0x2C]; func_8037B9F0_StructV *unk2C; } func_8037B9F0_StructA;
extern u16 D_801BCAE0;
extern func_8037B9F0_StructA *D_801BBCD8;
extern u8 D_80389730[];
#define func_8037B64C func_8037B64C__decl591
extern u8 func_8037B64C[];
extern void func_801E4F60(s32);

s32 func_8037B9F0(func_8037B9F0_StructB *arg0) {
    if (D_801BCAE0 & 0x8000) {
        func_801E4F60(0x1E);
        func_8011AAF4(D_80389730, 0x3BC, arg0, 0, 1, 10.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 10.0f, arg0->unk40 + D_801BBCD8->unk2C->unk3C, arg0->unk44 + D_801BBCD8->unk2C->unk40, arg0->unk48 + D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        func_800058DC(arg0, func_8037B64C);
        return 1;
    }
    return 0;
}
#undef func_8037B64C



typedef struct func_8037BAEC_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} func_8037BAEC_StructA930;

extern s16 D_80388A68;
extern func_8037BAEC_StructA930 D_8038A930;

s32 func_8037BAEC(f32 arg0, f32 arg1, f32 arg2, s16 arg3) {
    if (D_801BBBF0.unkEF0 & 0x1050) {
        return 0;
    }
    D_801BBBF0.unkEF0 = D_801BBBF0.unkEF0 | 0x1000;
    D_8038A930.unk0 = arg0;
    D_8038A930.unk4 = arg1;
    D_8038A930.unk8 = arg2;
    D_80388A68 = arg3;
    return 1;
}


extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 D_8038A938;

s32 func_8037BB4C(s16 arg0, f32 arg1, f32 arg2, s16 arg3) {
    f32 temp_ft1;

    if (D_801BBBF0.unkEF0 & 0x1050) {
        return 0;
    }
    D_801BBBF0.unkEF0 = (u16) (D_801BBBF0.unkEF0 | 0x1000);
    temp_ft1 = func_8001EAD0(arg0) * arg2;
    D_8038A930.unk0 = temp_ft1;
    D_8038A930.unk4 = arg1;
    D_8038A938 = func_8001EB64(arg0) * arg2;
    D_80388A68 = arg3;
    return 1;
}


/* Original readonly objects; named loads retain their original addresses. */



/* hh-owned-pool func_80379F04 803897E0 80389800 */
/* hh-owned-pool func_8037A6F4 80389800 80389808 */


static const unsigned char rodata_80379970_80389530[] = {
    0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x69,
    0x6E, 0x69, 0x74, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F,
    0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x69, 0x6E, 0x69, 0x74, 0x32, 0x0A, 0x00, 0x00, 0x00,
    0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6D,
    0x61, 0x69, 0x6E, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F,
    0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6D, 0x61, 0x69, 0x6E, 0x32, 0x0A, 0x00, 0x00, 0x00,
    0xBE, 0xB2, 0xA4, 0xAC, 0xA4, 0xCA, 0xA4, 0xA4, 0xA1, 0xAA, 0x0A, 0x00, 0x66, 0x75, 0x74, 0x74,
    0x6F, 0x62, 0x69, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6D, 0x61, 0x69, 0x6E, 0x33,
    0x0A, 0x00, 0x00, 0x00, 0x4E, 0x45, 0x57, 0xA4, 0xE4, 0xA4, 0xD0, 0xA4, 0xA4, 0xA4, 0xF3, 0xA4,
    0xB8, 0xA4, 0xE3, 0xA4, 0xE8, 0x0A, 0x00, 0x00, 0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F,
    0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6D, 0x61, 0x69, 0x6E, 0x34, 0x0A, 0x00, 0x00, 0x00,
    0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6D,
    0x61, 0x69, 0x6E, 0x35, 0x0A, 0x00, 0x00, 0x00, 0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F,
    0x77, 0x61, 0x6C, 0x6C, 0x5F, 0x68, 0x69, 0x74, 0x0A, 0x00, 0x00, 0x00, 0x66, 0x75, 0x74, 0x74,
    0x6F, 0x62, 0x69, 0x5F, 0x77, 0x61, 0x6C, 0x6C, 0x5F, 0x68, 0x69, 0x74, 0x32, 0x0A, 0x00, 0x00,
    0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F, 0x77, 0x61, 0x6C, 0x6C, 0x5F, 0x68, 0x69, 0x74,
    0x33, 0x0A, 0x00, 0x00, 0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F, 0x77, 0x61, 0x6C, 0x6C,
    0x5F, 0x68, 0x69, 0x74, 0x34, 0x0A, 0x00, 0x00, 0x66, 0x75, 0x74, 0x74, 0x6F, 0x62, 0x69, 0x5F,
    0x77, 0x61, 0x6C, 0x6C, 0x5F, 0x68, 0x69, 0x74, 0x35, 0x0A, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x70, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x2F, 0x70, 0x6C, 0x61,
    0x79, 0x65, 0x72, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x2E, 0x63, 0x00, 0x00, 0x00, 0x00,
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72,
    0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61,
    0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x70, 0x6C, 0x61, 0x79, 0x65, 0x72,
    0x2F, 0x70, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x2E, 0x63,
    0x00, 0x00, 0x00, 0x00, 0x25, 0x64, 0x20, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F,
    0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61,
    0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63,
    0x65, 0x2F, 0x70, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x2F, 0x70, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x5F,
    0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x2E, 0x63, 0x00, 0x00, 0x00, 0x00, 0x0A, 0x00, 0x00, 0x00,
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72,
    0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61,
    0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x70, 0x6C, 0x61, 0x79, 0x65, 0x72,
    0x2F, 0x70, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x2E, 0x63,
    0x00, 0x00, 0x00, 0x00, 0x31, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E,
    0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0xA5, 0xC0, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xB8, 0x25, 0x64,
    0x00, 0x00, 0x00, 0x00, 0x32, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E,
    0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0x3E, 0xA5, 0xC0, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xB8, 0x25, 0x64,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};
/* hh-layout-unit file056/80379970 */
/* hh-placed-function func_80379970 */
/* hh-placed-function func_8037B240 */
/* hh-rodata-layout [736,[[0,0,736]]] */
