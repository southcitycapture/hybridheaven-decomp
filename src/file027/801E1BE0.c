#include "common.h"

/* Readonly diagnostics, formerly D_801F5640.s. */
const u8 D_801F5640[0xC] =
    "D_WARU_X1.\n";

extern void D_8038BD88(f32, f32, s32);
extern s32 func_801C0B8C(u64);
extern void func_8038BD50(f32, f32, s32);
extern void func_8038BED4(void);
s32 func_801E1BE0(s32 arg0, s32 arg1) {
    func_8038BD50(5120.0f, 7.0f, 0x40933333);
    D_8038BD88(5120.0f, 15.3999996f, 0x41840000);
    if (func_801C0B8C(0x16E360) != 0) {
        func_8038BED4();
        return 1;
    }
    return 0;
}


extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 func_801E1C60(s32 arg0, s32 arg1) {
    f32 t = 15.3999996f;

    if (func_8038BEF8(0.0f, 4.0f, -19.4f, 7.0f, 4.5999999f, (-11.3000002f), t, -1.5f, 7.5999999f, t, 16.5f, -1.0f, 14.0f, 20.7999992f) != 0 && func_801C0B8C(0x53EC60) != 0) {
        func_8038BD50(5120.0f, 7.0f, 0x40933333);
        D_8038BD88(5120.0f, 15.3999996f, 0x41840000);
        return 2;
    }
    return 1;
}


s32 func_801E1D64(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E1D74(s32 arg0, s32 arg1) {
    return 4;
}


struct func_801E1D84_StructA {
    u8 pad[0xC];
    s32 unkC;
};

extern struct func_801E1D84_StructA *func_801BF6B0(s32 a0);
extern s32 func_801C1B1C();

s32 func_801E1D84(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 4) || (func_801C1B1C() == 0)) {
        return 4;
    }
    func_8038BED4();
    return 5;
}


s32 func_801E1DE0(s32 arg0, s32 arg1) {
    extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    if (func_8038BEF8(0.0f, 4.0f, -1.6f, 16.6f,
                      23.6000004f, -3.0f, 41.0999985f, 58.2000008f, (-0.600000024f), 11.5f,
                      (-30.7999992f), 2.0999999f, (-3.20000005f), (-25.3999996f)) != 0) {
        return 6;
    }
    return 5;
}



s32 func_801E1EA4(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 6;
    }
    return 7;
}

#define func_801E1D84_StructA func_801E1D84_StructA__func_801E1EF8

struct func_801E1D84_StructA {
    u8 pad[0xC];
    s32 unkC;
};
s32 func_801E1EF8(s32 arg0, s32 arg1) {
    if (((s32 *)func_801BF6B0(7))[3] >= 0xF) {
        func_8038BD50((-11.8999996f), 4.9000001f, 0x40D33333);
        D_8038BD88((-2.29999995f), 13.8000002f, 0xC0C9999A);
        return 8;
    }
    return 7;
}
#undef func_801E1D84_StructA

#define func_801E1D84_StructA func_801E1D84_StructA__func_801E1F70

struct func_801E1D84_StructA {
    u8 pad[0xC];
    s32 unkC;
};
s32 func_801E1F70(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x48) || (func_801C1B1C() == 0)) {
        return 8;
    }
    func_8038BD50((-23.6000004f), 89.6999969f, 0x423E0000);
    D_8038BD88(0.899999976f, 11.3000002f, 0xC0900000);
    return 9;
}
#undef func_801E1D84_StructA


s32 func_801E1FF0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x4D) || (func_801C1B1C() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 func_801E2044(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x50) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    func_8038BED4();
    return 0xB;
}


s32 func_801E20A0(s32 arg0, s32 arg1)
{
  float new_var;
  f32 temp_fv0;
  f32 temp_fv1;
  temp_fv0 = 0.899999976f;
  temp_fv1 = 11.3000002f;
  if (1)
  {
    new_var = -4.5f;
    if (func_8038BEF8(0.0f, 4.0f, -23.6f, 89.7f, 47.5f, -8.0f, 49.4000015f, 84.5f, temp_fv0, temp_fv1, new_var, temp_fv0, temp_fv1, new_var))
    {
      return 0xC;
    }
    return 0xB;
  }
}


s32 func_801E214C(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *temp;

    temp = func_801BF6B0(7);
    if (temp->unkC < 0x53 || func_801C1B1C() == 0) {
        return 0xC;
    }
    return 0xD;
}

#define func_801E1D84_StructA func_801E1D84_StructA__func_801E21A0

struct func_801E1D84_StructA {
    u8 pad[0xC];
    s32 unkC;
};
s32 func_801E21A0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x56) || (func_801C1B1C() == 0)) {
        return 0xD;
    }
    func_8038BD50((-6.5999999f), 5.69999981f, 0x41766666);
    D_8038BD88(1.5f, 13.3999996f, 0xC079999A);
    return 0xE;
}
#undef func_801E1D84_StructA


s32 func_801E2228(s32 arg0, s32 arg1) {
    return 15;
}

#define func_801E1D84_StructA func_801E1D84_StructA__func_801E2238

struct func_801E1D84_StructA {
    u8 pad[0xC];
    s32 unkC;
};
s32 func_801E2238(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0) != 0) && (func_801BF6B0(4)->unkC >= 9)) {
        func_8038BD50(17.2000008f, 6.4000001f, 0xBECCCCCD);
        D_8038BD88((-4.4000001f), 14.1999998f, 0x4159999A);
        return 0x10;
    }
    return 0xF;
}
#undef func_801E1D84_StructA



s32 func_801E22C4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xAAE5F) != 0) {
        func_8038BED4();
        return 0x11;
    }
    return 0x10;
}


s32 func_801E2310(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 1.0f, -19.5f, 34.7f,
        4.9000001f, (-29.2000008f), 3.9000001f, -5.0f,
        (-4.4000001f), 14.1999998f, 13.6000004f, (-5.80000019f),
        12.6999998f, 14.5f) != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 func_801E23D0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x19F0A0) != 0) {
        func_8038BED4();
        return 0x13;
    }
    return 0x12;
}


s32 func_801E241C(s32 arg0, s32 arg1) {
    f32 f0;
    f32 f1;
    f32 f2;

    f0 = 2.79999995f;
    f1 = 12.6000004f;
    f2 = (-4.80000019f);
    if (func_8038BEF8(0.0f, 2.0f, 15.8f, 8.5f, 9.69999981f, 10.6000004f, 6.19999981f, 12.1999998f, f0, f1, f2, f0, f1, f2) != 0) {
        return 0x14;
    }
    return 0x13;
}



s32 func_801E24C4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x387520) != 0) {
        func_8038BED4();
        return 0x15;
    }
    return 0x14;
}


s32 func_801E2510(s32 arg0, s32 arg1)
{
  f32 temp = (-4.5999999f);
  if (1)
  {
    if (func_8038BEF8(0.0f, 1.99999976f, -19.3f, 41.4f, 44.9000015f, (-21.3999996f), 32.4000015f * 1.0f, 50.2000008f, temp, 9.0f, 7.0f, temp, 9.0f, 7.0f) != 0)
    {
      return 0x16;
    }
  }
  return 0x15;
}


s32 func_801E25BC(s32 arg0, s32 arg1) {
    return 23;
}


s32 func_801E25CC(s32 arg0, s32 arg1) {
    return 24;
}


s32 func_801E25DC(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *p;

    p = func_801BF6B0(7);
    if (p->unkC < 0x6F || func_801C1B1C() == 0) {
        return 0x18;
    }
    return 0x19;
}


s32 func_801E2630(s32 arg0, s32 arg1) {
    func_8038BD50(21.3999996f, 1.60000002f, 0xC1826666);
    D_8038BD88((-7.0999999f), 12.8000002f, 0x41633333);
    return 0x1A;
}


s32 func_801E268C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x74) || (func_801C1B1C() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 func_801E26E0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x77) || (func_801C1B1C() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 func_801E2734(s32 arg0, s32 arg1) {
    func_8038BD50((-7.5999999f), 11.6999998f, 0x40E33333);
    D_8038BD88(2.0f, 14.0f, 0xC0866666);
    return 0x1D;
}



s32 func_801E2790(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 0x7C) || (func_801C1B1C() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 func_801E27E4(s32 arg0, s32 arg1) {
    return 31;
}


s32 func_801E27F4(s32 arg0, s32 arg1) {
    return 32;
}


s32 func_801E2804(s32 arg0, s32 arg1) {
    return 33;
}



s32 func_801E2814(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        func_8038BED4();
        return 0x22;
    }
    return 0x21;
}


s32 func_801E285C(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 2.0f, -7.6f, 11.7f,
                      7.0999999f, (-8.30000019f), 17.2999992f, 7.69999981f, 2, 14.0f,
                      (-4.19999981f), 1.29999995f, 19.6000004f, (-3.70000005f)) != 0) {
        return 0x23;
    }
    return 0x22;
}


extern s32 D_801F3A80;

s32 func_801E2920(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x3D0900) != 0) {
        D_801F3A80 = 0;
        func_8038BED4();
        return 0x24;
    }
    return 0x23;
}


extern void func_8038BEC8(f32);
s32 func_801E296C(s32 arg0, s32 arg1) {
    f32 x;
    f32 y;
    f32 z;
    func_8038BEC8(5.0f);
    if (D_801F3A80 == 0) goto c0;
    if (D_801F3A80 == 1) goto c1;
    if (D_801F3A80 == 2) goto c2;
    if (D_801F3A80 == 3) goto c3;
    return 0x24;
c0:
    x = (-0.800000012f);
    y = 25.3999996f;
    z = (-39.9000015f);
    if (func_8038BEF8(0.0f, 6.0f, -0.6f, 10.6f, (-23.7999992f), (-1.10000002f), 0.400000006f, (-5.69999981f), x, y, z, x, y, z)) {
        func_8038BED4();
        D_801F3A80 = 1;
    }
    goto end;
c1:
    x = 18.5f;
    y = 15.6000004f;
    z = (-21.2000008f);
    if (func_8038BEF8(0.0f, 2.0f, 24.1f, 7.4f, (-2.29999995f), 6.5999999f, 10.3000002f, (-20.6000004f), x, y, z, x, y, z)) {
        func_8038BED4();
        D_801F3A80 = 2;
    }
    goto end;
c2:
    if (func_8038BEF8(0.0f, 6.0f, 4.7f, 42.6f, (-20.6000004f), (-2.4000001f), 21.6000004f, -18.5f, (-0.600000024f), 26.5f, (-41.2000008f), (-1.10000002f), 22.7000008f, -40.0f)) {
        func_8038BED4();
        D_801F3A80 = 3;
    }
    goto end;
c3:
    if (func_8038BEF8(0.0f, 4.0f, -4.4f, 2.4f, 8.69999981f, (-10.3999996f), 6.0999999f, 64.0f, (-1.10000002f), 15.6999998f, (-27.8999996f), (-2.20000005f), 26.1000004f, (-26.2999992f))) {
        func_8038BEC8(10.0f);
        return 0x25;
    }
end:
    return 0x24;
}


s32 func_801E2C74(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x014FB180) != 0) {
        func_8038BD50((-4.19999981f), 8.0f, 0xC1B26666);
        D_8038BD88(23.2000008f, 13.5f, 0xC1CF3333);
        return 0x26;
    }
    return 0x25;
}


s32 func_801E2CEC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x016E3600) != 0) {
        func_8038BD50(0.899999976f, 12.3999996f, 0xBF666666);
        D_8038BD88(-0.5f, 34.7999992f, 0xC2100000);
        return 0x27;
    }
    return 0x26;
}



s32 func_801E2D60(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x018CBA80) != 0) {
        func_8038BED4();
        return 0x28;
    }
    return 0x27;
}


s32 func_801E2DAC(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 5.0f, 24.6f, 27.7f, 21.0f, -1.0f,
                      53.2999992f, 2.5999999f, -2.5f, 14.1999998f,
                      (-44.9000015f), (-1.39999998f), 9.10000038f, (-41.9000015f)) != 0) {
        return 0x29;
    }
    return 0x28;
}


s32 func_801E2E70(s32 arg0, s32 arg1) {
    return 41;
}


s32 func_801E2E80(s32 arg0, s32 arg1) {
    return 42;
}


extern void func_801CD044(void);
extern s32 D_801CCF48(s32, void *);
extern s32 D_801DABB8;
extern s32 D_801DABBC;

s32 func_801E2E90(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


extern s32 func_801CCE0C(s32);
extern void func_801CCE50(s32 a0, s32 a1, s32 a2);
extern void func_801CCE88(s32 a0, u8 a1, u8 a2, u8 a3);
extern void func_801CCEC8(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_801E2ECC(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE88(0, 0x66, 0xE5, 0xFF);
    func_801CCEC8(0, 7, -7, -0x64);
    func_801CCE50(0x78, 0x78, 0x78);
    return 2;
}


s32 func_801E2F30(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E2F40(s32 arg0, s32 arg1) {
    func_801CCE0C(2);
    func_801CCE88(0, 0x66, 0xE5, 0xFF);
    func_801CCEC8(0, 7, -7, -0x5A);
    func_801CCE88(1, 0x66, 0xE5, 0xFF);
    func_801CCEC8(1, -7, -7, -0x5A);
    func_801CCE50(0x46, 0x46, 0x46);
    return 4;
}


s32 func_801E2FCC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E2FDC(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E2FEC(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E2FFC(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E300C(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E301C(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E302C(s32 arg0, s32 arg1) {
    return 10;
}

extern s32 func_801C2420(s32 arg0, void *arg1);

extern u8 func_8038DD54[];

s32 func_801E303C(s32 arg0, s32 arg1) {
    func_801C2420(0x2D3, func_8038DD54 + 0x14);
    return 1;
}



struct func_801E3070_StructR {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct func_801E3070_StructQ {
    u8 pad0[0x2C];
    struct func_801E3070_StructR *unk2C;
};

struct func_801E3070_StructP {
    struct func_801E3070_StructQ *unk0;
};
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_8012C89C(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct func_801E3070_StructP *func_8038D854;
extern u8 D_8017AE98[];

s32 func_801E3070(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D3, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 0.1f;
    func_8038D854->unk0->unk2C->unk1C = 0.1f;
    func_8038D854->unk0->unk2C->unk20 = 0.1f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}


s32 func_801E3168(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3178(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E3188(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E3198(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E31A8(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E31B8(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E31C8(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E31D8(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E31E8(s32 arg0, s32 arg1) {
    return 10;
}


extern void D_8038BA70(void);
extern void func_8038BA8C(void);
extern s32 func_801C2570(s32 arg0, void *arg1);
extern u8 D_8038DD90[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD4[];
extern u8 D_8038DE08[];
extern u8 D_8038DF70[];

s32 func_801E31F8(s32 arg0, s32 arg1) {
    func_801C2420(0x2D2, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D3, D_8038DDA8);
    D_8038BA70();
    func_801C2420(0x2D4, D_8038DDC0);
    D_8038BA70();
    func_801C2420(0x261, D_8038DDD4 + 4);
    D_8038BA70();
    func_801C2420(0x439, D_8038DDD4 + 0x1C);
    D_8038BA70();
    func_801C2420(0xA7, D_8038DE08);
    D_8038BA70();
    ((s32 *)D_8038DF70)[1] = 0x1800;
    if (func_801C2570(0x2DC, D_8038DF70) != 0) {
        func_8038BA8C();
    }
    return 1;
}


extern u8 D_801D9110[];
extern u8 D_8038D88C[];
extern u8 D_8038D89C[];
extern s32 D_8038D8CC;
extern struct func_801E390C_Struct1 *D_8038D8D0;
typedef struct func_801E32D4_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801E32D4_Struct1;
typedef struct func_801E32D4_Struct0 {
    u8 pad0[0x30];
    func_801E32D4_Struct1 *unk30;
} func_801E32D4_Struct0;
#define O(i) (((func_801E32D4_Struct0 **)D_8038D8D0)[i]->unk30)
s32 func_801E32D4(s32 arg0, s32 arg1) {
    s32 i;
    f32 s;

    for (i = 0; i < 7; i++) {
        func_80005E44(D_8038D8CC, D_8038D88C);
    }
    for (i = 0; i != 2; i++) {
        func_80005E44(D_8038D8CC, D_8038D89C);
    }
    func_80005E44(D_8038D8CC, D_8038D88C);
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D2, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D4, 0);
    func_8012C89C(D_8038D8CC, 2, 0x2D4, 1);
    func_8012C89C(D_8038D8CC, 3, 0x2D4, 2);
    func_8012C89C(D_8038D8CC, 4, 0x2D4, 3);
    func_8012C89C(D_8038D8CC, 5, 0x2D4, 5);
    func_8012C89C(D_8038D8CC, 6, 0x2D4, 6);
    func_8012C89C(D_8038D8CC, 7, 0x2D4, 7);
    func_8012C89C(D_8038D8CC, 8, 0x2D4, 8);
    func_8012C89C(D_8038D8CC, 9, 0x2D3, 2);
    s = 0.0500000007f;
    O(0)->unk4 = 0.0f;
    O(0)->unk8 = 0.0f;
    O(0)->unkC = -42.0f;
    O(0)->unk12 = 0;
    O(1)->unk4 = 2.5f;
    O(1)->unk8 = 0.0f;
    O(1)->unkC = -42.0f;
    O(1)->unk12 = 0;
    O(2)->unk4 = -2.5f;
    O(2)->unk8 = 0.0f;
    O(2)->unkC = -42.0f;
    O(2)->unk12 = 0;
    O(3)->unk4 = 0.0f;
    O(3)->unk8 = 0.0f;
    O(3)->unkC = 0.0f;
    O(3)->unk12 = 0;
    O(4)->unk4 = 0.0f;
    O(4)->unk8 = 0.0f;
    O(4)->unkC = 0.0f;
    O(4)->unk12 = 0;
    O(5)->unk4 = 0.0f;
    O(5)->unk8 = -8.0f;
    O(5)->unkC = -42.0f;
    O(5)->unk12 = 0;
    O(6)->unk4 = 0.0f;
    O(6)->unk8 = 11.0f;
    O(6)->unkC = -42.0f;
    O(6)->unk12 = 0;
    O(7)->unk4 = 500.0f;
    O(7)->unk8 = 0.0f;
    O(7)->unkC = -42.0f;
    O(7)->unk18 = s;
    O(7)->unk1C = s;
    O(7)->unk20 = s;
    O(7)->unk12 = 0;
    O(7)->unk30 = (s32)D_801D9110 | 0x40000000;
    O(7)->unk24 = 0x100;
    O(7)->unk48 = 0x66;
    O(7)->unk49 = 0xE5;
    O(7)->unk4A = 0xE5;
    O(7)->unk4B = 0x7F;
    O(8)->unk4 = 5120.0f;
    O(8)->unk8 = 0.0f;
    O(8)->unkC = -42.0f;
    O(8)->unk12 = 0;
    O(8)->unk30 = (s32)D_801D9110 | 0x40000000;
    O(8)->unk24 = 0x100;
    O(8)->unk48 = 0x66;
    O(8)->unk49 = 0xE5;
    O(8)->unk4A = 0xE5;
    O(8)->unk4B = 0x7F;
    O(9)->unk4 = 0.0f;
    O(9)->unk8 = 0.0f;
    O(9)->unkC = 43.0f;
    O(9)->unk12 = 0;
    return 2;
}


s32 func_801E3834(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3844(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E3854(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E3864(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E3874(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E3884(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E3894(s32 arg0, s32 arg1) {
    return 9;
}

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
extern f32 D_801F3BA0;

extern void func_801C2EF8();

s32 func_801E38A4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x018CBA80) != 0) {
        func_801C2EF8();
        D_801F3BA0 = D_8038D8D0->unk0->unk30->unk8;
        return 0xA;
    }
    return 9;
}





extern s32 func_801C2F60();
void func_801C2F24(void);

s32 func_801E390C(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (func_801C2F60(&sp1C) != 0) {
        func_801C2F24();
        return 0xB;
    }
    D_8038D8D0->unk0->unk30->unk8 = sp1C + D_801F3BA0;
    return 0xA;
}


s32 func_801E3970(s32 arg0, s32 arg1) {
    return 11;
}


extern s32 func_801BF628(s32, void *);

s32 func_801E3980(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E39C4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E39D4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E39E4(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E39F4(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E3A04(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E3A14(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E3A24(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E3A34(s32 arg0, s32 arg1) {
    return 9;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801E3A44
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801E3A44
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801E3A44

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
extern f64 func_80034C24();
extern u64 func_801C0B2C();
typedef struct func_801E3A44_StructC {
    u8 pad0[4];
    f32 unk4;
} func_801E3A44_StructC;
typedef struct func_801E3A44_StructB {
    u8 pad0[0x30];
    func_801E3A44_StructC *unk30;
} func_801E3A44_StructB;
typedef struct func_801E3A44_StructA {
    u8 pad0[4];
    func_801E3A44_StructB *unk4;
} func_801E3A44_StructA;
s32 func_801E3A44(s32 arg0, s32 arg1) {
    u64 temp_ret;
    f32 two;

    two = 2.0f;
    if (func_801C0B8C(0x018CBA80) != 0) {
        return 0xA;
    }
    if (func_801C0B8C(0x016E3600) != 0) {
        temp_ret = func_801C0B2C();
        ((func_801E3A44_StructA *) D_8038D8D0)->unk4->unk30->unk4 = (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0 - 24.0)) / two * -2.5 + 2.5);
    }
    return 9;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


extern f32 D_801F3BD4;

struct func_801E3B18_Struct2 {
    u8 pad0[0x30];
    struct func_801E3B18_Struct3 *unk30;
};

struct func_801E3B18_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct func_801E3B18_Outer {
    u8 pad0[4];
    struct func_801E3B18_Struct2 *unk4;
};

extern s32 func_801C2F4C(void);
s32 func_801E3B18(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x18CBA80) != 0) && (func_801C2F4C() != 0)) {
        D_801F3BD4 = ((struct func_801E3B18_Outer *)D_8038D8D0)->unk4->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct func_801E3B84_StructOuter {
    u8 pad0[4];
    func_801E390C_Struct2 *unk4;
};


extern s32 func_801C2F4C(void);
s32 func_801E3B84(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (func_801C2F4C() != 0) {
        func_801C2F60(&sp1C);
        ((struct func_801E3B84_StructOuter *)D_8038D8D0)->unk4->unk30->unk8 = sp1C + D_801F3BD4;
        return 0xB;
    }
    return 0xC;
}


s32 func_801E3BE8(s32 arg0, s32 arg1) {
    return 12;
}



s32 func_801E3BF8(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E3C3C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E3C4C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3C5C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E3C6C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E3C7C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E3C8C(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E3C9C(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E3CAC(s32 arg0, s32 arg1) {
    return 9;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801E3CBC
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801E3CBC
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801E3CBC

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
typedef struct func_801E3CBC_StructC {
    u8 pad0[4];
    f32 unk4;
} func_801E3CBC_StructC;
typedef struct func_801E3CBC_StructB {
    u8 pad0[0x30];
    func_801E3CBC_StructC *unk30;
} func_801E3CBC_StructB;
typedef struct func_801E3CBC_StructA {
    u8 pad0[8];
    func_801E3CBC_StructB *unk8;
} func_801E3CBC_StructA;
s32 func_801E3CBC(s32 arg0, s32 arg1) {
    u64 temp_ret;
    f32 two;

    two = 2.0f;
    if (func_801C0B8C(0x018CBA80) != 0) {
        return 0xA;
    }
    if (func_801C0B8C(0x016E3600) != 0) {
        temp_ret = func_801C0B2C();
        ((func_801E3CBC_StructA *) D_8038D8D0)->unk8->unk30->unk4 = (((f32) (func_80034C24(temp_ret) / 1000000.0 - 24.0)) / two) * 2.5f + -2.5f;
    }
    return 9;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


extern f32 D_801F3C0C;

struct func_801E3D80_Struct2 {
    u8 pad0[8];
    struct func_801E3D80_Struct3 *unk8;
};

struct func_801E3D80_Struct3 {
    u8 pad0[0x30];
    struct func_801E3D80_Struct4 *unk30;
};

struct func_801E3D80_Struct4 {
    u8 pad0[8];
    f32 unk8;
};

extern s32 func_801C2F4C(void);
s32 func_801E3D80(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x18CBA80) != 0) && (func_801C2F4C() != 0)) {
        D_801F3C0C = ((struct func_801E3D80_Struct2 *)D_8038D8D0)->unk8->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct func_801E3DEC_StructOuter {
    u8 pad0[8];
    func_801E390C_Struct2 *unk8;
};

extern s32 func_801C2F4C(void);
s32 func_801E3DEC(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (func_801C2F4C() != 0) {
        func_801C2F60(&sp1C);
        ((struct func_801E3DEC_StructOuter *)D_8038D8D0)->unk8->unk30->unk8 = sp1C + D_801F3C0C;
        return 0xB;
    }
    return 0xC;
}


s32 func_801E3E50(s32 arg0, s32 arg1) {
    return 12;
}



s32 func_801E3E60(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E3EA4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E3EB4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3EC4(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E3ED4(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E3EE4(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E3EF4(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E3F04(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E3F14(s32 arg0, s32 arg1) {
    return 9;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801E3F24
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801E3F24
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801E3F24

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
struct func_801E3F24_StructB {
    u8 pad[4];
    f32 unk4;
};
struct func_801E3F24_StructA {
    u8 pad[0x30];
    struct func_801E3F24_StructB *unk30;
};
struct func_801E3F24_StructC {
    u8 pad[0xC];
    struct func_801E3F24_StructA *unkC;
};
s32 func_801E3F24(s32 arg0, s32 arg1) {
    u64 temp;

    if (func_801C0B8C(0x14FB180) != 0) {
        return 0xA;
    }
    if (func_801C0B8C(0x3D0900) != 0) {
        temp = func_801C0B2C();
        ((struct func_801E3F24_StructC *) D_8038D8D0)->unkC->unk30->unk4 =
            ((f32) ((func_80034C24(temp) / 1000000.0) - 4.0) / 18.0f) * 8.0f;
    }
    return 9;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


s32 func_801E3FDC(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_801E3FEC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E4030(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E4040(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E4050(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E4060(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E4070(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E4080(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E4090(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E40A0(s32 arg0, s32 arg1) {
    return 9;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801E40B0
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801E40B0
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801E40B0

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
struct func_801E40B0_StructC {
    u8 pad0[4];
    f32 unk4;
};
struct func_801E40B0_StructB {
    u8 pad0[0x30];
    struct func_801E40B0_StructC *unk30;
};
struct func_801E40B0_StructA {
    u8 pad0[0x10];
    struct func_801E40B0_StructB *unk10;
};
s32 func_801E40B0(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (func_801C0B8C(0x014FB180) != 0) {
        return 0xA;
    }
    if (func_801C0B8C(0x3D0900) != 0) {
        temp_ret = func_801C0B2C();
        ((struct func_801E40B0_StructA *) D_8038D8D0)->unk10->unk30->unk4 =
            (f32) (((f32) ((func_80034C24(temp_ret) / 1000000.0) - 4.0) / 18.0f) * -8.0f);
    }
    return 9;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


s32 func_801E4168(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_801E4178(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E41BC(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E41CC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E41DC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E41EC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E41FC(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E420C(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E421C(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E422C(s32 arg0, s32 arg1) {
    return 9;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801E423C
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801E423C
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801E423C

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
struct func_801E423C_Leaf {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_801E423C_Mid {
    u8 pad0[0x30];
    struct func_801E423C_Leaf *unk30;
};
struct func_801E423C_Top {
    u8 pad0[0x14];
    struct func_801E423C_Mid *unk14;
};
s32 func_801E423C(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (func_801C0B8C(0x14FB180) != 0) {
        return 0xA;
    }
    if (func_801C0B8C(0xC65D40) != 0) {
        temp_ret = func_801C0B2C();
        ((struct func_801E423C_Top *)D_8038D8D0)->unk14->unk30->unk12 =
            (s16)(s32)(((f32)(((f64)func_80034C24(temp_ret) / 1000000.0) - 13.0) / 9.0f) * 180.0f * 2048.0f / 90.0f);
    }
    return 9;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


extern f32 D_801F3C9C;

struct func_801E431C_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct func_801E431C_Struct2 {
    u8 pad0[0x30];
    struct func_801E431C_Struct3 *unk30;
};

struct func_801E431C_Struct1 {
    u8 pad0[0x14];
    struct func_801E431C_Struct2 *unk14;
};

extern s32 func_801C2F4C(void);
s32 func_801E431C(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x18CBA80) != 0) && (func_801C2F4C() != 0)) {
        D_801F3C9C = ((struct func_801E431C_Struct1 *)D_8038D8D0)->unk14->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct func_801E4388_StructOuter {
    u8 pad0[0x14];
    func_801E390C_Struct2 *unk14;
};

extern s32 func_801C2F4C(void);
s32 func_801E4388(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (func_801C2F4C() != 0) {
        func_801C2F60(&sp1C);
        ((struct func_801E4388_StructOuter *)D_8038D8D0)->unk14->unk30->unk8 = sp1C + D_801F3C9C;
        return 0xB;
    }
    return 0xC;
}


s32 func_801E43EC(s32 arg0, s32 arg1) {
    return 12;
}



s32 func_801E43FC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E4440(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E4450(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E4460(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E4470(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E4480(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E4490(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E44A0(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E44B0(s32 arg0, s32 arg1) {
    return 9;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801E44C0
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801E44C0
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801E44C0

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
struct func_801E44C0_StructA {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_801E44C0_StructB {
    u8 pad0[0x30];
    struct func_801E44C0_StructA *unk30;
};
struct func_801E44C0_StructC {
    u8 pad0[0x18];
    struct func_801E44C0_StructB *unk18;
};
s32 func_801E44C0(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (func_801C0B8C(0x014FB180) != 0) {
        return 10;
    }
    if (func_801C0B8C(0xC65D40) != 0) {
        temp_ret = func_801C0B2C();
        ((struct func_801E44C0_StructC *)D_8038D8D0)->unk18->unk30->unk12 =
            (s16)(s32)(((f32)(func_80034C24(temp_ret) / 1000000.0 - 13.0) / 9.0f) * -180.0f * 2048.0f / 90.0f);
    }
    return 9;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


extern f32 D_801F3CD4;

struct func_801E45A0_Struct2 {
    u8 pad0[0x30];
    struct func_801E45A0_Struct3 *unk30;
};

struct func_801E45A0_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct func_801E45A0_Outer {
    u8 pad0[0x18];
    struct func_801E45A0_Struct2 *unk18;
};

extern s32 func_801C2F4C(void);
s32 func_801E45A0(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x18CBA80) != 0) && (func_801C2F4C() != 0)) {
        D_801F3CD4 = ((struct func_801E45A0_Outer *)D_8038D8D0)->unk18->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct func_801E460C_StructInner {
    u8 pad0[8];
    f32 unk8;
};

struct func_801E460C_StructMid {
    u8 pad0[0x30];
    struct func_801E460C_StructInner *unk30;
};

struct func_801E460C_StructOuter {
    u8 pad0[0x18];
    struct func_801E460C_StructMid *unk18;
};

extern s32 func_801C2F4C(void);
s32 func_801E460C(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (func_801C2F4C() != 0) {
        func_801C2F60(&sp1C);
        ((struct func_801E460C_StructOuter *)D_8038D8D0)->unk18->unk30->unk8 = sp1C + D_801F3CD4;
        return 0xB;
    }
    return 0xC;
}


s32 func_801E4670(s32 arg0, s32 arg1) {
    return 12;
}



s32 func_801E4680(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E46C4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E46D4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E46E4(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E46F4(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E4704(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E4714(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E4724(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E4734(s32 arg0, s32 arg1) {
    return 9;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801E4744
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801E4744
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801E4744

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
struct func_801E4744_S2 { u8 pad0[4]; f32 u4; f32 u8; u8 padC[6]; s16 u12; };
struct func_801E4744_S1 { u8 pad[0x30]; struct func_801E4744_S2 *u30; };
struct func_801E4744_S0 { u8 pad[0x1C]; struct func_801E4744_S1 *u1C; };
#define G (*(struct func_801E4744_S0 **)&D_8038D8D0)
s32 func_801E4744(s32 arg0, s32 arg1) {
    u64 r;
    f64 d;
    f32 t;
    f32 a;

    if (func_801C0B8C(0xC65D40)) {
        return 0xA;
    }
    if (func_801C0B8C(0x3D0900)) {
        r = func_801C0B2C();
        d = func_80034C24(r);
        G->u1C->u30->u4 = 0.0f;
        t = (f32)(d / 1000000.0 - 4.0) / 9.0f;
        G->u1C->u30->u8 = t * 18.0f + 16.0f;
        a = t * 750.0f;
        G->u1C->u30->u12 = (s16)(s32)(((a - (f32)((s32)(a / 360.0f) * 360)) * 2048.0f) / 90.0f);
    }
    return 9;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


extern f32 D_801F3D0C;

struct func_801E48A0_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct func_801E48A0_Struct2 {
    u8 pad0[0x30];
    struct func_801E48A0_Struct3 *unk30;
};

struct func_801E48A0_Outer {
    u8 pad0[0x1C];
    struct func_801E48A0_Struct2 *unk1C;
};

extern s32 func_801C2F4C(void);
s32 func_801E48A0(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x18CBA80) != 0) && (func_801C2F4C() != 0)) {
        D_801F3D0C = ((struct func_801E48A0_Outer *)D_8038D8D0)->unk1C->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct func_801E490C_StructOuter {
    u8 pad0[0x1C];
    func_801E390C_Struct2 *unk1C;
};

struct func_801E490C_StructMid {
    u8 pad0[8];
    f32 unk8;
};

extern s32 func_801C2F4C(void);
s32 func_801E490C(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (func_801C2F4C() != 0) {
        func_801C2F60(&sp1C);
        ((struct func_801E490C_StructMid *)((struct func_801E490C_StructOuter *)D_8038D8D0)->unk1C->unk30)->unk8 = sp1C + D_801F3D0C;
        return 0xB;
    }
    return 0xC;
}


s32 func_801E4970(s32 arg0, s32 arg1) {
    return 12;
}



s32 func_801E4980(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E49C4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E49D4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E49E4(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E49F4(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E4A04(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E4A14(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E4A24(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E4A34(s32 arg0, s32 arg1) {
    return 9;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801E4A44
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801E4A44
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801E4A44

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
extern f32 func_80029280(f32);
typedef struct func_801E4A44_StructC {
    u8 pad0[0x8];
    f32 unk8;
    u8 padC[0x8];
    s16 unk14;
} func_801E4A44_StructC;
typedef struct func_801E4A44_StructB {
    u8 pad0[0x30];
    func_801E4A44_StructC *unk30;
} func_801E4A44_StructB;
typedef struct func_801E4A44_StructA {
    u8 pad0[0x20];
    func_801E4A44_StructB *unk20;
} func_801E4A44_StructA;
s32 func_801E4A44(s32 arg0, s32 arg1) {
    u64 t;
    f32 f;
    f32 a;

    if (func_801C0B8C(0xC65D40) != 0) {
        return 10;
    }
    if (func_801C0B8C(0x3D0900) != 0) {
        t = func_801C0B2C();
        ((func_801E4A44_StructA *)D_8038D8D0)->unk20->unk30->unk8 = (f32)((f32)(func_80034C24(t) / 1000000.0 - 4.0) / 9.0f * 18.0f + 16.7000008f);
        f = func_80034C24(t) / 1000000.0;
        a = (f - (f32)(s32)f) * 360.0f * 0.0174532924f;
        
        ((func_801E4A44_StructA *)D_8038D8D0)->unk20->unk30->unk14 = (s32)(func_80029280(a) *8.0f * 2048.0f / 90.0f);
    }
    return 9;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


extern f32 D_801F3D44;

struct func_801E4BAC_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct func_801E4BAC_Struct2 {
    u8 pad0[0x30];
    struct func_801E4BAC_Struct3 *unk30;
};

struct func_801E4BAC_Struct1 {
    u8 pad0[0x20];
    struct func_801E4BAC_Struct2 *unk20;
};

extern s32 func_801C2F4C(void);
s32 func_801E4BAC(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x18CBA80) != 0) && (func_801C2F4C() != 0)) {
        D_801F3D44 = ((struct func_801E4BAC_Struct1 *)D_8038D8D0)->unk20->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}


struct func_801E4C18_StructOuter {
    u8 pad0[0x20];
    func_801E390C_Struct2 *unk20;
};


extern s32 func_801C2F4C(void);
s32 func_801E4C18(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (func_801C2F4C() != 0) {
        func_801C2F60(&sp1C);
        ((struct func_801E4C18_StructOuter *)D_8038D8D0)->unk20->unk30->unk8 = sp1C + D_801F3D44;
        return 0xB;
    }
    return 0xC;
}


s32 func_801E4C7C(s32 arg0, s32 arg1) {
    return 12;
}



s32 func_801E4C8C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E4CD0(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E4CE0(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E4CF0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E4D00(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E4D10(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E4D20(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E4D30(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E4D40(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E4D50(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E4D60(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801E4D70(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801E4D80(s32 arg0, s32 arg1) {
    return 12;
}


extern u8 D_801DAFD8[];
extern u8 D_801DB258[];
extern u8 D_801DB25C[];
extern u8 D_801E0A48[];
extern u8 func_801DAE70[];
extern u8 func_801DAEE8[];
extern u8 func_801DB190[];
extern s32 func_801CC318(void);
extern s32 func_801CC458(s32, s32);
extern s32 func_801CC4C0(s32, s32);

s32 func_801E4D90(s32 arg0, s32 arg1) {
    func_801C2420(0x11C, D_801E0A48);
    func_801CC318();
    func_801CC458(0, func_801DAE70 + 0x5C);
    func_801CC4C0(0, func_801DAE70 + 0x60);
    func_801C2420(0x31, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, func_801DB190 + 0x8);
    func_801CC4C0(1, func_801DB190 + 0xC);
    func_801C2420(0x32, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DB258);
    func_801CC4C0(2, D_801DB25C);
    func_801C2420(0x57, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(3, func_801DAEE8 + 0x30);
    func_801CC4C0(3, func_801DAEE8 + 0x34);
    func_801CC458(4, D_801DAFD8);
    return 1;
}

extern u8 D_801DB184[];
extern u8 D_801DB244[];
extern void *func_80005670(void *, s32 *);
extern void func_801CC530();
extern void func_801CFD28();
extern void func_801CFD34();
void func_801D03E0();
void func_801D03EC();
void func_801D048C();
void func_801D2094();
void func_801D20A0();
void func_801D2704();
void func_801D2710();
extern u8 func_801DAAF0[];

extern void func_801D0A68();
extern u8 D_801DAFC4[];

s32 func_801E4EA4(s32 arg0, s32 arg1) {
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    func_801D2094(1);
    func_801D20A0(1);
    func_80005670(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8), D_801DB184);
    func_801D2704(1);
    func_801D2710(0);
    func_80005670(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB244);
    func_801D048C(0);
    func_801D03E0(1);
    func_801D03EC(1);
    func_80005670(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), func_801DAEE8 + 0x1C);
    func_801D0A68(0);
    func_80005670(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x8), D_801DAFC4);
    func_801CC530();
    return 2;
}


extern u8 *D_801DAB14;
extern s32 func_801CC470(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
struct func_801E4FAC_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_801E4FAC_Struct3 {
    u8 pad0[0x2C];
    struct func_801E4FAC_Struct4 *unk2C;
};
struct func_801E4FAC_Struct2 {
    u8 pad0[0x24];
    struct func_801E4FAC_Struct3 *unk24;
};
struct func_801E4FAC_Struct1 {
    u8 pad0[0x8];
    struct func_801E4FAC_Struct2 *unk8;
};
s32 func_801E4FAC(s32 arg0, s32 arg1) {
    struct func_801E4FAC_Struct3 *temp_v0;

    temp_v0 = ((struct func_801E4FAC_Struct1 *) D_801DAB14)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.600000024f;
        ((struct func_801E4FAC_Struct1 *) D_801DAB14)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801E4FAC_Struct1 *) D_801DAB14)->unk8->unk24->unk2C->unkC = 21.3999996f;
        ((struct func_801E4FAC_Struct1 *) D_801DAB14)->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(0, 0x03480017, 0, 0x1000, 4.0f);
        return 3;
    }
    return 2;
}


s32 func_801E5074(s32 arg0, s32 arg1) {
    return 4;
}


typedef struct func_801E5084_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E5084_StructD;
typedef struct func_801E5084_StructC {
    u8 pad0[0x2C];
    func_801E5084_StructD *unk2C;
} func_801E5084_StructC;
typedef struct func_801E5084_StructB {
    u8 pad0[0x24];
    func_801E5084_StructC *unk24;
} func_801E5084_StructB;
typedef struct func_801E5084_StructA {
    u8 pad0[8];
    func_801E5084_StructB *unk8;
} func_801E5084_StructA;
s32 func_801E5084(s32 arg0, s32 arg1) {
    func_801E5084_StructA **pa;

    if (func_801C0B8C(0x53EC60) != 0) {
        pa = &D_801DAB14;
        (*pa)->unk8->unk24->unk2C->unk4 = 5.0f;
        (*pa)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pa)->unk8->unk24->unk2C->unkC = 10.6999998f;
        (*pa)->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(0, 0x0348000D, 0, 0x1100, 5.0f);
        return 5;
    }
    return 4;
}


s32 func_801E5150(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 5;
    if (func_801BF6B0(7)->unkC >= 0x66) {
        return 6;
    }
    return var_v0;
}


s32 func_801E5190(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E51A0(s32 arg0, s32 arg1) {
    return 8;
}



s32 func_801E51B0(s32 arg0, s32 arg1) {
    func_801CC470(0, 0x01B80019, 0, 1, 1.0f);
    return 9;
}


s32 func_801E51F8(s32 arg0, s32 arg1)
{
  char new_var;
  int new_var2;
  if (func_801C0B8C(0) != 0)
  {
    new_var = 0x24;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + (0x2C & 0xFFFFFFFFu)))) + 4)) = (-3.4000001f);
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + 0x2C))) + 8)) = 0.0f;
    new_var2 = new_var;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + 0x2C))) + 0xC)) = 12.6999998f;
    *((u16 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var2))) + 0x2C))) + 0x12)) = 0x1000;
    func_801CC470(0, 0x01B80019, 0, 0, 1.5f);
    return 0xA;
  }
  return 9;
}


s32 func_801CFD50(void);

s32 func_801E52C8(s32 arg0, s32 arg1) {
    if (func_801CFD50() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 func_801E52F8(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801E5308(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801E5318(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_801E5328(s32 arg0, s32 arg1) {
    return 15;
}


s32 func_801E5338(s32 arg0, s32 arg1) {
    return 16;
}


extern s32 D_801F3DDC;
struct func_801E5348_W {
    s32 pad0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 h12;
};
struct func_801E5348_Z {
    u8 pad[0x2C];
    struct func_801E5348_W *w;
};
struct func_801E5348_Y {
    u8 pad[0x24];
    struct func_801E5348_Z *z;
};
struct func_801E5348_X {
    s32 pad0;
    s32 pad4;
    struct func_801E5348_Y *y;
};
s32 func_801E5348(s32 arg0, s32 arg1) {
    struct func_801E5348_X **p;

    if (func_801C0B8C(0x1E8480) != 0) {
        p = (struct func_801E5348_X **) &D_801DAB14;
        (*p)->y->z->w->f4 = 0.0f;
        (*p)->y->z->w->f8 = 10.6999998f;
        (*p)->y->z->w->fC = -45.0f;
        (*p)->y->z->w->h12 = 0;
        func_801CC470(0, 0x0348000F, 0, 0x1000, 3.0f);
        D_801F3DDC = 0;
        return 0x11;
    }
    return 0x10;
}


extern f32 D_801F5A60;
extern void func_801C0D04(s32, s32);
extern s32 func_801C0DE4(s32, s32, f32);
extern void func_801C0EB0(s32, s32);
extern u64 func_801C0F18(s32, s32);
s32 func_801E5420(s32 arg0, s32 arg1) {
    u64 t;
    f32 n = -2.0f;
    if (D_801F3DDC != 0) {
        if (D_801F3DDC == 1) goto c1;
        return 0x11;
    }
    if (func_801CFD50() != 0) {
        D_801F5A60 = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 8) + 0x24) + 0x2C) + 8);
        func_801C0D04(4, 0);
        D_801F3DDC = 1;
    }
    goto end;
c1:
    if (func_801C0DE4(4, 0, 3.0f) != 0) {
        func_801C0EB0(4, 0);
        return 0x12;
    }
    t = func_801C0F18(4, 0);
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 8) + 0x24) + 0x2C) + 8) =
        (func_80034C24(t) / 1000000.0) * (f64)(n / 3.0f) + (f64)D_801F5A60;
end:
    return 0x11;
}

extern f32 D_801F3DE0;

extern s32 func_801C2F4C(void);
s32 func_801E553C(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x018CBA80) != 0) && (func_801C2F4C() != 0)) {
        D_801F3DE0 = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8);
        return 0x13;
    }
    return 0x12;
}


extern s32 func_801C2F4C();

s32 func_801E55AC(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (func_801C2F4C() != 0) {
        func_801C2F60(&sp1C);
        *(f32 *)((u8 *)*(void **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8) = sp1C + D_801F3DE0;
        return 0x13;
    }
    return 0x14;
}


s32 func_801E5614(s32 arg0, s32 arg1) {
    return 20;
}


extern s32 D_801F3E38;

s32 func_801E5624(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    func_801BF628(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F3E38 = 0;
        return 1;
    }
    return 0;
}


typedef struct S5670c { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 s12; } S5670c;
typedef struct S5670Root { u8 pad0[8]; struct { u8 pad[8]; struct { u8 pad[0x24]; struct { u8 pad[0x2C]; S5670c *c; } *p24; } *p8; } *p8; } S5670Root;
#define R (*(S5670Root **)&D_801DAB14)
extern s32 func_801D20BC(void);
s32 func_801E5670(s32 arg0, s32 arg1) {
    s32 v;

    if (R->p8->p8->p24 != NULL) {
        v = D_801F3E38;
        if (v == 0) goto c0;
        if (v == 1) goto c1;
        if (v == 2) goto c2;
        return 1;
c0:
        R->p8->p8->p24->c->f4 = 0.600000024f;
        R->p8->p8->p24->c->f8 = 0.0f;
        R->p8->p8->p24->c->fC = 32.4000015f;
        R->p8->p8->p24->c->s12 = 0xD55;
        func_801CC470(1, 0x0348008F, 0, 0x1001, 1.0f);
        D_801F3E38 = 1;
        goto done;
c1:
        if (func_801C0B8C(0x4F587F)) {
            func_801CC470(1, 0x0348008F, 0, 0x1000, 1.0f);
            D_801F3E38 = 2;
        }
        goto done;
c2:
        if (func_801D20BC()) {
            R->p8->p8->p24->c->f4 = (-6.4000001f);
            R->p8->p8->p24->c->f8 = 0.0f;
            R->p8->p8->p24->c->fC = (-8.30000019f);
            R->p8->p8->p24->c->s12 = 0;
            func_801D20A0(0);
            func_801CC470(1, 0x03480000, 0, 0x1001, 1.0f);
            return 2;
        }
    }
done:
    return 1;
}


s32 func_801E587C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E588C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x7270E0) != 0) {
        return 4;
    }
    return 3;
}


s32 func_801E58C8(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801E58D8(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 5;
    }
    return 6;
}


s32 func_801E592C(s32 arg0, s32 arg1) {
    func_801D2034(1);
    func_801CC470(1, 0x03480007, 0, 0, 6.0f);
    return 7;
}


extern s32 func_801D2034(s32 arg0);

s32 func_801E597C(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 8;
    }
    return 7;
}


s32 func_801E59BC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 10) || (func_801C1B1C() == 0)) {
        return 8;
    }
    return 9;
}


s32 func_801E5A10(s32 arg0, s32 arg1) {
    func_801D2034(1);
    func_801CC470(1, 0x03480007, 0, 0, 6.0f);
    return 10;
}



s32 func_801E5A60(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 11;
    }
    return 10;
}


s32 func_801E5AA0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xE) || (func_801C1B1C() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 func_801E5AF4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1E) || (func_801C1B1C() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 func_801E5B48(s32 arg0, s32 arg1) {
    func_801D2034(1);
    func_801CC470(1, 0x03480007, 0, 0, 6.0f);
    return 14;
}



s32 func_801E5B98(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 15;
    }
    return 14;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 func_801E5BD8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x23) || (func_801C1B1C() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 func_801E5C2C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2E) || (func_801C1B1C() == 0)) {
        return 0x10;
    }
    return 0x11;
}



s32 func_801E5C80(s32 arg0, s32 arg1) {
    func_801D2034(1);
    func_801CC470(1, 0x03480004, 0, 0, 1.0f);
    return 0x12;
}



s32 func_801E5CD0(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 19;
    }
    return 18;
}


s32 func_801E5D10(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x33) || (func_801C1B1C() == 0)) {
        return 0x13;
    }
    return 0x14;
}


s32 func_801E5D64(s32 arg0, s32 arg1) {
    func_801D2034(1);
    func_801CC470(1, 0x0348000B, 0, 0, 2.5f);
    return 0x15;
}



s32 func_801E5DB4(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 22;
    }
    return 21;
}


struct func_801E5DF4_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 func_801E5DF4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x36) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 func_801E5E48(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x39) {
        goto ret17;
    }
    if (func_801C1B1C() != 0) {
        goto ret18;
    }
ret17:
    return 0x17;
ret18:
    return 0x18;
}



s32 func_801E5E9C(s32 arg0, s32 arg1) {
    func_801D2034(1);
    func_801CC470(1, 0x03480006, 0, 0, 3.0f);
    return 0x19;
}



s32 func_801E5EEC(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 26;
    }
    return 25;
}


s32 func_801E5F2C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x3E) || (func_801C1B1C() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 func_801E5F80(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *s;

    s = func_801BF6B0(7);
    if ((s->unkC < 0x48) || (func_801C1B1C() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}



s32 func_801E5FD4(s32 arg0, s32 arg1) {
    func_801D2034(1);
    func_801CC470(1, 0x03480005, 0, 0, 5.0f);
    return 0x1D;
}



s32 func_801E6024(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 30;
    }
    return 29;
}


s32 func_801E6064(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x4D) || (func_801C1B1C() == 0)) {
        return 30;
    }
    return 0x1F;
}


s32 func_801E60B8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x50) || (func_801C1B1C() == 0)) {
        return 0x1F;
    }
    D_801F3E38 = 0;
    return 0x20;
}


extern s32 func_801CC4D8(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 func_801D20AC(void);
extern void func_8038D28C(s32);

s32 func_801E6110(s32 arg0, s32 arg1) {
    if (D_801F3E38 == 0) {
        goto state0;
    }
    if (D_801F3E38 == 1) {
        goto state1;
    }
    return 0x20;
state0:
    func_801CC4D8(1, 0x01680003, 0, 0, 15.0f);
    D_801F3E38 = 1;
    goto done;
state1:
    if (func_801D20AC() == 0) {
        func_8038D28C(0x663);
        func_801CC470(1, 0x01680003, 0, 0x100, 1.0f);
        return 0x21;
    }
done:
    return 0x20;
}


extern s32 func_801D2108(s32 a0, s32 a1);
s32 func_801E61CC(s32 arg0, s32 arg1) {
    if (12.7 < (f64) *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC)) {
        return 0x22;
    }
    if ((func_801D2108(0x01680003, 0x14) != 0) || (func_801D2108(0x01680003, 0x28) != 0)) {
        func_8038D28C(0x663);
    }
    return 0x21;
}


s32 func_801E6264(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *temp;

    temp = func_801BF6B0(7);
    if (temp->unkC < 0x53 || func_801C1B1C() == 0) {
        return 0x22;
    }
    return 0x23;
}



s32 func_801E62B8(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    temp_v1 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C);
    if ((f64) *(f32 *)(temp_v1 + 0xC) > 20.0) {
        *(f32 *)(temp_v1 + 0x4) = 5120.0f;
        return 0x24;
    }
    return 0x23;
}


s32 func_801E631C(s32 arg0, s32 arg1) {
    return 37;
}


s32 func_801E632C(s32 arg0, s32 arg1) {
    return 38;
}


s32 func_801E633C(s32 arg0, s32 arg1) {
    return 39;
}


s32 func_801E634C(s32 arg0, s32 arg1) {
    return 40;
}


s32 func_801E635C(s32 arg0, s32 arg1) {
    return 41;
}


s32 func_801E636C(s32 arg0, s32 arg1) {
    return 42;
}


s32 func_801E637C(s32 arg0, s32 arg1) {
    return 42;
}


s32 func_801E638C(s32 arg0, s32 arg1) {
    return 43;
}


s32 func_801E639C(s32 arg0, s32 arg1) {
    return 44;
}


s32 func_801E63AC(s32 arg0, s32 arg1) {
    return 45;
}


s32 func_801E63BC(s32 arg0, s32 arg1) {
    return 46;
}


s32 func_801E63CC(s32 arg0, s32 arg1) {
    return 47;
}


s32 func_801E63DC(s32 arg0, s32 arg1) {
    return 48;
}


s32 func_801E63EC(s32 arg0, s32 arg1) {
    return 49;
}


s32 func_801E63FC(s32 arg0, s32 arg1) {
    return 50;
}



s32 func_801E640C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E6450_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};
struct func_801E6450_Ext {
    u8 pad0[0x2C];
    struct func_801E6450_Y *unk2C;
};
struct func_801E6450_Node {
    u8 pad0[8];
    struct func_801E6450_Node *unk8;
    u8 pad1[0x18];
    struct func_801E6450_Ext *unk24;
};
#define ROOT (*(struct func_801E6450_Node **) &D_801DAB14)
s32 func_801E6450(s32 arg0, s32 arg1)
{
  struct func_801E6450_Ext *temp_v0;
  temp_v0 = ROOT->unk8->unk8->unk8->unk24;
  if (temp_v0 != 0)
  {
    temp_v0->unk2C->unk4 = 2.29999995f;
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = -5.5f;
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
    func_801CC470(2, 0x03200000, 0, 0x1001, 1.0f);
    return 2;
  }
  return 1;
}


s32 func_801E6530(s32 arg0, s32 arg1) {
    return 3;
}


struct func_801E6540_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct func_801E6540_Ext {
    u8 pad0[0x2C];
    struct func_801E6540_Y *unk2C;
};
struct func_801E6540_Node {
    u8 pad0[8];
    struct func_801E6540_Node *unk8;
    u8 pad1[0x18];
    struct func_801E6540_Ext *unk24;
};
#define FUNC_801E6540_ROOT (*(struct func_801E6540_Node **)&D_801DAB14)
s32 func_801E6540(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x7270E0) != 0) {
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk4 = 2.29999995f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = -5.5f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(2, 0x03200000, 0, 0x1001, 1.0f);
        return 4;
    }
    return 3;
}


s32 func_801E662C(s32 arg0, s32 arg1) {
    return 5;
}


struct func_801E663C_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801E663C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x11) || (func_801C1B1C() == 0)) {
        return 5;
    }
    return 6;
}


s32 func_801E6690(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200004, 0, 0, 3.0f);
    return 7;
}


extern s32 func_801D271C(s32);
extern s32 func_801D278C(void);

s32 func_801E66E0(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 8;
    }
    return 7;
}


s32 func_801E6720(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x16) || (func_801C1B1C() == 0)) {
        return 8;
    }
    return 9;
}


extern s32 D_801F3F08;

s32 func_801E6774(s32 arg0, s32 arg1) {
    D_801F3F08 = 0;
    return 0xA;
}

extern s32 func_801D277C();


s32 func_801E678C(s32 arg0, s32 arg1) {
    switch (D_801F3F08) {
    case 0:
        func_801CC4D8(2, 0x03200016, 0, 0, 5.0f);
        D_801F3F08 = 1;
        break;
    case 1:
        if (func_801D277C() == 0) {
            func_801CC470(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 2;
        }
        break;
    case 2:
        if (func_801D278C() != 0) {
            func_801CC470(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 3;
        }
        break;
    case 3:
        if (func_801D278C() != 0) {
            func_801D271C(0);
            func_801CC4D8(2, 0x03200000, 0, 0, 5.0f);
            D_801F3F08 = 4;
        }
        break;
    case 4:
        if (func_801D277C() == 0) {
            return 11;
        }
        break;
    }
    return 10;
}


s32 func_801E68EC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1B) || (func_801C1B1C() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 func_801E6940(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x26 || func_801C1B1C() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 func_801E6994(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200005, 0, 0, 2.0f);
    return 0xE;
}



s32 func_801E69E4(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 15;
    }
    return 14;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 func_801E6A24(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2B) || (func_801C1B1C() == 0)) {
        return 0xF;
    }
    return 0x10;
}


struct func_801E6A78_Struct {
    u8 pad0[0x24];
    s32 unk24;
};

s32 func_801E6A78(s32 arg0, s32 arg1) {
    if (((struct func_801E6A78_Struct *)func_801BF6B0(4))->unk24 >= 0x14) {
        func_801CC470(2, 0x03200018, 0, 0, 2.0f);
        return 0x11;
    }
    return 0x10;
}



s32 func_801E6ADC(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        return 0x12;
    }
    return 0x11;
}


struct func_801E6B0C_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 func_801E6B0C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x36) || (func_801C1B1C() == 0)) {
        return 0x12;
    }
    return 0x13;
}


typedef struct func_801E6B60_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E6B60_Struct;


s32 func_801E6B60(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x41) || (func_801C1B1C() == 0)) {
        return 0x13;
    }
    return 0x14;
}



s32 func_801E6BB4(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200003, 0, 0, 3.0f);
    return 0x15;
}



s32 func_801E6C04(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 22;
    }
    return 21;
}


s32 func_801E6C44(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x46) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    return 0x17;
}


struct func_801E6C98_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 func_801E6C98(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x56) || (func_801C1B1C() == 0)) {
        return 0x17;
    }
    return 0x18;
}



s32 func_801E6CEC(s32 arg0, s32 arg1) {
    D_801F3F08 = 0;
    return 0x19;
}



s32 func_801E6D04(s32 arg0, s32 arg1) {
    switch (D_801F3F08) {
    case 0:
        func_801CC4D8(2, 0x03200016, 0, 0, 5.0f);
        D_801F3F08 = 1;
        break;
    case 1:
        if (func_801D277C() == 0) {
            func_801CC470(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 2;
        }
        break;
    case 2:
        if (func_801D278C() != 0) {
            func_801CC470(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 3;
        }
        break;
    case 3:
        if (func_801D278C() != 0) {
            func_801D271C(0);
            func_801CC4D8(2, 0x03200000, 0, 0, 5.0f);
            D_801F3F08 = 4;
        }
        break;
    case 4:
        if (func_801D277C() == 0) {
            return 0x1A;
        }
        break;
    }
    return 0x19;
}


s32 func_801E6E64(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x5B) || (func_801C1B1C() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}


s32 func_801E6EB8(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200012, 0, 0, 3.0f);
    return 0x1C;
}



s32 func_801E6F08(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 29;
    }
    return 28;
}


s32 func_801E6F48(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x60) {
        goto ret1D;
    }
    if (func_801C1B1C() != 0) {
        goto ret1E;
    }
ret1D:
    return 0x1D;
ret1E:
    return 0x1E;
}



s32 func_801E6F9C(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200009, 0, 0, 5.0f);
    return 0x1F;
}



s32 func_801E6FEC(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 32;
    }
    return 31;
}


s32 func_801E702C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x65) || (func_801C1B1C() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 func_801E7080(s32 arg0, s32 arg1) {
    return 34;
}


s32 func_801E7090(s32 arg0, s32 arg1) {
    return 35;
}


s32 func_801E70A0(s32 arg0, s32 arg1) {
    return 36;
}


s32 func_801E70B0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x19F0A0) != 0) {
        func_801D2710(1);
        func_801CC470(2, 0x0320000E, 0, 0, 2.0f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1D79;
        return 0x25;
    }
    return 0x24;
}



s32 func_801E7144(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801CC470(2, 0x03200013, 0, 0x100, 6.0f);
        return 0x26;
    }
    return 0x25;
}


s32 func_801E719C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x56F99F) != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 func_801E71D8(s32 arg0, s32 arg1) {
    return 40;
}


s32 func_801E71E8(s32 arg0, s32 arg1) {
    return 41;
}


s32 func_801E71F8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x77) || (func_801C1B1C() == 0)) {
        return 0x29;
    }
    return 0x2A;
}



s32 func_801E724C(s32 arg0, s32 arg1) {
    D_801F3F08 = 0;
    return 0x2B;
}


s32 func_801E7264(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F3F08;
    if (state == 0) {
        goto block_case0;
    }
    if (state == 1) {
        goto block_case1;
    }
    if (state == 2) {
        goto block_case2;
    }
    return 0x2B;

block_case0:
    func_801D271C(1);
    func_801CC470(2, 0x0320000F, 0, 0, 6.0f);
    D_801F3F08 = 1;
    goto block_ret;

block_case1:
    if (func_801D278C() == 0) {
        goto block_ret;
    }
    func_801D2710(0);
    func_8038D28C(0x15B);
    func_801CC470(2, 0x03200010, 0, 0, 6.0f);
    D_801F3F08 = 2;
    goto block_ret;

block_case2:
    if (func_801D278C() == 0) {
        goto block_ret;
    }
    func_801D271C(0);
    return 0x2C;

block_ret:
    return 0x2B;
}



s32 func_801E7360(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 0x7C) || (func_801C1B1C() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 func_801E73B4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x7F) || (func_801C1B1C() == 0)) {
        return 0x2D;
    }
    return 0x2E;
}


s32 func_801E7408(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x0320000D, 0, 0, 5.0f);
    return 0x2F;
}



s32 func_801E7458(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 48;
    }
    return 47;
}


s32 func_801E7498(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x84 || func_801C1B1C() == 0) {
        return 0x30;
    }
    return 0x31;
}


s32 func_801E74EC(s32 arg0, s32 arg1) {
    return 50;
}


s32 func_801E74FC(s32 arg0, s32 arg1) {
    return 51;
}


s32 func_801E750C(s32 arg0, s32 arg1) {
    return 52;
}



s32 func_801E751C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x1E8480) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = 19.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = -20.5f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1333;
        func_801CC470(2, 0x03200000, 0, 1, 1.0f);
        return 0x35;
    }
    return 0x34;
}


s32 func_801E760C(s32 arg0, s32 arg1) {
    return 53;
}


s32 func_801E761C(s32 arg0, s32 arg1) {
    return 54;
}


s32 func_801E762C(s32 arg0, s32 arg1) {
    return 55;
}


s32 func_801E763C(s32 arg0, s32 arg1) {
    return 56;
}


s32 func_801E764C(s32 arg0, s32 arg1) {
    return 57;
}


s32 func_801E765C(s32 arg0, s32 arg1) {
    return 58;
}


s32 func_801E766C(s32 arg0, s32 arg1) {
    return 59;
}


s32 func_801E767C(s32 arg0, s32 arg1) {
    return 60;
}


extern s32 D_801F4000;

s32 func_801E768C(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    func_801BF628(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F4000 = 0;
        return 1;
    }
    return 0;
}


typedef struct func_801E76D8_Struct {
    u8 pad0[8];
    struct func_801E76D8_Struct *unk8;
    u8 pad1[0x18];
    func_801E5084_StructC *unk24;
} func_801E76D8_Struct;

s32 func_801E76D8(s32 arg0, s32 arg1) {
    func_801E5084_StructC *temp_v1;

    temp_v1 = ((func_801E76D8_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v1 != NULL) {
        temp_v1->unk2C->unk4 = 5120.0f;
        ((func_801E76D8_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        return 2;
    }
    return 1;
}


s32 func_801E7750(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E7760(s32 arg0, s32 arg1) {
    return 4;
}


typedef struct func_801E7770_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E7770_Leaf;
typedef struct func_801E7770_Mid {
    u8 pad0[0x2C];
    struct func_801E7770_Leaf *unk2C;
} func_801E7770_Mid;
typedef struct func_801E7770_Node {
    u8 pad0[8];
    struct func_801E7770_Node *unk8;
    u8 pad1[0x18];
    struct func_801E7770_Mid *unk24;
} func_801E7770_Node;
s32 func_801E7770(s32 arg0, s32 arg1) {
    func_801D03EC(0);
    ((func_801E7770_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 12.0f;
    ((func_801E7770_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((func_801E7770_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 11.6999998f;
    ((func_801E7770_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
    func_801CC470(3, 0x03480089, 0, 0x100, 5.0f);
    return 5;
}


s32 func_801E7860(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E7870(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E7880(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E7890(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x01B8001A, 0, 1, 1.0f);
    return 9;
}


typedef struct func_801E78D8_Detail {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E78D8_Detail;
typedef struct func_801E78D8_Holder {
    u8 pad0[0x2C];
    func_801E78D8_Detail *unk2C;
} func_801E78D8_Holder;
typedef struct func_801E78D8_Node {
    u8 pad0[8];
    struct func_801E78D8_Node *unk8;
    u8 pad1[0x18];
    func_801E78D8_Holder *unk24;
} func_801E78D8_Node;
s32 func_801E78D8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        ((func_801E78D8_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-3.4000001f);
        ((func_801E78D8_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((func_801E78D8_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 14.6999998f;
        ((func_801E78D8_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(3, 0x01B8001A, 0, 0, 1.5f);
        return 0xA;
    }
    return 9;
}


s32 func_801D0408(void);

s32 func_801E79D8(s32 arg0, s32 arg1) {
    if (func_801D0408() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 func_801E7A08(s32 arg0, s32 arg1) {
    return 12;
}



s32 func_801E7A18(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2932E0) != 0) {
        func_801CC470(3, 0x01B8000B, 6, 0x1001, 1.0f);
        return 0xD;
    }
    return 0xC;
}


s32 func_801E7A7C(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_801E7A8C(s32 arg0, s32 arg1) {
    return 15;
}


s32 func_801E7A9C(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *p;

    p = func_801BF6B0(7);
    if (p->unkC < 0x6F || func_801C1B1C() == 0) {
        return 0xF;
    }
    return 0x10;
}


extern void func_801D0498(s32);

s32 func_801E7AF0(s32 arg0, s32 arg1) {
    func_801D0498(1);
    func_801C0D04(4, 3);
    return 0x11;
}



s32 func_801E7B28(s32 arg0, s32 arg1) {
    if (func_801C0DE4(4, 3, 1.5f) != 0) {
        func_801C0EB0(4, 3);
        func_801D0498(0);
        return 0x12;
    }
    return 0x11;
}


s32 func_801E7B7C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x74) || (func_801C1B1C() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 func_801E7BD0(s32 arg0, s32 arg1) {
    return 20;
}


s32 func_801E7BE0(s32 arg0, s32 arg1) {
    return 21;
}


s32 func_801E7BF0(s32 arg0, s32 arg1) {
    return 22;
}


struct func_801E7C00_Dev {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct func_801E7C00_Node {
    u8 pad0[8];
    struct func_801E7C00_Node *unk8;
    u8 pad1[0x18];
    struct func_801E7C00_Node *unk24;
    u8 pad2[4];
    struct func_801E7C00_Dev *unk2C;
};
s32 func_801E7C00(s32 arg0, s32 arg1)
{
  short new_var;
  struct func_801E7C00_Node **pp;
  if (func_801C0B8C(0x1E8480) != 0)
  {
    new_var = 9;
    pp = &((struct func_801E7C00_Node **) func_801DAAF0)[new_var];
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 30.2999992f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -32.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
    func_801CC470(3, 0x02A80004, 0, 0x1100, 1.0f);
    return 0x17;
  }
  return 0x16;
}



s32 func_801E7D04(s32 arg0, s32 arg1) {
    if (func_801D0408() != 0) {
        return 0x18;
    }
    return 0x17;
}


s32 func_801E7D34(s32 arg0, s32 arg1) {
    return 24;
}


s32 func_801E7D44(s32 arg0, s32 arg1) {
    return 25;
}



s32 func_801E7D54(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E7D98_Floats {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_801E7D98_Struct {
    u8 pad0[8];
    struct func_801E7D98_Struct *unk8;
    u8 pad1[0x18];
    struct func_801E7D98_Struct *unk24;
    u8 pad2[4];
    struct func_801E7D98_Floats *unk2C;
};

s32 func_801E7D98(s32 arg0, s32 arg1) {
    struct func_801E7D98_Struct *temp_v1;

    temp_v1 = ((struct func_801E7D98_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v1 != NULL) {
        temp_v1->unk2C->unk4 = 5120.0f;
        ((struct func_801E7D98_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801E7D98_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct func_801E7D98_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        return 2;
    }
    return 1;
}


s32 func_801E7E60(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E7E70(s32 arg0, s32 arg1) {
    return 4;
}


struct func_801E7E80_Rec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct func_801E7E80_Node {
    u8 pad0[8];
    struct func_801E7E80_Node *unk8;
    u8 pad1[0x18];
    struct func_801E7E80_Node *unk24;
    u8 pad2[4];
    struct func_801E7E80_Rec *unk2C;
};
s32 func_801E7E80(s32 arg0, s32 arg1) {
    ((struct func_801E7E80_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -1.0f;
    ((struct func_801E7E80_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((struct func_801E7E80_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 10.6999998f;
    ((struct func_801E7E80_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
    func_801CC470(4, 0x0348008A, 0, 0x100, 5.0f);
    return 5;
}


s32 func_801E7F78(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E7F88(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E7F98(s32 arg0, s32 arg1) {
    return 8;
}


typedef struct func_801E7FA8_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} func_801E7FA8_StructC;
typedef struct func_801E7FA8_StructB {
    u8 pad0[0x2C];
    func_801E7FA8_StructC *unk2C;
} func_801E7FA8_StructB;
typedef struct func_801E7FA8_StructA {
    u8 pad0[8];
    struct func_801E7FA8_StructA *unk8;
    u8 pad1[0x18];
    func_801E7FA8_StructB *unk24;
} func_801E7FA8_StructA;
#define FUNC_801E7FA8_ROOT (*(func_801E7FA8_StructA **)&D_801DAB14)
s32 func_801E7FA8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 18.3999996f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 23.6000004f;
        FUNC_801E7FA8_ROOT->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1582;
        func_801CC470(4, 0x01B8000B, 0, 0x1000, 1.0f);
        return 9;
    }
    return 8;
}


s32 func_801E80B8(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801E80C8(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801E80D8(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801E80E8(s32 arg0, s32 arg1) {
    return 13;
}


struct func_801E80F8_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct func_801E80F8_StructB {
    u8 pad0[0x2C];
    struct func_801E80F8_StructC *unk2C;
};
struct func_801E80F8_StructA {
    u8 pad0[8];
    struct func_801E80F8_StructA *unk8;
    u8 pad1[0x18];
    struct func_801E80F8_StructB *unk24;
};
s32 func_801E80F8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x1E8480) != 0) {
        ((struct func_801E80F8_StructA *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-31.6000004f);
        ((struct func_801E80F8_StructA *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801E80F8_StructA *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct func_801E80F8_StructA *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1471;
        func_801CC470(4, 0x02A80004, 0, 0x1100, 1.0f);
        return 0xE;
    }
    return 0xD;
}


s32 func_801E820C(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_801E821C(s32 arg0, s32 arg1) {
    return 15;
}


s32 func_801E822C(s32 arg0, s32 arg1) {
    return 16;
}


s32 func_801E823C(s32 arg0, s32 arg1) {
    return 17;
}


s32 func_801E824C(s32 arg0, s32 arg1) {
    return 18;
}


s32 func_801E825C(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801E826C(s32 arg0, s32 arg1) {
    return 20;
}

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 D_801D8D60;

s32 func_801E827C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (func_801C0B8C(0x16E360) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 2);
        return 1;
    }
    return 0;
}



s32 func_801E8304(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x53EC60) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 1, 0, 1);
        return 2;
    }
    return 1;
}



s32 func_801E8384(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 2;
    }
    D_80089354 = 0;
    return 3;
}


s32 func_801E83B4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 4) || (func_801C1B1C() == 0)) {
        return 3;
    }
    return 4;
}



s32 func_801E8408(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 2);
        return 5;
    }
    return 4;
}



s32 func_801E8474(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    D_80089354 = 0;
    return 6;
}



s32 func_801E84A4(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 6;
    }
    return 7;
}


s32 func_801E84F8(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E8508(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E8518(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801E8528(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801E8538(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801E8548(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801E8558(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_801E8568(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 1);
        return 0xF;
    }
    return 0xE;
}



s32 func_801E85E4(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        return 0x10;
    }
    return 0xF;
}



s32 func_801E860C(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x3D0900) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x18, 0, 2);
        return 0x11;
    }
    return 0x10;
}



s32 func_801E868C(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        D_80089354 = 0;
        return 0x12;
    }
    return 0x11;
}



s32 func_801E86BC(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x1C9C380) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x24, 0, 1);
        return 0x13;
    }
    return 0x12;
}



s32 func_801E873C(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        return 0x14;
    }
    return 0x13;
}


s32 func_801E8764(s32 arg0, s32 arg1) {
    return 20;
}


s32 func_801E8774(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x53EC60) != 0) {
        return 1;
    }
    return 0;
}


void func_8038CB60(f32 arg0, void *arg1);
extern u8 D_801F1F40[];

s32 func_801E87B0(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F1F40);
    return 2;
}


extern s32 func_8038CBF0(void);

s32 func_801E87E4(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct func_801E8814_Struct {
    s32 w[9];
} func_801E8814_Struct;

extern s32 func_801C18CC(s32 arg0, func_801E8814_Struct *arg1);
extern func_801E8814_Struct D_801F4134;

s32 func_801E8814(s32 arg0, s32 arg1) {
    func_801E8814_Struct sp1C;

    sp1C = D_801F4134;
    func_801C18CC(3, &sp1C);
    return 4;
}



s32 func_801E8878(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4;
    }
    return 0x5;
}


extern func_801E8814_Struct D_801F4158;

extern s32 func_801C1974(void);
s32 func_801E88A8(s32 arg0, s32 arg1) {
    func_801E8814_Struct sp1C;

    func_801C1974();
    sp1C = D_801F4158;
    func_801C18CC(3, &sp1C);
    return 6;
}



s32 func_801E8910(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x6;
    }
    return 0x7;
}


extern s32 func_801C1974();
extern u8 D_801F1FAC[];

s32 func_801E8940(s32 arg0, s32 arg1) {
    func_801C1974();
    func_8038CB60(0.0f, D_801F1FAC);
    return 8;
}



s32 func_801E8978(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x9;
    }
    return 0x8;
}


typedef struct func_801E89A8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E89A8_Struct;

extern func_801E89A8_Struct D_801F417C;

s32 func_801E89A8(s32 arg0, s32 arg1) {
    func_801E89A8_Struct sp1C;

    sp1C = D_801F417C;
    func_801C18CC(1, &sp1C);
    return 0xA;
}



s32 func_801E89F8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xA;
    }
    return 0xB;
}


extern u8 D_801F20D0[];

s32 func_801E8A28(s32 arg0, s32 arg1) {
    func_801C1974();
    func_8038CB60(0.0f, D_801F20D0);
    return 12;
}



s32 func_801E8A60(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0xD;
    }
    return 0xC;
}


typedef struct func_801E8A90_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8A90_Struct;

extern func_801E8A90_Struct D_801F4188;

s32 func_801E8A90(s32 arg0, s32 arg1) {
    func_801E8A90_Struct sp1C;

    sp1C = D_801F4188;
    func_801C18CC(1, &sp1C);
    return 0xE;
}



s32 func_801E8AE0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 func_801E8B10(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x10;
}


typedef struct func_801E8B38_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8B38_Struct;

extern func_801E8B38_Struct D_801F4194;

s32 func_801E8B38(s32 arg0, s32 arg1) {
    func_801E8B38_Struct sp1C;

    sp1C = D_801F4194;
    func_801C18CC(1, &sp1C);
    return 0x11;
}



s32 func_801E8B88(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x11;
    }
    return 0x12;
}


extern u8 D_801F218C[];

s32 func_801E8BB8(s32 arg0, s32 arg1) {
    func_801C1974();
    func_8038CB60(0.0f, D_801F218C);
    return 19;
}



s32 func_801E8BF0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 func_801E8C20(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x15;
}


typedef struct func_801E8C48_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8C48_Struct;

extern func_801E8C48_Struct D_801F41A0;

s32 func_801E8C48(s32 arg0, s32 arg1) {
    func_801E8C48_Struct sp1C;

    sp1C = D_801F41A0;
    func_801C18CC(1, &sp1C);
    return 0x16;
}



s32 func_801E8C98(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x16;
    }
    return 0x17;
}


extern u8 D_801F2294[];

s32 func_801E8CC8(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F2294);
    return 24;
}



s32 func_801E8CFC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x19;
    }
    return 0x18;
}


s32 func_801E8D2C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1A;
}


typedef struct func_801E8D54_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8D54_Struct;

extern func_801E8D54_Struct D_801F41AC;

s32 func_801E8D54(s32 arg0, s32 arg1) {
    func_801E8D54_Struct sp1C;

    sp1C = D_801F41AC;
    func_801C18CC(1, &sp1C);
    return 0x1B;
}



s32 func_801E8DA4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1B;
    }
    return 0x1C;
}


s32 func_801E8DD4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1D;
}


typedef struct func_801E8DFC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8DFC_Struct;

extern func_801E8DFC_Struct D_801F41B8;

s32 func_801E8DFC(s32 arg0, s32 arg1) {
    func_801E8DFC_Struct sp1C;

    sp1C = D_801F41B8;
    func_801C18CC(1, &sp1C);
    return 0x1E;
}



s32 func_801E8E4C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1E;
    }
    return 0x1F;
}


extern u8 D_801F2440[];

s32 func_801E8E7C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F2440);
    return 32;
}



s32 func_801E8EB0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x21;
    }
    return 0x20;
}


s32 func_801E8EE0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x22;
}


typedef struct func_801E8F08_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8F08_Struct;

extern func_801E8F08_Struct D_801F41C4;

s32 func_801E8F08(s32 arg0, s32 arg1) {
    func_801E8F08_Struct sp1C;

    sp1C = D_801F41C4;
    func_801C18CC(1, &sp1C);
    return 0x23;
}



s32 func_801E8F58(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x23;
    }
    return 0x24;
}


s32 func_801E8F88(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x25;
}


typedef struct func_801E8FB0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8FB0_Struct;

extern func_801E8FB0_Struct D_801F41D0;

s32 func_801E8FB0(s32 arg0, s32 arg1) {
    func_801E8FB0_Struct sp1C;

    sp1C = D_801F41D0;
    func_801C18CC(1, &sp1C);
    return 0x26;
}



s32 func_801E9000(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x26;
    }
    return 0x27;
}


extern u8 D_801F25B4[];

s32 func_801E9030(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F25B4);
    return 40;
}



s32 func_801E9064(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x29;
    }
    return 0x28;
}


s32 func_801E9094(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2A;
}


typedef struct func_801E90BC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E90BC_Struct;

extern func_801E90BC_Struct D_801F41DC;

s32 func_801E90BC(s32 arg0, s32 arg1) {
    func_801E90BC_Struct sp1C;

    sp1C = D_801F41DC;
    func_801C18CC(1, &sp1C);
    return 0x2B;
}



s32 func_801E910C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2B;
    }
    return 0x2C;
}


s32 func_801E913C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2D;
}


typedef struct func_801E9164_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E9164_Struct;

extern func_801E9164_Struct D_801F41E8;

s32 func_801E9164(s32 arg0, s32 arg1) {
    func_801E9164_Struct sp1C;

    sp1C = D_801F41E8;
    func_801C18CC(1, &sp1C);
    return 0x2E;
}



s32 func_801E91B4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2E;
    }
    return 0x2F;
}


extern u8 D_801F2610[];

s32 func_801E91E4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F2610);
    return 48;
}



s32 func_801E9218(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x31;
    }
    return 0x30;
}


s32 func_801E9248(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x32;
}


typedef struct func_801E9270_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E9270_Struct;

extern func_801E9270_Struct D_801F41F4;

s32 func_801E9270(s32 arg0, s32 arg1) {
    func_801E9270_Struct sp1C;

    sp1C = D_801F41F4;
    func_801C18CC(1, &sp1C);
    return 0x33;
}



s32 func_801E92C0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x33;
    }
    return 0x34;
}


s32 func_801E92F0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x35;
}


typedef struct func_801E9318_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E9318_Struct;

extern func_801E9318_Struct D_801F4200;

s32 func_801E9318(s32 arg0, s32 arg1) {
    func_801E9318_Struct sp18;

    sp18 = D_801F4200;
    func_801C18CC(2, &sp18);
    return 0x36;
}



s32 func_801E9380(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x36;
    }
    return 0x37;
}


s32 func_801E93B0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x38;
}


typedef struct func_801E93D8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E93D8_Struct;

extern func_801E93D8_Struct D_801F4218;

s32 func_801E93D8(s32 arg0, s32 arg1) {
    func_801E93D8_Struct sp1C;

    sp1C = D_801F4218;
    func_801C18CC(1, &sp1C);
    return 0x39;
}



s32 func_801E9428(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x39;
    }
    return 0x3A;
}


extern u8 D_801F28A0[];

s32 func_801E9458(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F28A0);
    return 59;
}



s32 func_801E948C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x3C;
    }
    return 0x3B;
}


s32 func_801E94BC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3D;
}


typedef struct func_801E94E4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E94E4_Struct;

extern func_801E94E4_Struct D_801F4224;

s32 func_801E94E4(s32 arg0, s32 arg1) {
    func_801E94E4_Struct sp1C;

    sp1C = D_801F4224;
    func_801C18CC(1, &sp1C);
    return 0x3E;
}



s32 func_801E9534(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3E;
    }
    return 0x3F;
}


s32 func_801E9564(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x40;
}


typedef struct func_801E958C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E958C_Struct;

extern func_801E958C_Struct D_801F4230;

s32 func_801E958C(s32 arg0, s32 arg1) {
    func_801E958C_Struct sp1C;

    sp1C = D_801F4230;
    func_801C18CC(1, &sp1C);
    return 0x41;
}



s32 func_801E95DC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x41;
    }
    return 0x42;
}


extern u8 D_801F29E0[];

s32 func_801E960C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F29E0);
    return 67;
}



s32 func_801E9640(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x44;
    }
    return 0x43;
}


s32 func_801E9670(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x45;
}


typedef struct func_801E9698_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E9698_Struct;

extern func_801E9698_Struct D_801F423C;

s32 func_801E9698(s32 arg0, s32 arg1) {
    func_801E9698_Struct sp1C;

    sp1C = D_801F423C;
    func_801C18CC(1, &sp1C);
    return 0x46;
}



s32 func_801E96E8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x46;
    }
    return 0x47;
}


typedef struct func_801E9718_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E9718_Struct;

extern func_801E9718_Struct D_801F4248;

s32 func_801E9718(s32 arg0, s32 arg1) {
    func_801E9718_Struct sp18;

    sp18 = D_801F4248;
    func_801C18CC(2, &sp18);
    return 0x48;
}



s32 func_801E9780(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x48;
    }
    return 0x49;
}


extern u8 D_801F2A88[];

s32 func_801E97B0(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F2A88);
    return 74;
}



s32 func_801E97E4(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x4B;
    }
    return 0x4A;
}


s32 func_801E9814(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4C;
}


typedef struct func_801E983C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E983C_Struct;

extern func_801E983C_Struct D_801F4260;

s32 func_801E983C(s32 arg0, s32 arg1) {
    func_801E983C_Struct sp18;

    sp18 = D_801F4260;
    func_801C18CC(2, &sp18);
    return 0x4D;
}



s32 func_801E98A4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4D;
    }
    return 0x4E;
}


s32 func_801E98D4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4F;
}


typedef struct func_801E98FC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E98FC_Struct;

extern func_801E98FC_Struct D_801F4278;

s32 func_801E98FC(s32 arg0, s32 arg1) {
    func_801E98FC_Struct sp18;

    sp18 = D_801F4278;
    func_801C18CC(2, &sp18);
    return 0x50;
}



s32 func_801E9964(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x50;
    }
    return 0x51;
}


s32 func_801E9994(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x52;
}


typedef struct func_801E99BC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E99BC_Struct;

extern func_801E99BC_Struct D_801F4290;

s32 func_801E99BC(s32 arg0, s32 arg1) {
    func_801E99BC_Struct sp18;

    sp18 = D_801F4290;
    func_801C18CC(2, &sp18);
    return 0x53;
}



s32 func_801E9A24(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x53;
    }
    return 0x54;
}


s32 func_801E9A54(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x55;
}


typedef struct func_801E9A7C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E9A7C_Struct;

extern func_801E9A7C_Struct D_801F42A8;

s32 func_801E9A7C(s32 arg0, s32 arg1) {
    func_801E9A7C_Struct sp18;

    sp18 = D_801F42A8;
    func_801C18CC(2, &sp18);
    return 0x56;
}



s32 func_801E9AE4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x56;
    }
    return 0x57;
}


extern u8 D_801F2CEC[];

s32 func_801E9B14(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F2CEC);
    return 88;
}



s32 func_801E9B48(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x59;
    }
    return 0x58;
}


s32 func_801E9B78(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5A;
}


typedef struct func_801E9BA0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E9BA0_Struct;

extern func_801E9BA0_Struct D_801F42C0;

s32 func_801E9BA0(s32 arg0, s32 arg1) {
    func_801E9BA0_Struct sp18;

    sp18 = D_801F42C0;
    func_801C18CC(2, &sp18);
    return 0x5B;
}



s32 func_801E9C08(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x5B;
    }
    return 0x5C;
}


extern u8 D_801F2DF8[];

s32 func_801E9C38(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F2DF8);
    return 93;
}



s32 func_801E9C6C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x5E;
    }
    return 0x5D;
}


s32 func_801E9C9C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5F;
}


typedef struct func_801E9CC4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E9CC4_Struct;

extern func_801E9CC4_Struct D_801F42D8;

s32 func_801E9CC4(s32 arg0, s32 arg1) {
    func_801E9CC4_Struct sp1C;

    sp1C = D_801F42D8;
    func_801C18CC(1, &sp1C);
    return 0x60;
}



s32 func_801E9D14(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x60;
    }
    return 0x61;
}


extern u8 D_801F2F74[];

s32 func_801E9D44(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F2F74);
    return 98;
}



s32 func_801E9D78(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x63;
    }
    return 0x62;
}


s32 func_801E9DA8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x64;
}


typedef struct func_801E9DD0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E9DD0_Struct;

extern func_801E9DD0_Struct D_801F42E4;

s32 func_801E9DD0(s32 arg0, s32 arg1) {
    func_801E9DD0_Struct sp1C;

    sp1C = D_801F42E4;
    func_801C18CC(1, &sp1C);
    return 0x65;
}



s32 func_801E9E20(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x65;
    }
    return 0x66;
}


s32 func_801E9E50(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x67;
}


s32 func_801E9E78(s32 arg0, s32 arg1) {
    return 104;
}


s32 func_801E9E88(s32 arg0, s32 arg1) {
    return 105;
}


s32 func_801E9E98(s32 arg0, s32 arg1) {
    return 106;
}


extern u8 D_801F3080[];

s32 func_801E9EA8(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F3080);
    return 107;
}



s32 func_801E9EDC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x6C;
    }
    return 0x6B;
}


s32 func_801E9F0C(s32 arg0, s32 arg1) {
    return 109;
}


s32 func_801E9F1C(s32 arg0, s32 arg1) {
    return 110;
}


typedef struct func_801E9F2C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E9F2C_Struct;

extern func_801E9F2C_Struct D_801F42F0;

s32 func_801E9F2C(s32 arg0, s32 arg1) {
    func_801E9F2C_Struct sp18;

    sp18 = D_801F42F0;
    func_801C18CC(2, &sp18);
    return 0x6F;
}



s32 func_801E9F94(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x6F;
    }
    return 0x70;
}


extern u8 D_801F320C[];

s32 func_801E9FC4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F320C);
    return 113;
}



s32 func_801E9FF8(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x72;
    }
    return 0x71;
}


s32 func_801EA028(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x73;
}


typedef struct func_801EA050_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EA050_Struct;

extern func_801EA050_Struct D_801F4308;

s32 func_801EA050(s32 arg0, s32 arg1) {
    func_801EA050_Struct sp18;

    sp18 = D_801F4308;
    func_801C18CC(2, &sp18);
    return 0x74;
}



s32 func_801EA0B8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x74;
    }
    return 0x75;
}


s32 func_801EA0E8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x76;
}


typedef struct func_801EA110_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EA110_Struct;

extern func_801EA110_Struct D_801F4320;

s32 func_801EA110(s32 arg0, s32 arg1) {
    func_801EA110_Struct sp18;

    sp18 = D_801F4320;
    func_801C18CC(2, &sp18);
    return 0x77;
}



s32 func_801EA178(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x77;
    }
    return 0x78;
}


extern u8 D_801F32B8[];

s32 func_801EA1A8(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F32B8);
    return 121;
}



s32 func_801EA1DC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x7A;
    }
    return 0x79;
}


s32 func_801EA20C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x7B;
}


typedef struct func_801EA234_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EA234_Struct;

extern func_801EA234_Struct D_801F4338;

s32 func_801EA234(s32 arg0, s32 arg1) {
    func_801EA234_Struct sp18;

    sp18 = D_801F4338;
    func_801C18CC(2, &sp18);
    return 0x7C;
}



s32 func_801EA29C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x7C;
    }
    return 0x7D;
}


s32 func_801EA2CC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x7E;
}


typedef struct func_801EA2F4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EA2F4_Struct;

extern func_801EA2F4_Struct D_801F4350;

s32 func_801EA2F4(s32 arg0, s32 arg1) {
    func_801EA2F4_Struct sp1C;

    sp1C = D_801F4350;
    func_801C18CC(1, &sp1C);
    return 0x7F;
}



s32 func_801EA344(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x7F;
    }
    return 0x80;
}


extern u8 D_801F3340[];

s32 func_801EA374(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F3340);
    return 129;
}



s32 func_801EA3A8(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x82;
    }
    return 0x81;
}


s32 func_801EA3D8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x83;
}


typedef struct func_801EA400_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EA400_Struct;

extern func_801EA400_Struct D_801F435C;

s32 func_801EA400(s32 arg0, s32 arg1) {
    func_801EA400_Struct sp1C;

    sp1C = D_801F435C;
    func_801C18CC(1, &sp1C);
    return 0x84;
}



s32 func_801EA450(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x84;
    }
    return 0x85;
}


s32 func_801EA480(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x86;
}


s32 func_801EA4A8(s32 arg0, s32 arg1) {
    return 135;
}


s32 func_801EA4B8(s32 arg0, s32 arg1) {
    return 136;
}


s32 func_801EA4C8(s32 arg0, s32 arg1) {
    return 136;
}


s32 func_801EA4D8(s32 arg0, s32 arg1) {
    return 137;
}


s32 func_801EA4E8(s32 arg0, s32 arg1) {
    return 138;
}


s32 func_801EA4F8(s32 arg0, s32 arg1) {
    return 139;
}


s32 func_801EA508(s32 arg0, s32 arg1) {
    return 140;
}


extern s32 D_801F45A4;

s32 func_801EA518(s32 arg0, s32 arg1) {
    func_8038D28C(0x157);
    D_801F45A4 = 0;
    return 1;
}


s32 func_801EA548(s32 arg0, s32 arg1) {
    if (D_801F45A4 == 0) {
        goto case0;
    }
    if (D_801F45A4 == 1) {
        goto case1;
    }
    return 1;
case0:
    if (func_801C0B8C(0x53EC60) != 0) {
        func_8038D28C(0x158);
        D_801F45A4 = 1;
    }
    goto done;
case1:
    return 2;
done:
    return 1;
}


s32 func_801EA5C4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 4) || (func_801C1B1C() == 0)) {
        return 2;
    }
    func_8038D28C(0x89);
    func_8038D28C(0x691);
    return 3;
}



s32 func_801EA628(s32 arg0, s32 arg1) {
    if (((s32 *)func_801BF6B0(7))[3] < 0x5B || func_801C1B1C() == 0) {
        return 3;
    }
    func_8038D28C(0x6AD);
    return 4;
}



s32 func_801EA684(s32 arg0, s32 arg1) {
    D_801F45A4 = 0;
    return 0x5;
}



s32 func_801EA69C(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F45A4;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    if (state == 3) {
        goto case3;
    }
    return 5;
case0:
    func_8038D28C(0x66);
    D_801F45A4 = 1;
    goto ret5;
case1:
    if (func_801C0B8C(0xAAE5F) != 0) {
        func_8038D28C(0x15A);
        D_801F45A4 = 2;
    }
    goto ret5;
case2:
    if (func_801C0B8C(0x2191C0) != 0) {
        func_8038D28C(0x159);
        D_801F45A4 = 3;
    }
    goto ret5;
case3:
    return 6;
ret5:
    return 5;
}


s32 func_801EA770(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801EA780(s32 arg0, s32 arg1) {
    return 8;
}



s32 func_801EA790(s32 arg0, s32 arg1) {
    D_801F45A4 = 0;
    return 0x9;
}



s32 func_801EA7A8(s32 arg0, s32 arg1) {
    switch (D_801F45A4) {
    case 0:
        if (func_801C0B8C(0x3D0900) != 0) {
            func_8038D28C(0x15C);
            D_801F45A4 = 1;
        }
        break;
    case 1:
        if (func_801C0B8C(0xC65D40) != 0) {
            func_8038D28C(0x15D);
            D_801F45A4 = 2;
        }
        break;
    case 2:
        if (func_801C0B8C(0x14FB180) != 0) {
            func_8038D28C(0x15E);
            D_801F45A4 = 3;
        }
        break;
    case 3:
        if (func_801C0B8C(0x16E3600) != 0) {
            func_8038D28C(0x15F);
            D_801F45A4 = 4;
        }
        break;
    case 4:
        if (func_801C0B8C(0x1C9C380) != 0) {
            func_8038D28C(0x6AC);
            return 10;
        }
        break;
    }
    return 9;
}


s32 func_801EA8DC(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801EA8EC(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801EA8FC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x30D40) != 0) {
        func_8038BED4();
        return 1;
    }
    func_8038BD50((-9.69999981f), (-41.5999985f), 0x41F26666);
    D_8038BD88(1.0f, 21.7000008f, 0xC0133333);
    return 0;
}


s32 func_801EA97C(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 3.99999976f, -9.7f, -41.6f, 30.2999992f, 12.0f, 132.300003f, 28.7999992f, 1.0f, 21.7000008f, (-2.29999995f), (-16.8999996f), 43.0f, -28.0f) != 0) {
        return 2;
    }
    return 1;
}


s32 func_801EAA40(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x40163F) != 0) {
        return 3;
    }
    return 2;
}


s32 func_801EAA7C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EAA8C(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_801EAA9C(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


s32 func_801EAAD8(s32 arg0, s32 arg1) {
    func_801CCE0C(2);
    func_801CCE88(0, 0x66, 0xE5, 0xFF);
    func_801CCEC8(0, 7, -7, -0x4D);
    func_801CCE88(1, 0x66, 0xE5, 0xFF);
    func_801CCEC8(1, -7, -7, -0x4D);
    func_801CCE50(0x3C, 0x3C, 0x3C);
    return 2;
}


extern f32 func_80032720(f32);

s32 func_801EAB64(s32 arg0, s32 arg1) {
    static f32 phase = 0.0f;
    f32 t;
    f32 x, y;
    s8 z;
    s8 sp1A;
    s8 sp19;

    t = 3.1415927f;
    phase += 0.2f;
    if ((t + t) < phase) {
        phase = 0.0f;
    }
    func_801CCE0C(2);
    func_801CCE50(0x32, 0x32, 0x32);
    x = func_80032720(phase) * 80.0f;
    sp1A = (s8)(s32)x;
    y = func_80029280(phase) * 80.0f;
    sp19 = (s8)(s32)y;
    func_801CCE88(0, 0, 0xFF, 0xFF);
    func_801CCEC8(0, 0x14, sp1A, sp19);
    func_801CCE88(1, 0, 0xFF, 0xFF);
    sp1A = (s8)(s32)(func_80032720(phase + 3.1415927f) * 80.0f);
    z = (s8)(s32)(func_80029280(phase + 3.1415927f) * 80.0f);
    func_801CCEC8(1, 0x14, sp1A, z);
    return 2;
}


s32 func_801EACDC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EACEC(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EACEC begin (tools/hh/data_splits.json) */
s32 (*D_801F4624[5])(s32, s32) = { func_801EAA9C, func_801EAAD8, func_801EAB64, func_801EACDC, func_801EACEC };
void *D_801F4638[2] = { D_801F4624, 0 };
/* hh-data-storage after func_801EACEC end */


s32 func_801EACFC(s32 arg0, s32 arg1) {
    func_801C2420(0x2D2, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D4, D_8038DDA8);
    D_8038BA70();
    func_801C2420(0xA7, D_8038DDC0);
    D_8038BA70();
    ((s32 *)D_8038DF70)[1] = 0x1800;
    if (func_801C2570(0x2DC, D_8038DF70) != 0) {
        func_8038BA8C();
    }
    return 1;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801EAD90
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801EAD90
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801EAD90

extern u8 D_801D8FA0[];
typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
typedef struct func_801EAD90_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801EAD90_Struct3;
#define OBJ(i) ((func_801EAD90_Struct3 *)((func_801E390C_Struct2 **)D_8038D8D0)[i]->unk30)
extern void func_801C2FE0(func_801E390C_Struct2 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, void *, s32);
s32 func_801EAD90(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    f32 y;
    f32 s;

    for (i = 0; i < 5; i++) {
        func_80005E44(D_8038D8CC, D_8038D88C);
    }
    func_80005E44(D_8038D8CC, D_8038D89C);
    for (i = 0; i != 12; i++) {
        func_80005E44(D_8038D8CC, D_8038D88C);
    }
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D2, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D4, 0);
    func_8012C89C(D_8038D8CC, 2, 0x2D4, 1);
    func_8012C89C(D_8038D8CC, 3, 0x2D4, 5);
    func_8012C89C(D_8038D8CC, 4, 0x2D4, 6);
    func_8012C89C(D_8038D8CC, 5, 0x2D4, 7);
    for (i = 0; i != 12; i++) {
        func_8012C89C(D_8038D8CC, i + 6, 0x2D4, 4);
    }
    s = 0.0500000007f;
    OBJ(0)->unk4 = 0.0f;
    OBJ(0)->unk8 = 0.0f;
    OBJ(0)->unkC = 0.0f;
    OBJ(0)->unk12 = 0;
    OBJ(1)->unk4 = 0.0f;
    OBJ(1)->unk8 = 0.0f;
    OBJ(1)->unkC = 0.0f;
    OBJ(1)->unk12 = 0;
    OBJ(2)->unk4 = 0.0f;
    OBJ(2)->unk8 = 0.0f;
    OBJ(2)->unkC = 0.0f;
    OBJ(2)->unk12 = 0;
    OBJ(3)->unk4 = 0.0f;
    OBJ(3)->unk8 = -8.0f;
    OBJ(3)->unkC = 0.0f;
    OBJ(3)->unk12 = 0x1000;
    OBJ(4)->unk4 = 0.0f;
    OBJ(4)->unk8 = 11.0f;
    OBJ(4)->unkC = 0.0f;
    OBJ(4)->unk12 = 0x1000;
    OBJ(5)->unk4 = 0.0f;
    OBJ(5)->unk8 = 34.0f;
    OBJ(5)->unkC = 0.0f;
    OBJ(5)->unk18 = s;
    OBJ(5)->unk1C = s;
    OBJ(5)->unk20 = s;
    OBJ(5)->unk12 = 0;
    OBJ(5)->unk30 = (s32)D_801D9110 | 0x40000000;
    OBJ(5)->unk24 = 0x100;
    OBJ(5)->unk48 = 0x66;
    OBJ(5)->unk49 = 0xE5;
    OBJ(5)->unk4A = 0xE5;
    OBJ(5)->unk4B = 0x7F;
    y = -420.0f;
    for (j = 0; j < 12; j++) {
        OBJ(j + 6)->unk4 = 0.0f;
        OBJ(j + 6)->unk8 = y;
        y += 70.0f;
        OBJ(j + 6)->unkC = 0.0f;
        OBJ(j + 6)->unk12 = 0;
    }
    func_801C2FE0(D_8038D8D0->unk0, 10, 0x2D, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, D_801D8FA0, 0x64);
    func_801C2FE0(D_8038D8D0->unk0, 10, 0x12, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, D_801D8FA0, 0x64);
    func_801C2FE0(D_8038D8D0->unk0, -10, 0x2D, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, D_801D8FA0, 0x64);
    func_801C2FE0(D_8038D8D0->unk0, -10, 0x12, 0, 0xFE, 0xF4, 0xC5, 0xFF, 0xD0, 0x6C, 0, 0xFF, D_801D8FA0, 0x64);
    return 2;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


s32 func_801EB444(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB454(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB464(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EB464 begin (tools/hh/data_splits.json) */
s32 (*D_801F4640[5])(s32, s32) = { func_801EACFC, func_801EAD90, func_801EB444, func_801EB454, func_801EB464 };
/* hh-data-storage after func_801EB464 end */




s32 func_801EB474(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB4B8(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EB4C8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB4D8(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB4E8(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EB4E8 begin (tools/hh/data_splits.json) */
s32 (*D_801F4654[5])(s32, s32) = { func_801EB474, func_801EB4B8, func_801EB4C8, func_801EB4D8, func_801EB4E8 };
/* hh-data-storage after func_801EB4E8 end */




s32 func_801EB4F8(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB53C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EB54C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB55C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB56C(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EB56C begin (tools/hh/data_splits.json) */
s32 (*D_801F4668[5])(s32, s32) = { func_801EB4F8, func_801EB53C, func_801EB54C, func_801EB55C, func_801EB56C };
/* hh-data-storage after func_801EB56C end */




s32 func_801EB57C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB5C0(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EB5D0(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB5E0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB5F0(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EB5F0 begin (tools/hh/data_splits.json) */
s32 (*D_801F467C[5])(s32, s32) = { func_801EB57C, func_801EB5C0, func_801EB5D0, func_801EB5E0, func_801EB5F0 };
/* hh-data-storage after func_801EB5F0 end */




s32 func_801EB600(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB644(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EB654(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB664(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB674(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EB674 begin (tools/hh/data_splits.json) */
s32 (*D_801F4690[5])(s32, s32) = { func_801EB600, func_801EB644, func_801EB654, func_801EB664, func_801EB674 };
/* hh-data-storage after func_801EB674 end */




s32 func_801EB684(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB6C8(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EB6D8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB6E8(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB6F8(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EB6F8 begin (tools/hh/data_splits.json) */
s32 (*D_801F46A4[5])(s32, s32) = { func_801EB684, func_801EB6C8, func_801EB6D8, func_801EB6E8, func_801EB6F8 };
/* hh-data-storage after func_801EB6F8 end */




s32 func_801EB708(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB74C(s32 arg0, s32 arg1) {
    f32 y;
    s32 i;

    y = -420.0f;
    for (i = 0; i < 12; i++) {
        O(i + 6)->unk4 = 0.0f;
        O(i + 6)->unk8 = y;
        y += 70.0f;
        O(i + 6)->unkC = 0.0f;
        O(i + 6)->unk12 = 0;
    }
    return 2;
}


#define P(i) (((func_801E390C_Struct2 **)D_8038D8D0)[i]->unk30)

s32 func_801EB8D8(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 12; i += 2) {
        if ((s32)P(i + 6)->unk8 >= 0x1A4) {
            P(i + 6)->unk8 = -420.0f;
        }
        P(i + 6)->unk8 += 5.0f;
        if ((s32)P(i + 7)->unk8 >= 0x1A4) {
            P(i + 7)->unk8 = -420.0f;
        }
        P(i + 7)->unk8 += 5.0f;
    }
    return 2;
}


s32 func_801EB9B0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB9C0(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EB9C0 begin (tools/hh/data_splits.json) */
s32 (*D_801F46B8[5])(s32, s32) = { func_801EB708, func_801EB74C, func_801EB8D8, func_801EB9B0, func_801EB9C0 };
void *D_801F46CC[8] = { D_801F4640, D_801F4654, D_801F4668, D_801F467C, D_801F4690, D_801F46A4, D_801F46B8, 0 };
/* hh-data-storage after func_801EB9C0 end */




s32 func_801EB9D0(s32 arg0, s32 arg1) {
    func_801C2420(0x11C, D_801E0A48);
    func_801CC318();
    func_801CC458(0, func_801DAE70 + 0x5C);
    return 1;
}



s32 func_801EBA1C(s32 arg0, s32 arg1) {
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    func_801CC530();
    return 2;
}


typedef struct func_801EBA6C_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801EBA6C_StructD;
typedef struct func_801EBA6C_StructC {
    u8 pad0[0x2C];
    func_801EBA6C_StructD *unk2C;
} func_801EBA6C_StructC;
typedef struct func_801EBA6C_StructB {
    u8 pad0[0x24];
    func_801EBA6C_StructC *unk24;
} func_801EBA6C_StructB;
typedef struct func_801EBA6C_StructA {
    u8 pad0[8];
    func_801EBA6C_StructB *unk8;
} func_801EBA6C_StructA;
s32 func_801EBA6C(s32 arg0, s32 arg1) {
    func_801EBA6C_StructC *temp_v0;

    temp_v0 = ((func_801EBA6C_StructA *) D_801DAB14)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((func_801EBA6C_StructA *) D_801DAB14)->unk8->unk24->unk2C->unk8 = 10.6999998f;
        ((func_801EBA6C_StructA *) D_801DAB14)->unk8->unk24->unk2C->unkC = (-1.79999995f);
        ((func_801EBA6C_StructA *) D_801DAB14)->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(0, 0x0348000F, 0x50, 0x1001, 1.0f);
        return 3;
    }
    return 2;
}


s32 func_801EBB30(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EBB40(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EBB40 begin (tools/hh/data_splits.json) */
s32 (*D_801F46EC[5])(s32, s32) = { func_801EB9D0, func_801EBA1C, func_801EBA6C, func_801EBB30, func_801EBB40 };
void *D_801F4700[2] = { D_801F46EC, 0 };
/* hh-data-storage after func_801EBB40 end */




s32 func_801EBB50(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 2);
    return 1;
}



s32 func_801EBBBC(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 func_801EBBEC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x40163F) != 0) {
        if (D_801BBD54 != 0) {
            return 2;
        } else {
            D_80089354 = 0;
            D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 1);
            return 3;
        }
    }
    return 2;
}



s32 func_801EBC74(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        return 0x4;
    }
    return 0x3;
}


s32 func_801EBC9C(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EBC9C begin (tools/hh/data_splits.json) */
s32 (*D_801F4708[5])(s32, s32) = { func_801EBB50, func_801EBBBC, func_801EBBEC, func_801EBC74, func_801EBC9C };
void *D_801F471C[2] = { D_801F4708, 0 };
/* hh-data-storage after func_801EBC9C end */




s32 func_801EBCAC(s32 arg0, s32 arg1) {
    func_8038D28C(0x161);
    return 1;
}


s32 func_801EBCD8(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EBCE8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EBCF8(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EBD08(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801EBD08 begin (tools/hh/data_splits.json) */
extern void *D_801F4618[];
s32 (*D_801F4724[5])(s32, s32) = { func_801EBCAC, func_801EBCD8, func_801EBCE8, func_801EBCF8, func_801EBD08 };
void *D_801F4738[2] = { D_801F4724, 0 };
void *D_801F4740[9] = { D_801F4618, D_801F4638, 0, D_801F46CC, D_801F4700, 0, D_801F471C, 0, D_801F4738 };
/* hh-data-storage after func_801EBD08 end */



s32 func_801EBD18(s32 arg0, s32 arg1) {
    func_8038BD50((-2.20000005f), 8.19999981f, 0xC0400000);
    D_8038BD88(33.4000015f, 15.8999996f, 0xC1C26666);
    return 1;
}


s32 func_801EBD70(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xB || func_801C1B1C() == 0) {
        return 1;
    }
    return 2;
}

#define func_801E1D84_StructA func_801E1D84_StructA__func_801EBDC4

struct func_801E1D84_StructA {
    u8 pad[0xC];
    s32 unkC;
};
struct func_801EBDC4_Struct {
    u8 pad[0x3C];
    s32 unk3C;
};
s32 func_801EBDC4(s32 arg0, s32 arg1) {
    if (((struct func_801EBDC4_Struct *)func_801BF6B0(4))->unk3C >= 8) {
        func_8038BD50(11.0f, 43.2000008f, 0xC1D26666);
        D_8038BD88(31.6000004f, 13.5f, 0xC1F33333);
        return 3;
    }
    return 2;
}
#undef func_801E1D84_StructA


s32 func_801EBE3C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xE) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}


s32 func_801EBE90(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x28) || (func_801C1B1C() == 0)) {
        return 4;
    }
    return 5;
}


s32 func_801EBEE4(s32 arg0, s32 arg1) {
    func_8038BD50(16.3999996f, 9.60000038f, 0xC089999A);
    D_8038BD88(30.7999992f, 13.8000002f, 0xC1BC0000);
    return 6;
}


s32 func_801EBF3C(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *temp = func_801BF6B0(7);

    if ((temp->unkC < 0x2D) || (func_801C1B1C() == 0)) {
        return 6;
    }
    return 7;
}


struct func_801EBF90_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 func_801EBF90(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x38) || (func_801C1B1C() == 0)) {
        return 7;
    }
    return 8;
}


s32 func_801EBFE4(s32 arg0, s32 arg1) {
    func_8038BED4();
    return 0x9;
}


s32 func_801EC00C(s32 arg0, s32 arg1)
{
  f32 k = -23.5f;
  f32 t0 = 30.7999992f;
  f32 t1 = 13.8000002f;
  if (1)
  {
    if (func_8038BEF8(0.0f, 3, 16.4f, 9.6f, (-4.30000019f), 29.3999996f, 9.30000019f, (-0.899999976f), t0, t1, k, t0, t1, k))
    {
      return 0xA;
    }
    return 9;
  }
}


s32 func_801EC0B8(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x3B || func_801C1B1C() == 0) {
        return 0xA;
    }
    return 0xB;
}


s32 func_801EC10C(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801EC11C(s32 arg0, s32 arg1) {
    return 12;
}

/* hh-data-storage after func_801EC11C begin (tools/hh/data_splits.json) */
s32 (*D_801F4764[13])(s32, s32) = { func_801EBD18, func_801EBD70, func_801EBDC4, func_801EBE3C, func_801EBE90, func_801EBEE4, func_801EBF3C, func_801EBF90, func_801EBFE4, func_801EC00C, func_801EC0B8, func_801EC10C, func_801EC11C };
void *D_801F4798[2] = { D_801F4764, 0 };
/* hh-data-storage after func_801EC11C end */




s32 func_801EC12C(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


s32 func_801EC168(s32 arg0, s32 arg1) {
    func_801CCE0C(2);
    func_801CCE88(0, 0x66, 0xE5, 0xFF);
    func_801CCEC8(0, 7, -7, -0x5A);
    func_801CCE88(1, 0x66, 0xE5, 0xFF);
    func_801CCEC8(1, -7, -7, -0x5A);
    func_801CCE50(0x46, 0x46, 0x46);
    return 2;
}


s32 func_801EC1F4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EC204(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EC214(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801EC224(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801EC234(s32 arg0, s32 arg1) {
    return 6;
}

/* hh-data-storage after func_801EC234 begin (tools/hh/data_splits.json) */
s32 (*D_801F47A0[7])(s32, s32) = { func_801EC12C, func_801EC168, func_801EC1F4, func_801EC204, func_801EC214, func_801EC224, func_801EC234 };
void *D_801F47BC[2] = { D_801F47A0, 0 };
/* hh-data-storage after func_801EC234 end */




s32 func_801EC244(s32 arg0, s32 arg1) {
    func_801C2420(0x2D3, func_8038DD54 + 0x14);
    return 1;
}

#define func_8038D854 func_8038D854__func_801EC278
/* starting point: func_801E25FC (file047), whose assembly is 95% the same as this function's */


struct func_801EC278_StructR {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct func_801EC278_StructQ {
    u8 pad0[0x2C];
    struct func_801EC278_StructR *unk2C;
};

struct func_801EC278_StructP {
    struct func_801EC278_StructQ *unk0;
};
extern struct func_801EC278_StructP *func_8038D854;

s32 func_801EC278(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D3, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 0.1f;
    func_8038D854->unk0->unk2C->unk1C = 0.1f;
    func_8038D854->unk0->unk2C->unk20 = 0.1f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}
#undef func_8038D854


s32 func_801EC370(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EC380(s32 arg0, s32 arg1) {
    return 3;
}

/* hh-data-storage after func_801EC380 begin (tools/hh/data_splits.json) */
s32 (*D_801F47C4[4])(s32, s32) = { func_801EC244, func_801EC278, func_801EC370, func_801EC380 };
void *D_801F47D4[2] = { D_801F47C4, 0 };
/* hh-data-storage after func_801EC380 end */




s32 func_801EC390(s32 arg0, s32 arg1) {
    func_801C2420(0x2D2, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D4, D_8038DDA8);
    D_8038BA70();
    func_801C2420(0x84, D_8038DDC0);
    D_8038BA70();
    return 1;
}


s32 func_801EC3FC(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 8; i++) {
        func_80005E44(D_8038D8CC, D_8038D88C);
    }
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D2, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D4, 0);
    func_8012C89C(D_8038D8CC, 2, 0x2D4, 1);
    func_8012C89C(D_8038D8CC, 3, 0x2D4, 2);
    func_8012C89C(D_8038D8CC, 4, 0x2D4, 3);
    func_8012C89C(D_8038D8CC, 5, 0x2D4, 5);
    func_8012C89C(D_8038D8CC, 6, 0x2D4, 6);
    func_8012C89C(D_8038D8CC, 7, 0x84, 0);
    O(0)->unk4 = 5120.0f;
    O(0)->unk8 = 0.0f;
    O(0)->unkC = 0.0f;
    O(0)->unk12 = 0;
    O(1)->unk4 = 5120.0f;
    O(1)->unk8 = 0.0f;
    O(1)->unkC = 0.0f;
    O(1)->unk12 = 0;
    O(2)->unk4 = 5120.0f;
    O(2)->unk8 = 0.0f;
    O(2)->unkC = 0.0f;
    O(2)->unk12 = 0;
    O(3)->unk4 = 5120.0f;
    O(3)->unk8 = 0.0f;
    O(3)->unkC = 0.0f;
    O(3)->unk12 = 0;
    O(4)->unk4 = 5120.0f;
    O(4)->unk8 = 0.0f;
    O(4)->unkC = 0.0f;
    O(4)->unk12 = 0;
    O(5)->unk4 = 5120.0f;
    O(5)->unk8 = 0.0f;
    O(5)->unkC = 0.0f;
    O(5)->unk12 = 0;
    O(6)->unk4 = 5120.0f;
    O(6)->unk8 = 0.0f;
    O(6)->unkC = 0.0f;
    O(6)->unk12 = 0;
    O(7)->unk4 = 5120.0f;
    O(7)->unk8 = 0.0f;
    O(7)->unkC = 0.0f;
    O(7)->unk12 = 0;
    return 2;
}


s32 func_801EC728(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EC738(s32 arg0, s32 arg1) {
    return 3;
}

/* hh-data-storage after func_801EC738 begin (tools/hh/data_splits.json) */
s32 (*D_801F47DC[4])(s32, s32) = { func_801EC390, func_801EC3FC, func_801EC728, func_801EC738 };
/* hh-data-storage after func_801EC738 end */




s32 func_801EC748(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EC78C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EC79C(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after func_801EC79C begin (tools/hh/data_splits.json) */
s32 (*D_801F47EC[3])(s32, s32) = { func_801EC748, func_801EC78C, func_801EC79C };
/* hh-data-storage after func_801EC79C end */




s32 func_801EC7AC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EC7F0(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EC800(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after func_801EC800 begin (tools/hh/data_splits.json) */
s32 (*D_801F47F8[3])(s32, s32) = { func_801EC7AC, func_801EC7F0, func_801EC800 };
/* hh-data-storage after func_801EC800 end */




s32 func_801EC810(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EC854(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EC864(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after func_801EC864 begin (tools/hh/data_splits.json) */
s32 (*D_801F4804[3])(s32, s32) = { func_801EC810, func_801EC854, func_801EC864 };
/* hh-data-storage after func_801EC864 end */




s32 func_801EC874(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EC8B8(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EC8C8(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after func_801EC8C8 begin (tools/hh/data_splits.json) */
s32 (*D_801F4810[3])(s32, s32) = { func_801EC874, func_801EC8B8, func_801EC8C8 };
/* hh-data-storage after func_801EC8C8 end */




s32 func_801EC8D8(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EC91C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EC92C(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after func_801EC92C begin (tools/hh/data_splits.json) */
s32 (*D_801F481C[3])(s32, s32) = { func_801EC8D8, func_801EC91C, func_801EC92C };
/* hh-data-storage after func_801EC92C end */




s32 func_801EC93C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EC980(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EC990(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after func_801EC990 begin (tools/hh/data_splits.json) */
s32 (*D_801F4828[3])(s32, s32) = { func_801EC93C, func_801EC980, func_801EC990 };
/* hh-data-storage after func_801EC990 end */




s32 func_801EC9A0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EC9E4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EC9F4(s32 arg0, s32 arg1) {
    return 2;
}

/* hh-data-storage after func_801EC9F4 begin (tools/hh/data_splits.json) */
s32 (*D_801F4834[3])(s32, s32) = { func_801EC9A0, func_801EC9E4, func_801EC9F4 };
void *D_801F4840[9] = { D_801F47DC, D_801F47EC, D_801F47F8, D_801F4804, D_801F4810, D_801F481C, D_801F4828, D_801F4834, 0 };
/* hh-data-storage after func_801EC9F4 end */




s32 func_801ECA04(s32 arg0, s32 arg1) {
    func_801C2420(0x11C, D_801E0A48);
    func_801CC318();
    func_801CC458(0, (u8 *)func_801DAE70 + 0x5C);
    func_801C2420(0x31, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, (u8 *)func_801DB190 + 8);
    func_801C2420(0x32, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DB258);
    func_801CC4C0(2, D_801DB25C);
    func_801C2420(0x57, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(3, (u8 *)func_801DAEE8 + 0x30);
    func_801CC4C0(3, (u8 *)func_801DAEE8 + 0x34);
    return 1;
}




s32 func_801ECAE8(s32 arg0, s32 arg1) {
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    func_801D2094(0);
    func_801D20A0(0);
    func_80005670(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8), D_801DB184);
    func_801D2704(0);
    func_801D2710(0);
    func_80005670(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8), D_801DB244);
    func_801D048C(0);
    func_801D03E0(0);
    func_801D03EC(0);
    func_80005670(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8) + 8), func_801DAEE8 + 0x1C);
    func_801CC530();
    return 2;
}


struct func_801ECBC4_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_801ECBC4_StructC {
    u8 pad0[0x2C];
    struct func_801ECBC4_StructD *unk2C;
};
struct func_801ECBC4_StructB {
    u8 pad0[0x24];
    struct func_801ECBC4_StructC *unk24;
};
struct func_801ECBC4_StructA {
    u8 pad0[8];
    struct func_801ECBC4_StructB *unk8;
};
s32 func_801ECBC4(s32 arg0, s32 arg1) {
    struct func_801ECBC4_StructC *temp_v0;

    temp_v0 = ((struct func_801ECBC4_StructA *) D_801DAB14)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct func_801ECBC4_StructA *) D_801DAB14)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801ECBC4_StructA *) D_801DAB14)->unk8->unk24->unk2C->unkC = 21.3999996f;
        ((struct func_801ECBC4_StructA *) D_801DAB14)->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(0, 0x03480010, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}


s32 func_801ECC8C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801ECC9C(s32 arg0, s32 arg1) {
    return 4;
}

/* hh-data-storage after func_801ECC9C begin (tools/hh/data_splits.json) */
s32 (*D_801F4864[5])(s32, s32) = { func_801ECA04, func_801ECAE8, func_801ECBC4, func_801ECC8C, func_801ECC9C };
/* hh-data-storage after func_801ECC9C end */




s32 func_801ECCAC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct func_801ECCF0_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801ECCF0_StructE;
typedef struct func_801ECCF0_StructD {
    u8 pad0[0x2C];
    func_801ECCF0_StructE *unk2C;
} func_801ECCF0_StructD;
typedef struct func_801ECCF0_StructC {
    u8 pad0[0x24];
    func_801ECCF0_StructD *unk24;
} func_801ECCF0_StructC;
typedef struct func_801ECCF0_StructB {
    u8 pad0[8];
    func_801ECCF0_StructC *unk8;
} func_801ECCF0_StructB;
typedef struct func_801ECCF0_StructA {
    u8 pad0[8];
    func_801ECCF0_StructB *unk8;
} func_801ECCF0_StructA;
s32 func_801ECCF0(s32 arg0, s32 arg1) {
    func_801ECCF0_StructD *temp_v0;

    temp_v0 = ((func_801ECCF0_StructA *) D_801DAB14)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((func_801ECCF0_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((func_801ECCF0_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = (-8.30000019f);
        ((func_801ECCF0_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(1, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801ECDC0(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801ECDD0(s32 arg0, s32 arg1) {
    return 3;
}

/* hh-data-storage after func_801ECDD0 begin (tools/hh/data_splits.json) */
s32 (*D_801F4878[4])(s32, s32) = { func_801ECCAC, func_801ECCF0, func_801ECDC0, func_801ECDD0 };
s32 D_801F4888 = 0;
s32 D_801F488C = 0;
/* hh-data-storage after func_801ECDD0 end */




s32 func_801ECDE0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801ECE24_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};
struct func_801ECE24_Ext {
    u8 pad0[0x2C];
    struct func_801ECE24_Y *unk2C;
};
struct func_801ECE24_Node {
    u8 pad0[8];
    struct func_801ECE24_Node *unk8;
    u8 pad1[0x18];
    struct func_801ECE24_Ext *unk24;
};
s32 func_801ECE24(s32 arg0, s32 arg1)
{
  struct func_801ECE24_Ext *temp_v0;
  temp_v0 = ((struct func_801ECE24_Node *) D_801DAB14)->unk8->unk8->unk8->unk24;
  if (temp_v0 != 0)
  {
    temp_v0->unk2C->unk4 = 22.2000008f;
    ((struct func_801ECE24_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((struct func_801ECE24_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unkC = -11.0f;
    ((struct func_801ECE24_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1333;
    func_801CC470(2, 0x03200000, 0, 0x1001, 1.0f);
    return 2;
  }
  return 1;
}


s32 func_801ECF08(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801ECF18(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 3) || (func_801C1B1C() == 0)) {
        return 3;
    }
    return 4;
}



s32 func_801ECF6C(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200005, 0, 0, 2.0f);
    return 5;
}



s32 func_801ECFBC(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 6;
    }
    return 5;
}


s32 func_801ECFFC(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 8 || func_801C1B1C() == 0) {
        return 6;
    }
    return 7;
}



s32 func_801ED050(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xB) || (func_801C1B1C() == 0)) {
        D_801F4888 = 0;
        return 7;
    }
    return 8;
}


typedef struct func_801ED0A8_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_801ED0A8_Leaf;

typedef struct func_801ED0A8_Mid {
    u8 pad0[0x2C];
    func_801ED0A8_Leaf *unk2C;
} func_801ED0A8_Mid;

typedef struct func_801ED0A8_Node {
    u8 pad0[8];
    struct func_801ED0A8_Node *unk8;
    u8 pad1[0x18];
    func_801ED0A8_Mid *unk24;
} func_801ED0A8_Node;

typedef struct func_801ED0A8_Base {
    u8 pad0[0x24];
    func_801ED0A8_Node *unk24;
} func_801ED0A8_Base;

s32 func_801ED0A8(s32 arg0, s32 arg1) {
    if (D_801F4888 >= 0x10) {
        ((func_801ED0A8_Base *)func_801DAAF0)->unk24->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
        func_801CC470(2, 0x01680003, 0, 0x1100, 1.0f);
        D_801F488C = 0;
        func_801C0D04(4, 2);
        return 9;
    }
    D_801F4888 += 1;
    return 8;
}


extern u8 D_801F5A6C[];
extern u8 D_801F5A70[];
typedef struct func_801ED14C_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801ED14C_Struct0;
#define FUNC_801ED14C_OBJ ((func_801ED14C_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 8) + 8) + 8) + 0x24) + 0x2C)))
extern s32 func_801D27D8(s32, s32);
extern void func_8038D33C(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
s32 func_801ED14C(s32 arg0, s32 arg1) {
    extern s32 func_801D277C();
    func_801ED14C_Struct0 *p;
    f32 n;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 turn_time = 0.5f;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 walk_time = 2.0f;

    if (D_801F488C == 0) goto case0;
    if (D_801F488C == 1) goto case1;
    if (D_801F488C == 2) goto case2;
    if (D_801F488C == 3) goto case3;
    return 9;
case0:
    if (func_801C0DE4(4, 2, turn_time) != 0) {
        func_801C0EB0(4, 2);
        D_801F488C = 1;
    }
    n = (f32)(u32)(turn_time * 30.0f);
    p = FUNC_801ED14C_OBJ;
    p->unk12 += -86.0f / n;
    goto end;
case1:
    p = FUNC_801ED14C_OBJ;
    n = (f32)(u32)(walk_time * 30.0f);
    *(f32 *)D_801F5A6C = (31.5f - p->unk4) / n;
    *(f32 *)D_801F5A70 = ((-22.7000008f) -p->unkC) / n;
    func_801C0D04(4, 2);
    D_801F488C = 2;
    goto end;
case2:
    if (func_801C0DE4(4, 2, walk_time) != 0) {
        func_801C0EB0(4, 2);
        func_801CC4D8(2, 0x03200000, 0, 0, 15.0f);
        D_801F488C = 3;
    }
    FUNC_801ED14C_OBJ->unk4 += *(f32 *)D_801F5A6C;
    FUNC_801ED14C_OBJ->unkC += *(f32 *)D_801F5A70;
    if (func_801D27D8(0x01680003, 0x14) != 0 || func_801D27D8(0x01680003, 0x28) != 0) {
        p = FUNC_801ED14C_OBJ;
        func_8038D33C(p->unk4, p->unk8, *(s32 *)&p->unkC, 0x663, 1.20000005f, 1.0f);
    }
    goto end;
case3:
    if (func_801D277C() == 0) {
        return 10;
    }
end:
    return 9;
}


s32 func_801ED51C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xE) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    return 0xB;
}


struct func_801ED570_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801ED570(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x11) || (func_801C1B1C() == 0)) {
        return 11;
    }
    return 12;
}



s32 func_801ED5C4(s32 arg0, s32 arg1) {
    D_801F488C = 0;
    return 0xD;
}



s32 func_801ED5DC(s32 arg0, s32 arg1) {
    switch (D_801F488C) {
    case 0:
        func_801D271C(1);
        func_801CC470(2, 0x0320000A, 0, 0, 5.0f);
        D_801F488C = 1;
        break;
    case 1:
        if (func_801D278C() != 0) {
            func_801CC470(2, 0x0320000B, 0, 0, 6.0f);
            D_801F488C = 2;
        }
        break;
    case 2:
        if (func_801D278C() != 0) {
            func_801CC470(2, 0x0320000B, 0, 0, 6.0f);
            D_801F488C = 3;
        }
        break;
    case 3:
        if (func_801D278C() != 0) {
            func_801CC470(2, 0x0320000C, 0, 0, 5.0f);
            D_801F488C = 4;
        }
        break;
    case 4:
        if (func_801D278C() != 0) {
            func_801D271C(0);
            return 14;
        }
        break;
    }
    return 13;
}


s32 func_801ED744(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x16) || (func_801C1B1C() == 0)) {
        return 14;
    }
    return 15;
}



s32 func_801ED798(s32 arg0, s32 arg1) {
    D_801F488C = 0;
    return 0x10;
}



s32 func_801ED7B0(s32 arg0, s32 arg1) {
    if (D_801F488C == 0) {
        goto case0;
    }
    if (D_801F488C == 1) {
        goto case1;
    }
    return 0x10;

case0:
    func_801D271C(1);
    func_801CC470(2, 0x03200006, 0, 0, 5.0f);
    D_801F488C = 1;
    goto done;

case1:
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 0x11;
    }

done:
    return 0x10;
}


s32 func_801ED850(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1B) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 func_801ED8A4(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200019, 0, 0, 5.0f);
    return 0x13;
}



s32 func_801ED8F4(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 20;
    }
    return 19;
}


s32 func_801ED934(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1E) || (func_801C1B1C() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 func_801ED988(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200002, 0, 0, 3.0f);
    return 0x16;
}



s32 func_801ED9D8(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 23;
    }
    return 22;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 func_801EDA18(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x23) || (func_801C1B1C() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 func_801EDA6C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x28) || (func_801C1B1C() == 0)) {
        return 24;
    }
    return 25;
}



s32 func_801EDAC0(s32 arg0, s32 arg1) {
    D_801F488C = 0;
    return 0x1A;
}



s32 func_801EDAD8(s32 arg0, s32 arg1) {
    if (D_801F488C == 0) {
        goto case0;
    }
    if (D_801F488C == 1) {
        goto case1;
    }
    return 0x1A;
case0:
    func_801D271C(1);
    func_801CC470(2, 0x03200015, 0, 0, 5.0f);
    D_801F488C = 1;
    goto done;
case1:
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 0x1B;
    }
done:
    return 0x1A;
}


s32 func_801EDB78(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *temp = func_801BF6B0(7);

    if ((temp->unkC < 0x2D) || (func_801C1B1C() == 0)) {
        return 27;
    }
    return 28;
}


s32 func_801EDBCC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x30) || (func_801C1B1C() == 0)) {
        return 0x1C;
    }
    D_801F488C = 0;
    return 0x1D;
}


s32 func_801EDC24(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200017, 0, 0, 3.0f);
    return 0x1E;
}



s32 func_801EDC74(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 31;
    }
    return 30;
}


s32 func_801EDCB4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x35) || (func_801C1B1C() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 func_801EDD08(s32 arg0, s32 arg1) {
    return 33;
}


s32 func_801EDD18(s32 arg0, s32 arg1) {
    return 33;
}

/* hh-data-storage after func_801EDD18 begin (tools/hh/data_splits.json) */
s32 (*D_801F4890[34])(s32, s32) = { func_801ECDE0, func_801ECE24, func_801ECF08, func_801ECF18, func_801ECF6C, func_801ECFBC, func_801ECFFC, func_801ED050, func_801ED0A8, func_801ED14C, func_801ED51C, func_801ED570, func_801ED5C4, func_801ED5DC, func_801ED744, func_801ED798, func_801ED7B0, func_801ED850, func_801ED8A4, func_801ED8F4, func_801ED934, func_801ED988, func_801ED9D8, func_801EDA18, func_801EDA6C, func_801EDAC0, func_801EDAD8, func_801EDB78, func_801EDBCC, func_801EDC24, func_801EDC74, func_801EDCB4, func_801EDD08, func_801EDD18 };
s32 D_801F4918 = 0;
/* hh-data-storage after func_801EDD18 end */




s32 func_801EDD28(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    func_801BF628(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F4918 = 0;
        return 1;
    }
    return 0;
}


struct func_801EDD74_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct func_801EDD74_Sub {
    u8 pad0[0x2C];
    struct func_801EDD74_Data *unk2C;
};
struct func_801EDD74_Node {
    u8 pad0[8];
    struct func_801EDD74_Node *unk8;
    u8 pad1[0x18];
    struct func_801EDD74_Sub *unk24;
};
s32 func_801EDD74(s32 arg0, s32 arg1) {
    struct func_801EDD74_Sub *temp_v0;

    temp_v0 = ((struct func_801EDD74_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 30.2999992f;
        ((struct func_801EDD74_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801EDD74_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -32.0f;
        ((struct func_801EDD74_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
        func_801CC470(3, 0x02A80004, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}



s32 func_801EDE6C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(2000000) != 0) {
        func_801CC470(3, 0x0348008C, 0, 0x1000, 2.0f);
        return 3;
    }
    return 2;
}



s32 func_801EDED0(s32 arg0, s32 arg1) {
    if (func_801D0408() != 0) {
        return 0x4;
    }
    return 0x3;
}


struct func_801EDF00_Struct {
    u8 pad[0x3C];
    s32 unk3C;
};

s32 func_801EDF00(s32 arg0, s32 arg1) {
    if (((struct func_801EDF00_Struct *) func_801BF6B0(4))->unk3C >= 8) {
        func_801CC4D8(3, 0x02A80004, 0, 0x1001, 20.0f);
        return 5;
    }
    return 4;
}


extern s32 func_801D03F8(void);
s32 func_801EDF64(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *a;

    if (func_801D03F8() == 0) {
        a = func_801BF6B0(7);
        if (a->unkC >= 0x26) {
            func_8038D28C(0x15E);
            func_801CC470(3, 0x02A80004, 0, 0x1100, 1.0f);
            return 6;
        }
    }
    return 5;
}


s32 func_801EDFE0(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801EDFF0(s32 arg0, s32 arg1) {
    return 7;
}

/* hh-data-storage after func_801EDFF0 begin (tools/hh/data_splits.json) */
s32 (*D_801F491C[8])(s32, s32) = { func_801EDD28, func_801EDD74, func_801EDE6C, func_801EDED0, func_801EDF00, func_801EDF64, func_801EDFE0, func_801EDFF0 };
void *D_801F493C[5] = { D_801F4864, D_801F4878, D_801F4890, D_801F491C, 0 };
/* hh-data-storage after func_801EDFF0 end */




s32 func_801EE000(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xF4240) != 0) {
        if (D_801BBD54 != 0) {
            return 0;
        }
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 2);
        return 1;
    }
    return 0;
}



s32 func_801EE088(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        D_80089354 = 0;
        return 0x2;
    }
    return 0x1;
}


s32 func_801EE0B8(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 0x38) || (func_801C1B1C() == 0)) {
        return 2;
    }
    return 3;
}


s32 func_801EE10C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x5A, 0, 1);
    return 4;
}



s32 func_801EE178(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    return 5;
}


s32 func_801EE1A0(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x3B || func_801C1B1C() == 0) {
        return 0x5;
    }
    return 0x6;
}


s32 func_801EE1F4(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801EE204(s32 arg0, s32 arg1) {
    return 7;
}

/* hh-data-storage after func_801EE204 begin (tools/hh/data_splits.json) */
s32 (*D_801F4950[8])(s32, s32) = { func_801EE000, func_801EE088, func_801EE0B8, func_801EE10C, func_801EE178, func_801EE1A0, func_801EE1F4, func_801EE204 };
void *D_801F4970[2] = { D_801F4950, 0 };
/* hh-data-storage after func_801EE204 end */



extern u8 D_801F33A0[];

s32 func_801EE214(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x1E8480) != 0) {
        func_8038CB60(0.0f, D_801F33A0);
        return 1;
    }
    return 0;
}



s32 func_801EE264(s32 arg0, s32 arg1) {
    u8 *obj;

    if (func_8038CBF0() != 0) {
        obj = func_801BF6B0(4);
        if (*(s32 *)(obj + 0x54) >= 4) {
            return 2;
        }
    }
    return 1;
}


typedef struct func_801EE2B4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EE2B4_Struct;

extern func_801EE2B4_Struct D_801F4978;

s32 func_801EE2B4(s32 arg0, s32 arg1) {
    func_801EE2B4_Struct sp1C;

    sp1C = D_801F4978;
    func_801C18CC(1, &sp1C);
    return 0x3;
}

/* hh-data-storage after func_801EE2B4 begin (tools/hh/data_splits.json) */
func_801EE2B4_Struct D_801F4978 = { 4, 2, 3 };
/* hh-data-storage after func_801EE2B4 end */




s32 func_801EE304(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3;
    }
    return 0x4;
}


extern u8 D_801F346C[];

s32 func_801EE334(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F346C);
    return 5;
}



s32 func_801EE368(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 func_801EE398(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x7;
}


typedef struct func_801EE3C0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EE3C0_Struct;

extern func_801EE3C0_Struct D_801F4984;

s32 func_801EE3C0(s32 arg0, s32 arg1) {
    func_801EE3C0_Struct sp1C;

    sp1C = D_801F4984;
    func_801C18CC(1, &sp1C);
    return 0x8;
}

/* hh-data-storage after func_801EE3C0 begin (tools/hh/data_splits.json) */
func_801EE3C0_Struct D_801F4984 = { 4, 2, 6 };
/* hh-data-storage after func_801EE3C0 end */




s32 func_801EE410(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x8;
    }
    return 0x9;
}


s32 func_801EE440(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xA;
}


typedef struct func_801EE468_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EE468_Struct;

extern func_801EE468_Struct D_801F4990;

s32 func_801EE468(s32 arg0, s32 arg1) {
    func_801EE468_Struct sp18;

    sp18 = D_801F4990;
    func_801C18CC(2, &sp18);
    return 0xB;
}

/* hh-data-storage after func_801EE468 begin (tools/hh/data_splits.json) */
func_801EE468_Struct D_801F4990 = { 0, 0, 1, 4, 2, 7 };
/* hh-data-storage after func_801EE468 end */




s32 func_801EE4D0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xB;
    }
    return 0xC;
}


s32 func_801EE500(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xD;
}


typedef struct func_801EE528_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EE528_Struct;

extern func_801EE528_Struct D_801F49A8;

s32 func_801EE528(s32 arg0, s32 arg1) {
    func_801EE528_Struct sp18;

    sp18 = D_801F49A8;
    func_801C18CC(2, &sp18);
    return 0xE;
}

/* hh-data-storage after func_801EE528 begin (tools/hh/data_splits.json) */
func_801EE528_Struct D_801F49A8 = { 0, 0, 3, 4, 2, 0xa };
/* hh-data-storage after func_801EE528 end */




s32 func_801EE590(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 func_801EE5C0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x10;
}


typedef struct func_801EE5E8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EE5E8_Struct;

extern func_801EE5E8_Struct D_801F49C0;

s32 func_801EE5E8(s32 arg0, s32 arg1) {
    func_801EE5E8_Struct sp1C;

    sp1C = D_801F49C0;
    func_801C18CC(1, &sp1C);
    return 0x11;
}

/* hh-data-storage after func_801EE5E8 begin (tools/hh/data_splits.json) */
func_801EE5E8_Struct D_801F49C0 = { 4, 2, 0xb };
/* hh-data-storage after func_801EE5E8 end */




s32 func_801EE638(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x11;
    }
    return 0x12;
}


extern u8 D_801F34B8[];

s32 func_801EE668(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F34B8);
    return 19;
}



s32 func_801EE69C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 func_801EE6CC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x15;
}


typedef struct func_801EE6F4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EE6F4_Struct;

extern func_801EE6F4_Struct D_801F49CC;

s32 func_801EE6F4(s32 arg0, s32 arg1) {
    func_801EE6F4_Struct sp1C;

    sp1C = D_801F49CC;
    func_801C18CC(1, &sp1C);
    return 0x16;
}

/* hh-data-storage after func_801EE6F4 begin (tools/hh/data_splits.json) */
func_801EE6F4_Struct D_801F49CC = { 4, 2, 0xe };
/* hh-data-storage after func_801EE6F4 end */




s32 func_801EE744(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x16;
    }
    return 0x17;
}


extern u8 D_801F35A8[];

s32 func_801EE774(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F35A8);
    return 24;
}



s32 func_801EE7A8(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x19;
    }
    return 0x18;
}


s32 func_801EE7D8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1A;
}


typedef struct func_801EE800_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EE800_Struct;

extern func_801EE800_Struct D_801F49D8;

s32 func_801EE800(s32 arg0, s32 arg1) {
    func_801EE800_Struct sp1C;

    sp1C = D_801F49D8;
    func_801C18CC(1, &sp1C);
    return 0x1B;
}

/* hh-data-storage after func_801EE800 begin (tools/hh/data_splits.json) */
func_801EE800_Struct D_801F49D8 = { 4, 2, 0x11 };
/* hh-data-storage after func_801EE800 end */




s32 func_801EE850(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1B;
    }
    return 0x1C;
}


s32 func_801EE880(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1D;
}


typedef struct func_801EE8A8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EE8A8_Struct;

extern func_801EE8A8_Struct D_801F49E4;

s32 func_801EE8A8(s32 arg0, s32 arg1) {
    func_801EE8A8_Struct sp1C;

    sp1C = D_801F49E4;
    func_801C18CC(1, &sp1C);
    return 0x1E;
}

/* hh-data-storage after func_801EE8A8 begin (tools/hh/data_splits.json) */
func_801EE8A8_Struct D_801F49E4 = { 4, 2, 0x14 };
/* hh-data-storage after func_801EE8A8 end */




s32 func_801EE8F8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1E;
    }
    return 0x1F;
}


extern u8 D_801F3728[];

s32 func_801EE928(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F3728);
    return 32;
}



s32 func_801EE95C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x21;
    }
    return 0x20;
}


s32 func_801EE98C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x22;
}


typedef struct func_801EE9B4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EE9B4_Struct;

extern func_801EE9B4_Struct D_801F49F0;

s32 func_801EE9B4(s32 arg0, s32 arg1) {
    func_801EE9B4_Struct sp1C;

    sp1C = D_801F49F0;
    func_801C18CC(1, &sp1C);
    return 0x23;
}

/* hh-data-storage after func_801EE9B4 begin (tools/hh/data_splits.json) */
func_801EE9B4_Struct D_801F49F0 = { 4, 2, 0x17 };
/* hh-data-storage after func_801EE9B4 end */




s32 func_801EEA04(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x23;
    }
    return 0x24;
}


s32 func_801EEA34(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x25;
}


extern u8 D_801F37C0[];

s32 func_801EEA5C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F37C0);
    return 38;
}



s32 func_801EEA90(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x27;
    }
    return 0x26;
}


typedef struct func_801EEAC0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EEAC0_Struct;

extern func_801EEAC0_Struct D_801F49FC;

s32 func_801EEAC0(s32 arg0, s32 arg1) {
    func_801EEAC0_Struct sp18;

    sp18 = D_801F49FC;
    func_801C18CC(2, &sp18);
    return 0x28;
}

/* hh-data-storage after func_801EEAC0 begin (tools/hh/data_splits.json) */
func_801EEAC0_Struct D_801F49FC = { 0, 0, 4, 4, 2, 0x18 };
/* hh-data-storage after func_801EEAC0 end */




s32 func_801EEB28(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x28;
    }
    return 0x29;
}


extern u8 D_801F37EC[];

s32 func_801EEB58(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F37EC);
    return 42;
}



s32 func_801EEB8C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x2B;
    }
    return 0x2A;
}


s32 func_801EEBBC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2C;
}


typedef struct func_801EEBE4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EEBE4_Struct;

extern func_801EEBE4_Struct D_801F4A14;

s32 func_801EEBE4(s32 arg0, s32 arg1) {
    func_801EEBE4_Struct sp18;

    sp18 = D_801F4A14;
    func_801C18CC(2, &sp18);
    return 0x2D;
}

/* hh-data-storage after func_801EEBE4 begin (tools/hh/data_splits.json) */
func_801EEBE4_Struct D_801F4A14 = { 0, 0, 6, 4, 2, 0x1b };
/* hh-data-storage after func_801EEBE4 end */




s32 func_801EEC4C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2D;
    }
    return 0x2E;
}


s32 func_801EEC7C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2F;
}


typedef struct func_801EECA4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EECA4_Struct;

extern func_801EECA4_Struct D_801F4A2C;

s32 func_801EECA4(s32 arg0, s32 arg1) {
    func_801EECA4_Struct sp1C;

    sp1C = D_801F4A2C;
    func_801C18CC(1, &sp1C);
    return 0x30;
}

/* hh-data-storage after func_801EECA4 begin (tools/hh/data_splits.json) */
func_801EECA4_Struct D_801F4A2C = { 4, 2, 0x1c };
/* hh-data-storage after func_801EECA4 end */




s32 func_801EECF4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x30;
    }
    return 0x31;
}


extern u8 D_801F38E4[];

s32 func_801EED24(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F38E4);
    return 50;
}



s32 func_801EED58(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x33;
    }
    return 0x32;
}


s32 func_801EED88(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x34;
}


typedef struct func_801EEDB0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EEDB0_Struct;

extern func_801EEDB0_Struct D_801F4A38;

s32 func_801EEDB0(s32 arg0, s32 arg1) {
    func_801EEDB0_Struct sp1C;

    sp1C = D_801F4A38;
    func_801C18CC(1, &sp1C);
    return 0x35;
}

/* hh-data-storage after func_801EEDB0 begin (tools/hh/data_splits.json) */
func_801EEDB0_Struct D_801F4A38 = { 4, 2, 0x1f };
/* hh-data-storage after func_801EEDB0 end */




s32 func_801EEE00(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x35;
    }
    return 0x36;
}


s32 func_801EEE30(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x37;
}


typedef struct func_801EEE58_Struct {
    s32 w[9];
} func_801EEE58_Struct;

extern func_801EEE58_Struct D_801F4A44;

s32 func_801EEE58(s32 arg0, s32 arg1) {
    func_801EEE58_Struct sp1C;

    sp1C = D_801F4A44;
    func_801C18CC(3, &sp1C);
    return 56;
}

/* hh-data-storage after func_801EEE58 begin (tools/hh/data_splits.json) */
func_801EEE58_Struct D_801F4A44 = { { 0, 0, 7, 6, 0, 2, 8, 0, 1 } };
/* hh-data-storage after func_801EEE58 end */




s32 func_801EEEBC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x38;
    }
    return 0x39;
}


s32 func_801EEEEC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3A;
}


typedef struct func_801EEF14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EEF14_Struct;

extern func_801EEF14_Struct D_801F4A68;

s32 func_801EEF14(s32 arg0, s32 arg1) {
    func_801EEF14_Struct sp18;

    sp18 = D_801F4A68;
    func_801C18CC(2, &sp18);
    return 0x3B;
}

/* hh-data-storage after func_801EEF14 begin (tools/hh/data_splits.json) */
func_801EEF14_Struct D_801F4A68 = { 0, 0, 0xa, 6, 0, 5 };
/* hh-data-storage after func_801EEF14 end */




s32 func_801EEF7C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3B;
    }
    return 0x3C;
}


s32 func_801EEFAC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3D;
}


s32 func_801EEFD4(s32 arg0, s32 arg1) {
    return 62;
}


s32 func_801EEFE4(s32 arg0, s32 arg1) {
    return 62;
}

/* hh-data-storage after func_801EEFE4 begin (tools/hh/data_splits.json) */
s32 (*D_801F4A80[63])(s32, s32) = { func_801EE214, func_801EE264, func_801EE2B4, func_801EE304, func_801EE334, func_801EE368, func_801EE398, func_801EE3C0, func_801EE410, func_801EE440, func_801EE468, func_801EE4D0, func_801EE500, func_801EE528, func_801EE590, func_801EE5C0, func_801EE5E8, func_801EE638, func_801EE668, func_801EE69C, func_801EE6CC, func_801EE6F4, func_801EE744, func_801EE774, func_801EE7A8, func_801EE7D8, func_801EE800, func_801EE850, func_801EE880, func_801EE8A8, func_801EE8F8, func_801EE928, func_801EE95C, func_801EE98C, func_801EE9B4, func_801EEA04, func_801EEA34, func_801EEA5C, func_801EEA90, func_801EEAC0, func_801EEB28, func_801EEB58, func_801EEB8C, func_801EEBBC, func_801EEBE4, func_801EEC4C, func_801EEC7C, func_801EECA4, func_801EECF4, func_801EED24, func_801EED58, func_801EED88, func_801EEDB0, func_801EEE00, func_801EEE30, func_801EEE58, func_801EEEBC, func_801EEEEC, func_801EEF14, func_801EEF7C, func_801EEFAC, func_801EEFD4, func_801EEFE4 };
void *D_801F4B7C[2] = { D_801F4A80, 0 };
/* hh-data-storage after func_801EEFE4 end */




s32 func_801EEFF4(s32 arg0, s32 arg1) {
    func_8038D28C(0x89);
    func_8038D28C(0x162);
    return 1;
}


s32 func_801EF028(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x38) || (func_801C1B1C() == 0)) {
        return 1;
    }
    func_8038D28C(0x6AC);
    func_8038D28C(0xA);
    return 2;
}


s32 func_801EF08C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EF09C(s32 arg0, s32 arg1) {
    return 3;
}

/* hh-data-storage after func_801EF09C begin (tools/hh/data_splits.json) */
s32 (*D_801F4B84[4])(s32, s32) = { func_801EEFF4, func_801EF028, func_801EF08C, func_801EF09C };
void *D_801F4B94[2] = { D_801F4B84, 0 };
void *D_801F4B9C[9] = { D_801F4798, D_801F47BC, D_801F47D4, D_801F4840, D_801F493C, 0, D_801F4970, D_801F4B7C, D_801F4B94 };
/* hh-data-storage after func_801EF09C end */



extern void func_8038BD88(f32, f32, f32);

s32 func_801EF0AC(s32 arg0, s32 arg1) {
    func_8038BD50(-5120.0f, 0.0f, 0x41A00000);
    func_8038BD88(-5120.0f, 0.0f, 0.0f);
    return 1;
}



s32 func_801EF0FC(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 3) || (func_801C1B1C() == 0)) {
        return 1;
    }
    return 2;
}


s32 func_801EF150(s32 arg0, s32 arg1) {
    func_8038BD50(28.3999996f, 71.0f, 0xC0F33333);
    D_8038BD88(5.5999999f, 10.8000002f, 0xC1B80000);
    return 3;
}


s32 func_801EF1A8(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xB || func_801C1B1C() == 0) {
        return 3;
    }
    return 4;
}


s32 func_801EF1FC(s32 arg0, s32 arg1) {
    func_8038BED4();
    return 0x5;
}


s32 func_801EF224(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 10.0f, 28.4f, 71.0f, (-7.5999999f), 15.3000002f,
                      44.5f, -9.0f, 5.5999999f, 10.8000002f, -23.0f,
                      4.80000019f, 10.3999996f, (-21.2999992f)) != 0) {
        return 6;
    }
    return 5;
}


s32 func_801EF2E4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xE) || (func_801C1B1C() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 func_801EF338(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801EF348(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801EF358(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x39FBBF) != 0) {
        func_8038BED4();
        return 0xA;
    }
    return 9;
}


s32 func_801EF3A4(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 10.6999998f, 1.6f, 9.8f, (-36.5999985f), 1.20000005f, 20.6000004f, -35.0f, 2.4000001f, 9.39999962f, -17.0f, 2.29999995f, 17.5f, 15.6999998f) != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 func_801EF468(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801EF478(s32 arg0, s32 arg1) {
    return 12;
}

/* hh-data-storage after func_801EF478 begin (tools/hh/data_splits.json) */
s32 (*D_801F4BC0[13])(s32, s32) = { func_801EF0AC, func_801EF0FC, func_801EF150, func_801EF1A8, func_801EF1FC, func_801EF224, func_801EF2E4, func_801EF338, func_801EF348, func_801EF358, func_801EF3A4, func_801EF468, func_801EF478 };
void *D_801F4BF4[2] = { D_801F4BC0, 0 };
/* hh-data-storage after func_801EF478 end */




s32 func_801EF488(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


s32 func_801EF4C4(s32 arg0, s32 arg1) {
    func_801CCE0C(2);
    func_801CCE88(0, 0x66, 0xE5, 0xFF);
    func_801CCEC8(0, 7, -7, -0x5A);
    func_801CCE88(1, 0x66, 0xE5, 0xFF);
    func_801CCEC8(1, -7, -7, -0x5A);
    func_801CCE50(0x46, 0x46, 0x46);
    return 2;
}


void func_801EF550(void) {
    s32 n;
    f32 t = 3.14159274f;
    static f32 sPhase = 0.0f;
    f32 t2;
    s8 z;
    s8 x;
    s8 y;

    t2 = t + t;
    sPhase += 0.1f;
    if (t2 < sPhase) {
        sPhase = 0.0f;
    }
    n = 100;
    func_801CCE0C(2);
    func_801CCE50(0x32, 0x32, 0x32);
    x = func_80032720(sPhase) * 80.0f;
    y = func_80029280(sPhase) * 80.0f;
    func_801CCE88(0, n * 0.8, n * 0.25, n * 0.1);
    func_801CCEC8(0, 20, x, y);
    func_801CCE88(1, n * 0.8, n * 0.25, n * 0.1);
    x = func_80032720(sPhase + 3.14159274f) * 80.0f;
    z = func_80029280(sPhase + 3.14159274f) * 80.0f;
    func_801CCEC8(1, 20, x, z);
}


s32 func_801EF890(s32 arg0, s32 arg1) {
    func_801EF550();
    return 0x3;
}


s32 func_801EF8B8(s32 arg0, s32 arg1) {
    func_801EF550();
    return 0x3;
}


s32 func_801EF8E0(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801EF8F0(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801EF900(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801EF910(s32 arg0, s32 arg1) {
    func_801C2420(0x2D3, func_8038DD54 + 0x14);
    return 1;
}

#define func_8038D854 func_8038D854__func_801EF944


struct func_801EF944_StructR {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct func_801EF944_StructQ {
    u8 pad0[0x2C];
    struct func_801EF944_StructR *unk2C;
};

struct func_801EF944_StructP {
    struct func_801EF944_StructQ *unk0;
};
extern struct func_801EF944_StructP *func_8038D854;

s32 func_801EF944(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D3, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 0.1f;
    func_8038D854->unk0->unk2C->unk1C = 0.1f;
    func_8038D854->unk0->unk2C->unk20 = 0.1f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}
#undef func_8038D854


s32 func_801EFA3C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EFA4C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EFA5C(s32 arg0, s32 arg1) {
    func_801C2420(0x2D2, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D4, D_8038DDA8);
    D_8038BA70();
    return 1;
}

#define func_801E390C_Struct1 func_801E390C_Struct1__func_801EFAB0
#define func_801E390C_Struct2 func_801E390C_Struct2__func_801EFAB0
#define func_801E390C_Struct3 func_801E390C_Struct3__func_801EFAB0

typedef struct func_801E390C_Struct3 {
    u8 pad0[8];
    f32 unk8;
} func_801E390C_Struct3;
typedef struct func_801E390C_Struct2 {
    u8 pad0[0x30];
    func_801E390C_Struct3 *unk30;
} func_801E390C_Struct2;
typedef struct func_801E390C_Struct1 {
    func_801E390C_Struct2 *unk0;
} func_801E390C_Struct1;
struct func_801EFAB0_S1 { u8 pad0[4]; f32 x; f32 y; f32 z; u8 pad1[2]; s16 h; u8 pad2[4]; f32 a; f32 b; f32 c; };
struct func_801EFAB0_S0 { u8 pad[0x30]; struct func_801EFAB0_S1 *p; };
#define Q(i) ((struct func_801EFAB0_S0 **)D_8038D8D0)[i]->p
s32 func_801EFAB0(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i != 8; i++) {
        func_80005E44(D_8038D8CC, D_8038D88C);
    }
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D2, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D4, 0);
    func_8012C89C(D_8038D8CC, 2, 0x2D4, 1);
    func_8012C89C(D_8038D8CC, 3, 0x2D4, 2);
    func_8012C89C(D_8038D8CC, 4, 0x2D4, 3);
    func_8012C89C(D_8038D8CC, 5, 0x2D4, 5);
    func_8012C89C(D_8038D8CC, 6, 0x2D4, 6);
    func_8012C89C(D_8038D8CC, 7, 0x2D3, 1);
    Q(0)->x = 0.0f; Q(0)->y = 0.0f; Q(0)->z = -42.0f; Q(0)->h = 0;
    Q(1)->x = 0.0f; Q(1)->y = 0.0f; Q(1)->z = -42.0f; Q(1)->h = 0;
    Q(2)->x = 0.0f; Q(2)->y = 0.0f; Q(2)->z = -42.0f; Q(2)->h = 0;
    Q(3)->x = 5120.0f; Q(3)->y = 0.0f; Q(3)->z = 0.0f; Q(3)->h = 0;
    Q(4)->x = 5120.0f; Q(4)->y = 0.0f; Q(4)->z = 0.0f; Q(4)->h = 0;
    Q(5)->x = 5120.0f; Q(5)->y = 0.0f; Q(5)->z = 0.0f; Q(5)->h = 0;
    Q(6)->x = 5120.0f; Q(6)->y = 0.0f; Q(6)->z = 0.0f; Q(6)->h = 0;
    Q(7)->x = 0.0f; Q(7)->y = 0.0f; Q(7)->z = 44.0f; Q(7)->h = 0x1000;
    Q(7)->a = 0.600000024f;
    Q(7)->b = 0.649999976f;
    Q(7)->c = 1.0f;
    return 2;
}
#undef func_801E390C_Struct1
#undef func_801E390C_Struct2
#undef func_801E390C_Struct3


s32 func_801EFE38(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EFE48(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801EFE58(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EFE9C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EFEAC(s32 arg0, s32 arg1) {
    return 2;
}



s32 func_801EFEBC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EFF00(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EFF10(s32 arg0, s32 arg1) {
    return 2;
}



s32 func_801EFF20(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EFF64(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EFF74(s32 arg0, s32 arg1) {
    return 2;
}



s32 func_801EFF84(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EFFC8(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EFFD8(s32 arg0, s32 arg1) {
    return 2;
}



s32 func_801EFFE8(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F002C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F003C(s32 arg0, s32 arg1) {
    return 2;
}



s32 func_801F004C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F0090(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F00A0(s32 arg0, s32 arg1) {
    return 2;
}



s32 func_801F00B0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F00F4(s32 arg0, s32 arg1) {
    return 2;
}



s32 func_801F0104(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xCDFE60) != 0) {
        func_8038D28C(0x121);
        return 3;
    }
    return 2;
}


s32 func_801F0150(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F0160(s32 arg0, s32 arg1) {
    func_801C2420(0x11C, D_801E0A48);
    func_801CC318();
    func_801CC458(0, func_801DAE70 + 0x5C);
    func_801CC4C0(0, func_801DAE70 + 0x60);
    func_801C2420(0x31, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, func_801DB190 + 8);
    func_801C2420(0x32, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DB258);
    func_801CC4C0(2, D_801DB25C);
    func_801C2420(0x57, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(3, func_801DAEE8 + 0x30);
    return 1;
}




s32 func_801F0244(s32 arg0, s32 arg1) {
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    func_801D2094(0);
    func_801D20A0(0);
    func_80005670(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8), D_801DB184);
    func_801D2704(0);
    func_801D2710(0);
    func_80005670(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8), D_801DB244);
    func_801D048C(0);
    func_801D03E0(0);
    func_801D03EC(0);
    func_80005670(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8) + 8), func_801DAEE8 + 0x1C);
    func_801CC530();
    return 2;
}


s32 func_801F0320(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)(*(u8 **)(D_801DAB14 + 0x8) + 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 0x4) = 2.4000001f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 0x8) + 0x24) + 0x2C) + 0xC) = (-9.60000038f);
        *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 0x8) + 0x24) + 0x2C) + 0x12) = 0;
        func_801CC470(0, 0x03480012, 0, 0x1001, 1.0f);
        return 3;
    }
    return 2;
}


s32 func_801F03E4(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xB || func_801C1B1C() == 0) {
        return 3;
    }
    return 4;
}



s32 func_801F0438(s32 arg0, s32 arg1) {
    func_801CC470(0, 0x3480012, 0, 0, 6.0f);
    return 5;
}


extern s32 func_801CFE28(s32 a0, s32 a1);
struct func_801F0480_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct func_801F0480_StructC {
    u8 pad0[0x2C];
    struct func_801F0480_StructD *unk2C;
};
struct func_801F0480_StructB {
    u8 pad0[0x24];
    struct func_801F0480_StructC *unk24;
};
struct func_801F0480_StructA {
    u8 pad0[8];
    struct func_801F0480_StructB *unk8;
};
struct func_801F0480_Root {
    u8 pad0[0x24];
    struct func_801F0480_StructA *unk24;
};
s32 func_801F0480(s32 arg0, s32 arg1) {
    struct func_801F0480_StructD *temp_v0;

    if (func_801CFE28(0x03480012, 0xDE) != 0) {
        temp_v0 = ((struct func_801F0480_Root *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        func_8038D33C(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x164, 1.20000005f, 1.0f);
    }
    if (func_801CFD50() != 0) {
        return 6;
    }
    return 5;
}


s32 func_801F0508(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xE) || (func_801C1B1C() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 func_801F055C(s32 arg0, s32 arg1) {
    return 8;
}


extern s32 D_801F4CC8;

s32 func_801F056C(s32 arg0, s32 arg1) {
    D_801F4CC8 = 0;
    return 0x9;
}


extern s32 D_801CFD40();

s32 func_801F0584(s32 arg0, s32 arg1) {
    if (D_801F4CC8 == 0) {
        goto case0;
    }
    if (D_801F4CC8 == 1) {
        goto case1;
    }
    return 9;
case0:
    func_801CC4D8(0, 0x02A80016, 0, 0, 15.0f);
    D_801F4CC8 = 1;
    goto end9;
case1:
    if (D_801CFD40() == 0) {
        func_801CC470(0, 0x02A80016, 0, 0, 3.0f);
        return 0xA;
    }
end9:
    return 9;
}


struct func_801F0634_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct func_801F0634_Struct3 {
    u8 pad0[0x2C];
    struct func_801F0634_Struct4 *unk2C;
};
struct func_801F0634_Struct2 {
    u8 pad0[0x24];
    struct func_801F0634_Struct3 *unk24;
};
struct func_801F0634_Struct1 {
    u8 pad0[8];
    struct func_801F0634_Struct2 *unk8;
};
s32 func_801F0634(s32 arg0, s32 arg1) {
    struct func_801F0634_Struct4 *temp_v0;

    if ((func_801CFE28(0x02A80016, 0xB4) != 0) || (func_801CFE28(0x02A80016, 0xD2) != 0) || (func_801CFE28(0x02A80016, 0xF9) != 0) || (func_801CFE28(0x02A80016, 0x126) != 0) || (func_801CFE28(0x02A80016, 0x147) != 0)) {
        temp_v0 = (*(struct func_801F0634_Struct1 **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        func_8038D33C(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x664, 1.20000005f, 1.0f);
    }
    return 0xA;
}



s32 func_801F06FC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct func_801F0740_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801F0740_StructE;
typedef struct func_801F0740_StructD {
    u8 pad0[0x2C];
    func_801F0740_StructE *unk2C;
} func_801F0740_StructD;
typedef struct func_801F0740_StructC {
    u8 pad0[0x24];
    func_801F0740_StructD *unk24;
} func_801F0740_StructC;
typedef struct func_801F0740_StructB {
    u8 pad0[8];
    func_801F0740_StructC *unk8;
} func_801F0740_StructB;
typedef struct func_801F0740_StructA {
    u8 pad0[8];
    func_801F0740_StructB *unk8;
} func_801F0740_StructA;
s32 func_801F0740(s32 arg0, s32 arg1) {
    func_801F0740_StructD *temp_v0;

    temp_v0 = ((func_801F0740_StructA *) D_801DAB14)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((func_801F0740_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((func_801F0740_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = (-8.30000019f);
        ((func_801F0740_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(1, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801F0810(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F0820(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F0830(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct func_801F0874_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};

struct func_801F0874_Ext {
    u8 pad0[0x2C];
    struct func_801F0874_Y *unk2C;
};

struct func_801F0874_Node {
    u8 pad0[8];
    struct func_801F0874_Node *unk8;
    u8 pad1[0x18];
    struct func_801F0874_Ext *unk24;
};

#define N ((struct func_801F0874_Node *)D_801DAB14)

s32 func_801F0874(s32 arg0, s32 arg1)
{
  struct func_801F0874_Ext *temp_v0;
  temp_v0 = N->unk8->unk8->unk8->unk24;
  if (temp_v0 != 0)
  {
    temp_v0->unk2C->unk4 = 5120.0f;
    N->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    N->unk8->unk8->unk8->unk24->unk2C->unkC = -11.0f;
    N->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1333;
    func_801CC470(2, 0x03200000, 0, 0x1001, 1.0f);
    return 2;
  }
  return 1;
}


s32 func_801F0958(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F0968(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F0978(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200005, 0, 0x1000, 2.0f);
    return 5;
}



s32 func_801F09C8(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 6;
    }
    return 5;
}


s32 func_801F0A08(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 8 || func_801C1B1C() == 0) {
        return 6;
    }
    return 7;
}


s32 func_801F0A5C(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xB || func_801C1B1C() == 0) {
        return 7;
    }
    return 8;
}


struct func_801F0AB0_StructLeaf {
    u8 pad[0x12];
    s16 unk12;
};
struct func_801F0AB0_StructMid {
    u8 pad[0x2C];
    struct func_801F0AB0_StructLeaf *unk2C;
};
struct func_801F0AB0_StructNode {
    u8 pad[8];
    struct func_801F0AB0_StructNode *unk8;
    u8 padC[0x18];
    struct func_801F0AB0_StructMid *unk24;
};
extern s32 D_801F4D08;

s32 func_801F0AB0(s32 arg0, s32 arg1) {
    (*(struct func_801F0AB0_StructNode **)(func_801DAAF0 + 0x24))->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
    D_801F4D08 = 0;
    return 9;
}

#define func_801ED14C_Struct0 func_801ED14C_Struct0__func_801F0AEC

extern f32 D_801F5A64;
extern f32 D_801F5A68;
typedef struct func_801ED14C_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801ED14C_Struct0;
#define OBJ ((func_801ED14C_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 8) + 8) + 8) + 0x24) + 0x2C)))
s32 func_801F0AEC(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 2.0f;
    func_801ED14C_Struct0 *o;
    u32 n;

    if (D_801F4D08 == 0) goto c0;
    if (D_801F4D08 == 1) goto c1;
    if (D_801F4D08 == 2) goto c2;
    return 9;
c0:
    n = (u32)(time * 30.0f);
    o = OBJ;
    D_801F5A64 = (31.5f - o->unk4) / (f32)n;
    D_801F5A68 = ((-22.7000008f) - o->unkC) / (f32)n;
    func_801CC470(2, 0x01680003, 0, 0x1100, 1.0f);
    func_801C0D04(4, 2);
    D_801F4D08 = 1;
    goto done;
c1:
    if (func_801C0DE4(4, 2, time) != 0) {
        func_801C0EB0(4, 2);
        func_801CC4D8(2, 0x03200000, 0, 0, 15.0f);
        D_801F4D08 = 2;
    }
    OBJ->unk4 = OBJ->unk4 + D_801F5A64;
    OBJ->unkC = OBJ->unkC + D_801F5A68;
    if (func_801D27D8(0x01680003, 0x14) != 0 || func_801D27D8(0x01680003, 0x28) != 0) {
        func_8038D33C(OBJ->unk4, OBJ->unk8, *(s32 *)&OBJ->unkC, 0x679, 1.20000005f, 1.0f);
        return 9;
    }
    goto done;
c2:
    if (func_801D277C() == 0) {
        return 0xA;
    }
done:
    return 9;
}
#undef func_801ED14C_Struct0


s32 func_801F0DB4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xE) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    return 0xB;
}


struct func_801F0E08_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801F0E08(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x11) || (func_801C1B1C() == 0)) {
        return 11;
    }
    return 12;
}



s32 func_801F0E5C(s32 arg0, s32 arg1) {
    D_801F4D08 = 0;
    return 0xD;
}



s32 func_801F0E74(s32 arg0, s32 arg1) {
    switch (D_801F4D08) {
    case 0:
        func_801D271C(1);
        func_801CC470(2, 0x0320000A, 0, 0x1000, 5.0f);
        D_801F4D08 = 1;
        break;
    case 1:
        if (func_801D278C() != 0) {
            func_801CC470(2, 0x0320000B, 0, 0x1000, 6.0f);
            D_801F4D08 = 2;
        }
        break;
    case 2:
        if (func_801D278C() != 0) {
            func_801CC470(2, 0x0320000B, 0, 0x1000, 6.0f);
            D_801F4D08 = 3;
        }
        break;
    case 3:
        if (func_801D278C() != 0) {
            func_801CC470(2, 0x0320000C, 0, 0x1000, 5.0f);
            D_801F4D08 = 4;
        }
        break;
    case 4:
        if (func_801D278C() != 0) {
            func_801D271C(0);
            return 0xE;
        }
        break;
    }
    return 0xD;
}


s32 func_801F0FDC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x16) || (func_801C1B1C() == 0)) {
        return 14;
    }
    return 15;
}



s32 func_801F1030(s32 arg0, s32 arg1) {
    D_801F4D08 = 0;
    return 0x10;
}



s32 func_801F1048(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F4D08;
    if (state == 0) {
        goto block_0;
    }
    if (state == 1) {
        goto block_1;
    }
    return 0x10;
block_0:
    func_801D271C(1);
    func_801CC470(2, 0x03200006, 0, 0x1000, 5.0f);
    D_801F4D08 = 1;
    goto done;
block_1:
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 0x11;
    }
done:
    return 0x10;
}


s32 func_801F10E8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1B) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}



s32 func_801F113C(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200019, 0, 0x1000, 5.0f);
    return 0x13;
}



s32 func_801F118C(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 20;
    }
    return 19;
}


s32 func_801F11CC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1E) || (func_801C1B1C() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 func_801F1220(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200002, 0, 0x1000, 3.0f);
    return 0x16;
}



s32 func_801F1270(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 23;
    }
    return 22;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 func_801F12B0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x23) || (func_801C1B1C() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 func_801F1304(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x28) || (func_801C1B1C() == 0)) {
        return 24;
    }
    return 25;
}



s32 func_801F1358(s32 arg0, s32 arg1) {
    D_801F4D08 = 0;
    return 0x1A;
}

#define func_801ED14C_Struct0 func_801ED14C_Struct0__func_801F1370
typedef struct func_801ED14C_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801ED14C_Struct0;
#define OBJ ((func_801ED14C_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 8) + 8) + 8) + 0x24) + 0x2C)))


s32 func_801F1370(s32 arg0, s32 arg1) {
    func_801ED14C_Struct0 *p;
    u32 n;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 1.5f;

    if (D_801F4D08 == 0) goto c0;
    if (D_801F4D08 == 1) goto c1;
    return 0x1A;
c0:
    func_801C0D04(4, 2);
    func_801D271C(1);
    D_801F4D08 = 1;
    goto end;
c1:
    if (func_801C0DE4(4, 2, time) != 0) {
        func_801C0EB0(4, 2);
        func_801D271C(0);
        return 0x1B;
    }
    p = OBJ;
    n = time * 30.0f;
    p->unk12 += (s16)((2048.0f * (180.0f / n)) / 90.0f);
end:
    return 0x1A;
}
#undef func_801ED14C_Struct0


s32 func_801F1508(s32 arg0, s32 arg1) {
    struct func_801E1D84_StructA *temp = func_801BF6B0(7);

    if ((temp->unkC < 0x2D) || (func_801C1B1C() == 0)) {
        return 27;
    }
    return 28;
}


s32 func_801F155C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x30) || (func_801C1B1C() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}



s32 func_801F15B0(s32 arg0, s32 arg1) {
    func_801D271C(1);
    func_801CC470(2, 0x03200012, 0, 0x1000, 3.0f);
    return 0x1E;
}



s32 func_801F1600(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 31;
    }
    return 30;
}


s32 func_801F1640(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x35) || (func_801C1B1C() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 func_801F1694(s32 arg0, s32 arg1) {
    return 33;
}


s32 func_801F16A4(s32 arg0, s32 arg1) {
    return 33;
}


extern s32 D_801F4D94;

s32 func_801F16B4(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    func_801BF628(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F4D94 = 0;
        return 1;
    }
    return 0;
}


typedef struct func_801F1700_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} func_801F1700_Leaf;

typedef struct func_801F1700_Node {
    u8 pad0[0x8];
    struct func_801F1700_Node *unk8;
    u8 pad1[0x18];
    struct func_801F1700_Node *unk24;
    u8 pad2[0x4];
    func_801F1700_Leaf *unk2C;
} func_801F1700_Node;

s32 func_801F1700(s32 arg0, s32 arg1) {
    func_801F1700_Node *temp_v0;

    temp_v0 = ((func_801F1700_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((func_801F1700_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((func_801F1700_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -32.0f;
        ((func_801F1700_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
        func_801CC470(3, 0x02A80004, 0, 0x1101, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801F17F8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F1808(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F1818(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    return 1;
}



s32 func_801F1830(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 3) || (func_801C1B1C() == 0)) {
        return 1;
    }
    return 2;
}


s32 func_801F1884(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 2;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x5A, 0, 2);
    return 3;
}



s32 func_801F18F0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    D_80089354 = 0;
    return 4;
}



s32 func_801F1920(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 4;
    }
    return 5;
}


s32 func_801F1974(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F1984(s32 arg0, s32 arg1) {
    return 7;
}



s32 func_801F1994(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA037A0) != 0) {
        if (D_801BBD54 != 0) {
            return 7;
        }
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 1);
        return 8;
    }
    return 7;
}



s32 func_801F1A1C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 8;
    }
    return 9;
}


s32 func_801F1A44(s32 arg0, s32 arg1) {
    return 9;
}


extern u8 D_801F395C[];

s32 func_801F1A54(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F395C);
    return 1;
}



s32 func_801F1A88(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x2;
    }
    return 0x1;
}


typedef struct func_801F1AB8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F1AB8_Struct;

extern func_801F1AB8_Struct D_801F4DEC;

s32 func_801F1AB8(s32 arg0, s32 arg1) {
    func_801F1AB8_Struct sp18;

    sp18 = D_801F4DEC;
    func_801C18CC(2, &sp18);
    return 0x3;
}



s32 func_801F1B20(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3;
    }
    return 0x4;
}


s32 func_801F1B50(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5;
}


typedef struct func_801F1B78_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F1B78_Struct;

extern func_801F1B78_Struct D_801F4E04;

s32 func_801F1B78(s32 arg0, s32 arg1) {
    func_801F1B78_Struct sp1C;

    sp1C = D_801F4E04;
    func_801C18CC(1, &sp1C);
    return 0x6;
}



s32 func_801F1BC8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x6;
    }
    return 0x7;
}


extern u8 D_801F39B8[];

s32 func_801F1BF8(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F39B8);
    return 8;
}



s32 func_801F1C2C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 func_801F1C5C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xA;
}


typedef struct func_801F1C84_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F1C84_Struct;

extern func_801F1C84_Struct D_801F4E10;

s32 func_801F1C84(s32 arg0, s32 arg1) {
    func_801F1C84_Struct sp18;

    sp18 = D_801F4E10;
    func_801C18CC(2, &sp18);
    return 0xB;
}



s32 func_801F1CEC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xB;
    }
    return 0xC;
}


s32 func_801F1D1C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xD;
}


typedef struct func_801F1D44_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F1D44_Struct;

extern func_801F1D44_Struct D_801F4E28;

s32 func_801F1D44(s32 arg0, s32 arg1) {
    func_801F1D44_Struct sp18;

    sp18 = D_801F4E28;
    func_801C18CC(2, &sp18);
    return 0xE;
}



s32 func_801F1DAC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 func_801F1DDC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x10;
}


extern u8 D_801F3A14[];

s32 func_801F1E04(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801F3A14);
    return 17;
}



s32 func_801F1E38(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 func_801F1E68(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801F1E78(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801F1E88(s32 arg0, s32 arg1) {
    return 20;
}



s32 func_801F1E98(s32 arg0, s32 arg1) {
    func_8038D28C(0x163);
    return 1;
}


s32 func_801F1EC4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F1ED4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F1EE4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA037A0) != 0) {
        func_8038D28C(0xA);
        return 4;
    }
    return 3;
}


s32 func_801F1F30(s32 arg0, s32 arg1) {
    return 4;
}
