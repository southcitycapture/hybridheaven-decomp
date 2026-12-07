#include "common.h"


extern void func_8038D28C(s32 arg0);
extern void func_8038BED4(void);

s32 func_801E1C00(s32 arg0, s32 arg1) {
    func_8038D28C(0x71);
    func_8038BED4();
    return 1;
}



s32 func_8038BEF8(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);

s32 func_801E1C34(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 6.0f, -7.3f, 1.6f, 20.1000004f, -5.5f, 15.6000004f, 20.2000008f, 3.70000005f, 12.6000004f, 58.4000015f, 3.5f, 9.60000038f, 59.0999985f) != 0) {
        return 2;
    }
    return 1;
}


s32 func_801E1CF8(s32 arg0, s32 arg1) {
    return 3;
}

extern void D_8038BD88(f32, f32, s32);
extern void func_8038BD50(f32, f32, s32);

s32 func_801E1D08(s32 arg0, s32 arg1) {
    func_8038BD50(0.400000006f, 1.10000002f, 0x42B46666);
    D_8038BD88(0.100000001f, 6.5f, 0x42653333);
    return 4;
}


struct func_801E1ED0_Struct *func_801BF6B0(s32);

struct func_801E1D64_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801E1D64(s32 arg0, s32 arg1) {
    if ((((struct func_801E1D64_Struct *) func_801BF6B0(7))->unkC < 0x10) || (func_801C1B1C() == 0)) {
        return 4;
    }
    func_8038BED4();
    return 5;
}



s32 func_801E1DC0(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 3.0f, 0.4f, 1.1f, 90.1999969f, 0.0f, 3.29999995f, 64.5999985f, 0.100000001f, 6.5f, 57.2999992f, (-0.100000001f), 5.5f, 57.0999985f) != 0) {
        return 6;
    }
    return 5;
}


s32 func_801C1B1C(void);

s32 func_801E1E7C(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)func_801BF6B0(7) + 0xC) < 0x13) || (func_801C1B1C() == 0)) {
        return 6;
    }
    return 7;
}


struct func_801E1ED0_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 func_801E1ED0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x27) || (func_801C1B1C() == 0)) {
        return 7;
    }
    func_8038BED4();
    return 8;
}

#define func_8038BEF8 func_8038BEF8__func_801E1F2C

s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 func_801E1F2C(s32 arg0, s32 arg1) {
    f32 temp_a;
    f32 temp_b;
    f32 temp_c;

    temp_a = 4.4000001f;
    temp_b = 3.9000001f;
    temp_c = (-13.6000004f);
    if (func_8038BEF8(0.0f, 5.0f, -10.4f, 57.5f, -62.0f, (-9.69999981f), 47.0f, (-71.6999969f), temp_a, temp_b, temp_c, temp_a, temp_b, temp_c) != 0) {
        return 9;
    }
    return 8;
}
#undef func_8038BEF8


s32 func_801E1FD4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2A) || (func_801C1B1C() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 func_801E2028(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2D) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 func_801E207C(s32 arg0, s32 arg1) {
    func_8038BD50(-8.0f, 7.5999999f, 0x42406666);
    D_8038BD88(2.79999995f, 7.30000019f, 0xC164CCCD);
    return 0xC;
}


s32 func_801E20D8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x32) || (func_801C1B1C() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 func_801E212C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x35) || (func_801C1B1C() == 0)) {
        return 0xD;
    }
    return 0xE;
}



s32 func_801E2180(s32 arg0, s32 arg1) {
    func_8038BD50(6.9000001f, 1.20000005f, 0x41480000);
    D_8038BD88((-0.800000012f), 10.6000004f, 0xC20F3333);
    return 0xF;
}


s32 func_801E21D8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x3A) || (func_801C1B1C() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 func_801E222C(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x3D || func_801C1B1C() == 0) {
        return 0x10;
    }
    func_8038BED4();
    return 0x11;
}


s32 func_801E2288(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fv0 = (-0.800000012f);
    temp_fv1 = (-35.7999992f);
    if (func_8038BEF8(0.0f, 2.0f, 6.9f, 1.2f, 12.5f, (-17.2000008f), 29.2999992f, 7.30000019f, temp_fv0, 10.6000004f, temp_fv1, temp_fv0, 10.6999998f, temp_fv1) != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 func_801E233C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x40) || (func_801C1B1C() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 func_801E2390(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x43) || (func_801C1B1C() == 0)) {
        return 0x13;
    }
    return 0x14;
}


s32 func_801E23E4(s32 arg0, s32 arg1) {
    func_8038BD50((-67.5999985f), 2.5999999f, 0x419F3333);
    D_8038BD88((-79.9000015f), 13.5f, 0xC1E4CCCD);
    return 0x15;
}


s32 func_801E2440(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x46) || (func_801C1B1C() == 0)) {
        return 0x15;
    }
    return 0x16;
}


s32 func_801E2494(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x4C) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    return 0x17;
}



s32 func_801E24E8(s32 arg0, s32 arg1) {
    func_8038BD50((-115.800003f), 2.0f, 0x41EF3333);
    D_8038BD88(-106.5f, 5.0f, 0x41840000);
    return 0x18;
}


s32 func_801E2540(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x50) || (func_801C1B1C() == 0)) {
        return 0x18;
    }
    return 0x19;
}


s32 func_801E2594(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x59) || (func_801C1B1C() == 0)) {
        return 0x19;
    }
    return 0x1A;
}


s32 func_801E25E8(s32 arg0, s32 arg1) {
    func_8038BD50(-15.0f, 38.4000015f, 0x42280000);
    D_8038BD88(0.0f, 5.0999999f, 0xC1380000);
    return 0x1B;
}


s32 func_801E2638(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x5C) || (func_801C1B1C() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 func_801E268C(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p = func_801BF6B0(7);

    if ((p->unkC < 0x67) || (func_801C1B1C() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 func_801E26E0(s32 arg0, s32 arg1) {
    func_8038BD50(3.5f, 5.5f, 0xC1580000);
    D_8038BD88((-0.699999988f), 11.0f, 0xC20ECCCD);
    return 30;
}


s32 func_801E2738(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x6C) || (func_801C1B1C() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}


s32 func_801E278C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x77) || (func_801C1B1C() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 func_801E27E0(s32 arg0, s32 arg1) {

    func_8038BD50((-13.6999998f), 2.5f, 0x418B3333);
    D_8038BD88(-0.5f, 8.80000019f, 0xC20F999A);
    return 0x21;
}

#define func_801BF6B0 func_801BF6B0__func_801E283C

extern void *func_801BF6B0(s32 idx);

s32 func_801E283C(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 0x7C) || (func_801C1B1C() == 0)) {
        return 0x21;
    }
    return 0x22;
}
#undef func_801BF6B0


s32 func_801E2890(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x85) {
        goto ret22;
    }
    if (func_801C1B1C() != 0) {
        goto call;
    }
ret22:
    return 0x22;
call:
    func_8038BED4();
    return 0x23;
}



s32 func_801E28EC(s32 arg0, s32 arg1)
{
  int new_var;
  f32 t0 = -0.5f;
  f32 t1 = 8.80000019f;
  f32 t2 = (-35.9000015f);


  new_var = 0;
  if (func_8038BEF8(0.0f, 2.0f, -13.7f, 2.5f, 17.3999996f, 11.8999996f, 3.79999995f, 17.7000008f, t0, t1, t2, t0, t1, t2) != new_var)
  {
    return 0x24;
  }
  return 0x23;
}


s32 func_801E2994(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x88) || (func_801C1B1C() == 0)) {
        return 0x24;
    }
    return 0x25;
}


s32 func_801E29E8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x90) || (func_801C1B1C() == 0)) {
        return 0x25;
    }
    return 0x26;
}


s32 func_801E2A3C(s32 arg0, s32 arg1) {
    func_8038BD50((-5.19999981f), 34.5f, 0x421B3333);
    D_8038BD88(0.600000024f, (-1.60000002f), 0xC1F00000);
    return 0x27;
}


s32 func_801E2A94(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x95) || (func_801C1B1C() == 0)) {
        return 0x27;
    }
    return 0x28;
}


s32 func_801E2AE8(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if ((p->unkC < 0x98) || (func_801C1B1C() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 func_801E2B3C(s32 arg0, s32 arg1) {
    func_8038BD50((-3.70000005f), 21.5f, 0x42120000);
    D_8038BD88(2.29999995f, 4.9000001f, 0xC20ECCCD);
    return 0x2A;
}


s32 func_801E2B94(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *obj;

    obj = func_801BF6B0(7);
    if ((obj->unkC < 0x9D) || (func_801C1B1C() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}


s32 func_801E2BE8(s32 arg0, s32 arg1) {
    return 44;
}


s32 func_801E2BF8(s32 arg0, s32 arg1) {
    return 44;
}


extern s32 func_801CD044();
extern void D_801CCF48(s32, s32);
extern s32 D_801DABB8;
extern s32 D_801DABBC;

s32 func_801E2C08(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


extern void func_801CCE0C(s32);
extern void func_801CCE50(s32, s32, s32);
extern void func_801CCE88(s32, s32, s32, s32);
extern void func_801CCEC8(s32, s32, s32, s32);

s32 func_801E2C44(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE88(0, 0, 0xC8, 0xFF);
    func_801CCEC8(0, 0, 0, -0x64);
    func_801CCE50(0x28, 0x28, 0x28);
    return 2;
}


s32 func_801E2CA8(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 func_801CD074(s32);

s32 func_801E2CB8(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x10 || func_801C1B1C() == 0) {
        return 3;
    }
    func_801CD074(0);
    return 4;
}


extern s32 func_801CD098(s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 func_801E2D14(s32 arg0, s32 arg1) {
    if (func_801CD098(0, 0, 0x40400000, 0.0f, 200.0f, 255.0f, 0.0f, 200.0f, 255.0f, 0.0f, 0.0f, -100.0f, 0.0f, 0.0f, 100.0f) != 0) {
        return 5;
    }
    return 4;
}



s32 func_801E2DA4(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)func_801BF6B0(7) + 0xC) < 0x13) || (func_801C1B1C() == 0)) {
        return 5;
    }
    return 6;
}


s32 func_801E2DF8(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if (p->unkC < 0x21 || func_801C1B1C() == 0) {
        return 6;
    }
    return 7;
}

#define func_801CCE88 func_801CCE88__func_801E2E4C
#define func_801CCEC8 func_801CCEC8__func_801E2E4C

extern void func_801CCE88();
extern void func_801CCEC8();

s32 func_801E2E4C(s32 arg0, s32 arg1) {
    func_801CCE88(0, 0, 0xC8, 0xFF);
    func_801CCEC8(0, 0, 0x64, 0);
    return 8;
}
#undef func_801CCE88
#undef func_801CCEC8


s32 func_801E2E98(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E2EA8(s32 arg0, s32 arg1) {
    return 9;
}

void func_801C2420(s32 arg0, void *arg1);

extern u8 func_8038DD54[];

s32 func_801E2EB8(s32 arg0, s32 arg1) {
    func_801C2420(0x2D5, func_8038DD54 + 0x14);
    return 1;
}


struct func_801E2EEC_StructR {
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

struct func_801E2EEC_StructQ {
    u8 pad0[0x2C];
    struct func_801E2EEC_StructR *unk2C;
};

struct func_801E2EEC_StructP {
    struct func_801E2EEC_StructQ *unk0;
};

extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_8012C89C(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct func_801E2EEC_StructP *func_8038D854;
extern u8 D_8017AE98[];

s32 func_801E2EEC(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D5, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}


s32 func_801E2FE4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E2FF4(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E3004(s32 arg0, s32 arg1) {
    return 4;
}

extern void D_8038BA70(void);
extern u8 D_8038DD90[];
extern u8 D_8038DDA8[];

s32 func_801E3014(s32 arg0, s32 arg1) {
    func_801C2420(0x2D6, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D7, D_8038DDA8);
    D_8038BA70();
    return 1;
}


typedef struct func_801E3068_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801E3068_Struct2;

typedef struct func_801E3068_Struct1 {
    u8 pad0[0x30];
    func_801E3068_Struct2 *unk30;
} func_801E3068_Struct1;

extern s32 D_8038D8CC;
extern u8 D_8038D89C[];
extern u8 D_801D9110[];
extern struct func_801FCB44_Struct *D_8038D8D0;

#define OBJ ((func_801E3068_Struct1 **)D_8038D8D0)

s32 func_801E3068(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    }
    for (i = 0; i != 3; i++) {
        func_80005E44(D_8038D8CC, D_8038D89C);
    }
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D6, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D6, 0);
    func_8012C89C(D_8038D8CC, 2, 0x2D6, 0);
    func_8012C89C(D_8038D8CC, 3, 0x2D7, 0);
    func_8012C89C(D_8038D8CC, 4, 0x2D7, 0);
    func_8012C89C(D_8038D8CC, 5, 0x2D7, 0);
    OBJ[0]->unk30->unk4 = -100.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = -28.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk4 = -79.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = -28.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk4 = -58.0f;
    OBJ[2]->unk30->unk8 = 0.0f;
    OBJ[2]->unk30->unkC = -28.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk4 = -100.0f;
    OBJ[3]->unk30->unk8 = -2.0f;
    OBJ[3]->unk30->unkC = -29.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk30 = (s32)D_801D9110 | 0x40000000;
    OBJ[3]->unk30->unk24 = 0x100;
    OBJ[3]->unk30->unk48 = 0x66;
    OBJ[3]->unk30->unk49 = 0xE5;
    OBJ[3]->unk30->unk4A = 0xE5;
    OBJ[3]->unk30->unk4B = 0x7F;
    OBJ[4]->unk30->unk4 = -79.0f;
    OBJ[4]->unk30->unk8 = -2.0f;
    OBJ[4]->unk30->unkC = -29.0f;
    OBJ[4]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk30 = (s32)D_801D9110 | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x100;
    OBJ[4]->unk30->unk48 = 0x66;
    OBJ[4]->unk30->unk49 = 0xE5;
    OBJ[4]->unk30->unk4A = 0xE5;
    OBJ[4]->unk30->unk4B = 0x7F;
    OBJ[5]->unk30->unk4 = -58.0f;
    OBJ[5]->unk30->unk8 = -2.0f;
    OBJ[5]->unk30->unkC = -29.0f;
    OBJ[5]->unk30->unk12 = 0;
    OBJ[5]->unk30->unk30 = (s32)D_801D9110 | 0x40000000;
    OBJ[5]->unk30->unk24 = 0x100;
    OBJ[5]->unk30->unk48 = 0x66;
    OBJ[5]->unk30->unk49 = 0xE5;
    OBJ[5]->unk30->unk4A = 0xE5;
    OBJ[5]->unk30->unk4B = 0x7F;
    return 2;
}


s32 func_801E3484(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3494(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E34A4(s32 arg0, s32 arg1) {
    return 4;
}


extern void func_801BF628(s32 arg0, s32 *arg1);

s32 func_801E34B4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E34F8(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E3508(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3518(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801E3528(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E356C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E357C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E358C(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801E359C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E35E0(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E35F0(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3600(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801E3610(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E3654(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E3664(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3674(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801E3684(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E36C8(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E36D8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E36E8(s32 arg0, s32 arg1) {
    return 3;
}

#define func_801C2420 func_801C2420__func_801E36F8

extern void func_801C2420(s32, void *);
extern void func_801CC318();
extern void func_801CC458(s32, void *);
extern void func_801CC4C0(s32, void *);
extern u8 func_801DAE70[];
extern u8 D_801E0A48[];
extern u8 D_801DB314[];
extern u8 D_801DB318[];
extern u8 D_801DB334[];
extern u8 D_801DB338[];
extern u8 D_801DB354[];
extern u8 D_801DB358[];
extern u8 D_801DB374[];
extern u8 D_801DADFC[];
extern u8 D_801DB5A8[];

s32 func_801E36F8(s32 arg0, s32 arg1) {
    func_801C2420(0x11C, D_801E0A48);
    func_801CC318();
    func_801CC458(0, func_801DAE70 + 0x5C);
    func_801CC4C0(0, func_801DAE70 + 0x60);
    func_801C2420(0x2F, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, D_801DB314);
    func_801CC4C0(1, D_801DB318);
    func_801CC458(2, D_801DB334);
    func_801CC4C0(2, D_801DB338);
    func_801CC458(3, D_801DB354);
    func_801CC4C0(3, D_801DB358);
    func_801CC458(4, D_801DB374);
    func_801C2420(0x30, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(5, D_801DADFC);
    func_801CC458(6, D_801DB5A8);
    return 1;
}
#undef func_801C2420

extern u8 D_801DAB14__func_801E3814[];
extern u8 func_801DAAF0[];
extern void *func_80005670(void *, s32 *);
extern void func_801CFD28(s32);
extern void func_801CFD34(s32);
extern void func_801CC530(void);

struct func_801E3814_StructNode {
    u8 pad[8];
    struct func_801E3814_StructNode *next;
};

extern void func_801D367C(s32);
extern u8 D_801DADE8[];
extern u8 D_801DB300[];
extern u8 D_801DB320[];
extern u8 D_801DB340[];
extern u8 D_801DB360[];
extern u8 D_801DB594[];

#define BASE (((struct func_801E3814_StructNode **)func_801DAAF0)[9])
#define B2 (*(struct func_801E3814_StructNode **)D_801DAB14__func_801E3814)

s32 func_801E3814(s32 arg0, s32 arg1) {
    extern u8 func_801DAAF0[];
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(BASE, func_801DAE70 + 0x48);
    func_80005670(B2->next, D_801DB300);
    func_80005670(BASE->next->next, D_801DB320);
    func_80005670(B2->next->next->next, D_801DB340);
    func_801D367C(1);
    func_80005670(BASE->next->next->next->next, D_801DB360);
    func_80005670(B2->next->next->next->next->next, D_801DADE8);
    func_80005670(BASE->next->next->next->next->next->next, D_801DB594);
    func_801CC530();
    return 2;
}


extern struct func_801E3D90_StructA *D_801DAB14;
s32 func_801CC470(s32, s32, s32, s32, f32);

typedef struct func_801E3938_StructS {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} func_801E3938_StructS;

typedef struct func_801E3938_StructR {
    u8 pad0[0x2C];
    func_801E3938_StructS *unk2C;
} func_801E3938_StructR;

typedef struct func_801E3938_StructQ {
    u8 pad0[0x24];
    func_801E3938_StructR *unk24;
} func_801E3938_StructQ;

typedef struct func_801E3938_StructP {
    u8 pad0[0x8];
    func_801E3938_StructQ *unk8;
} func_801E3938_StructP;

s32 func_801E3938(s32 arg0, s32 arg1) {
    func_801E3938_StructR *temp_v0;

    temp_v0 = ((func_801E3938_StructP *)D_801DAB14)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((func_801E3938_StructP *)D_801DAB14)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((func_801E3938_StructP *)D_801DAB14)->unk8->unk24->unk2C->unkC = 90.0f;
        ((func_801E3938_StructP *)D_801DAB14)->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(0, 0x03480018, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}


s32 func_801CFD50(void);

s32 func_801E39F8(s32 arg0, s32 arg1) {
    if (func_801CFD50() != 0) {
        return 0x4;
    }
    return 0x3;
}


s32 func_801E3A28(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 D_80208E1C;

s32 func_801E3A38(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x27) || (func_801C1B1C() == 0)) {
        return 5;
    }
    D_80208E1C = 0;
    return 6;
}

extern s32 D_801CFD40();
extern void func_801C0D04(s32, s32);
extern s32 func_801C0DE4(s32 arg0, s32 arg1, s32 arg2);
extern void func_801C0EB0(s32 arg0, s32 arg1);
extern u64 func_801C0F18(s32, s32);
extern f64 func_80034C24();
extern s32 func_801CC4D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern void func_8038D33C(f32, f32, s32, s32, f32, f32);

struct func_801E3A90_S3 { u8 pad0[4]; f32 u4; f32 u8; f32 uC; u8 pad10[2]; s16 u12; };
struct func_801E3A90_S2 { u8 pad[0x2C]; struct func_801E3A90_S3 *u2C; };
struct func_801E3A90_S1 { u8 pad[0x24]; struct func_801E3A90_S2 *u24; };
struct func_801E3A90_S0 { u8 pad[8]; struct func_801E3A90_S1 *u8; };

#define B ((struct func_801E3A90_S0 *)D_801DAB14)

s32 func_801E3A90(s32 arg0, s32 arg1) {
    u64 t;
    struct func_801E3A90_S3 *p;

    if (D_80208E1C == 0) goto c0;
    if (D_80208E1C == 1) goto c1;
    if (D_80208E1C == 2) goto c2;
    return 6;
c0:
    B->u8->u24->u2C->u4 = 0.0f;
    B->u8->u24->u2C->u8 = 0.0f;
    B->u8->u24->u2C->uC = 46.4000015f;
    B->u8->u24->u2C->u12 = 0x1000;
    func_801CC470(0, 0x01680003, 0, 0x1100, 1.0f);
    func_801C0D04(4, 0);
    D_80208E1C = 1;
    goto done;
c1:
    {
        if (func_801C0DE4(4, 0, 0x40000000) != 0) {
            func_801C0EB0(4, 0);
            func_801CC4D8(0, 0x03480010, 0, 1, 15.0f);
            D_80208E1C = 2;
        } else {
            t = func_801C0F18(4, 0);
            B->u8->u24->u2C->uC = (f32)((f32)(func_80034C24(t) / 1000000.0) * 0.5f * -33.0f) + 46.4000015f;
            if (func_801CFE28(0x01680003, 0x14) != 0 || func_801CFE28(0x01680003, 0x28) != 0) {
                p = B->u8->u24->u2C;
                func_8038D33C(p->u4, p->u8, *(s32 *)&p->uC, 0x4A2, 1.20000005f, 1.0f);
                return 6;
            }
        }
        goto done;
    }
c2:
    {
        if (D_801CFD40() == 0) {
            return 7;
        }
    }
done:
    return 6;
}


s32 func_801E3CD8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2A) || (func_801C1B1C() == 0)) {
        return 7;
    }
    return 0x8;
}


s32 func_801E3D2C(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E3D3C(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801E3D4C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define D_801DAB14 D_801DAB14__func_801E3D90

typedef struct func_801E3D90_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801E3D90_StructE;

typedef struct func_801E3D90_StructD {
    u8 pad0[0x2C];
    func_801E3D90_StructE *unk2C;
} func_801E3D90_StructD;

typedef struct func_801E3D90_StructC {
    u8 pad0[0x24];
    func_801E3D90_StructD *unk24;
} func_801E3D90_StructC;

typedef struct func_801E3D90_StructB {
    u8 pad0[8];
    func_801E3D90_StructC *unk8;
} func_801E3D90_StructB;

typedef struct func_801E3D90_StructA {
    u8 pad0[8];
    func_801E3D90_StructB *unk8;
} func_801E3D90_StructA;

extern func_801E3D90_StructA *D_801DAB14;


s32 func_801E3D90(s32 arg0, s32 arg1) {
    func_801E3D90_StructD *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unkC = 39.7000008f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(1, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
#undef D_801DAB14


s32 func_801E3E5C(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 func_801CC550(s32 arg0);

s32 func_801E3E6C(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 4;
}

extern s32 func_801CC564(s32, void *, s32, s32, s32, f32, void *, s32, s32, s32, f32);
extern u8 func_801D2BC4[];

s32 func_801E3E98(s32 arg0, s32 arg1) {
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x0320001C, 0, 0, 3.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 5;
    }
    return 4;
}


s32 func_801E3F20(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 5) || (func_801C1B1C() == 0)) {
        return 5;
    }
    return 6;
}


s32 func_801E3F74(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 8 || func_801C1B1C() == 0) {
        return 6;
    }
    return 7;
}


extern s32 D_80208E24;

s32 func_801E3FC8(s32 arg0, s32 arg1) {
    func_801CC470(1, 0x0320001D, 0, 0, 3.0f);
    D_80208E24 = 0;
    return 8;
}

#define func_801CC550 func_801CC550__func_801E4014
extern s32 func_801CC550(s32);

s32 func_801E4014(s32 arg0, s32 arg1) {
    if (D_80208E24 == 0) {
        goto case0;
    }
    if (D_80208E24 == 1) {
        goto case1;
    }
    return 8;
case0:
    if (func_801D2C10() != 0) {
        func_801CC550(1);
        D_80208E24 = 1;
    }
    goto done;
case1:
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x0320001E, 0, 0, 3.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 9;
    }
done:
    return 8;
}
#undef func_801CC550


s32 func_801E40E8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xD) || (func_801C1B1C() == 0)) {
        return 9;
    }
    return 0xA;
}


s32 func_801E413C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x16) || (func_801C1B1C() == 0)) {
        return 10;
    }
    return 11;
}



s32 func_801E4190(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 12;
}



s32 func_801E41BC(s32 arg0, s32 arg1) {
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x03200021, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xD;
    }
    return 0xC;
}


s32 func_801E4244(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1B) || (func_801C1B1C() == 0)) {
        return 0xD;
    }
    return 0xE;
}



s32 func_801E4298(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x27) || (func_801C1B1C() == 0)) {
        return 14;
    }
    D_80208E24 = 0;
    return 15;
}


extern s32 func_801D2C5C();

#define B() ((u8 *)D_801DAB14)
#define P(b) (*(u8 **)((b) + 8))
#define Q() (*(u8 **)(P(P(B())) + 0x24))
#define OBJ() (*(u8 **)(Q() + 0x2C))

s32 func_801E42F0(s32 arg0, s32 arg1) {
    u8 *o;
    if (D_80208E24 != 0) {
        if (D_80208E24 == 1) goto c1;
        if (D_80208E24 == 2) goto c2;
        return 0xF;
    }
    *(f32 *)(OBJ() + 4) = 0.0f;
    *(f32 *)(OBJ() + 8) = 0.0f;
    *(f32 *)(OBJ() + 0xC) = (-3.0999999f);
    *(s16 *)(OBJ() + 0x12) = 0x1000;
    func_801CC470(1, 0x0320001B, 0, 0x100, 3.0f);
    D_80208E24 = 1;
    goto done;
c1:
    if (*(f32 *)(OBJ() + 0xC) < (-36.0999985f)) {
        func_801CC4D8(1, 0x0320001A, 0, 1, 30.0f);
        D_80208E24 = 2;
    } else if (func_801D2C5C(0x0320001B, 0) != 0 || func_801D2C5C(0x0320001B, 0x12) != 0) {
        o = OBJ();
        func_8038D33C(*(f32 *)(o + 4), *(f32 *)(o + 8), *(s32 *)(o + 0xC), 0x4A1, 1.5f, 1.0f);
    }
    goto done;
c2:
    if (func_801D2C00() == 0) {
        return 0x10;
    }
done:
    return 0xF;
}


s32 func_801E44EC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2A) || (func_801C1B1C() == 0)) {
        return 16;
    }
    return 0x11;
}



s32 func_801E4540(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2D) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    D_80208E24 = 0;
    return 0x12;
}


s32 func_801E4598(s32 arg0, s32 arg1) {
    if (D_80208E24 == 0) {
        goto case0;
    }
    if (D_80208E24 == 1) {
        goto case1;
    }
    return 0x12;

case0:
    func_801CC470(1, 0x03200028, 0, 0, 6.0f);
    *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1000;
    D_80208E24 = 1;
    goto done;

case1:
    if (func_801D2C10() != 0) {
        return 0x13;
    }
    goto done;

done:
    return 0x12;
}


s32 func_801E4648(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x32) || (func_801C1B1C() == 0)) {
        return 0x13;
    }
    return 0x14;
}


s32 func_801E469C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x35) || (func_801C1B1C() == 0)) {
        return 0x14;
    }
    return 0x15;
}

#define func_801CC550 func_801CC550__func_801E46F0

extern s32 func_801CC550(s32);

typedef struct func_801E46F0_StructE {
    u8 pad0[0x12];
    s16 unk12;
} func_801E46F0_StructE;

typedef struct func_801E46F0_StructD {
    u8 pad0[0x2C];
    func_801E46F0_StructE *unk2C;
} func_801E46F0_StructD;

typedef struct func_801E46F0_StructC {
    u8 pad0[0x24];
    func_801E46F0_StructD *unk24;
} func_801E46F0_StructC;

typedef struct func_801E46F0_StructB {
    u8 pad0[8];
    func_801E46F0_StructC *unk8;
} func_801E46F0_StructB;

typedef struct func_801E46F0_StructA {
    u8 pad0[8];
    func_801E46F0_StructB *unk8;
} func_801E46F0_StructA;

#undef func_801CC550
#define func_801CC550 func_801CC550__func_801E46F0_bc8e2af7
#define func_801E46F0_StructA func_801E46F0_StructA__func_801E46F0_bc8e2af7
#define func_801E46F0_StructB func_801E46F0_StructB__func_801E46F0_bc8e2af7
#define func_801E46F0_StructC func_801E46F0_StructC__func_801E46F0_bc8e2af7
#define func_801E46F0_StructD func_801E46F0_StructD__func_801E46F0_bc8e2af7
#define func_801E46F0_StructE func_801E46F0_StructE__func_801E46F0_bc8e2af7
extern s32 func_801CC550(s32);

typedef struct func_801E46F0_StructE {
    u8 pad0[0x12];
    s16 unk12;
} func_801E46F0_StructE;

typedef struct func_801E46F0_StructD {
    u8 pad0[0x2C];
    func_801E46F0_StructE *unk2C;
} func_801E46F0_StructD;

typedef struct func_801E46F0_StructC {
    u8 pad0[0x24];
    func_801E46F0_StructD *unk24;
} func_801E46F0_StructC;

typedef struct func_801E46F0_StructB {
    u8 pad0[8];
    func_801E46F0_StructC *unk8;
} func_801E46F0_StructB;

typedef struct func_801E46F0_StructA {
    u8 pad0[8];
    func_801E46F0_StructB *unk8;
} func_801E46F0_StructA;

s32 func_801E46F0(s32 arg0, s32 arg1)
{
    (*(func_801E46F0_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk12 = 0;
    func_801CC550(1);
    return 0x16;
}
#undef func_801CC550
#undef func_801E46F0_StructA
#undef func_801E46F0_StructB
#undef func_801E46F0_StructC
#undef func_801E46F0_StructD
#undef func_801E46F0_StructE
#define func_801CC550 func_801CC550__func_801E46F0
#undef func_801CC550


s32 func_801E4738(s32 arg0, s32 arg1) {
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x0320001F, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x17;
    }
    return 0x16;
}


s32 func_801E47C0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x3A) || (func_801C1B1C() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 func_801E4814(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x43) || (func_801C1B1C() == 0)) {
        return 0x18;
    }
    return 0x19;
}

#define func_801CC470 func_801CC470__func_801E4868
#define func_801DAAF0 func_801DAAF0__func_801E4868

extern void func_801CC470(s32, s32, s32, s32, f32);
extern u8 func_801DAAF0;

s32 func_801E4868(s32 arg0, s32 arg1)
{
  unsigned char new_var;
  u8 **gp;
  new_var = 0x24;
  gp = (u8 **) (((u8 *) (&func_801DAAF0)) + new_var);
  *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*gp) + 0x8))) + 0x8))) + new_var))) + 0x2C))) + 0x4)) = -100.0f;
  *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*gp) + 0x8))) + 0x8))) + new_var))) + 0x2C))) + 0x8)) = 0.0f;
  *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*gp) + 0x8))) + 0x8))) + new_var))) + 0x2C))) + 0xC)) = -29.0f;
  *((s16 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*gp) + 0x8))) + 0x8))) + new_var))) + 0x2C))) + 0x12)) = 0;
  func_801CC470(1, 0x03200031, 0, 0x1001, 1.0f);
  return 0x1A;
}
#undef func_801CC470
#undef func_801DAAF0


s32 func_801E492C(s32 arg0, s32 arg1) {
    return 27;
}


s32 func_801E493C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x46) || (func_801C1B1C() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 func_801E4990(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x59) || (func_801C1B1C() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 func_801E49E4(s32 arg0, s32 arg1) {
    func_801E3D90_StructA **p;

    p = &D_801DAB14;
    (*p)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
    (*p)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*p)->unk8->unk8->unk24->unk2C->unkC = (-36.0999985f);
    (*p)->unk8->unk8->unk24->unk2C->unk12 = 0;
    func_801CC470(1, 0x0320001A, 0, 1, 1.0f);
    return 0x1E;
}


s32 func_801E4AA0(s32 arg0, s32 arg1) {
    return 31;
}


s32 func_801E4AB0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x5C) || (func_801C1B1C() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 func_801E4B04(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x5F) || (func_801C1B1C() == 0)) {
        return 0x20;
    }
    return 0x21;
}



s32 func_801E4B58(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 34;
}

#define func_801CC564 func_801CC564__func_801E4B84

extern s32 func_801CC564(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);

s32 func_801E4B84(s32 arg0, s32 arg1) {
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x03200022, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x23;
    }
    return 0x22;
}
#undef func_801CC564


s32 func_801E4C0C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x64) || (func_801C1B1C() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 func_801E4C60(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p = func_801BF6B0(7);

    if ((p->unkC < 0x67) || (func_801C1B1C() == 0)) {
        return 0x24;
    }
    return 0x25;
}


s32 func_801E4CB4(s32 arg0, s32 arg1) {
    func_801CC470(1, 0x03200022, 0, 0, 10.0f);
    return 0x26;
}


s32 func_801D2C10(void);

s32 func_801E4CFC(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 func_801E4D2C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x6C) || (func_801C1B1C() == 0)) {
        return 0x27;
    }
    return 0x28;
}


s32 func_801E4D80(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x6F) || (func_801C1B1C() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 func_801E4DD4(s32 arg0, s32 arg1) {
    func_801CC4D8(1, 0x0320001A, 0, 1, 60.0f);
    return 0x2A;
}


s32 func_801D2C00();

s32 func_801E4E1C(s32 arg0, s32 arg1) {
    if (func_801D2C00() == 0) {
        return 0x2B;
    }
    return 0x2A;
}


s32 func_801E4E4C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x74) || (func_801C1B1C() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}


s32 func_801E4EA0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x77) || (func_801C1B1C() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}



s32 func_801E4EF4(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 46;
}


s32 func_801E4F20(s32 arg0, s32 arg1) {
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x0320001C, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x2F;
    }
    return 0x2E;
}

#define func_801BF6B0 func_801BF6B0__func_801E4FA8

extern void *func_801BF6B0(s32 idx);

s32 func_801E4FA8(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 0x7C) || (func_801C1B1C() == 0)) {
        return 0x2F;
    }
    return 0x30;
}
#undef func_801BF6B0


s32 func_801E4FFC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x90) || (func_801C1B1C() == 0)) {
        return 0x30;
    }
    return 0x31;
}



s32 func_801E5050(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 50;
}


s32 func_801E507C(s32 arg0, s32 arg1) {
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x03200020, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x33;
    }
    return 0x32;
}


s32 func_801E5104(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x95) || (func_801C1B1C() == 0)) {
        return 0x33;
    }
    return 0x34;
}


s32 func_801E5158(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if ((p->unkC < 0x98) || (func_801C1B1C() == 0)) {
        return 0x34;
    }
    return 0x35;
}



s32 func_801E51AC(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 54;
}

#define func_801CC564 func_801CC564__func_801E51D8

extern s32 func_801CC564(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);

s32 func_801E51D8(s32 arg0, s32 arg1) {
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x03200025, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x37;
    }
    return 0x36;
}
#undef func_801CC564


s32 func_801E5260(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *obj;

    obj = func_801BF6B0(7);
    if ((obj->unkC < 0x9D) || (func_801C1B1C() == 0)) {
        return 0x37;
    }
    return 0x38;
}


s32 func_801E52B4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xA0) || (func_801C1B1C() == 0)) {
        return 0x38;
    }
    return 0x39;
}



s32 func_801E5308(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 58;
}

#define func_801CC564 func_801CC564__func_801E5334

extern s32 func_801CC564(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);

s32 func_801E5334(s32 arg0, s32 arg1) {
    if (func_801CC564(1, func_801D2BC4 + 0x4C, 0x0320001C, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x3B;
    }
    return 0x3A;
}
#undef func_801CC564


struct func_801E53BC_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 func_801E53BC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xA5) || (func_801C1B1C() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}


s32 func_801E5410(s32 arg0, s32 arg1) {
    return 61;
}


s32 func_801E5420(s32 arg0, s32 arg1) {
    return 61;
}



s32 func_801E5430(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define FUNC_801E5474_NEXT(p, off) (*(void **)((u8 *)(p) + (off)))
#define FUNC_801E5474_BASE FUNC_801E5474_NEXT(FUNC_801E5474_NEXT(FUNC_801E5474_NEXT(D_801DAB14, 0x8), 0x8), 0x8)
#define FUNC_801E5474_OBJ FUNC_801E5474_NEXT(FUNC_801E5474_BASE, 0x24)
#define FUNC_801E5474_E ((func_801E3D90_StructE *)FUNC_801E5474_NEXT(FUNC_801E5474_NEXT(FUNC_801E5474_BASE, 0x24), 0x2C))

s32 func_801E5474(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = FUNC_801E5474_OBJ;
    if (temp_v0 != NULL) {
        ((func_801E3D90_StructE *)FUNC_801E5474_NEXT(temp_v0, 0x2C))->unk4 = 5120.0f;
        FUNC_801E5474_E->unk8 = 0.0f;
        FUNC_801E5474_E->unkC = 0.0f;
        FUNC_801E5474_E->unk12 = 0;
        func_801CC470(2, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801E554C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E555C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x43) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}


typedef struct func_801E55B0_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E55B0_StructD;

typedef struct func_801E55B0_StructB {
    u8 pad0[0x2C];
    func_801E55B0_StructD *unk2C;
} func_801E55B0_StructB;

typedef struct func_801E55B0_StructA {
    u8 pad0[8];
    struct func_801E55B0_StructA *unk8;
    u8 pad1[0x18];
    func_801E55B0_StructB *unk24;
} func_801E55B0_StructA;

s32 func_801E55B0(s32 arg0, s32 arg1) {
    ((func_801E55B0_StructA *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk4 = -79.0f;
    ((func_801E55B0_StructA *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((func_801E55B0_StructA *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
    ((func_801E55B0_StructA *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
    func_801CC470(2, 0x03200031, 0, 0x1001, 1.0f);
    return 5;
}


s32 func_801E5684(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E5694(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x46) || (func_801C1B1C() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 func_801E56E8(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E56F8(s32 arg0, s32 arg1) {
    return 8;
}



s32 func_801E5708(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E574C_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct func_801E574C_StructE {
    u8 pad0[0x2C];
    struct func_801E574C_StructF *unk2C;
};

struct func_801E574C_StructD {
    u8 pad0[8];
    struct func_801E574C_StructD *unk8;
    u8 pad1[0x18];
    struct func_801E574C_StructE *unk24;
};

s32 func_801E574C(s32 arg0, s32 arg1) {
    struct func_801E574C_StructE *temp_v0;

    temp_v0 = ((struct func_801E574C_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct func_801E574C_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801E574C_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct func_801E574C_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(3, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801E5834(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E5844(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x43) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}



struct func_801E5898_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

#define func_801E5898_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define func_801E5898_BASE() func_801E5898_NEXT(func_801E5898_NEXT(func_801E5898_NEXT(func_801E5898_NEXT(D_801DAB14))))
#define func_801E5898_OBJ() (*(u8 **)((u8 *)func_801E5898_BASE() + 0x24))
#define func_801E5898_E() ((struct func_801E5898_Target *)(*(u8 **)((u8 *)func_801E5898_OBJ() + 0x2C)))

s32 func_801E5898(s32 arg0, s32 arg1) {
    func_801E5898_E()->unk4 = -58.0f;
    func_801E5898_E()->unk8 = 0.0f;
    func_801E5898_E()->unkC = -29.0f;
    func_801E5898_E()->unk12 = 0;
    func_801CC470(3, 0x03200031, 0, 0x1001, 1.0f);
    return 5;
}


s32 func_801E597C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E598C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x46) || (func_801C1B1C() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 func_801E59E0(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E59F0(s32 arg0, s32 arg1) {
    return 8;
}



s32 func_801E5A00(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E5A44_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct func_801E5A44_StructE {
    u8 pad0[0x2C];
    struct func_801E5A44_StructF *unk2C;
};

struct func_801E5A44_StructD {
    u8 pad0[8];
    struct func_801E5A44_StructD *unk8;
    u8 pad1[0x18];
    struct func_801E5A44_StructE *unk24;
};

s32 func_801E5A44(s32 arg0, s32 arg1) {
    struct func_801E5A44_StructE *temp_v0;

    temp_v0 = ((struct func_801E5A44_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct func_801E5A44_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801E5A44_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct func_801E5A44_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(4, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801E5B3C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E5B4C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x43) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}


#define func_801E5BA0_NEXT(p, off) (*(void **)((u8 *)(p) + (off)))
#define func_801E5BA0_BASE func_801E5BA0_NEXT(func_801E5BA0_NEXT(func_801E5BA0_NEXT(func_801E5BA0_NEXT(func_801E5BA0_NEXT(D_801DAB14, 0x8), 0x8), 0x8), 0x8), 0x8)
#define func_801E5BA0_OBJ func_801E5BA0_NEXT(func_801E5BA0_NEXT(func_801E5BA0_BASE, 0x24), 0x2C)

s32 func_801E5BA0(s32 arg0, s32 arg1) {
    *(f32 *)((u8 *)func_801E5BA0_OBJ + 4) = -100.0f;
    *(f32 *)((u8 *)func_801E5BA0_OBJ + 8) = 0.0f;
    *(f32 *)((u8 *)func_801E5BA0_OBJ + 0xC) = 14.6999998f;
    *(s16 *)((u8 *)func_801E5BA0_OBJ + 0x12) = 0;

    func_801CC470(4, 0x0320002C, 0, 0x1100, 6.0f);
    return 5;
}


s32 func_801E5C94(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E5CA4(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E5CB4(s32 arg0, s32 arg1) {
    return 7;
}



s32 func_801E5CC4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E5D08_Sub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct func_801E5D08_Obj {
    u8 pad0[0x2C];
    struct func_801E5D08_Sub *unk2C;
};

struct func_801E5D08_Node {
    u8 pad0[8];
    struct func_801E5D08_Node *unk8;
    u8 pad1[0x18];
    struct func_801E5D08_Obj *unk24;
};

#define FUNC_801E5D08_BASE (((struct func_801E5D08_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8)

s32 func_801E5D08(s32 arg0, s32 arg1) {
    struct func_801E5D08_Obj *temp_v0;

    temp_v0 = FUNC_801E5D08_BASE->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        FUNC_801E5D08_BASE->unk24->unk2C->unk8 = 0.0f;
        FUNC_801E5D08_BASE->unk24->unk2C->unkC = 0.0f;
        FUNC_801E5D08_BASE->unk24->unk2C->unk12 = 0;
        func_801CC470(5, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801E5E10(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E5E20(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x7F) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}


struct func_801E5E74_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};

struct func_801E5E74_P {
    u8 pad0[0x2C];
    struct func_801E5E74_Obj *unk2C;
};

struct func_801E5E74_N {
    u8 pad0[8];
    struct func_801E5E74_N *unk8;
    u8 pad1[0x18];
    struct func_801E5E74_P *unk24;
};

extern s32 func_801CF514(s32, s32, s32, s32, s32, s32);

s32 func_801E5E74(s32 arg0, s32 arg1)
{
  short new_var;
  struct func_801E5E74_N **head;
  new_var = 9;
  head = (struct func_801E5E74_N **) func_801DAAF0;
  ;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -9.0f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -25.5f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
  func_801CF514(1, 5, 0x3FC00000, 0, 0x7F, 1);
  return 5;
}


s32 func_801CF590(void);

s32 func_801E5F78(s32 arg0, s32 arg1) {
    if (func_801CF590() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 func_801E5FA8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x82) || (func_801C1B1C() == 0)) {
        return 6;
    }
    return 7;
}

#define func_801CF514 func_801CF514__func_801E5FFC

void func_801CF514(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 func_801E5FFC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x90) || (func_801C1B1C() == 0)) {
        return 7;
    }
    func_801CF514(1, 5, 0x3FC00000, 0x7F, 0, 1);
    return 8;
}
#undef func_801CF514



s32 func_801E606C(s32 arg0, s32 arg1) {
    if (func_801CF590() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 func_801E609C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x95) || (func_801C1B1C() == 0)) {
        return 0x9;
    }
    return 0xA;
}


s32 func_801E60F0(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801E6100(s32 arg0, s32 arg1) {
    return 11;
}



s32 func_801E6110(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct func_801E6154_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E6154_StructC;

typedef struct func_801E6154_StructB {
    u8 pad0[0x2C];
    func_801E6154_StructC *unk2C;
} func_801E6154_StructB;

typedef struct func_801E6154_StructA {
    u8 pad0[8];
    struct func_801E6154_StructA *unk8;
    u8 pad1[0x18];
    func_801E6154_StructB *unk24;
} func_801E6154_StructA;

#define func_801E6154_SUB (((func_801E6154_StructA *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24)

s32 func_801E6154(s32 arg0, s32 arg1) {
    func_801E6154_StructB *temp_v0;

    temp_v0 = func_801E6154_SUB;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        func_801E6154_SUB->unk2C->unk8 = 0.0f;
        func_801E6154_SUB->unk2C->unkC = 0.0f;
        func_801E6154_SUB->unk2C->unk12 = 0;
        func_801CC470(6, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801E626C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E627C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x7F) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}


typedef struct func_801E62D0_Node {
    u8 pad0[8];
    struct func_801E62D0_Node *unk8;
    u8 pad1[0x18];
    struct func_801E62D0_Mid *unk24;
} func_801E62D0_Node;

typedef struct func_801E62D0_Mid {
    u8 pad0[0x2C];
    struct func_801E62D0_Target *unk2C;
} func_801E62D0_Mid;

typedef struct func_801E62D0_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E62D0_Target;

extern s32 func_801D4A6C(s32, s32, s32, s32, s32, s32);

s32 func_801E62D0(s32 arg0, s32 arg1) {
    func_801E62D0_Node **pp;

    pp = (func_801E62D0_Node **)&D_801DAB14;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -9.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -25.5f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
    func_801CC470(6, 0x03480000, 0, 0x1001, 1.0f);
    func_801D4A6C(1, 6, 0x3FC00000, 0, 0x7F, 1);
    return 5;
}


s32 func_801D4AE8(void);

s32 func_801E6404(s32 arg0, s32 arg1) {
    if (func_801D4AE8() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 func_801E6434(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x82) || (func_801C1B1C() == 0)) {
        return 6;
    }
    return 7;
}


extern s32 D_80208E20;

s32 func_801E6488(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x85) || (func_801C1B1C() == 0)) {
        return 7;
    }
    D_80208E20 = 0;
    return 8;
}


s32 func_801E64E0(s32 arg0, s32 arg1) {
    if (D_80208E20 == 0) {
        goto case0;
    }
    if (D_80208E20 == 1) {
        goto case1;
    }
    return 8;
case0:
    func_801C0D04(4, 6);
    D_80208E20 = 1;
    goto end;
case1:
    if (func_801C0DE4(4, 6, 0x40000000) != 0) {
        func_801C0EB0(4, 6);
        return 9;
    }
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 8) + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = (f32) (((f32) (func_80034C24(func_801C0F18(4, 6)) / 1000000.0) * 0.5f * 18.0f) + -9.0f);
end:
    return 8;
}


s32 func_801E65E4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x88) || (func_801C1B1C() == 0)) {
        return 0x9;
    }
    return 0xA;
}



s32 func_801E6638(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x90) || (func_801C1B1C() == 0)) {
        return 10;
    }
    func_801D4A6C(1, 6, 0x3FC00000, 0x7F, 0, 1);
    return 11;
}



s32 func_801E66A8(s32 arg0, s32 arg1) {
    if (func_801D4AE8() != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 func_801E66D8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x95) || (func_801C1B1C() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 func_801E672C(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_801E673C(s32 arg0, s32 arg1) {
    return 14;
}


extern s32 D_8038C97C();
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 D_801D8D60;

s32 func_801E674C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 2);
    return 1;
}



s32 func_801E67B8(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 func_801E67E8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E67F8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1E) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}


s32 func_801E684C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x5A, 0, 1);
    return 5;
}



s32 func_801E68B8(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    return 6;
}


s32 func_801E68E0(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if (p->unkC < 0x21 || func_801C1B1C() == 0) {
        return 6;
    }
    return 7;
}


s32 func_801E6934(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x24) || (func_801C1B1C() == 0)) {
        return 7;
    }
    return 8;
}

#define D_8038C97C D_8038C97C__func_801E6988
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 func_801E6988(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
    return 9;
}
#undef D_8038C97C



s32 func_801E69E0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 9;
    }
    D_80089354 = 0;
    return 10;
}


s32 func_801E6A10(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x3D || func_801C1B1C() == 0) {
        return 0xA;
    }
    return 0xB;
}


s32 func_801E6A64(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 11;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 1);
    return 12;
}



s32 func_801E6AD0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 12;
    }
    return 13;
}


s32 func_801E6AF8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x40) || (func_801C1B1C() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 func_801E6B4C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x43) || (func_801C1B1C() == 0)) {
        return 0xE;
    }
    return 0xF;
}


s32 func_801E6BA0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 15;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 2);
    return 16;
}



s32 func_801E6C0C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 16;
    }
    D_80089354 = 0;
    return 17;
}


s32 func_801E6C3C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x46) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}


typedef struct func_801E6C90_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E6C90_Struct;

s32 func_801E6C90(s32 arg0, s32 arg1) {
    if (((func_801E6C90_Struct *)func_801BF6B0(7))->unkC < 0x53 || func_801C1B1C() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 func_801E6CE4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 19;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 1);
    return 20;
}



s32 func_801E6D50(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 20;
    }
    return 21;
}

#define func_801BF6B0 func_801BF6B0__func_801E6D78
#define func_801C1B1C func_801C1B1C__func_801E6D78

struct func_801E6D78_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct func_801E6D78_Struct *func_801BF6B0();
extern s32 func_801C1B1C();

s32 func_801E6D78(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x56) || (func_801C1B1C() == 0)) {
        return 0x15;
    }
    return 0x16;
}
#undef func_801BF6B0
#undef func_801C1B1C


s32 func_801E6DCC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x59) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 func_801E6E20(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 23;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 2);
    return 24;
}



s32 func_801E6E8C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 24;
    }
    D_80089354 = 0;
    return 25;
}


s32 func_801E6EBC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x5C) || (func_801C1B1C() == 0)) {
        return 0x19;
    }
    return 0x1A;
}


s32 func_801E6F10(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC >= 0xA7) {
        return 0x1B;
    }
    return 0x1A;
}

#define D_8038C97C D_8038C97C__func_801E6F50
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 func_801E6F50(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0x1B;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 1);
    func_8038D28C(8);
    return 0x1C;
}
#undef D_8038C97C



s32 func_801E6FC4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 28;
    }
    return 29;
}


s32 func_801E6FEC(s32 arg0, s32 arg1) {
    return 30;
}


s32 func_801E6FFC(s32 arg0, s32 arg1) {
    return 30;
}


s32 func_801E700C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x5B8D80) != 0) {
        return 1;
    }
    return 0;
}


s32 func_801E7048(s32 arg0, s32 arg1) {
    return 2;
}


void func_8038CB60(f32 arg0, void *arg1);
extern u8 D_80201140[];

s32 func_801E7058(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80201140);
    return 3;
}


s32 func_8038CBF0(void);

s32 func_801E708C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x4;
    }
    return 0x3;
}


typedef struct func_801E70BC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E70BC_Struct;

extern func_801E70BC_Struct D_80205988;

s32 func_801E70BC(s32 arg0, s32 arg1) {
    func_801E70BC_Struct sp1C;

    sp1C = D_80205988;
    func_801C18CC(1, &sp1C);
    return 5;
}

#define func_801C1B1C func_801C1B1C__func_801E710C

s32 func_801C1B1C();

s32 func_801E710C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x5;
    }
    return 0x6;
}
#undef func_801C1B1C

extern s32 func_801C1974();

s32 func_801E713C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x7;
}


typedef struct func_801E7164_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E7164_Struct;

extern func_801E7164_Struct D_80205994;

s32 func_801E7164(s32 arg0, s32 arg1) {
    func_801E7164_Struct sp1C;

    sp1C = D_80205994;
    func_801C18CC(1, (void *) &sp1C);
    return 0x8;
}

#define func_801C1B1C func_801C1B1C__func_801E71B4

s32 func_801C1B1C();

s32 func_801E71B4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x8;
    }
    return 0x9;
}
#undef func_801C1B1C


extern u8 D_80201394[];

s32 func_801E71E4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80201394);
    return 10;
}



s32 func_801E7218(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 func_801E7248(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xC;
}


typedef struct func_801E7270_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E7270_Struct;

extern func_801E7270_Struct D_802059A0;

s32 func_801E7270(s32 arg0, s32 arg1) {
    func_801E7270_Struct sp1C;

    sp1C = D_802059A0;
    func_801C18CC(1, (void *) &sp1C);
    return 0xD;
}

#define func_801C1B1C func_801C1B1C__func_801E72C0

s32 func_801C1B1C();

s32 func_801E72C0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xD;
    }
    return 0xE;
}
#undef func_801C1B1C


s32 func_801E72F0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xF;
}


typedef struct func_801E7318_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E7318_Struct;

extern func_801E7318_Struct D_802059AC;

s32 func_801E7318(s32 arg0, s32 arg1) {
    func_801E7318_Struct sp18;

    sp18 = D_802059AC;
    func_801C18CC(2, (void *) &sp18);
    return 0x10;
}

#define func_801C1B1C func_801C1B1C__func_801E7380

s32 func_801C1B1C();

s32 func_801E7380(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x10;
    }
    return 0x11;
}
#undef func_801C1B1C


s32 func_801E73B0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x12;
}


typedef struct func_801E73D8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E73D8_Struct;

extern func_801E73D8_Struct D_802059C4;

s32 func_801E73D8(s32 arg0, s32 arg1) {
    func_801E73D8_Struct sp18;

    sp18 = D_802059C4;
    func_801C18CC(2, (void *) &sp18);
    return 0x13;
}

#define func_801C1B1C func_801C1B1C__func_801E7440

s32 func_801C1B1C();

s32 func_801E7440(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x13;
    }
    return 0x14;
}
#undef func_801C1B1C


s32 func_801E7470(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x15;
}


typedef struct func_801E7498_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E7498_Struct;

extern func_801E7498_Struct D_802059DC;

s32 func_801E7498(s32 arg0, s32 arg1) {
    func_801E7498_Struct sp1C;

    sp1C = D_802059DC;
    func_801C18CC(1, (void *) &sp1C);
    return 0x16;
}

#define func_801C1B1C func_801C1B1C__func_801E74E8

s32 func_801C1B1C();

s32 func_801E74E8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x16;
    }
    return 0x17;
}
#undef func_801C1B1C


extern u8 D_80201518[];

s32 func_801E7518(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80201518);
    return 24;
}



s32 func_801E754C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x19;
    }
    return 0x18;
}


s32 func_801E757C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1A;
}


typedef struct func_801E75A4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E75A4_Struct;

extern func_801E75A4_Struct D_802059E8;

s32 func_801E75A4(s32 arg0, s32 arg1) {
    func_801E75A4_Struct sp1C;

    sp1C = D_802059E8;
    func_801C18CC(1, &sp1C);
    return 0x1B;
}

#define func_801C1B1C func_801C1B1C__func_801E75F4

s32 func_801C1B1C();

s32 func_801E75F4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1B;
    }
    return 0x1C;
}
#undef func_801C1B1C


s32 func_801E7624(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1D;
}


typedef struct func_801E764C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E764C_Struct;

extern func_801E764C_Struct D_802059F4;

s32 func_801E764C(s32 arg0, s32 arg1) {
    func_801E764C_Struct sp1C;

    sp1C = D_802059F4;
    func_801C18CC(1, &sp1C);
    return 0x1E;
}

#define func_801C1B1C func_801C1B1C__func_801E769C

s32 func_801C1B1C();

s32 func_801E769C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1E;
    }
    return 0x1F;
}
#undef func_801C1B1C


s32 func_801E76CC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x20;
}


typedef struct func_801E76F4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E76F4_Struct;

extern func_801E76F4_Struct D_80205A00;

s32 func_801E76F4(s32 arg0, s32 arg1) {
    func_801E76F4_Struct sp18;

    sp18 = D_80205A00;
    func_801C18CC(2, (void *) &sp18);
    return 0x21;
}

#define func_801C1B1C func_801C1B1C__func_801E775C

s32 func_801C1B1C();

s32 func_801E775C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x21;
    }
    return 0x22;
}
#undef func_801C1B1C


s32 func_801E778C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x23;
}


typedef struct func_801E77B4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E77B4_Struct;

extern func_801E77B4_Struct D_80205A18;

s32 func_801E77B4(s32 arg0, s32 arg1) {
    func_801E77B4_Struct sp1C;

    sp1C = D_80205A18;
    func_801C18CC(1, (void *) &sp1C);
    return 0x24;
}

#define func_801C1B1C func_801C1B1C__func_801E7804

s32 func_801C1B1C();

s32 func_801E7804(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x24;
    }
    return 0x25;
}
#undef func_801C1B1C


s32 func_801E7834(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x26;
}


typedef struct func_801E785C_Struct {
    s32 w[9];
} func_801E785C_Struct;

s32 func_801C18CC(s32 arg0, func_801E785C_Struct *arg1);
extern func_801E785C_Struct D_80205A24;

s32 func_801E785C(s32 arg0, s32 arg1) {
    func_801E785C_Struct sp1C;

    sp1C = D_80205A24;
    func_801C18CC(3, &sp1C);
    return 39;
}

#define func_801C1B1C func_801C1B1C__func_801E78C0

s32 func_801C1B1C();

s32 func_801E78C0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x27;
    }
    return 0x28;
}
#undef func_801C1B1C


s32 func_801E78F0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x29;
}

#define func_801C18CC func_801C18CC__func_801E7918

typedef struct func_801E7918_Struct {
    s32 w[9];
} func_801E7918_Struct;

s32 func_801C18CC(s32 arg0, func_801E7918_Struct *arg1);
extern func_801E7918_Struct D_80205A48;

s32 func_801E7918(s32 arg0, s32 arg1) {
    func_801E7918_Struct sp1C;

    sp1C = D_80205A48;
    func_801C18CC(3, &sp1C);
    return 42;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801E797C

s32 func_801C1B1C();

s32 func_801E797C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2A;
    }
    return 0x2B;
}
#undef func_801C1B1C


s32 func_801E79AC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2C;
}


typedef struct func_801E79D4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E79D4_Struct;

extern func_801E79D4_Struct D_80205A6C;

s32 func_801E79D4(s32 arg0, s32 arg1) {
    func_801E79D4_Struct sp18;

    sp18 = D_80205A6C;
    func_801C18CC(2, &sp18);
    return 0x2D;
}

#define func_801C1B1C func_801C1B1C__func_801E7A3C

s32 func_801C1B1C();

s32 func_801E7A3C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2D;
    }
    return 0x2E;
}
#undef func_801C1B1C


extern u8 D_802015D0[];

s32 func_801E7A6C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_802015D0);
    return 47;
}



s32 func_801E7AA0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x30;
    }
    return 0x2F;
}


s32 func_801E7AD0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x31;
}


typedef struct func_801E7AF8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E7AF8_Struct;

extern func_801E7AF8_Struct D_80205A84;

s32 func_801E7AF8(s32 arg0, s32 arg1) {
    func_801E7AF8_Struct sp18;

    sp18 = D_80205A84;
    func_801C18CC(2, &sp18);
    return 0x32;
}

#define func_801C1B1C func_801C1B1C__func_801E7B60

s32 func_801C1B1C();

s32 func_801E7B60(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x32;
    }
    return 0x33;
}
#undef func_801C1B1C


s32 func_801E7B90(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x34;
}


typedef struct func_801E7BB8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E7BB8_Struct;

extern func_801E7BB8_Struct D_80205A9C;

s32 func_801E7BB8(s32 arg0, s32 arg1) {
    func_801E7BB8_Struct sp18;

    sp18 = D_80205A9C;
    func_801C18CC(2, &sp18);
    return 0x35;
}

#define func_801C1B1C func_801C1B1C__func_801E7C20

s32 func_801C1B1C();

s32 func_801E7C20(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x35;
    }
    return 0x36;
}
#undef func_801C1B1C


extern u8 D_802016FC[];

s32 func_801E7C50(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_802016FC);
    return 55;
}



s32 func_801E7C84(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x38;
    }
    return 0x37;
}


s32 func_801E7CB4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x39;
}


typedef struct func_801E7CDC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E7CDC_Struct;

extern func_801E7CDC_Struct D_80205AB4;

s32 func_801E7CDC(s32 arg0, s32 arg1) {
    func_801E7CDC_Struct sp18;

    sp18 = D_80205AB4;
    func_801C18CC(2, &sp18);
    return 0x3A;
}

#define func_801C1B1C func_801C1B1C__func_801E7D44

s32 func_801C1B1C();

s32 func_801E7D44(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3A;
    }
    return 0x3B;
}
#undef func_801C1B1C


s32 func_801E7D74(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3C;
}


typedef struct func_801E7D9C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E7D9C_Struct;

extern func_801E7D9C_Struct D_80205ACC;

s32 func_801E7D9C(s32 arg0, s32 arg1) {
    func_801E7D9C_Struct sp18;

    sp18 = D_80205ACC;
    func_801C18CC(2, &sp18);
    return 0x3D;
}

#define func_801C1B1C func_801C1B1C__func_801E7E04

s32 func_801C1B1C();

s32 func_801E7E04(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3D;
    }
    return 0x3E;
}
#undef func_801C1B1C


s32 func_801E7E34(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3F;
}


typedef struct func_801E7E5C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E7E5C_Struct;

extern func_801E7E5C_Struct D_80205AE4;

s32 func_801E7E5C(s32 arg0, s32 arg1) {
    func_801E7E5C_Struct sp18;

    sp18 = D_80205AE4;
    func_801C18CC(2, &sp18);
    return 0x40;
}

#define func_801C1B1C func_801C1B1C__func_801E7EC4

s32 func_801C1B1C();

s32 func_801E7EC4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x40;
    }
    return 0x41;
}
#undef func_801C1B1C


s32 func_801E7EF4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x42;
}


typedef struct func_801E7F1C_Struct {
    s32 w[18];
} func_801E7F1C_Struct;

extern func_801E7F1C_Struct D_80205AFC;

s32 func_801E7F1C(s32 arg0, s32 arg1) {
    func_801E7F1C_Struct sp18;

    sp18 = D_80205AFC;
    func_801C18CC(6, (func_801E785C_Struct *) &sp18);
    return 0x43;
}

#define func_801C1B1C func_801C1B1C__func_801E7F80

s32 func_801C1B1C();

s32 func_801E7F80(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x43;
    }
    return 0x44;
}
#undef func_801C1B1C


s32 func_801E7FB0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x45;
}


typedef struct func_801E7FD8_Struct {
    s32 w[15];
} func_801E7FD8_Struct;
extern func_801E7FD8_Struct D_80205B44;

s32 func_801E7FD8(s32 arg0, s32 arg1) {
    func_801E7FD8_Struct sp1C;

    sp1C = D_80205B44;
    func_801C18CC(5, (func_801E785C_Struct *) &sp1C);
    return 0x46;
}

#define func_801C1B1C func_801C1B1C__func_801E803C

s32 func_801C1B1C();

s32 func_801E803C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x46;
    }
    return 0x47;
}
#undef func_801C1B1C


extern u8 D_8020186C[];

s32 func_801E806C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_8020186C);
    return 72;
}



s32 func_801E80A0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x49;
    }
    return 0x48;
}


s32 func_801E80D0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4A;
}


typedef struct func_801E80F8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E80F8_Struct;

extern func_801E80F8_Struct D_80205B80;

s32 func_801E80F8(s32 arg0, s32 arg1) {
    func_801E80F8_Struct sp1C;

    sp1C = D_80205B80;
    func_801C18CC(1, &sp1C);
    return 0x4B;
}

#define func_801C1B1C func_801C1B1C__func_801E8148

s32 func_801C1B1C();

s32 func_801E8148(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4B;
    }
    return 0x4C;
}
#undef func_801C1B1C


extern u8 D_80201A90[];

s32 func_801E8178(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80201A90);
    return 77;
}



s32 func_801E81AC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x4E;
    }
    return 0x4D;
}


s32 func_801E81DC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4F;
}


typedef struct func_801E8204_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8204_Struct;

extern func_801E8204_Struct D_80205B8C;

s32 func_801E8204(s32 arg0, s32 arg1) {
    func_801E8204_Struct sp1C;

    sp1C = D_80205B8C;
    func_801C18CC(1, &sp1C);
    return 0x50;
}

#define func_801C1B1C func_801C1B1C__func_801E8254

s32 func_801C1B1C();

s32 func_801E8254(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x50;
    }
    return 0x51;
}
#undef func_801C1B1C


s32 func_801E8284(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x52;
}


typedef struct func_801E82AC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E82AC_Struct;

extern func_801E82AC_Struct D_80205B98;

s32 func_801E82AC(s32 arg0, s32 arg1) {
    func_801E82AC_Struct sp1C;

    sp1C = D_80205B98;
    func_801C18CC(1, &sp1C);
    return 0x53;
}

#define func_801C1B1C func_801C1B1C__func_801E82FC

s32 func_801C1B1C();

s32 func_801E82FC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x53;
    }
    return 0x54;
}
#undef func_801C1B1C


s32 func_801E832C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x55;
}


typedef struct func_801E8354_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8354_Struct;

extern func_801E8354_Struct D_80205BA4;

s32 func_801E8354(s32 arg0, s32 arg1) {
    func_801E8354_Struct sp1C;

    sp1C = D_80205BA4;
    func_801C18CC(1, &sp1C);
    return 0x56;
}

#define func_801C1B1C func_801C1B1C__func_801E83A4

s32 func_801C1B1C();

s32 func_801E83A4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x56;
    }
    return 0x57;
}
#undef func_801C1B1C


s32 func_801E83D4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x58;
}

#define func_801C18CC func_801C18CC__func_801E83FC

typedef struct func_801E83FC_Struct {
    s32 w[9];
} func_801E83FC_Struct;

s32 func_801C18CC(s32 arg0, func_801E83FC_Struct *arg1);
extern func_801E83FC_Struct D_80205BB0;

s32 func_801E83FC(s32 arg0, s32 arg1) {
    func_801E83FC_Struct sp1C;

    sp1C = D_80205BB0;
    func_801C18CC(3, &sp1C);
    return 89;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801E8460

s32 func_801C1B1C();

s32 func_801E8460(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x59;
    }
    return 0x5A;
}
#undef func_801C1B1C


s32 func_801E8490(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5B;
}

#define func_801C18CC func_801C18CC__func_801E84B8

typedef struct func_801E84B8_Struct {
    s32 w[9];
} func_801E84B8_Struct;

s32 func_801C18CC(s32 arg0, func_801E84B8_Struct *arg1);
extern func_801E84B8_Struct D_80205BD4;

s32 func_801E84B8(s32 arg0, s32 arg1) {
    func_801E84B8_Struct sp1C;

    sp1C = D_80205BD4;
    func_801C18CC(3, &sp1C);
    return 92;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801E851C

s32 func_801C1B1C();

s32 func_801E851C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x5C;
    }
    return 0x5D;
}
#undef func_801C1B1C


s32 func_801E854C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5E;
}


typedef struct func_801E8574_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8574_Struct;

extern func_801E8574_Struct D_80205BF8;

s32 func_801E8574(s32 arg0, s32 arg1) {
    func_801E8574_Struct sp1C;

    sp1C = D_80205BF8;
    func_801C18CC(1, &sp1C);
    return 0x5F;
}

#define func_801C1B1C func_801C1B1C__func_801E85C4

s32 func_801C1B1C();

s32 func_801E85C4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x5F;
    }
    return 0x60;
}
#undef func_801C1B1C


extern u8 D_80201C08[];

s32 func_801E85F4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80201C08);
    return 97;
}



s32 func_801E8628(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x62;
    }
    return 0x61;
}


s32 func_801E8658(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x63;
}


typedef struct func_801E8680_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8680_Struct;

extern func_801E8680_Struct D_80205C04;

s32 func_801E8680(s32 arg0, s32 arg1) {
    func_801E8680_Struct sp1C;

    sp1C = D_80205C04;
    func_801C18CC(1, &sp1C);
    return 0x64;
}

#define func_801C1B1C func_801C1B1C__func_801E86D0

s32 func_801C1B1C();

s32 func_801E86D0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x64;
    }
    return 0x65;
}
#undef func_801C1B1C


s32 func_801E8700(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x66;
}


typedef struct func_801E8728_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8728_Struct;

extern func_801E8728_Struct D_80205C10;

s32 func_801E8728(s32 arg0, s32 arg1) {
    func_801E8728_Struct sp18;

    sp18 = D_80205C10;
    func_801C18CC(2, &sp18);
    return 0x67;
}

#define func_801C1B1C func_801C1B1C__func_801E8790

s32 func_801C1B1C();

s32 func_801E8790(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x67;
    }
    return 0x68;
}
#undef func_801C1B1C


extern u8 D_80201E48[];

s32 func_801E87C0(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80201E48);
    return 105;
}



s32 func_801E87F4(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x6A;
    }
    return 0x69;
}


s32 func_801E8824(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x6B;
}


typedef struct func_801E884C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E884C_Struct;

extern func_801E884C_Struct D_80205C28;

s32 func_801E884C(s32 arg0, s32 arg1) {
    func_801E884C_Struct sp18;

    sp18 = D_80205C28;
    func_801C18CC(2, &sp18);
    return 0x6C;
}

#define func_801C1B1C func_801C1B1C__func_801E88B4

s32 func_801C1B1C();

s32 func_801E88B4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x6C;
    }
    return 0x6D;
}
#undef func_801C1B1C


s32 func_801E88E4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x6E;
}


typedef struct func_801E890C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E890C_Struct;

extern func_801E890C_Struct D_80205C40;

s32 func_801E890C(s32 arg0, s32 arg1) {
    func_801E890C_Struct sp1C;

    sp1C = D_80205C40;
    func_801C18CC(1, &sp1C);
    return 0x6F;
}

#define func_801C1B1C func_801C1B1C__func_801E895C

s32 func_801C1B1C();

s32 func_801E895C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x6F;
    }
    return 0x70;
}
#undef func_801C1B1C


extern u8 D_80202018[];

s32 func_801E898C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80202018);
    return 113;
}



s32 func_801E89C0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x72;
    }
    return 0x71;
}


s32 func_801E89F0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x73;
}


typedef struct func_801E8A18_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8A18_Struct;

extern func_801E8A18_Struct D_80205C4C;

s32 func_801E8A18(s32 arg0, s32 arg1) {
    func_801E8A18_Struct sp1C;

    sp1C = D_80205C4C;
    func_801C18CC(1, &sp1C);
    return 0x74;
}

#define func_801C1B1C func_801C1B1C__func_801E8A68

s32 func_801C1B1C();

s32 func_801E8A68(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x74;
    }
    return 0x75;
}
#undef func_801C1B1C


s32 func_801E8A98(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x76;
}


typedef struct func_801E8AC0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8AC0_Struct;

extern func_801E8AC0_Struct D_80205C58;

s32 func_801E8AC0(s32 arg0, s32 arg1) {
    func_801E8AC0_Struct sp18;

    sp18 = D_80205C58;
    func_801C18CC(2, &sp18);
    return 0x77;
}

#define func_801C1B1C func_801C1B1C__func_801E8B28

s32 func_801C1B1C();

s32 func_801E8B28(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x77;
    }
    return 0x78;
}
#undef func_801C1B1C


extern u8 D_802020B0[];

s32 func_801E8B58(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_802020B0);
    return 121;
}



s32 func_801E8B8C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x7A;
    }
    return 0x79;
}


s32 func_801E8BBC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x7B;
}


typedef struct func_801E8BE4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8BE4_Struct;

extern func_801E8BE4_Struct D_80205C70;

s32 func_801E8BE4(s32 arg0, s32 arg1) {
    func_801E8BE4_Struct sp18;

    sp18 = D_80205C70;
    func_801C18CC(2, &sp18);
    return 0x7C;
}

#define func_801C1B1C func_801C1B1C__func_801E8C4C

s32 func_801C1B1C();

s32 func_801E8C4C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x7C;
    }
    return 0x7D;
}
#undef func_801C1B1C


s32 func_801E8C7C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x7E;
}

#define func_801C18CC func_801C18CC__func_801E8CA4

typedef struct func_801E8CA4_Struct {
    s32 w[9];
} func_801E8CA4_Struct;

s32 func_801C18CC(s32 arg0, func_801E8CA4_Struct *arg1);
extern func_801E8CA4_Struct D_80205C88;

s32 func_801E8CA4(s32 arg0, s32 arg1) {
    func_801E8CA4_Struct sp1C;

    sp1C = D_80205C88;
    func_801C18CC(3, &sp1C);
    return 127;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801E8D08

s32 func_801C1B1C();

s32 func_801E8D08(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x7F;
    }
    return 0x80;
}
#undef func_801C1B1C


s32 func_801E8D38(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x81;
}

#define func_801C18CC func_801C18CC__func_801E8D60

typedef struct func_801E8D60_Struct {
    s32 w[9];
} func_801E8D60_Struct;

s32 func_801C18CC(s32 arg0, func_801E8D60_Struct *arg1);
extern func_801E8D60_Struct D_80205CAC;

s32 func_801E8D60(s32 arg0, s32 arg1) {
    func_801E8D60_Struct sp1C;

    sp1C = D_80205CAC;
    func_801C18CC(3, &sp1C);
    return 130;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801E8DC4

s32 func_801C1B1C();

s32 func_801E8DC4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x82;
    }
    return 0x83;
}
#undef func_801C1B1C


s32 func_801E8DF4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x84;
}


typedef struct func_801E8E1C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8E1C_Struct;

extern func_801E8E1C_Struct D_80205CD0;

s32 func_801E8E1C(s32 arg0, s32 arg1) {
    func_801E8E1C_Struct sp18;

    sp18 = D_80205CD0;
    func_801C18CC(2, &sp18);
    return 0x85;
}

#define func_801C1B1C func_801C1B1C__func_801E8E84

s32 func_801C1B1C();

s32 func_801E8E84(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x85;
    }
    return 0x86;
}
#undef func_801C1B1C


s32 func_801E8EB4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x87;
}


typedef struct func_801E8EDC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8EDC_Struct;

extern func_801E8EDC_Struct D_80205CE8;

s32 func_801E8EDC(s32 arg0, s32 arg1) {
    func_801E8EDC_Struct sp18;

    sp18 = D_80205CE8;
    func_801C18CC(2, &sp18);
    return 0x88;
}

#define func_801C1B1C func_801C1B1C__func_801E8F44

s32 func_801C1B1C();

s32 func_801E8F44(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x88;
    }
    return 0x89;
}
#undef func_801C1B1C


s32 func_801E8F74(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x8A;
}


s32 func_801E8F9C(s32 arg0, s32 arg1) {
    return 139;
}


s32 func_801E8FAC(s32 arg0, s32 arg1) {
    return 140;
}


extern u8 D_80202254[];

s32 func_801E8FBC(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80202254);
    return 141;
}



s32 func_801E8FF0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x8E;
    }
    return 0x8D;
}


s32 func_801E9020(s32 arg0, s32 arg1) {
    return 143;
}


typedef struct func_801E9030_Struct {
    s32 w[12];
} func_801E9030_Struct;

extern func_801E9030_Struct D_80205D00;

s32 func_801E9030(s32 arg0, s32 arg1) {
    func_801E9030_Struct sp18;

    sp18 = D_80205D00;
    func_801C18CC(4, (func_801E785C_Struct *) &sp18);
    return 0x90;
}

#define func_801C1B1C func_801C1B1C__func_801E9094

s32 func_801C1B1C();

s32 func_801E9094(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x90;
    }
    return 0x91;
}
#undef func_801C1B1C


extern u8 D_80202424[];

s32 func_801E90C4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80202424);
    return 146;
}



s32 func_801E90F8(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x93;
    }
    return 0x92;
}


s32 func_801E9128(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x94;
}


typedef struct func_801E9150_Struct {
    s32 w[12];
} func_801E9150_Struct;

extern func_801E9150_Struct D_80205D30;

s32 func_801E9150(s32 arg0, s32 arg1) {
    func_801E9150_Struct sp18;

    sp18 = D_80205D30;
    func_801C18CC(4, &sp18);
    return 0x95;
}

#define func_801C1B1C func_801C1B1C__func_801E91B4

s32 func_801C1B1C();

s32 func_801E91B4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x95;
    }
    return 0x96;
}
#undef func_801C1B1C


s32 func_801E91E4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x97;
}


typedef struct func_801E920C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E920C_Struct;

extern func_801E920C_Struct D_80205D60;

s32 func_801E920C(s32 arg0, s32 arg1) {
    func_801E920C_Struct sp18;

    sp18 = D_80205D60;
    func_801C18CC(2, &sp18);
    return 0x98;
}

#define func_801C1B1C func_801C1B1C__func_801E9274

s32 func_801C1B1C();

s32 func_801E9274(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x98;
    }
    return 0x99;
}
#undef func_801C1B1C


extern u8 D_8020261C[];

s32 func_801E92A4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_8020261C);
    return 154;
}



s32 func_801E92D8(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x9B;
    }
    return 0x9A;
}


s32 func_801E9308(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x9C;
}


typedef struct func_801E9330_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E9330_Struct;

extern func_801E9330_Struct D_80205D78;

s32 func_801E9330(s32 arg0, s32 arg1) {
    func_801E9330_Struct sp18;

    sp18 = D_80205D78;
    func_801C18CC(2, &sp18);
    return 0x9D;
}

#define func_801C1B1C func_801C1B1C__func_801E9398

s32 func_801C1B1C();

s32 func_801E9398(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x9D;
    }
    return 0x9E;
}
#undef func_801C1B1C


s32 func_801E93C8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x9F;
}


typedef struct func_801E93F0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E93F0_Struct;

extern func_801E93F0_Struct D_80205D90;

s32 func_801E93F0(s32 arg0, s32 arg1) {
    func_801E93F0_Struct sp1C;

    sp1C = D_80205D90;
    func_801C18CC(1, &sp1C);
    return 0xA0;
}

#define func_801C1B1C func_801C1B1C__func_801E9440

s32 func_801C1B1C();

s32 func_801E9440(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xA0;
    }
    return 0xA1;
}
#undef func_801C1B1C


extern u8 D_80202870[];

s32 func_801E9470(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80202870);
    return 162;
}



s32 func_801E94A4(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0xA3;
    }
    return 0xA2;
}


s32 func_801E94D4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xA4;
}


typedef struct func_801E94FC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E94FC_Struct;

extern func_801E94FC_Struct D_80205D9C;

s32 func_801E94FC(s32 arg0, s32 arg1) {
    func_801E94FC_Struct sp1C;

    sp1C = D_80205D9C;
    func_801C18CC(1, &sp1C);
    return 0xA5;
}

#define func_801C1B1C func_801C1B1C__func_801E954C

s32 func_801C1B1C();

s32 func_801E954C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xA5;
    }
    return 0xA6;
}
#undef func_801C1B1C


s32 func_801E957C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xA7;
}


s32 func_801E95A4(s32 arg0, s32 arg1) {
    return 168;
}


s32 func_801E95B4(s32 arg0, s32 arg1) {
    return 168;
}


s32 func_801E95C4(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_801E95D4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E95E4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E95F4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x7F) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}

#define func_8038D28C func_8038D28C__func_801E9648

extern s32 func_8038D28C(s32 arg0);

s32 func_801E9648(s32 arg0, s32 arg1) {
    func_8038D28C(0x171);
    return 5;
}
#undef func_8038D28C


s32 func_801E9674(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x82) || (func_801C1B1C() == 0)) {
        return 5;
    }
    return 6;
}


s32 func_801E96C8(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E96D8(s32 arg0, s32 arg1) {
    return 7;
}



s32 func_801E96E8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x1E8480) != 0) {
        func_8038D28C(0x72);
        func_8038BED4();
        return 1;
    }
    func_8038BD50(42.9000015f, 72.5f, 0x41EA6666);
    D_8038BD88(1.0f, 8.39999962f, 0xC0800000);
    return 0;
}



s32 func_801E976C(s32 arg0, s32 arg1)
{
  int new_var;
  f32 t0 = -2.0f;
  f32 t1 = 14.1999998f;
  f32 t2 = 1.29999995f;


  new_var = 0;
  if (func_8038BEF8(0.0f, 3.0f, -7.6f, -0.4f, (-27.2999992f), (-6.69999981f), 1.70000005f, (-23.1000004f), t0, t1, t2, t0, t1, t2) != new_var)
  {
    return 2;
  }
  return 1;
}


s32 func_801E9818(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4C4B40) != 0) {
        func_8038BED4();
        return 3;
    }
    return 2;
}


s32 func_801E9864(s32 arg0, s32 arg1) {
    f32 temp_a;
    f32 temp_b;

    temp_a = 12.6000004f;
    temp_b = 0.200000003f;
    if (func_8038BEF8(0.0f, 1.5f, -0.9f, 5.7f, 47.2999992f, 6.5999999f, 5.4000001f, 46.7999992f, 0.0f, temp_a, temp_b, 0.0f, temp_a, temp_b) != 0) {
        return 4;
    }
    return 3;
}


s32 func_801E9908(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x632EA0) != 0) {
        func_8038BED4();
        return 5;
    }
    return 4;
}

#define func_8038BEF8 func_8038BEF8__func_801E9954

s32 func_8038BEF8(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13);

s32 func_801E9954(s32 arg0, s32 arg1) {
    f32 sp20 = (-1.39999998f);
    f32 sp24 = 4.30000019f;
    f32 sp28 = 6.4000001f;

    if (func_8038BEF8(0.0f, 5.5f, 16.6f, 39.9f, 58.9000015f, (-45.7000008f), 27.2000008f, 49.5f, sp20, sp24, sp28, sp20, sp24, sp28) != 0) {
        return 6;
    }
    return 5;
}
#undef func_8038BEF8


s32 func_801E9A00(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E9A10(s32 arg0, s32 arg1) {
    func_8038BD50(5.5999999f, 3.0f, 0x41F4CCCD);
    D_8038BD88(0.0f, 11.6999998f, 0x40200000);
    return 8;
}


s32 func_801E9A64(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 4) || (func_801C1B1C() == 0)) {
        return 8;
    }
    return 9;
}


s32 func_801E9AB8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xF) || (func_801C1B1C() == 0)) {
        return 9;
    }
    return 0xA;
}


extern void func_8038BD88(f32, f32, f32);

s32 func_801E9B0C(volatile s32 arg0, volatile s32 arg1) {
    func_8038BD50(12.3000002f, 56.2999992f, 0xC2353333);
    func_8038BD88(2.9000001f, 15.0f, 2.9000001f);
    return 0xB;
}


s32 func_801E9B68(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x14) || (func_801C1B1C() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 func_801E9BBC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x17) || (func_801C1B1C() == 0)) {
        return 0xC;
    }
    return 0xD;
}



s32 func_801E9C10(s32 arg0, s32 arg1) {
    func_8038BD50(24.8999996f, 2.0999999f, 0x415E6666);
    D_8038BD88(2.29999995f, 11.0f, 0x3F99999A);
    return 0xE;
}


s32 func_801E9C6C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1C) || (func_801C1B1C() == 0)) {
        return 0xE;
    }
    return 0xF;
}


s32 func_801E9CC0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x27) || (func_801C1B1C() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 func_801E9D14(s32 arg0, s32 arg1) {
    func_8038BD50((-7.80000019f), 2.70000005f, 0xC1E26666);
    D_8038BD88(0.5f, 9.69999981f, 0x4059999A);
    return 0x11;
}


s32 func_801E9D70(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2C) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 func_801E9DC4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2F) || (func_801C1B1C() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 func_801E9E18(s32 arg0, s32 arg1) {
    func_8038BD50((-1.60000002f), 1.60000002f, 0x4109999A);
    D_8038BD88(-1.0f, 13.1000004f, 0xC1E80000);
    return 0x14;
}


s32 func_801E9E70(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x34 || func_801C1B1C() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 func_801E9EC4(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x3D || func_801C1B1C() == 0) {
        return 0x15;
    }
    func_8038BED4();
    return 0x16;
}


s32 func_801E9F20(s32 arg0, s32 arg1) {
    f32 f0;

    f0 = (-35.2000008f);
    if (func_8038BEF8(0.0f, 3.0f, -13.9f, 8.9f, -11.5f, 4.5999999f, 12.1999998f, (-14.8999996f), -4.5f, 8.10000038f, f0, -5.5f, 17.2999992f, f0) != 0) {
        return 0x17;
    }
    return 0x16;
}


s32 func_801E9FDC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x40) || (func_801C1B1C() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 func_801EA030(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x45) || (func_801C1B1C() == 0)) {
        return 0x18;
    }
    return 0x19;
}

#define D_8038BD88 D_8038BD88__func_801EA084
#define func_8038BD50 func_8038BD50__func_801EA084

extern f32 func_8038BD50(f32 a0, f32 a1, u32 a2);
extern f32 D_8038BD88(f32 a0, f32 a1, u32 a2);

s32 func_801EA084(s32 arg0, s32 arg1) {
    func_8038BD50(24.0f, 0.300000012f, 0x419A6666);
    D_8038BD88((-2.29999995f), 11.3999996f, 0xBF99999A);
    return 0x1A;
}
#undef D_8038BD88
#undef func_8038BD50


struct func_801EA0E0_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 func_801EA0E0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x4A) || (func_801C1B1C() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}



s32 func_801EA134(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 0x55) || (func_801C1B1C() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 func_801EA188(s32 arg0, s32 arg1) {
    func_8038BD50(36.2999992f, 29.2999992f, 0x42533333);
    D_8038BD88(-13.0f, 5.5f, 0xC1400000);
    return 0x1D;
}


s32 func_801EA1E0(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if ((p->unkC < 0x5A) || (func_801C1B1C() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 func_801EA234(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x65) || (func_801C1B1C() == 0)) {
        return 0x1E;
    }
    func_8038BED4();
    return 0x1F;
}


s32 func_801EA290(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 3.0f, 36.3f, 29.3f, 52.7999992f, 1.0f, 27.1000004f, 4.30000019f,
                      -13.0f, 5.5f, -12.0f, (-21.2999992f), 16.2999992f, -25.0f) != 0) {
        return 0x20;
    }
    return 0x1F;
}


s32 func_801EA354(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x68) || (func_801C1B1C() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 func_801EA3A8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x6D) || (func_801C1B1C() == 0)) {
        return 0x21;
    }
    return 0x22;
}

#define D_8038BD88 D_8038BD88__func_801EA3FC
#define func_8038BD50 func_8038BD50__func_801EA3FC

extern f32 func_8038BD50(f32 a0, f32 a1, u32 a2);
extern f32 D_8038BD88(f32 a0, f32 a1, u32 a2);

s32 func_801EA3FC(s32 arg0, s32 arg1) {
    func_8038BD50(24.0f, 0.300000012f, 0x419A6666);
    D_8038BD88((-2.29999995f), 11.3999996f, 0xBF99999A);
    return 0x23;
}
#undef D_8038BD88
#undef func_8038BD50


s32 func_801EA458(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x72) || (func_801C1B1C() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 func_801EA4AC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x75) || (func_801C1B1C() == 0)) {
        return 0x24;
    }
    return 0x25;
}



s32 func_801EA500(s32 arg0, s32 arg1) {
    func_8038BD50(-6.5f, 20.0f, 0xC1C5999A);
    D_8038BD88(3.4000001f, 5.5f, 0x41B1999A);
    return 0x26;
}


s32 func_801EA55C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x7A) || (func_801C1B1C() == 0)) {
        return 0x26;
    }
    return 0x27;
}


s32 func_801EA5B0(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if ((p->unkC < 0x7D) || (func_801C1B1C() == 0)) {
        return 0x27;
    }
    return 0x28;
}

#define D_8038BD88 D_8038BD88__func_801EA604
#define func_8038BD50 func_8038BD50__func_801EA604

extern f32 func_8038BD50(f32 a0, f32 a1, u32 a2);
extern f32 D_8038BD88(f32 a0, f32 a1, u32 a2);

s32 func_801EA604(s32 arg0, s32 arg1) {
    func_8038BD50(24.0f, 0.300000012f, 0x419A6666);
    D_8038BD88((-2.29999995f), 11.3999996f, 0xBF99999A);
    return 0x29;
}
#undef D_8038BD88
#undef func_8038BD50


s32 func_801EA660(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x82) || (func_801C1B1C() == 0)) {
        return 41;
    }
    return 42;
}


s32 func_801EA6B4(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x85) {
        goto ret22;
    }
    if (func_801C1B1C() != 0) {
        goto call;
    }
ret22:
    return 0x2A;
call:
    func_8038BED4();
    return 0x2B;
}


s32 func_801EA710(s32 arg0, s32 arg1) {
    f32 tmp;

    tmp = 5.30000019f;
    if (func_8038BEF8(0.0f, 3.0f, 20.4f, 4.7f, (-19.8999996f), 6.30000019f, 7.5999999f, (-24.7999992f), 4.5f, 10.0f, tmp, 6.5999999f, 11.0f, tmp) != 0) {
        return 0x2C;
    }
    return 0x2B;
}


s32 func_801EA7CC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x88) || (func_801C1B1C() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 func_801EA820(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x8D) || (func_801C1B1C() == 0)) {
        return 0x2D;
    }
    return 0x2E;
}


s32 func_801EA874(s32 arg0, s32 arg1) {
    func_8038BD50(23.0f, -0.5f, 0x418CCCCD);
    D_8038BD88(7.0999999f, 9.39999962f, 0x3E4CCCCD);
    return 0x2F;
}


s32 func_801EA8D0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x92) || (func_801C1B1C() == 0)) {
        return 0x2F;
    }
    return 0x30;
}


s32 func_801EA924(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x9D) || (func_801C1B1C() == 0)) {
        return 0x30;
    }
    func_8038BED4();
    return 0x31;
}



s32 func_801EA980(s32 arg0, s32 arg1) {
    f32 b = 7.0999999f;
    f32 c = 9.39999962f;
    f32 d = 0.200000003f;
    f32 a = -0.5f;



    if (func_8038BEF8(0.0f, 2.0f, 23.0f, -0.5f, 17.6000004f, 8.0f, a, 23.7000008f, b, c, d, b, c, d) != 0) {
        return 0x32;
    }
    return 0x31;
}


s32 func_801EAA24(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xA0) || (func_801C1B1C() == 0)) {
        return 0x32;
    }
    return 0x33;
}

#define func_801CF514 func_801CF514__func_801EAA78
void func_801CF514(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

/* context.h cannot be included: its lines 149 and 152 declare func_801CF514 as both
   s32 and void, so every compile of it fails. Declare only what this function uses. */
struct func_801EAA78_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801EAA78(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xB3) || (func_801C1B1C() == 0)) {
        return 0x33;
    }
    return 0x34;
}
#undef func_801CF514


s32 func_801EAACC(s32 arg0, s32 arg1) {
    func_8038BD50((-19.6000004f), 31.5f, 0x4200CCCD);
    D_8038BD88(22.0f, 15.3000002f, -0x3E280000);
    return 0x35;
}


s32 func_801EAB24(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xB8) || (func_801C1B1C() == 0)) {
        return 0x35;
    }
    return 0x36;
}


s32 func_801EAB78(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xBB) || (func_801C1B1C() == 0)) {
        return 0x36;
    }
    func_8038BED4();
    return 0x37;
}





s32 func_801EABD4(s32 arg0, s32 arg1) {
    f32 v0, v1, v2;
    f32 w0, w1, w2;
    v0 = w0 = 22.0f;
    v1 = w1 = 15.3f;
    v2 = w2 = -27.0f;
    if (func_8038BEF8(0.0f, 2.0f, -19.6f, 31.5f, 32.2f, 1.9f, 28.2f, 22.8f, v0, v1, v2, w0, w1, w2) != 0) {
        return 0x38;
    }
    return 0x37;
}


s32 func_801EAC7C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xBE) || (func_801C1B1C() == 0)) {
        return 0x38;
    }
    return 0x39;
}


s32 func_801EACD0(s32 arg0, s32 arg1) {
    return 58;
}


s32 func_801EACE0(s32 arg0, s32 arg1) {
    return 58;
}



s32 func_801EACF0(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


s32 func_801EAD2C(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE88(0, 0, 0xC8, 0xFF);
    func_801CCEC8(0, 0, 0, -0x64);
    func_801CCE50(0x87, 0x63, 0x1C);
    return 2;
}


s32 func_801EAD90(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EADA0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EADB0(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801EADC0(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801EADD0(s32 arg0, s32 arg1) {
    func_801C2420(0x2D8, func_8038DD54 + 0x14);
    return 1;
}


struct func_801EAE04_StructR {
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

struct func_801EAE04_StructQ {
    u8 pad0[0x2C];
    struct func_801EAE04_StructR *unk2C;
};

struct func_801EAE04_StructP {
    struct func_801EAE04_StructQ *unk0;
};


s32 func_801EAE04(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D8, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}


s32 func_801EAEFC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EAF0C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EAF1C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801EAF2C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801EAF3C(s32 arg0, s32 arg1) {
    func_801C2420(0x2D9, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D7, D_8038DDA8);
    D_8038BA70();
    return 1;
}


#define O ((func_801E3068_Struct1 **)D_8038D8D0)

s32 func_801EAF90(s32 arg0, s32 arg1) {
    u32 d = (u32)D_801D9110 | 0x40000000;

    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, D_8038D89C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, D_8038D89C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D9, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D9, 1);
    func_8012C89C(D_8038D8CC, 2, 0x2D7, 0);
    func_8012C89C(D_8038D8CC, 3, 0x2D9, 2);
    func_8012C89C(D_8038D8CC, 4, 0x2D9, 3);
    func_8012C89C(D_8038D8CC, 5, 0x2D7, 0);
    func_8012C89C(D_8038D8CC, 6, 0x2D9, 4);
    O[0]->unk30->unk4 = 22.0f;
    O[0]->unk30->unk8 = 0.0f;
    O[0]->unk30->unkC = -28.0f;
    O[0]->unk30->unk12 = 0;
    O[1]->unk30->unk4 = 22.0f;
    O[1]->unk30->unk8 = 0.0f;
    O[1]->unk30->unkC = -28.0f;
    O[1]->unk30->unk12 = 0;
    O[2]->unk30->unk4 = 22.0f;
    O[2]->unk30->unk8 = 0.0f;
    O[2]->unk30->unkC = -28.0f;
    O[2]->unk30->unk12 = 0x1E00;
    O[2]->unk30->unk30 = d;
    O[2]->unk30->unk24 = 0x100;
    O[2]->unk30->unk48 = 0x66;
    O[2]->unk30->unk49 = 0xE5;
    O[2]->unk30->unk4A = 0xE5;
    O[2]->unk30->unk4B = 0x7F;
    O[3]->unk30->unk4 = -22.0f;
    O[3]->unk30->unk8 = 0.0f;
    O[3]->unk30->unkC = -28.0f;
    O[3]->unk30->unk12 = 0;
    O[4]->unk30->unk4 = -22.0f;
    O[4]->unk30->unk8 = 0.0f;
    O[4]->unk30->unkC = -28.0f;
    O[4]->unk30->unk12 = 0;
    O[5]->unk30->unk4 = -22.0f;
    O[5]->unk30->unk8 = 0.0f;
    O[5]->unk30->unkC = -28.0f;
    O[5]->unk30->unk12 = 0x200;
    O[5]->unk30->unk30 = d;
    O[5]->unk30->unk24 = 0x100;
    O[5]->unk30->unk48 = 0x66;
    O[5]->unk30->unk49 = 0xE5;
    O[5]->unk30->unk4A = 0xE5;
    O[5]->unk30->unk4B = 0x7F;
    O[6]->unk30->unk4 = 0.0f;
    O[6]->unk30->unk8 = 0.0f;
    O[6]->unk30->unkC = 0.0f;
    O[6]->unk30->unk12 = 0;
    return 2;
}


s32 func_801EB394(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB3A4(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB3B4(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_801EB3C4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB408(s32 arg0, s32 arg1) {
    return 2;
}


extern s32 D_802061E8;

s32 func_801EB418(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xBB || func_801C1B1C() == 0) {
        return 2;
    }
    D_802061E8 = 0;
    return 3;
}


s32 func_801EB470(s32 arg0, s32 arg1) {
    if (D_802061E8 == 0) {
        goto case0;
    }
    if (D_802061E8 == 1) {
        goto case1;
    }
    return 3;
case0:
    func_801C0D04(3, 1);
    D_802061E8 = 1;
    goto end;
case1:
    if (func_801C0DE4(3, 1, 0x40400000) != 0) {
        func_801C0EB0(3, 1);
        return 4;
    }
    *(s16 *)(*(u8 **)(*(u8 **)((u8 *)D_8038D8D0 + 4) + 0x30) + 0x12) = (s16)(s32)((((f32)(func_80034C24(func_801C0F18(3, 1)) / 1000000.0) / 3.0f) * 180.0f * 2048.0f) / 90.0f);
end:
    return 3;
}


s32 func_801EB570(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xBE) || (func_801C1B1C() == 0)) {
        return 0x4;
    }
    return 0x5;
}


s32 func_801EB5C4(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801EB5D4(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801EB5E4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB628(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EB638(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB648(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB658(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_801EB668(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB6AC(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EB6BC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB6CC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB6DC(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_801EB6EC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB730(s32 arg0, s32 arg1) {
    return 2;
}


extern s32 D_80206230;

s32 func_801EB740(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x65) || (func_801C1B1C() == 0)) {
        return 2;
    }
    D_80206230 = 0;
    return 3;
}


s32 func_801EB798(s32 arg0, s32 arg1) {
    u64 r;

    if (D_80206230 == 0) goto c0;
    if (D_80206230 == 1) goto c1;
    if (D_80206230 == 2) goto c2;
    return 3;
c0:
    func_801C0D04(3, 4);
    D_80206230 = 1;
    goto end;
c1:
    if (func_801C0DE4(3, 4, 0x3FC00000) != 0) {
        func_801C0EB0(3, 4);
        func_801C0D04(3, 4);
        D_80206230 = 2;
    }
    goto end;
c2:
    if (func_801C0DE4(3, 4, 0x3FC00000) != 0) {
        func_801C0EB0(3, 4);
        return 4;
    }
    r = func_801C0F18(3, 4);
    *(f32 *)(*(u8 **)(*(u8 **)((u8 *)D_8038D8D0 + 0x10) + 0x30) + 8) = ((f32)(func_80034C24(r) / 1000000.0) / 1.5f) * -23.0f;
end:
    return 3;
}


s32 func_801EB8B4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x68) || (func_801C1B1C() == 0)) {
        return 0x4;
    }
    return 0x5;
}


s32 func_801EB908(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801EB918(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801EB928(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB96C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EB97C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EB98C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EB99C(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_801EB9AC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801EB9F0(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801EBA00(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EBA10(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801EBA20(s32 arg0, s32 arg1) {
    return 4;
}

#define func_801C2420 func_801C2420__func_801EBA30

extern void func_801C2420(s32, void *);
extern u8 D_801DB164[];
extern u8 D_801DB660[];
extern u8 D_801DB664[];

s32 func_801EBA30(s32 arg0, s32 arg1) {
    func_801C2420(0x2F, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DB314);
    func_801CC4C0(0, D_801DB318);
    func_801CC458(1, D_801DB334);
    func_801CC4C0(1, D_801DB338);
    func_801CC458(2, D_801DB354);
    func_801CC4C0(2, D_801DB358);
    func_801C2420(0x11C, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(3, func_801DAE70 + 0x5C);
    func_801CC4C0(3, func_801DAE70 + 0x60);
    func_801C2420(0x2B, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(4, D_801DB164);
    func_801C2420(0x11B, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(5, D_801DB660);
    func_801CC4C0(5, D_801DB664);
    return 1;
}
#undef func_801C2420


struct func_801EBB64_StructNode {
    u8 pad[8];
    struct func_801EBB64_StructNode *next;
};

extern void func_801D517C(s32);
extern void func_801D5188(s32);
extern u8 D_801DB150[];
extern u8 D_801DB64C[];

#define FUNC_801EBB64_A (*(struct func_801EBB64_StructNode **)(func_801DAAF0 + 0x24))
#define FUNC_801EBB64_B ((struct func_801EBB64_StructNode *)D_801DAB14)
#define FUNC_801EBB64_C (*(struct func_801EBB64_StructNode **)(func_801DAE70 - 0x35C))

s32 func_801EBB64(s32 arg0, s32 arg1) {
    func_80005670(FUNC_801EBB64_A, D_801DB300);
    func_80005670(FUNC_801EBB64_B->next, D_801DB320);
    func_80005670(FUNC_801EBB64_C->next->next, D_801DB340);
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(FUNC_801EBB64_A->next->next->next, func_801DAE70 + 0x48);
    func_80005670(FUNC_801EBB64_B->next->next->next->next, D_801DB150);
    func_801D517C(0);
    func_801D5188(0);
    func_80005670(FUNC_801EBB64_C->next->next->next->next->next, D_801DB64C);
    func_801CC530();
    return 2;
}


typedef struct func_801EBC64_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801EBC64_StructE;

typedef struct func_801EBC64_StructD {
    u8 pad0[0x2C];
    func_801EBC64_StructE *unk2C;
} func_801EBC64_StructD;

typedef struct func_801EBC64_StructA {
    u8 pad0[8];
    struct func_801EBC64_StructA *unk8;
    u8 pad1[0x18];
    func_801EBC64_StructD *unk24;
} func_801EBC64_StructA;

s32 func_801EBC64(s32 arg0, s32 arg1) {
    func_801EBC64_StructD *temp_v0;

    temp_v0 = ((func_801EBC64_StructA *)D_801DAB14)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((func_801EBC64_StructA *)D_801DAB14)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((func_801EBC64_StructA *)D_801DAB14)->unk8->unk24->unk2C->unkC = 90.0f;
        ((func_801EBC64_StructA *)D_801DAB14)->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(0, 0x03480010, 0, 0x1001, 6.0f);
        return 3;
    }
    return 2;
}


extern s32 D_80206298;

s32 func_801EBD2C(s32 arg0, s32 arg1)
{
  func_801E3D90_StructB **p;
  unsigned short new_var;
  if (func_801C0B8C(0x53EC60) != 0)
  {
    new_var = 0x24;
    p = func_801DAAF0 + new_var;
    (*p)->unk8->unk24->unk2C->unk4 = 0.0f;
    (*p)->unk8->unk24->unk2C->unk8 = 21.0f;
    (*p)->unk8->unk24->unk2C->unkC = 17.0f;
    (*p)->unk8->unk24->unk2C->unk12 = 0x1000;
    func_801CC470(0, 0x0320002B, 0, 1, 1.0f);
    D_80206298 = 0;
    func_801C0D04(4, 0);
    return 4;
  }
  return 3;
}




struct func_801EBE14_ObjF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct func_801EBE14_ObjI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct func_801EBE14_NodeC {
    u8 pad0[0x2C];
    struct func_801EBE14_ObjF *unk2C;
};

struct func_801EBE14_NodeB {
    u8 pad0[0x24];
    struct func_801EBE14_NodeC *unk24;
};

struct func_801EBE14_NodeA {
    u8 pad0[8];
    struct func_801EBE14_NodeB *unk8;
};

#define OBJF (*(struct func_801EBE14_NodeA **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C

s32 func_801EBE14(s32 arg0, s32 arg1) {
    switch (D_80206298) {
    case 0:
        if (func_801C0DE4(4, 0, 0x3F000000) != 0) {
            func_801C0EB0(4, 0);
            func_801CC470(0, 0x320002B, 0, 0, 1.0f);
            func_8038D28C(0x167);
            D_80206298 = 1;
        } else {
            OBJF->unk8 = (f32)(((f64)((f32)(func_80034C24(func_801C0F18(4, 0)) / 1000000.0) / 0.5f) * -21.0) + 21.0);
        }
        break;
    case 1:
        if (func_801D2C10() != 0) {
            func_801CC4D8(0, 0x320001B, 0, 0, 15.0f);
            D_80206298 = 2;
        }
        break;
    case 2:
        if (func_801D2C00() == 0) {
            func_801CC470(0, 0x320001B, 0, 0x100, 6.0f);
            D_80206298 = 3;
        }
        break;
    case 3:
        if ((f64)OBJF->unkC < 10.0) {
            func_801CC4D8(0, 0x320001A, 0, 0, 6.0f);
            D_80206298 = 4;
        } else if ((func_801D2C5C(0x320001B, 0) != 0) || (func_801D2C5C(0x320001B, 0x24) != 0)) {
            func_8038D33C(((struct func_801EBE14_ObjI *)OBJF)->unk4, ((struct func_801EBE14_ObjI *)OBJF)->unk8, ((struct func_801EBE14_ObjI *)OBJF)->unkC, 0x4A1, 1.2f, 1.0f);
        }
        break;
    case 4:
        if (func_801D2C00() == 0) {
            return 5;
        }
        break;
    }
    return 4;
}
#undef OBJF


s32 func_801EC0A8(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801EC0B8(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xF || func_801C1B1C() == 0) {
        return 6;
    }
    D_80206298 = 0;
    return 7;
}

#define func_801D2C5C func_801D2C5C__func_801EC110
struct func_801EC110_StructC { u8 pad0[4]; f32 x; f32 y; f32 z; };
struct func_801EC110_StructB { u8 pad[0x2C]; struct func_801EC110_StructC *c; };
struct func_801EC110_StructA { u8 pad[0x24]; struct func_801EC110_StructB *b; };
struct func_801EC110_Struct { u8 pad[8]; struct func_801EC110_StructA *a; };
extern s32 func_801D2C5C(s32, s32);

#define ROOT ((struct func_801EC110_Struct *)D_801DAB14)

s32 func_801EC110(s32 arg0, s32 arg1) {
    s32 v = D_80206298;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 7;
c0:
    func_801CC4D8(0, 0x0320001B, 0, 0, 6.0f);
    D_80206298 = 1;
    goto end;
c1:
    if (func_801D2C00() == 0) {
        func_801CC470(0, 0x0320001B, 0, 0x100, 3.0f);
        D_80206298 = 2;
    }
    goto end;
c2:
    if ((f64)ROOT->a->b->c->z < -30.0) {
        return 8;
    }
    if (func_801D2C5C(0x0320001B, 0) != 0 || func_801D2C5C(0x0320001B, 0x12) != 0) {
        func_8038D33C(ROOT->a->b->c->x, ROOT->a->b->c->y, *(s32 *)&ROOT->a->b->c->z, 0x4A1, 1.20000005f, 1.0f);
    }
end:
    return 7;
}
#undef func_801D2C5C


s32 func_801EC274(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801EC284(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x14) || (func_801C1B1C() == 0)) {
        return 0x9;
    }
    return 0xA;
}


s32 func_801EC2D8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x27) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 func_801EC32C(s32 arg0, s32 arg1) {
    *(s16 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x12) = 0;
    func_801CC470(0, 0x03480010, 0, 0x1001, 1.0f);
    return 0xC;
}


s32 func_801EC38C(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801EC39C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2C) || (func_801C1B1C() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 func_801EC3F0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2F) || (func_801C1B1C() == 0)) {
        return 0xE;
    }
    return 0xF;
}


#define D_801DAB14 D_801DAB14__func_801EC444
#define func_801E3D90_StructA func_801E3D90_StructA__func_801EC444
#define func_801E3D90_StructB func_801E3D90_StructB__func_801EC444
#define func_801E3D90_StructC func_801E3D90_StructC__func_801EC444
#define func_801E3D90_StructD func_801E3D90_StructD__func_801EC444
#define func_801E3D90_StructE func_801E3D90_StructE__func_801EC444
typedef struct func_801E3D90_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801E3D90_StructE;
typedef struct func_801E3D90_StructD {
    u8 pad0[0x2C];
    func_801E3D90_StructE *unk2C;
} func_801E3D90_StructD;
typedef struct func_801E3D90_StructC {
    u8 pad0[0x24];
    func_801E3D90_StructD *unk24;
} func_801E3D90_StructC;
typedef struct func_801E3D90_StructB {
    u8 pad0[8];
    func_801E3D90_StructC *unk8;
} func_801E3D90_StructB;
typedef struct func_801E3D90_StructA {
    u8 pad0[8];
    func_801E3D90_StructB *unk8;
} func_801E3D90_StructA;
extern struct func_801E3D90_StructA *D_801DAB14;


struct func_801EC444_StructTarget { u8 pad[4]; f32 x, y, z; };
struct func_801EC444_StructMid { u8 pad[0x2C]; struct func_801EC444_StructTarget *target; };
struct func_801EC444_StructNode { u8 pad[0x24]; struct func_801EC444_StructMid *mid; };
struct func_801EC444_StructRoot { u8 pad[8]; struct func_801EC444_StructNode *node; };

s32 func_801EC444(s32 arg0, s32 arg1)
{
    struct func_801EC444_StructRoot **root = (struct func_801EC444_StructRoot **)&D_801DAB14;
    (*root)->node->mid->target->x = 7.0f;
    (*root)->node->mid->target->z = -28.0f;
    func_801CC470(0, 0x0320001A, 0, 0x100, 5.0f);
    return 0x10;
}
#undef D_801DAB14
#undef func_801E3D90_StructA
#undef func_801E3D90_StructB
#undef func_801E3D90_StructC
#undef func_801E3D90_StructD
#undef func_801E3D90_StructE


s32 func_801EC4CC(s32 arg0, s32 arg1) {
    return 17;
}


s32 func_801EC4DC(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x34 || func_801C1B1C() == 0) {
        return 0x11;
    }
    return 0x12;
}


s32 func_801EC530(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801EC540(s32 arg0, s32 arg1) {
    return 19;
}



s32 func_801EC550(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 D_80208E28;

s32 func_801EC594(s32 arg0, s32 arg1) {
    func_801E3D90_StructD *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-7.9000001f);
        D_801DAB14->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unkC = 1.29999995f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk12 = 0x238;
        func_801CC470(1, 0x0320001A, 0, 1, 1.0f);
        D_80208E28 = 0;
        return 2;
    }
    return 1;
}



s32 func_801EC674(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2625A0) != 0) {
        func_801CC470(1, 0x03200022, 0, 0, 10.0f);
        return 3;
    }
    return 2;
}


s32 func_801D2F40(void);

s32 func_801EC6D8(s32 arg0, s32 arg1) {
    if (func_801D2F40() != 0) {
        return 0x4;
    }
    return 0x3;
}

extern s32 func_801C0B8C(u64);

s32 func_801EC708(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4C4B40) != 0) {
        func_801CC4D8(1, 0x0320001A, 0, 1, 15.0f);
        return 5;
    }
    return 4;
}


s32 func_801D2F30();

s32 func_801EC76C(s32 arg0, s32 arg1) {
    if (func_801D2F30() == 0) {
        return 0x6;
    }
    return 0x5;
}


s32 func_801EC79C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x632EA0) != 0) {
        func_801CC550(1);
        return 7;
    }
    return 6;
}


s32 func_801EC7E8(s32 arg0, s32 arg1) {
    if (func_801CC564(1, &func_801D2F40, 0x03200020, 0, 0, 10.0f, &func_801D2F30, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 8;
    }
    return 7;
}


s32 func_801EC870(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801EC880(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 7) || (func_801C1B1C() == 0)) {
        return 9;
    }
    return 0xA;
}



s32 func_801EC8D4(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 11;
}


s32 func_801EC900(s32 arg0, s32 arg1) {
    if (func_801CC564(1, (void *) &func_801D2F40, 0x03200020, 0, 0, 10.0f, (void *) &func_801D2F30, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xC;
    }
    return 0xB;
}


typedef struct func_801EC988_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801EC988_Struct;


s32 func_801EC988(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xC) || (func_801C1B1C() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 func_801EC9DC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xF) || (func_801C1B1C() == 0)) {
        return 13;
    }
    return 0xE;
}



s32 func_801ECA30(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 15;
}


s32 func_801ECA5C(s32 arg0, s32 arg1) {
    if (func_801CC564(1, (void *) func_801D2F40, 0x0320001F, 0, 0, 10.0f, (void *) func_801D2F30, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 func_801ECAE4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x14) || (func_801C1B1C() == 0)) {
        return 0x10;
    }
    return 0x11;
}


s32 func_801ECB38(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x17) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}



s32 func_801ECB8C(s32 arg0, s32 arg1) {
    func_801CC470(1, 0x0320001D, 0, 0, 3.0f);
    D_80208E28 = 0;
    return 19;
}


s32 func_801ECBD8(s32 arg0, s32 arg1) {
    if (D_80208E28 == 0) {
        goto case0;
    }
    if (D_80208E28 == 1) {
        goto case1;
    }
    return 0x13;
case0:
    if (func_801D2F40() != 0) {
        func_801CC550(1);
        D_80208E28 = 1;
    }
    goto ret13;
case1:
    if (func_801CC564(1, (void *)func_801D2F40, 0x0320001E, 0, 0, 3.0f, (void *)func_801D2F30, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x14;
    }
ret13:
    return 0x13;
}


s32 func_801ECCAC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1C) || (func_801C1B1C() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 func_801ECD00(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1F) || (func_801C1B1C() == 0)) {
        return 0x15;
    }
    return 0x16;
}



s32 func_801ECD54(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 23;
}


s32 func_801ECD80(s32 arg0, s32 arg1) {
    if (func_801CC564(1, (void *)func_801D2F40, 0x0320001C, 0, 0, 10.0f, (void *)func_801D2F30, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x18;
    }
    return 0x17;
}


s32 func_801ECE08(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x24) || (func_801C1B1C() == 0)) {
        return 24;
    }
    return 25;
}


s32 func_801ECE5C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x27) || (func_801C1B1C() == 0)) {
        return 0x19;
    }
    return 0x1A;
}



s32 func_801ECEB0(s32 arg0, s32 arg1) {
    func_801CC550(0x1);
    return 27;
}


s32 func_801ECEDC(s32 arg0, s32 arg1) {
    if (func_801CC564(1, &func_801D2F40, 0x03200021, 0, 0, 10.0f, &func_801D2F30, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x1C;
    }
    return 0x1B;
}


s32 func_801ECF64(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2C) || (func_801C1B1C() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}


s32 func_801ECFB8(s32 arg0, s32 arg1) {
    return 30;
}


s32 func_801ECFC8(s32 arg0, s32 arg1) {
    return 30;
}



s32 func_801ECFD8(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define FUNC_801ED01C_N8(p) (*(void **)((u8 *)(p) + 0x8))
#define FUNC_801ED01C_N24(p) (*(void **)((u8 *)(p) + 0x24))
#define FUNC_801ED01C_N2C(p) (*(void **)((u8 *)(p) + 0x2C))
#define FUNC_801ED01C_OBJ FUNC_801ED01C_N2C(FUNC_801ED01C_N24(FUNC_801ED01C_N8(FUNC_801ED01C_N8(FUNC_801ED01C_N8(*(void **)&D_801DAB14)))))

s32 func_801ED01C(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = (s32)FUNC_801ED01C_N24(FUNC_801ED01C_N8(FUNC_801ED01C_N8(FUNC_801ED01C_N8(*(void **)&D_801DAB14))));
    if (temp_v0 != 0) {
        *(f32 *)((u8 *)FUNC_801ED01C_N2C((void *)temp_v0) + 0x4) = 7.0f;
        *(f32 *)((u8 *)FUNC_801ED01C_OBJ + 0x8) = 0.0f;
        *(f32 *)((u8 *)FUNC_801ED01C_OBJ + 0xC) = (-0.300000012f);
        *(u16 *)((u8 *)FUNC_801ED01C_OBJ + 0x12) = 0x1E38;
        func_801CC470(2, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}



s32 func_801ED104(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2DC6C0) != 0) {
        func_801CC470(2, 0x03200022, 0, 0, 10.0f);
        return 3;
    }
    return 2;
}


s32 func_801D3270(void);

s32 func_801ED168(s32 arg0, s32 arg1) {
    if (func_801D3270() != 0) {
        return 0x4;
    }
    return 0x3;
}


s32 func_801ED198(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4C4B40) != 0) {
        func_801CC4D8(2, 0x0320001A, 0, 1, 15.0f);
        return 5;
    }
    return 4;
}


s32 func_801D3260();

s32 func_801ED1FC(s32 arg0, s32 arg1) {
    if (func_801D3260() == 0) {
        return 0x6;
    }
    return 0x5;
}

#define func_801CC550 func_801CC550__func_801ED22C

extern s32 func_801CC550(s32);

s32 func_801ED22C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x6ACFC0) != 0) {
        func_801CC550(2);
        return 7;
    }
    return 6;
}
#undef func_801CC550


extern u8 func_801D3200[];

s32 func_801ED278(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x03200020, 0, 0, 20.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 20.0f) != 0) {
        return 8;
    }
    return 7;
}


s32 func_801ED2F8(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801ED308(s32 arg0, s32 arg1) {
    func_801CC550(0x2);
    return 10;
}



s32 func_801ED334(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x03200021, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 func_801ED3BC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 4) || (func_801C1B1C() == 0)) {
        return 11;
    }
    return 12;
}


s32 func_801ED410(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x45) || (func_801C1B1C() == 0)) {
        return 0xC;
    }
    return 0xD;
}



s32 func_801ED464(s32 arg0, s32 arg1) {
    func_801CC550(0x2);
    return 14;
}

#define func_801CC564 func_801CC564__func_801ED490

extern s32 func_801CC564(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);

s32 func_801ED490(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x0320001C, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xF;
    }
    return 0xE;
}
#undef func_801CC564


struct func_801ED518_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 func_801ED518(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x4A) || (func_801C1B1C() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 func_801ED56C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x4D) || (func_801C1B1C() == 0)) {
        return 16;
    }
    return 0x11;
}

#define func_801CC550 func_801CC550__func_801ED5C0

extern void func_801CC550(s32);
extern s32 D_80206368;

s32 func_801ED5C0(s32 arg0, s32 arg1) {
    func_801CC550(0x2);
    D_80206368 = 0;
    return 18;
}
#undef func_801CC550


s32 func_801ED5F0(s32 arg0, s32 arg1) {
    s32 s = D_80206368;
    if (s != 0) {
        if (s != 1) {
            if (s == 2) goto c2;
            return 0x12;
        }
        goto c1;
    }
c0:
    if (func_801CC564(2, func_801D3200 + 0x70, 0x0320001A, 0, 0, 1.0f, func_801D3200 + 0x60, 0x0320002A, 0, 1, 6.0f) != 0) {
        func_801CC550(2);
        D_80206368 = 1;
    }
    goto def;
c1:
    if (func_801CC564(2, func_801D3200 + 0x70, 0x0320002A, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320002A, 0, 1, 1.0f) != 0) {
        func_801CC550(2);
        D_80206368 = 2;
    }
    goto def;
c2:
    if (func_801CC564(2, func_801D3200 + 0x70, 0x0320002A, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 6.0f) == 0) {
        goto def;
    }
    return 0x13;
def:
    return 0x12;
}


s32 func_801ED794(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x52) {
        goto ret13;
    }
    if (func_801C1B1C() != 0) {
        goto ret14;
    }
ret13:
    return 0x13;
ret14:
    return 0x14;
}



s32 func_801ED7E8(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 0x55) || (func_801C1B1C() == 0)) {
        return 0x14;
    }
    return 0x15;
}



s32 func_801ED83C(s32 arg0, s32 arg1) {
    func_801CC550(0x2);
    return 22;
}


s32 func_801ED868(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x0320001F, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x17;
    }
    return 0x16;
}


s32 func_801ED8F0(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if ((p->unkC < 0x5A) || (func_801C1B1C() == 0)) {
        return 0x17;
    }
    return 0x18;
}


s32 func_801ED944(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x5D) || (func_801C1B1C() == 0)) {
        return 0x18;
    }
    return 0x19;
}



s32 func_801ED998(s32 arg0, s32 arg1) {
    func_801CC470(2, 0x0320001D, 0, 0, 3.0f);
    D_80206368 = 0;
    return 26;
}


s32 func_801ED9E4(s32 arg0, s32 arg1) {
    if (D_80206368 == 0) {
        goto block_c0;
    }
    if (D_80206368 == 1) {
        goto block_c1;
    }
    return 0x1A;
block_c0:
    if (func_801D3270() == 0) {
        goto block_ret;
    }
    func_801CC550(2);
    D_80206368 = 1;
    goto block_ret;
block_c1:
    if (func_801CC564(2, func_801D3200 + 0x70, 0x0320001E, 0, 0, 3.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x1B;
    }
block_ret:
    return 0x1A;
}


s32 func_801EDAB8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x62) || (func_801C1B1C() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}


s32 func_801EDB0C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x6D) || (func_801C1B1C() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}



s32 func_801EDB60(s32 arg0, s32 arg1) {
    func_801CC550(0x2);
    return 30;
}


s32 func_801EDB8C(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x03200021, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x1F;
    }
    return 0x1E;
}


s32 func_801EDC14(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x72) || (func_801C1B1C() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 func_801EDC68(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x75) || (func_801C1B1C() == 0)) {
        return 0x20;
    }
    return 0x21;
}



s32 func_801EDCBC(s32 arg0, s32 arg1) {
    func_801CC550(0x2);
    return 34;
}


s32 func_801EDCE8(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x03200020, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x23;
    }
    return 0x22;
}


s32 func_801EDD70(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x7A) || (func_801C1B1C() == 0)) {
        return 0x23;
    }
    return 0x24;
}


s32 func_801EDDC4(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if ((p->unkC < 0x7D) || (func_801C1B1C() == 0)) {
        return 0x24;
    }
    return 0x25;
}



s32 func_801EDE18(s32 arg0, s32 arg1) {
    func_801CC550(0x2);
    return 38;
}


s32 func_801EDE44(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x0320001C, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 func_801EDECC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x82) || (func_801C1B1C() == 0)) {
        return 39;
    }
    return 40;
}


s32 func_801EDF20(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x85) || (func_801C1B1C() == 0)) {
        return 0x28;
    }
    return 0x29;
}


s32 func_801EDF74(s32 arg0, s32 arg1) {
    func_801CC470(2, 0x03200027, 0, 0, 6.0f);
    return 0x2A;
}



s32 func_801EDFBC(s32 arg0, s32 arg1) {
    if (func_801D3270() != 0) {
        return 0x2B;
    }
    return 0x2A;
}


s32 func_801EDFEC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x88) || (func_801C1B1C() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}


s32 func_801EE040(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x8D) || (func_801C1B1C() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}


s32 func_801EE094(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x0320001A, 0, 1, 45.0f);
    return 0x2E;
}



s32 func_801EE0DC(s32 arg0, s32 arg1) {
    if (func_801D3260() == 0) {
        return 0x2F;
    }
    return 0x2E;
}


s32 func_801EE10C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x92) || (func_801C1B1C() == 0)) {
        return 0x2F;
    }
    return 0x30;
}


s32 func_801EE160(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x95) || (func_801C1B1C() == 0)) {
        return 0x30;
    }
    return 0x31;
}


s32 func_801EE1B4(s32 arg0, s32 arg1) {
    func_801CC470(2, 0x03200022, 0, 0, 10.0f);
    return 0x32;
}



s32 func_801EE1FC(s32 arg0, s32 arg1) {
    if (func_801D3270() != 0) {
        return 0x33;
    }
    return 0x32;
}


s32 func_801EE22C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x9A) || (func_801C1B1C() == 0)) {
        return 0x33;
    }
    return 0x34;
}


s32 func_801EE280(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *obj;

    obj = func_801BF6B0(7);
    if ((obj->unkC < 0x9D) || (func_801C1B1C() == 0)) {
        return 0x34;
    }
    return 0x35;
}


s32 func_801EE2D4(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x0320001A, 0, 1, 60.0f);
    return 0x36;
}



s32 func_801EE31C(s32 arg0, s32 arg1) {
    if (func_801D3260() == 0) {
        return 0x37;
    }
    return 0x36;
}


s32 func_801EE34C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xA0) || (func_801C1B1C() == 0)) {
        return 0x37;
    }
    return 0x38;
}


s32 func_801EE3A0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xA3) || (func_801C1B1C() == 0)) {
        return 0x38;
    }
    return 0x39;
}



s32 func_801EE3F4(s32 arg0, s32 arg1) {
    func_801CC550(0x2);
    return 58;
}


s32 func_801EE420(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x0320001C, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x3B;
    }
    return 0x3A;
}


s32 func_801EE4A8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xA8) || (func_801C1B1C() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}


s32 func_801EE4FC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xAB) || (func_801C1B1C() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}


s32 func_801EE550(s32 arg0, s32 arg1) {
    func_801CC470(2, 0x03200027, 0, 0, 6.0f);
    return 0x3E;
}



s32 func_801EE598(s32 arg0, s32 arg1) {
    if (func_801D3270() != 0) {
        return 0x3F;
    }
    return 0x3E;
}


s32 func_801EE5C8(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xB0 || func_801C1B1C() == 0) {
        return 0x3F;
    }
    return 0x40;
}


s32 func_801EE61C(s32 arg0, s32 arg1) {
    return 65;
}


s32 func_801EE62C(s32 arg0, s32 arg1) {
    return 65;
}



s32 func_801EE63C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define FUNC_801EE680_NX(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EE680_OBJ (*(u8 **)(FUNC_801EE680_NX(FUNC_801EE680_NX(FUNC_801EE680_NX(FUNC_801EE680_NX((u8 *)D_801DAB14)))) + 0x24))

s32 func_801EE680(s32 arg0, s32 arg1) {
    if (FUNC_801EE680_OBJ != NULL) {
        *(f32 *)(*(u8 **)(FUNC_801EE680_OBJ + 0x2C) + 0x4) = 5120.0f;
        *(f32 *)(*(u8 **)(FUNC_801EE680_OBJ + 0x2C) + 0x8) = 3.0f;
        *(f32 *)(*(u8 **)(FUNC_801EE680_OBJ + 0x2C) + 0xC) = -28.0f;
        *(s16 *)(*(u8 **)(FUNC_801EE680_OBJ + 0x2C) + 0x12) = 0;
        func_801CC470(3, 0x03480011, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


extern s32 D_80206474;


#define FUNC_801EE778_NX(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EE778_BASE (FUNC_801EE778_NX(FUNC_801EE778_NX(FUNC_801EE778_NX(FUNC_801EE778_NX(*pp)))))
#define FUNC_801EE778_SUB (*(u8 **)((u8 *)FUNC_801EE778_BASE + 0x24))
#define FUNC_801EE778_OBJ (*(u8 **)((u8 *)FUNC_801EE778_SUB + 0x2C))

#undef FUNC_801EE778_BASE
#undef FUNC_801EE778_NX
#undef FUNC_801EE778_OBJ
#undef FUNC_801EE778_SUB
#define D_801DAB14 D_801DAB14__func_801EE778
#define func_801E3D90_StructA func_801E3D90_StructA__func_801EE778
#define func_801E3D90_StructB func_801E3D90_StructB__func_801EE778
#define func_801E3D90_StructC func_801E3D90_StructC__func_801EE778
#define func_801E3D90_StructD func_801E3D90_StructD__func_801EE778
#define func_801E3D90_StructE func_801E3D90_StructE__func_801EE778
#define FUNC_801EE778_NX(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EE778_BASE (FUNC_801EE778_NX(FUNC_801EE778_NX(FUNC_801EE778_NX(FUNC_801EE778_NX(*pp)))))
#define FUNC_801EE778_SUB (*(u8 **)((u8 *)FUNC_801EE778_BASE + 0x24))
#define FUNC_801EE778_OBJ (*(u8 **)((u8 *)FUNC_801EE778_SUB + 0x2C))
typedef struct func_801E3D90_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801E3D90_StructE;
typedef struct func_801E3D90_StructD {
    u8 pad0[0x2C];
    func_801E3D90_StructE *unk2C;
} func_801E3D90_StructD;
typedef struct func_801E3D90_StructC {
    u8 pad0[0x24];
    func_801E3D90_StructD *unk24;
} func_801E3D90_StructC;
typedef struct func_801E3D90_StructB {
    u8 pad0[8];
    func_801E3D90_StructC *unk8;
} func_801E3D90_StructB;
typedef struct func_801E3D90_StructA {
    u8 pad0[8];
    func_801E3D90_StructB *unk8;
} func_801E3D90_StructA;
extern struct func_801E3D90_StructA *D_801DAB14;



#define FUNC_801EE778_NX(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EE778_BASE (FUNC_801EE778_NX(FUNC_801EE778_NX(FUNC_801EE778_NX(FUNC_801EE778_NX(*(u8 **)&D_801DAB14)))))
#define FUNC_801EE778_SUB (*(u8 **)((u8 *)FUNC_801EE778_BASE + 0x24))
#define FUNC_801EE778_OBJ (*(u8 **)((u8 *)FUNC_801EE778_SUB + 0x2C))

s32 func_801EE778(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x5B8D80) != 0) {
        *(f32 *)((u8 *)FUNC_801EE778_OBJ + 0x4) = 0.0f;
        *(f32 *)((u8 *)FUNC_801EE778_OBJ + 0x8) = 21.0f;
        *(f32 *)((u8 *)FUNC_801EE778_OBJ + 0xC) = 26.8999996f;
        *(u16 *)((u8 *)FUNC_801EE778_OBJ + 0x12) = 0x1000;
        func_801CC470(3, 0x03480011, 0, 1, 1.0f);
        func_801C0D04(4, 3);
        D_80206474 = 0;
        return 3;
    }
    return 2;
}
#undef FUNC_801EE778_NX
#undef FUNC_801EE778_BASE
#undef FUNC_801EE778_SUB
#undef FUNC_801EE778_OBJ
#undef D_801DAB14
#undef func_801E3D90_StructA
#undef func_801E3D90_StructB
#undef func_801E3D90_StructC
#undef func_801E3D90_StructD
#undef func_801E3D90_StructE
#define FUNC_801EE778_BASE (FUNC_801EE778_NX(FUNC_801EE778_NX(FUNC_801EE778_NX(FUNC_801EE778_NX(*pp)))))
#define FUNC_801EE778_NX(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EE778_OBJ (*(u8 **)((u8 *)FUNC_801EE778_SUB + 0x2C))
#define FUNC_801EE778_SUB (*(u8 **)((u8 *)FUNC_801EE778_BASE + 0x24))



s32 func_801EE890(s32 arg0, s32 arg1) {
    if (D_80206474 == 0) goto c0;
    if (D_80206474 == 1) goto c1;
    if (D_80206474 == 2) goto c2;
    return 3;
c0:
    if (func_801C0DE4(4, 3, 0x3F000000) != 0) {
        func_801C0EB0(4, 3);
        func_801CC470(3, 0x03480011, 0, 0, 3.0f);
        func_8038D28C(0x168);
        D_80206474 = 1;
    } else {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = (f32)(((f64)((f32)(func_80034C24(func_801C0F18(4, 3)) / 1000000.0) / 0.5f) * -21.0) + 21.0);
    }
    goto done;
c1:
    if (func_801CFD50() != 0 && func_801C0B8C(0x632EA0) != 0) {
        func_801CC470(3, 0x03480010, 0, 0, 6.0f);
        D_80206474 = 2;
    }
    goto done;
c2:
    if (func_801CFD50() != 0) {
        return 4;
    }
done:
    return 3;
}


s32 func_801EEA28(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801EEA38(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x0348007A, 0, 0x100, 10.0f);
    return 6;
}


s32 func_801EEA80(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801EEA90(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 4) || (func_801C1B1C() == 0)) {
        return 7;
    }
    return 8;
}


s32 func_801EEAE4(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801EEAF4(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801EEB04(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801EEB48_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct func_801EEB48_StructE {
    u8 pad0[0x2C];
    struct func_801EEB48_StructF *unk2C;
};

struct func_801EEB48_StructD {
    u8 pad0[8];
    struct func_801EEB48_StructD *unk8;
    u8 pad1[0x18];
    struct func_801EEB48_StructE *unk24;
};

s32 func_801EEB48(s32 arg0, s32 arg1) {
    struct func_801EEB48_StructE *temp_v0;

    temp_v0 = ((struct func_801EEB48_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct func_801EEB48_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801EEB48_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct func_801EEB48_StructD *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(4, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801EEC40(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801EEC50(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x37) || (func_801C1B1C() == 0)) {
        return 3;
    }
    return 4;
}


extern s32 func_801D1B10(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

#define FUNC_801EECA4_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EECA4_P5() FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(FUNC_801EECA4_NEXT(D_801DAB14)))))
#define FUNC_801EECA4_E() ((func_801E3D90_StructD *)(*(u8 **)((u8 *)FUNC_801EECA4_P5() + 0x24)))->unk2C

s32 func_801EECA4(s32 arg0, s32 arg1) {
    FUNC_801EECA4_E()->unk4 = -4.0f;
    FUNC_801EECA4_E()->unk8 = 3.0f;
    FUNC_801EECA4_E()->unkC = -33.0f;
    FUNC_801EECA4_E()->unk12 = 0;
    func_801CC470(4, 0x0348007A, 0, 1, 10.0f);
    func_801D1B10(1, 4, 0x3FC00000, 0, 0x7F, 1);
    return 5;
}


s32 func_801D1B90(void);

s32 func_801EEDC0(s32 arg0, s32 arg1) {
    if (func_801D1B90() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 func_801EEDF0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x3A) || (func_801C1B1C() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 func_801EEE44(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x75) || (func_801C1B1C() == 0)) {
        return 0x7;
    }
    return 0x8;
}


#define FUNC_801EEE98_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801EEE98_BASE (*(u8 **)(func_801DAAF0 + 0x24))
#define FUNC_801EEE98_CHAIN FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_BASE)))))
#define FUNC_801EEE98_G (*(u8 **)((u8 *)FUNC_801EEE98_CHAIN + 0x24))
#define FUNC_801EEE98_H (*(u8 **)((u8 *)FUNC_801EEE98_G + 0x2C))

s32 func_801EEE98(s32 arg0, s32 arg1) {
    *(f32 *)((u8 *)FUNC_801EEE98_H + 0x4) = 5120.0f;
    return 9;
}


s32 func_801EEED8(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x7A) || (func_801C1B1C() == 0)) {
        return 0x9;
    }
    return 0xA;
}


s32 func_801EEF2C(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801EEF3C(s32 arg0, s32 arg1) {
    return 11;
}



s32 func_801EEF4C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801EEF90_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_801EEF90_Sub {
    u8 pad0[0x2C];
    struct func_801EEF90_Data *unk2C;
};

struct func_801EEF90_Node {
    u8 pad0[8];
    struct func_801EEF90_Node *unk8;
    u8 pad1[0x18];
    struct func_801EEF90_Sub *unk24;
};

s32 func_801EEF90(s32 arg0, s32 arg1) {
    struct func_801EEF90_Sub *sub;

    sub = ((struct func_801EEF90_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk24;
    if (sub != NULL) {
        sub->unk2C->unk4 = 5120.0f;
        ((struct func_801EEF90_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801EEF90_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct func_801EEF90_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(5, 0x03480023, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801EF09C(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801EF0AC(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 0x55) || (func_801C1B1C() == 0)) {
        return 0x3;
    }
    return 0x4;
}

struct func_802005CC_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct func_802005CC_Struct2 {
    u8 pad0[0x2C];
    struct func_802005CC_Struct3 *unk2C;
};
struct func_802005CC_Struct1 {
    u8 pad0[8];
    struct func_802005CC_Struct1 *unk8;
    u8 pad1[0x18];
    struct func_802005CC_Struct2 *unk24;
};

s32 func_801EF100(s32 arg0, s32 arg1) {
    ((struct func_802005CC_Struct1 *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -22.0f;
    ((struct func_802005CC_Struct1 *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 3.0f;
    ((struct func_802005CC_Struct1 *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -28.0f;
    ((struct func_802005CC_Struct1 *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x200;

    func_801CC470(5, 0x03480023, 0, 1, 1.0f);
    return 5;
}


s32 func_801EF20C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801EF21C(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *p;

    p = func_801BF6B0(7);
    if ((p->unkC < 0x5A) || (func_801C1B1C() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 func_801EF270(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801EF280(s32 arg0, s32 arg1) {
    return 8;
}



s32 func_801EF290(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 2);
    return 1;
}



s32 func_801EF2FC(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 func_801EF32C(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 D_80206510;

s32 func_801EF33C(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xBB || func_801C1B1C() == 0) {
        return 3;
    }
    D_80206510 = 0;
    return 4;
}

#define func_801C0D04 func_801C0D04__func_801EF394

extern void func_801C0D04(s32 arg0, s32 arg1);

s32 func_801EF394(s32 arg0, s32 arg1) {
    if (D_80206510 == 0) {
        goto block_0;
    }
    if (D_80206510 == 1) {
        goto block_1;
    }
    return 4;
block_0:
    func_801C0D04(6, 0);
    D_80206510 = 1;
    goto ret4;
block_1:
    if (func_801C0DE4(6, 0, 0x40000000) != 0) {
        func_801C0EB0(6, 0);
        return 5;
    }
ret4:
    return 4;
}
#undef func_801C0D04

#define D_8038C97C D_8038C97C__func_801EF418
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 func_801EF418(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0x5;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
    func_8038D28C(8);
    return 0x6;
}
#undef D_8038C97C



s32 func_801EF48C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    return 7;
}


s32 func_801EF4B4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xBE) || (func_801C1B1C() == 0)) {
        return 0x7;
    }
    return 0x8;
}


s32 func_801EF508(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801EF518(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801EF528(s32 arg0, s32 arg1) {
    return 1;
}


extern u8 D_802028EC[];

s32 func_801EF538(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_802028EC);
    return 2;
}



s32 func_801EF56C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x3;
    }
    return 0x2;
}

#define func_801C18CC func_801C18CC__func_801EF59C

typedef struct func_801EF59C_Struct {
    s32 w[9];
} func_801EF59C_Struct;

s32 func_801C18CC(s32 arg0, func_801EF59C_Struct *arg1);
extern func_801EF59C_Struct D_80206544;

s32 func_801EF59C(s32 arg0, s32 arg1) {
    func_801EF59C_Struct sp1C;

    sp1C = D_80206544;
    func_801C18CC(3, &sp1C);
    return 4;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801EF600

s32 func_801C1B1C();

s32 func_801EF600(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4;
    }
    return 0x5;
}
#undef func_801C1B1C


s32 func_801EF630(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x6;
}


typedef struct func_801EF658_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EF658_Struct;

extern func_801EF658_Struct D_80206568;

s32 func_801EF658(s32 arg0, s32 arg1) {
    func_801EF658_Struct sp1C;

    sp1C = D_80206568;
    func_801C18CC(1, &sp1C);
    return 0x7;
}

#define func_801C1B1C func_801C1B1C__func_801EF6A8

s32 func_801C1B1C();

s32 func_801EF6A8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x7;
    }
    return 0x8;
}
#undef func_801C1B1C


extern u8 D_80202B18[];

s32 func_801EF6D8(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80202B18);
    return 9;
}



s32 func_801EF70C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 func_801EF73C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xB;
}


typedef struct func_801EF764_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EF764_Struct;

extern func_801EF764_Struct D_80206574;

s32 func_801EF764(s32 arg0, s32 arg1) {
    func_801EF764_Struct sp1C;

    sp1C = D_80206574;
    func_801C18CC(1, &sp1C);
    return 0xC;
}

#define func_801C1B1C func_801C1B1C__func_801EF7B4

s32 func_801C1B1C();

s32 func_801EF7B4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xC;
    }
    return 0xD;
}
#undef func_801C1B1C


s32 func_801EF7E4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xE;
}

#define func_801C18CC func_801C18CC__func_801EF80C

typedef struct func_801EF80C_Struct {
    s32 w[9];
} func_801EF80C_Struct;

s32 func_801C18CC(s32 arg0, func_801EF80C_Struct *arg1);
extern func_801EF80C_Struct D_80206580;

s32 func_801EF80C(s32 arg0, s32 arg1) {
    func_801EF80C_Struct sp1C;

    sp1C = D_80206580;
    func_801C18CC(3, &sp1C);
    return 15;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801EF870

s32 func_801C1B1C();

s32 func_801EF870(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xF;
    }
    return 0x10;
}
#undef func_801C1B1C


extern u8 D_80202C08[];

s32 func_801EF8A0(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80202C08);
    return 17;
}



s32 func_801EF8D4(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 func_801EF904(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x13;
}

#define func_801C18CC func_801C18CC__func_801EF92C

typedef struct func_801EF92C_Struct {
    s32 w[9];
} func_801EF92C_Struct;

s32 func_801C18CC(s32 arg0, func_801EF92C_Struct *arg1);
extern func_801EF92C_Struct D_802065A4;

s32 func_801EF92C(s32 arg0, s32 arg1) {
    func_801EF92C_Struct sp1C;

    sp1C = D_802065A4;
    func_801C18CC(3, &sp1C);
    return 20;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801EF990

s32 func_801C1B1C();

s32 func_801EF990(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x14;
    }
    return 0x15;
}
#undef func_801C1B1C


s32 func_801EF9C0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x16;
}


typedef struct func_801EF9E8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EF9E8_Struct;

extern func_801EF9E8_Struct D_802065C8;

s32 func_801EF9E8(s32 arg0, s32 arg1) {
    func_801EF9E8_Struct sp18;

    sp18 = D_802065C8;
    func_801C18CC(2, &sp18);
    return 0x17;
}

#define func_801C1B1C func_801C1B1C__func_801EFA50

s32 func_801C1B1C();

s32 func_801EFA50(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x17;
    }
    return 0x18;
}
#undef func_801C1B1C


extern u8 D_80202DC8[];

s32 func_801EFA80(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80202DC8);
    return 25;
}



s32 func_801EFAB4(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 func_801EFAE4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1B;
}


typedef struct func_801EFB0C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EFB0C_Struct;

extern func_801EFB0C_Struct D_802065E0;

s32 func_801EFB0C(s32 arg0, s32 arg1) {
    func_801EFB0C_Struct sp18;

    sp18 = D_802065E0;
    func_801C18CC(2, &sp18);
    return 0x1C;
}

#define func_801C1B1C func_801C1B1C__func_801EFB74

s32 func_801C1B1C();

s32 func_801EFB74(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1C;
    }
    return 0x1D;
}
#undef func_801C1B1C


s32 func_801EFBA4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1E;
}


typedef struct func_801EFBCC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EFBCC_Struct;

extern func_801EFBCC_Struct D_802065F8;

s32 func_801EFBCC(s32 arg0, s32 arg1) {
    func_801EFBCC_Struct sp1C;

    sp1C = D_802065F8;
    func_801C18CC(1, &sp1C);
    return 0x1F;
}

#define func_801C1B1C func_801C1B1C__func_801EFC1C

s32 func_801C1B1C();

s32 func_801EFC1C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1F;
    }
    return 0x20;
}
#undef func_801C1B1C


extern u8 D_80202F50[];

s32 func_801EFC4C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80202F50);
    return 33;
}



s32 func_801EFC80(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x22;
    }
    return 0x21;
}


s32 func_801EFCB0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x23;
}


typedef struct func_801EFCD8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801EFCD8_Struct;

extern func_801EFCD8_Struct D_80206604;

s32 func_801EFCD8(s32 arg0, s32 arg1) {
    func_801EFCD8_Struct sp1C;

    sp1C = D_80206604;
    func_801C18CC(1, &sp1C);
    return 0x24;
}

#define func_801C1B1C func_801C1B1C__func_801EFD28

s32 func_801C1B1C();

s32 func_801EFD28(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x24;
    }
    return 0x25;
}
#undef func_801C1B1C


s32 func_801EFD58(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x26;
}

#define func_801C18CC func_801C18CC__func_801EFD80

typedef struct func_801EFD80_Struct {
    s32 w[9];
} func_801EFD80_Struct;

s32 func_801C18CC(s32 arg0, func_801EFD80_Struct *arg1);
extern func_801EFD80_Struct D_80206610;

s32 func_801EFD80(s32 arg0, s32 arg1) {
    func_801EFD80_Struct sp1C;

    sp1C = D_80206610;
    func_801C18CC(3, &sp1C);
    return 39;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801EFDE4

s32 func_801C1B1C();

s32 func_801EFDE4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x27;
    }
    return 0x28;
}
#undef func_801C1B1C


extern u8 D_80203160[];

s32 func_801EFE14(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80203160);
    return 41;
}



s32 func_801EFE48(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x2A;
    }
    return 0x29;
}


s32 func_801EFE78(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2B;
}

#define func_801C18CC func_801C18CC__func_801EFEA0

typedef struct func_801EFEA0_Struct {
    s32 w[9];
} func_801EFEA0_Struct;

s32 func_801C18CC(s32 arg0, func_801EFEA0_Struct *arg1);
extern func_801EFEA0_Struct D_80206634;

s32 func_801EFEA0(s32 arg0, s32 arg1) {
    func_801EFEA0_Struct sp1C;

    sp1C = D_80206634;
    func_801C18CC(3, &sp1C);
    return 44;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801EFF04

s32 func_801C1B1C();

s32 func_801EFF04(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2C;
    }
    return 0x2D;
}
#undef func_801C1B1C


s32 func_801EFF34(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2E;
}


typedef struct func_801EFF5C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801EFF5C_Struct;

extern func_801EFF5C_Struct D_80206658;

s32 func_801EFF5C(s32 arg0, s32 arg1) {
    func_801EFF5C_Struct sp18;

    sp18 = D_80206658;
    func_801C18CC(2, &sp18);
    return 0x2F;
}

#define func_801C1B1C func_801C1B1C__func_801EFFC4

s32 func_801C1B1C();

s32 func_801EFFC4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2F;
    }
    return 0x30;
}
#undef func_801C1B1C


extern u8 D_802032F8[];

s32 func_801EFFF4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_802032F8);
    return 49;
}



s32 func_801F0028(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x32;
    }
    return 0x31;
}


s32 func_801F0058(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x33;
}


typedef struct func_801F0080_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F0080_Struct;

extern func_801F0080_Struct D_80206670;

s32 func_801F0080(s32 arg0, s32 arg1) {
    func_801F0080_Struct sp18;

    sp18 = D_80206670;
    func_801C18CC(2, &sp18);
    return 0x34;
}

#define func_801C1B1C func_801C1B1C__func_801F00E8

s32 func_801C1B1C();

s32 func_801F00E8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x34;
    }
    return 0x35;
}
#undef func_801C1B1C


s32 func_801F0118(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x36;
}


typedef struct func_801F0140_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F0140_Struct;

extern func_801F0140_Struct D_80206688;

s32 func_801F0140(s32 arg0, s32 arg1) {
    func_801F0140_Struct sp18;

    sp18 = D_80206688;
    func_801C18CC(2, &sp18);
    return 0x37;
}

#define func_801C1B1C func_801C1B1C__func_801F01A8

s32 func_801C1B1C();

s32 func_801F01A8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x37;
    }
    return 0x38;
}
#undef func_801C1B1C


s32 func_801F01D8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x39;
}


typedef struct func_801F0200_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F0200_Struct;

extern func_801F0200_Struct D_802066A0;

s32 func_801F0200(s32 arg0, s32 arg1) {
    func_801F0200_Struct sp18;

    sp18 = D_802066A0;
    func_801C18CC(2, &sp18);
    return 0x3A;
}

#define func_801C1B1C func_801C1B1C__func_801F0268

s32 func_801C1B1C();

s32 func_801F0268(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3A;
    }
    return 0x3B;
}
#undef func_801C1B1C


s32 func_801F0298(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3C;
}


typedef struct func_801F02C0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F02C0_Struct;

extern func_801F02C0_Struct D_802066B8;

s32 func_801F02C0(s32 arg0, s32 arg1) {
    func_801F02C0_Struct sp1C;

    sp1C = D_802066B8;
    func_801C18CC(1, &sp1C);
    return 0x3D;
}

#define func_801C1B1C func_801C1B1C__func_801F0310

s32 func_801C1B1C();

s32 func_801F0310(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3D;
    }
    return 0x3E;
}
#undef func_801C1B1C


s32 func_801F0340(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3F;
}


typedef struct func_801F0368_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F0368_Struct;

extern func_801F0368_Struct D_802066C4;

s32 func_801F0368(s32 arg0, s32 arg1) {
    func_801F0368_Struct sp1C;

    sp1C = D_802066C4;
    func_801C18CC(1, &sp1C);
    return 0x40;
}

#define func_801C1B1C func_801C1B1C__func_801F03B8

s32 func_801C1B1C();

s32 func_801F03B8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x40;
    }
    return 0x41;
}
#undef func_801C1B1C


s32 func_801F03E8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x42;
}


extern u8 D_8020338C[];

s32 func_801F0410(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_8020338C);
    return 67;
}



s32 func_801F0444(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x44;
    }
    return 0x43;
}


typedef struct func_801F0474_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F0474_Struct;

extern func_801F0474_Struct D_802066D0;

s32 func_801F0474(s32 arg0, s32 arg1) {
    func_801F0474_Struct sp18;

    sp18 = D_802066D0;
    func_801C18CC(2, &sp18);
    return 0x45;
}

#define func_801C1B1C func_801C1B1C__func_801F04DC

s32 func_801C1B1C();

s32 func_801F04DC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x45;
    }
    return 0x46;
}
#undef func_801C1B1C


extern u8 D_802035CC[];

s32 func_801F050C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_802035CC);
    return 71;
}



s32 func_801F0540(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x48;
    }
    return 0x47;
}


s32 func_801F0570(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x49;
}


typedef struct func_801F0598_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F0598_Struct;

extern func_801F0598_Struct D_802066E8;

s32 func_801F0598(s32 arg0, s32 arg1) {
    func_801F0598_Struct sp18;

    sp18 = D_802066E8;
    func_801C18CC(2, &sp18);
    return 0x4A;
}

#define func_801C1B1C func_801C1B1C__func_801F0600

s32 func_801C1B1C();

s32 func_801F0600(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4A;
    }
    return 0x4B;
}
#undef func_801C1B1C


s32 func_801F0630(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4C;
}


typedef struct func_801F0658_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F0658_Struct;

extern func_801F0658_Struct D_80206700;

s32 func_801F0658(s32 arg0, s32 arg1) {
    func_801F0658_Struct sp1C;

    sp1C = D_80206700;
    func_801C18CC(1, &sp1C);
    return 0x4D;
}

#define func_801C1B1C func_801C1B1C__func_801F06A8

s32 func_801C1B1C();

s32 func_801F06A8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4D;
    }
    return 0x4E;
}
#undef func_801C1B1C


extern u8 D_80203940[];

s32 func_801F06D8(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80203940);
    return 79;
}



s32 func_801F070C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x50;
    }
    return 0x4F;
}


s32 func_801F073C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x51;
}


typedef struct func_801F0764_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F0764_Struct;

extern func_801F0764_Struct D_8020670C;

s32 func_801F0764(s32 arg0, s32 arg1) {
    func_801F0764_Struct sp1C;

    sp1C = D_8020670C;
    func_801C18CC(1, &sp1C);
    return 0x52;
}

#define func_801C1B1C func_801C1B1C__func_801F07B4

s32 func_801C1B1C();

s32 func_801F07B4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x52;
    }
    return 0x53;
}
#undef func_801C1B1C


s32 func_801F07E4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x54;
}

#define func_801C18CC func_801C18CC__func_801F080C

typedef struct func_801F080C_Struct {
    s32 w[9];
} func_801F080C_Struct;

s32 func_801C18CC(s32 arg0, func_801F080C_Struct *arg1);
extern func_801F080C_Struct D_80206718;

s32 func_801F080C(s32 arg0, s32 arg1) {
    func_801F080C_Struct sp1C;

    sp1C = D_80206718;
    func_801C18CC(3, &sp1C);
    return 85;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801F0870

s32 func_801C1B1C();

s32 func_801F0870(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x55;
    }
    return 0x56;
}
#undef func_801C1B1C


extern u8 D_80203A98[];

s32 func_801F08A0(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80203A98);
    return 87;
}



s32 func_801F08D4(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x58;
    }
    return 0x57;
}


s32 func_801F0904(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x59;
}

#define func_801C18CC func_801C18CC__func_801F092C

typedef struct func_801F092C_Struct {
    s32 w[9];
} func_801F092C_Struct;

s32 func_801C18CC(s32 arg0, func_801F092C_Struct *arg1);
extern func_801F092C_Struct D_8020673C;

s32 func_801F092C(s32 arg0, s32 arg1) {
    func_801F092C_Struct sp1C;

    sp1C = D_8020673C;
    func_801C18CC(3, &sp1C);
    return 90;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801F0990

s32 func_801C1B1C();

s32 func_801F0990(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x5A;
    }
    return 0x5B;
}
#undef func_801C1B1C


s32 func_801F09C0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5C;
}


typedef struct func_801F09E8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F09E8_Struct;

extern func_801F09E8_Struct D_80206760;

s32 func_801F09E8(s32 arg0, s32 arg1) {
    func_801F09E8_Struct sp1C;

    sp1C = D_80206760;
    func_801C18CC(1, &sp1C);
    return 0x5D;
}

#define func_801C1B1C func_801C1B1C__func_801F0A38

s32 func_801C1B1C();

s32 func_801F0A38(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x5D;
    }
    return 0x5E;
}
#undef func_801C1B1C


extern u8 D_80203BF0[];

s32 func_801F0A68(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80203BF0);
    return 95;
}



s32 func_801F0A9C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x60;
    }
    return 0x5F;
}


s32 func_801F0ACC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x61;
}


typedef struct func_801F0AF4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F0AF4_Struct;

extern func_801F0AF4_Struct D_8020676C;

s32 func_801F0AF4(s32 arg0, s32 arg1) {
    func_801F0AF4_Struct sp1C;

    sp1C = D_8020676C;
    func_801C18CC(1, &sp1C);
    return 0x62;
}

#define func_801C1B1C func_801C1B1C__func_801F0B44

s32 func_801C1B1C();

s32 func_801F0B44(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x62;
    }
    return 0x63;
}
#undef func_801C1B1C


s32 func_801F0B74(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x64;
}

#define func_801C18CC func_801C18CC__func_801F0B9C

typedef struct func_801F0B9C_Struct {
    s32 w[9];
} func_801F0B9C_Struct;

s32 func_801C18CC(s32 arg0, func_801F0B9C_Struct *arg1);
extern func_801F0B9C_Struct D_80206778;

s32 func_801F0B9C(s32 arg0, s32 arg1) {
    func_801F0B9C_Struct sp1C;

    sp1C = D_80206778;
    func_801C18CC(3, &sp1C);
    return 101;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801F0C00

s32 func_801C1B1C();

s32 func_801F0C00(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x65;
    }
    return 0x66;
}
#undef func_801C1B1C


s32 func_801F0C30(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x67;
}

#define func_801C18CC func_801C18CC__func_801F0C58

typedef struct func_801F0C58_Struct {
    s32 w[9];
} func_801F0C58_Struct;

s32 func_801C18CC(s32 arg0, func_801F0C58_Struct *arg1);
extern func_801F0C58_Struct D_8020679C;

s32 func_801F0C58(s32 arg0, s32 arg1) {
    func_801F0C58_Struct sp1C;

    sp1C = D_8020679C;
    func_801C18CC(3, &sp1C);
    return 104;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801F0CBC

s32 func_801C1B1C();

s32 func_801F0CBC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x68;
    }
    return 0x69;
}
#undef func_801C1B1C


s32 func_801F0CEC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x6A;
}


extern u8 D_80203DC4[];

s32 func_801F0D14(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80203DC4);
    return 107;
}



s32 func_801F0D48(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x6C;
    }
    return 0x6B;
}


typedef struct func_801F0D78_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F0D78_Struct;

extern func_801F0D78_Struct D_802067C0;

s32 func_801F0D78(s32 arg0, s32 arg1) {
    func_801F0D78_Struct sp18;

    sp18 = D_802067C0;
    func_801C18CC(2, &sp18);
    return 0x6D;
}

#define func_801C1B1C func_801C1B1C__func_801F0DE0

s32 func_801C1B1C();

s32 func_801F0DE0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x6D;
    }
    return 0x6E;
}
#undef func_801C1B1C


extern u8 D_80203F78[];

s32 func_801F0E10(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80203F78);
    return 111;
}



s32 func_801F0E44(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x70;
    }
    return 0x6F;
}


s32 func_801F0E74(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x71;
}


typedef struct func_801F0E9C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F0E9C_Struct;

extern func_801F0E9C_Struct D_802067D8;

s32 func_801F0E9C(s32 arg0, s32 arg1) {
    func_801F0E9C_Struct sp18;

    sp18 = D_802067D8;
    func_801C18CC(2, &sp18);
    return 0x72;
}

#define func_801C1B1C func_801C1B1C__func_801F0F04

s32 func_801C1B1C();

s32 func_801F0F04(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x72;
    }
    return 0x73;
}
#undef func_801C1B1C


s32 func_801F0F34(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x74;
}

#define func_801C18CC func_801C18CC__func_801F0F5C

typedef struct func_801F0F5C_Struct {
    s32 w[9];
} func_801F0F5C_Struct;

s32 func_801C18CC(s32 arg0, func_801F0F5C_Struct *arg1);
extern func_801F0F5C_Struct D_802067F0;

s32 func_801F0F5C(s32 arg0, s32 arg1) {
    func_801F0F5C_Struct sp1C;

    sp1C = D_802067F0;
    func_801C18CC(3, &sp1C);
    return 117;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801F0FC0

s32 func_801C1B1C();

s32 func_801F0FC0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x75;
    }
    return 0x76;
}
#undef func_801C1B1C


extern u8 D_802041E4[];

s32 func_801F0FF0(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_802041E4);
    return 119;
}



s32 func_801F1024(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x78;
    }
    return 0x77;
}


s32 func_801F1054(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x79;
}

#define func_801C18CC func_801C18CC__func_801F107C

typedef struct func_801F107C_Struct {
    s32 w[9];
} func_801F107C_Struct;

s32 func_801C18CC(s32 arg0, func_801F107C_Struct *arg1);
extern func_801F107C_Struct D_80206814;

s32 func_801F107C(s32 arg0, s32 arg1) {
    func_801F107C_Struct sp1C;

    sp1C = D_80206814;
    func_801C18CC(3, &sp1C);
    return 122;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801F10E0

s32 func_801C1B1C();

s32 func_801F10E0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x7A;
    }
    return 0x7B;
}
#undef func_801C1B1C


s32 func_801F1110(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x7C;
}


typedef struct func_801F1138_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F1138_Struct;

extern func_801F1138_Struct D_80206838;

s32 func_801F1138(s32 arg0, s32 arg1) {
    func_801F1138_Struct sp18;

    sp18 = D_80206838;
    func_801C18CC(2, &sp18);
    return 0x7D;
}

#define func_801C1B1C func_801C1B1C__func_801F11A0

s32 func_801C1B1C();

s32 func_801F11A0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x7D;
    }
    return 0x7E;
}
#undef func_801C1B1C


extern u8 D_80204240[];

s32 func_801F11D0(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204240);
    return 127;
}



s32 func_801F1204(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x80;
    }
    return 0x7F;
}


s32 func_801F1234(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x81;
}


typedef struct func_801F125C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F125C_Struct;

extern func_801F125C_Struct D_80206850;

s32 func_801F125C(s32 arg0, s32 arg1) {
    func_801F125C_Struct sp18;

    sp18 = D_80206850;
    func_801C18CC(2, &sp18);
    return 0x82;
}

#define func_801C1B1C func_801C1B1C__func_801F12C4

s32 func_801C1B1C();

s32 func_801F12C4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x82;
    }
    return 0x83;
}
#undef func_801C1B1C


s32 func_801F12F4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x84;
}


typedef struct func_801F131C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F131C_Struct;

extern func_801F131C_Struct D_80206868;

s32 func_801F131C(s32 arg0, s32 arg1) {
    func_801F131C_Struct sp18;

    sp18 = D_80206868;
    func_801C18CC(2, &sp18);
    return 0x85;
}

#define func_801C1B1C func_801C1B1C__func_801F1384

s32 func_801C1B1C();

s32 func_801F1384(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x85;
    }
    return 0x86;
}
#undef func_801C1B1C


s32 func_801F13B4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x87;
}


typedef struct func_801F13DC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F13DC_Struct;

extern func_801F13DC_Struct D_80206880;

s32 func_801F13DC(s32 arg0, s32 arg1) {
    func_801F13DC_Struct sp18;

    sp18 = D_80206880;
    func_801C18CC(2, &sp18);
    return 0x88;
}

#define func_801C1B1C func_801C1B1C__func_801F1444

s32 func_801C1B1C();

s32 func_801F1444(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x88;
    }
    return 0x89;
}
#undef func_801C1B1C


s32 func_801F1474(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x8A;
}


extern u8 D_80204460[];

s32 func_801F149C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204460);
    return 139;
}



s32 func_801F14D0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x8C;
    }
    return 0x8B;
}


typedef struct func_801F1500_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F1500_Struct;

extern func_801F1500_Struct D_80206898;

s32 func_801F1500(s32 arg0, s32 arg1) {
    func_801F1500_Struct sp18;

    sp18 = D_80206898;
    func_801C18CC(2, &sp18);
    return 0x8D;
}

#define func_801C1B1C func_801C1B1C__func_801F1568

s32 func_801C1B1C();

s32 func_801F1568(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x8D;
    }
    return 0x8E;
}
#undef func_801C1B1C


extern u8 D_80204614[];

s32 func_801F1598(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204614);
    return 143;
}



s32 func_801F15CC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x90;
    }
    return 0x8F;
}


s32 func_801F15FC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x91;
}


typedef struct func_801F1624_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F1624_Struct;

extern func_801F1624_Struct D_802068B0;

s32 func_801F1624(s32 arg0, s32 arg1) {
    func_801F1624_Struct sp18;

    sp18 = D_802068B0;
    func_801C18CC(2, &sp18);
    return 0x92;
}

#define func_801C1B1C func_801C1B1C__func_801F168C

s32 func_801C1B1C();

s32 func_801F168C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x92;
    }
    return 0x93;
}
#undef func_801C1B1C


s32 func_801F16BC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x94;
}


typedef struct func_801F16E4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F16E4_Struct;

extern func_801F16E4_Struct D_802068C8;

s32 func_801F16E4(s32 arg0, s32 arg1) {
    func_801F16E4_Struct sp1C;

    sp1C = D_802068C8;
    func_801C18CC(1, &sp1C);
    return 0x95;
}

#define func_801C1B1C func_801C1B1C__func_801F1734

s32 func_801C1B1C();

s32 func_801F1734(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x95;
    }
    return 0x96;
}
#undef func_801C1B1C


extern u8 D_80204754[];

s32 func_801F1764(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204754);
    return 151;
}



s32 func_801F1798(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x98;
    }
    return 0x97;
}


s32 func_801F17C8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x99;
}


typedef struct func_801F17F0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F17F0_Struct;

extern func_801F17F0_Struct D_802068D4;

s32 func_801F17F0(s32 arg0, s32 arg1) {
    func_801F17F0_Struct sp1C;

    sp1C = D_802068D4;
    func_801C18CC(1, &sp1C);
    return 0x9A;
}

#define func_801C1B1C func_801C1B1C__func_801F1840

s32 func_801C1B1C();

s32 func_801F1840(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x9A;
    }
    return 0x9B;
}
#undef func_801C1B1C


s32 func_801F1870(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x9C;
}


typedef struct func_801F1898_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F1898_Struct;

extern func_801F1898_Struct D_802068E0;

s32 func_801F1898(s32 arg0, s32 arg1) {
    func_801F1898_Struct sp18;

    sp18 = D_802068E0;
    func_801C18CC(2, &sp18);
    return 0x9D;
}

#define func_801C1B1C func_801C1B1C__func_801F1900

s32 func_801C1B1C();

s32 func_801F1900(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x9D;
    }
    return 0x9E;
}
#undef func_801C1B1C


s32 func_801F1930(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x9F;
}


typedef struct func_801F1958_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801F1958_Struct;

extern func_801F1958_Struct D_802068F8;

s32 func_801F1958(s32 arg0, s32 arg1) {
    func_801F1958_Struct sp18;

    sp18 = D_802068F8;
    func_801C18CC(2, &sp18);
    return 0xA0;
}

#define func_801C1B1C func_801C1B1C__func_801F19C0

s32 func_801C1B1C();

s32 func_801F19C0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xA0;
    }
    return 0xA1;
}
#undef func_801C1B1C


s32 func_801F19F0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xA2;
}


typedef struct func_801F1A18_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F1A18_Struct;

extern func_801F1A18_Struct D_80206910;

s32 func_801F1A18(s32 arg0, s32 arg1) {
    func_801F1A18_Struct sp1C;

    sp1C = D_80206910;
    func_801C18CC(1, &sp1C);
    return 0xA3;
}

#define func_801C1B1C func_801C1B1C__func_801F1A68

s32 func_801C1B1C();

s32 func_801F1A68(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xA3;
    }
    return 0xA4;
}
#undef func_801C1B1C


extern u8 D_8020480C[];

s32 func_801F1A98(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_8020480C);
    return 165;
}



s32 func_801F1ACC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0xA6;
    }
    return 0xA5;
}


s32 func_801F1AFC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xA7;
}


typedef struct func_801F1B24_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F1B24_Struct;

extern func_801F1B24_Struct D_8020691C;

s32 func_801F1B24(s32 arg0, s32 arg1) {
    func_801F1B24_Struct sp1C;

    sp1C = D_8020691C;
    func_801C18CC(1, &sp1C);
    return 0xA8;
}

#define func_801C1B1C func_801C1B1C__func_801F1B74

s32 func_801C1B1C();

s32 func_801F1B74(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xA8;
    }
    return 0xA9;
}
#undef func_801C1B1C


s32 func_801F1BA4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xAA;
}


typedef struct func_801F1BCC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F1BCC_Struct;

extern func_801F1BCC_Struct D_80206928;

s32 func_801F1BCC(s32 arg0, s32 arg1) {
    func_801F1BCC_Struct sp1C;

    sp1C = D_80206928;
    func_801C18CC(1, &sp1C);
    return 0xAB;
}

#define func_801C1B1C func_801C1B1C__func_801F1C1C

s32 func_801C1B1C();

s32 func_801F1C1C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xAB;
    }
    return 0xAC;
}
#undef func_801C1B1C


extern u8 D_802049B4[];

s32 func_801F1C4C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_802049B4);
    return 173;
}



s32 func_801F1C80(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0xAE;
    }
    return 0xAD;
}


s32 func_801F1CB0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xAF;
}


typedef struct func_801F1CD8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F1CD8_Struct;

extern func_801F1CD8_Struct D_80206934;

s32 func_801F1CD8(s32 arg0, s32 arg1) {
    func_801F1CD8_Struct sp1C;

    sp1C = D_80206934;
    func_801C18CC(1, &sp1C);
    return 0xB0;
}

#define func_801C1B1C func_801C1B1C__func_801F1D28

s32 func_801C1B1C();

s32 func_801F1D28(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xB0;
    }
    return 0xB1;
}
#undef func_801C1B1C


s32 func_801F1D58(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xB2;
}


typedef struct func_801F1D80_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F1D80_Struct;

extern func_801F1D80_Struct D_80206940;

s32 func_801F1D80(s32 arg0, s32 arg1) {
    func_801F1D80_Struct sp1C;

    sp1C = D_80206940;
    func_801C18CC(1, &sp1C);
    return 0xB3;
}

#define func_801C1B1C func_801C1B1C__func_801F1DD0

s32 func_801C1B1C();

s32 func_801F1DD0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xB3;
    }
    return 0xB4;
}
#undef func_801C1B1C


extern u8 D_80204A24[];

s32 func_801F1E00(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204A24);
    return 181;
}



s32 func_801F1E34(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0xB6;
    }
    return 0xB5;
}


s32 func_801F1E64(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xB7;
}


typedef struct func_801F1E8C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F1E8C_Struct;

extern func_801F1E8C_Struct D_8020694C;

s32 func_801F1E8C(s32 arg0, s32 arg1) {
    func_801F1E8C_Struct sp1C;

    sp1C = D_8020694C;
    func_801C18CC(1, &sp1C);
    return 0xB8;
}

#define func_801C1B1C func_801C1B1C__func_801F1EDC

s32 func_801C1B1C();

s32 func_801F1EDC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xB8;
    }
    return 0xB9;
}
#undef func_801C1B1C


s32 func_801F1F0C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xBA;
}


typedef struct func_801F1F34_Struct {
    s32 w[12];
} func_801F1F34_Struct;

extern func_801F1F34_Struct D_80206958;

s32 func_801F1F34(s32 arg0, s32 arg1) {
    func_801F1F34_Struct sp18;

    sp18 = D_80206958;
    func_801C18CC(4, (func_801E785C_Struct *) &sp18);
    return 0xBB;
}

#define func_801C1B1C func_801C1B1C__func_801F1F98

s32 func_801C1B1C();

s32 func_801F1F98(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xBB;
    }
    return 0xBC;
}
#undef func_801C1B1C


s32 func_801F1FC8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xBD;
}


typedef struct func_801F1FF0_Struct {
    s32 w[12];
} func_801F1FF0_Struct;

extern func_801F1FF0_Struct D_80206988;

s32 func_801F1FF0(s32 arg0, s32 arg1) {
    func_801F1FF0_Struct sp18;

    sp18 = D_80206988;
    func_801C18CC(4, (func_801E785C_Struct *) &sp18);
    return 0xBE;
}

#define func_801C1B1C func_801C1B1C__func_801F2054

s32 func_801C1B1C();

s32 func_801F2054(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xBE;
    }
    return 0xBF;
}
#undef func_801C1B1C


s32 func_801F2084(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xC0;
}


s32 func_801F20AC(s32 arg0, s32 arg1) {
    return 193;
}


s32 func_801F20BC(s32 arg0, s32 arg1) {
    return 193;
}


extern s32 D_80206CC8;

s32 func_801F20CC(s32 arg0, s32 arg1) {
    D_80206CC8 = 0;
    return 0x1;
}

#define func_8038D28C func_8038D28C__func_801F20E4

extern void func_8038D28C();

s32 func_801F20E4(s32 arg0, s32 arg1) {
    if (D_80206CC8 == 0) {
        goto body;
    }
    if (D_80206CC8 == 1) {
        goto ret2;
    }
    return 1;
body:
    if (func_801C0B8C(0x1E8480) != 0) {
        func_8038D28C(0x166);
        D_80206CC8 = 1;
    }
    goto ret1;
ret2:
    return 2;
ret1:
    return 1;
}
#undef func_8038D28C


s32 func_801F2160(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F2170(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x37) || (func_801C1B1C() == 0)) {
        return 3;
    }
    return 4;
}

#define func_8038D28C func_8038D28C__func_801F21C4

extern s32 func_8038D28C(s32 arg0);

s32 func_801F21C4(s32 arg0, s32 arg1) {
    func_8038D28C(0x171);
    return 5;
}
#undef func_8038D28C


s32 func_801F21F0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x3A) || (func_801C1B1C() == 0)) {
        return 0x5;
    }
    return 0x6;
}



s32 func_801F2244(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x65) || (func_801C1B1C() == 0)) {
        return 6;
    }
    D_80206CC8 = 0;
    return 7;
}



s32 func_801F229C(s32 arg0, s32 arg1) {
    if (D_80206CC8 == 0) {
        goto case0;
    }
    if (D_80206CC8 == 1) {
        goto case1;
    }
    return 7;
case0:
    func_801C0D04(8, 0);
    D_80206CC8 = 1;
    goto done;
case1:
    if (func_801C0DE4(8, 0, 0x3FC00000) != 0) {
        func_8038D28C(0x169);
        func_801C0EB0(8, 0);
        return 8;
    }
done:
    return 7;
}


s32 func_801F232C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x68) || (func_801C1B1C() == 0)) {
        return 0x8;
    }
    return 0x9;
}


s32 func_801F2380(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xBB || func_801C1B1C() == 0) {
        return 9;
    }
    return 0xA;
}

#define func_8038D28C func_8038D28C__func_801F23D4

extern s32 func_8038D28C(s32 arg0);

s32 func_801F23D4(s32 arg0, s32 arg1) {
    func_8038D28C(0x16A);
    return 11;
}
#undef func_8038D28C


s32 func_801F2400(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0xBE) || (func_801C1B1C() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 func_801F2454(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801F2464(s32 arg0, s32 arg1) {
    return 13;
}


extern s32 D_80206D30;

s32 func_801F2474(s32 arg0, s32 arg1) {
    func_8038BD50(2.79999995f, 1.60000002f, 0x41E40000);
    D_8038BD88(20.8999996f, 12.3999996f, 0xC1D33333);
    D_80206D30 = 0;
    return 1;
}



s32 func_801F24D0(s32 arg0, s32 arg1) {
    s32 state;

    state = D_80206D30;
    if (state == 0) {
        goto case0;
    }
    if (state != 1) {
        goto ret1;
    }
    goto case1;

case0:
    func_8038D28C(0x92);
    D_80206D30 = 1;
    goto ret1;

case1:
    if (func_801C0B8C(0) != 0) {
        func_8038BD50((-8.89999962f), 18.8999996f, 0xC25F3333);
        D_8038BD88(5.5999999f, 9.89999962f, 0xC20CCCCD);
        return 2;
    }

ret1:
    return 1;
}

#define func_8038BED4 func_8038BED4__func_801F2578

void func_8038BED4();

s32 func_801F2578(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x124F80) != 0) {
        func_8038BED4();
        return 3;
    }
    return 2;
}
#undef func_8038BED4



s32 func_801F25C4(s32 arg0, s32 arg1)
{
  f32 sp20 = 22.5f;
  f32 sp24 = 17.3999996f;
  f32 sp28 = (-29.3999996f);


  if (func_8038BEF8(0.0f, 9.0f, 9.1f, 58.8f, 1.29999995f, 10.1999998f, 16.3999996f, -4.0f, sp20, sp24, sp28, sp20, sp24, sp28) != 0)
  {
    return 4;
  }
  return 3;
}


s32 func_801F2670(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F2680(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801F2690(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


s32 func_801F26CC(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE88(0, 0, 0xC8, 0xFF);
    func_801CCEC8(0, 0, 0, -0x64);
    func_801CCE50(0x87, 0x63, 0x1C);
    return 2;
}


s32 func_801F2730(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F2740(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x124F80) != 0) {
        return 4;
    }
    return 3;
}


s32 func_801F277C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F278C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F279C(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801F27AC(s32 arg0, s32 arg1) {
    func_801C2420(0x2D8, func_8038DD54 + 0x14);
    return 1;
}


struct func_801F27E0_StructR {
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

struct func_801F27E0_StructQ {
    u8 pad0[0x2C];
    struct func_801F27E0_StructR *unk2C;
};

struct func_801F27E0_StructP {
    struct func_801F27E0_StructQ *unk0;
};


s32 func_801F27E0(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D8, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}


s32 func_801F28D8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F28E8(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F28F8(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F2908(s32 arg0, s32 arg1) {
    func_801C2420(0x2D9, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D7, D_8038DDA8);
    D_8038BA70();
    return 1;
}


struct func_801F295C_StructB {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x10];
    s32 s24;
    u8 pad28[8];
    s32 s30;
    u8 pad34[0x14];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct func_801F295C_StructA {
    u8 pad0[0x30];
    struct func_801F295C_StructB *p30;
};
#define P(i) ((*(struct func_801F295C_StructA ***)&D_8038D8D0)[i]->p30)

s32 func_801F295C(s32 arg0, s32 arg1) {
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, D_8038D89C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, D_8038D89C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D9, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D9, 1);
    func_8012C89C(D_8038D8CC, 2, 0x2D7, 0);
    func_8012C89C(D_8038D8CC, 3, 0x2D9, 2);
    func_8012C89C(D_8038D8CC, 4, 0x2D9, 3);
    func_8012C89C(D_8038D8CC, 5, 0x2D7, 0);
    func_8012C89C(D_8038D8CC, 6, 0x2D9, 4);
    P(0)->f4 = 22.0f;
    P(0)->f8 = 0.0f;
    P(0)->fC = -28.0f;
    P(0)->s12 = 0;
    P(1)->f4 = 22.0f;
    P(1)->f8 = 0.0f;
    P(1)->fC = -28.0f;
    P(1)->s12 = 0x1000;
    P(2)->f4 = 22.0f;
    P(2)->f8 = 0.0f;
    P(2)->fC = -28.0f;
    P(2)->s12 = 0x1E00;
    P(2)->s30 = (s32)D_801D9110 | 0x40000000;
    P(2)->s24 = 0x100;
    P(2)->b48 = 0x66;
    P(2)->b49 = 0xE5;
    P(2)->b4A = 0xE5;
    P(2)->b4B = 0x7F;
    P(3)->f4 = -22.0f;
    P(3)->f8 = 0.0f;
    P(3)->fC = -28.0f;
    P(3)->s12 = 0;
    P(4)->f4 = -22.0f;
    P(4)->f8 = 0.0f;
    P(4)->fC = -28.0f;
    P(4)->s12 = 0;
    P(5)->f4 = -22.0f;
    P(5)->f8 = 0.0f;
    P(5)->fC = -28.0f;
    P(5)->s12 = 0x200;
    P(5)->s30 = (s32)D_801D9110 | 0x40000000;
    P(5)->s24 = 0x100;
    P(5)->b48 = 0x66;
    P(5)->b49 = 0xE5;
    P(5)->b4A = 0xE5;
    P(5)->b4B = 0x7F;
    P(6)->f4 = 0.0f;
    P(6)->f8 = 0.0f;
    P(6)->fC = 0.0f;
    P(6)->s12 = 0;
    return 2;
}


s32 func_801F2D64(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F2D74(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F2D84(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_801F2D94(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F2DD8(s32 arg0, s32 arg1) {
    return 2;
}

#define func_801C0D04 func_801C0D04__func_801F2DE8

extern s32 func_801C0D04(s32, s32);

s32 func_801F2DE8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x401640) != 0) {
        func_801C0D04(3, 1);
        return 3;
    }
    return 2;
}
#undef func_801C0D04



struct func_801F2E34_Struct3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_801F2E34_Struct2 {
    u8 pad0[0x30];
    struct func_801F2E34_Struct3 *unk30;
};
struct func_801F2E34_Struct1 {
    u8 pad0[4];
    struct func_801F2E34_Struct2 *unk4;
};

s32 func_801F2E34(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (func_801C0DE4(3, 1, 0x40C00000) != 0) {
        func_801C0EB0(3, 1);
        return 4;
    }
    temp_ret = func_801C0F18(3, 1);
    ((struct func_801F2E34_Struct1 *) D_8038D8D0)->unk4->unk30->unk12 = (s16) (s32) (((f32) ((((f64) (f32) (func_80034C24(temp_ret) / 1000000.0) / 5.999999999999999) * (-180.0)) + 180.0) * 2048.0f) / 90.0f);
    return 3;
}


s32 func_801F2F0C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F2F1C(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801F2F2C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F2F70(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F2F80(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F2F90(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F2FA0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F2FE4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F2FF4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F3004(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F3014(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F3058(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F3068(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F3078(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F3088(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F30CC(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F30DC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F30EC(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F30FC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F3140(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F3150(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F3160(s32 arg0, s32 arg1) {
    return 3;
}

#define func_801C2420 func_801C2420__func_801F3170
extern void func_801C2420(s32, void *);


s32 func_801F3170(s32 arg0, s32 arg1) {
    func_801C2420(0x2F, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DB314);
    func_801CC4C0(0, D_801DB318);
    func_801CC458(1, D_801DB334);
    func_801CC4C0(1, D_801DB338);
    func_801CC458(2, D_801DB354);
    func_801CC4C0(2, D_801DB358);
    func_801C2420(0x11C, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(3, func_801DAE70 + 0x5C);
    func_801CC4C0(3, func_801DAE70 + 0x60);
    return 1;
}
#undef func_801C2420



s32 func_801F3244(s32 arg0, s32 arg1) {
    func_80005670(*(void **)(func_801DAAF0 + 0x24), D_801DB300);
    func_80005670(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), D_801DB320);
    func_80005670(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB340);
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(*(void **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), func_801DAE70 + 0x48);
    func_801CC530();
    return 2;
}


s32 func_801F32E8(s32 arg0, s32 arg1) {
    func_801E3D90_StructD *temp_v0;

    temp_v0 = ((func_801E3D90_StructC *)D_801DAB14->unk8)->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 4.0f;
        ((func_801E3D90_StructC *)D_801DAB14->unk8)->unk24->unk2C->unk8 = 0.0f;
        ((func_801E3D90_StructC *)D_801DAB14->unk8)->unk24->unk2C->unkC = -34.0f;
        ((func_801E3D90_StructC *)D_801DAB14->unk8)->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(0, 0x03200029, 0, 1, 10.0f);
        return 3;
    }
    return 2;
}


s32 func_801F33B0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F33C0(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F33D0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        func_801CC470(0, 0x03200029, 0, 0, 10.0f);
        return 6;
    }
    return 5;
}



s32 func_801F3430(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0x7;
    }
    return 0x6;
}


s32 func_801F3460(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801F3470(s32 arg0, s32 arg1) {
    return 8;
}



s32 func_801F3480(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F34C4(s32 arg0, s32 arg1) {
    func_801E3D90_StructD *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 6.0999999f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unkC = (-15.6999998f);
        D_801DAB14->unk8->unk8->unk24->unk2C->unk12 = 0xA7D;
        func_801CC470(1, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}



s32 func_801F359C(s32 arg0, s32 arg1) {
    if (func_801D2F40() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 func_801F35CC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F35DC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F35EC(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801F35FC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801F3640_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_801F3640_StructD {
    u8 pad0[0x2C];
    struct func_801F3640_StructE *unk2C;
};

struct func_801F3640_StructC {
    u8 pad0[8];
    struct func_801F3640_StructC *unk8;
    u8 pad1[0x18];
    struct func_801F3640_StructD *unk24;
};

#define FUNC_801F3640_OBJ (((struct func_801F3640_StructC *)D_801DAB14)->unk8->unk8->unk8->unk24)

s32 func_801F3640(s32 arg0, s32 arg1) {
    struct func_801F3640_StructD *temp_v0;

    temp_v0 = FUNC_801F3640_OBJ;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 24.0f;
        FUNC_801F3640_OBJ->unk2C->unk8 = 0.0f;
        FUNC_801F3640_OBJ->unk2C->unkC = (-3.29999995f);
        FUNC_801F3640_OBJ->unk2C->unk12 = 0x1000;
        func_801CC470(2, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}



s32 func_801F3728(s32 arg0, s32 arg1) {
    if (func_801D3270() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 func_801F3758(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F3768(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F3778(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801F3788(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801F37CC_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_801F37CC_Node {
    u8 pad0[8];
    struct func_801F37CC_Node *unk8;
    u8 pad1[0x18];
    struct func_801F37CC_Node *unk24;
    u8 pad2[4];
    struct func_801F37CC_Data *unk2C;
};

s32 func_801F37CC(s32 arg0, s32 arg1) {
    struct func_801F37CC_Node *temp_v0;

    temp_v0 = ((struct func_801F37CC_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 22.0f;
        ((struct func_801F37CC_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 2.0f;
        ((struct func_801F37CC_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct func_801F37CC_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1DDD;
        func_801CC470(3, 0x0348007A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801F38C8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F38D8(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_801F38E8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x124F80) != 0) {
        func_801CC470(3, 0x03480010, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}


s32 func_801F394C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F395C(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801F396C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 2);
    return 1;
}



s32 func_801F39D8(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 func_801F3A08(s32 arg0, s32 arg1) {
    return 3;
}

#define D_8038C97C D_8038C97C__func_801F3A18
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);


s32 func_801F3A18(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x6DDD00) != 0) {
        if (D_801BBD54 != 0) {
            return 3;
        }
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 0x5A, 0, 1);
        return 4;
    }
    return 3;
}
#undef D_8038C97C



s32 func_801F3AA0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    return 5;
}


s32 func_801F3AC8(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F3AD8(s32 arg0, s32 arg1) {
    return 6;
}

#define func_8038CB60 func_8038CB60__func_801F3AE8
extern void func_8038CB60(f32, void *);

extern u8 D_80204A9C[];

s32 func_801F3AE8(s32 arg0, s32 arg1) {
    if (func_801BF6B0(6)->unkC >= 2) {
        func_8038CB60(0.0f, D_80204A9C);
        return 1;
    }
    return 0;
}
#undef func_8038CB60



s32 func_801F3B3C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x2;
    }
    return 0x1;
}


s32 func_801F3B6C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F3B7C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F3B8C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F3B9C(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_801F3BAC(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F3BBC(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801F3BCC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x401640) != 0) {
        func_8038D28C(0x16B);
        return 4;
    }
    return 3;
}


s32 func_801F3C18(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F3C28(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F3C38(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        func_8038BED4();
        return 1;
    }
    return 0;
}


s32 func_801F3C80(volatile s32 arg0, volatile s32 arg1) {
    if (func_8038BEF8(0.0f, 4.0f, 201.3f, 27.1f,
        (-0.600000024f), 218.699997f, 14.3999996f, 11.3000002f,
        199.5f, 0.0f, (-1.70000005f), 198.199997f,
        (-0.200000003f), 0.0f) != 0) {
        func_8038BD50(218.699997f, 14.3999996f, 0x4134CCCD);
        func_8038BD88(198.199997f, (-0.200000003f), 0.0f);
        func_8038BED4();
        return 2;
    }
    return 1;
}


s32 func_801F3D74(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 4.0f, 218.7f, 14.4f, 11.3000002f, 216.5f, (-15.3000002f), 26.7000008f, 198.199997f, (-0.200000003f), 0.0f, 196.899994f, (-0.300000012f), 2.0999999f) != 0) {
        func_8038BD50((-185.699997f), 15.8000002f, 0xC0C00000);
        D_8038BD88((-159.199997f), 0.699999988f, 0xC0D33333);
        return 3;
    }
    return 2;
}


s32 func_801F3E68(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x7A1200) != 0) {
        func_8038BED4();
        return 4;
    }
    return 3;
}



#define D_80208AB8 D_80208AB8__func_801F3EB4
#define D_80208ABC D_80208ABC__func_801F3EB4
#define D_80208AC0 D_80208AC0__func_801F3EB4
#define D_80208AC4 D_80208AC4__func_801F3EB4
#define D_80208AC8 D_80208AC8__func_801F3EB4
#define D_80208ACC D_80208ACC__func_801F3EB4
#define D_80208AD0 D_80208AD0__func_801F3EB4
#define D_80208AD4 D_80208AD4__func_801F3EB4
#define D_80208AD8 D_80208AD8__func_801F3EB4
#define D_80208ADC D_80208ADC__func_801F3EB4
#define D_80208AE0 D_80208AE0__func_801F3EB4


extern f32 D_80208AB8;
extern f32 D_80208ABC;
extern f32 D_80208AC0;
extern f32 D_80208AC4;
extern f32 D_80208AC8;
extern f32 D_80208ACC;
extern f32 D_80208AD0;
extern f32 D_80208AD4;
extern f32 D_80208AD8;
extern f32 D_80208ADC;
extern f32 D_80208AE0;

s32 func_801F3EB4(s32 arg0, s32 arg1) {
    f32 a = (-185.6999969482422f);
    f32 b = (15.800000190734863f);
    f32 c = (-159.1999969482422f);


    if (func_8038BEF8(0.0f, 4.0f, a, b, -6.0f, a, b, -6.0f, c, (0.699999988079071f), (-6.599999904632568f), c, (6.800000190734863f), (-6.599999904632568f)) != 0) {
        func_8038BD50((176.39999389648438f), (2.0999999046325684f), 0x41800000);
        D_8038BD88((199.8000030517578f), (0.20000000298023224f), 0x40333333);
        return 5;
    }
    return 4;
}
#undef D_80208AB8
#undef D_80208ABC
#undef D_80208AC0
#undef D_80208AC4
#undef D_80208AC8
#undef D_80208ACC
#undef D_80208AD0
#undef D_80208AD4
#undef D_80208AD8
#undef D_80208ADC
#undef D_80208AE0



s32 func_801F3F98(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xB71B00) != 0) {
        func_8038BED4();
        return 6;
    }
    return 5;
}


s32 func_801F3FE4(s32 arg0, s32 arg1) {
    f32 x = 199.800003f;
    f32 y = 0.200000003f;
    f32 z = 2.79999995f;

    if (func_8038BEF8(0.0f, 4.0f, 176.4f, 2.1f, 16.0f,
        186.5f, 35.2999992f, (-6.5999999f),
        x, y, z, x, y, z) != 0) {
        func_8038BD50((-175.300003f), 16.2000008f, 0xC0D33333);
        D_8038BD88((-160.5f), 12.5f, 0xC0C00000);
        return 8;
    }
    return 6;
}


s32 func_801F40C8(s32 arg0, s32 arg1) {
    return 8;
}

#define func_8038BED4 func_8038BED4__func_801F40D8

extern s32 func_8038BED4();

s32 func_801F40D8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xF42400) != 0) {
        func_8038BED4();
        return 9;
    }
    return 8;
}
#undef func_8038BED4


extern void D_8038BD50(f32, f32, f32);

s32 func_801F4124(s32 arg0, s32 arg1) {
    f32 t = (-6.5999999f);

    if (func_8038BEF8(0.0f, 4.0f, -175.3f, 16.2f, t, (-174.899994f), 17.6000004f, t, (-160.5f), 12.5f, -6.0f, (-159.800003f), 15.3999996f, (-6.0999999f))) {
        D_8038BD50(200.300003f, 31.2999992f, 0.0f);
        D_8038BD88(200.0f, (-0.699999988f), 0xBDCCCCCD);
        return 0xA;
    }
    return 9;
}


s32 func_801F4218(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x01312D00) != 0) {
        func_8038BED4();
        return 0xB;
    }
    return 0xA;
}


s32 func_801F4264(s32 arg0, s32 arg1) {
    f32 a = -0.7f;
    if (func_8038BEF8(0.0f, 4.5f, 200.3f, 31.3f, 0.0f, 199.899994f, 13.0f, (-3.0999999f), 200.0f, a, (-0.100000001f), 200.0f, a, -3.0f) != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 func_801F4310(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801F4320(s32 arg0, s32 arg1) {
    return 13;
}



s32 func_801F4330(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}

#define func_801CCE0C func_801CCE0C__func_801F436C
#define func_801CCE50 func_801CCE50__func_801F436C

extern void func_801CCE0C();
extern void func_801CCE50();

s32 func_801F436C(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE88(0, 0xFF, 0xFF, 0xFF);
    func_801CCEC8(0, -0x7B, -0x20, 0);
    func_801CCE50(0x87, 0x63, 0x1C);
    return 2;
}
#undef func_801CCE0C
#undef func_801CCE50


s32 func_801F43D0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        return 3;
    }
    return 2;
}


s32 func_801F4408(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F4418(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xB71B00) != 0) {
        return 5;
    }
    return 4;
}


s32 func_801F4454(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F4464(s32 arg0, s32 arg1) {
    if (func_801C0B8C((u64)0x01312D00) != 0) {
        return 7;
    }
    return 6;
}


s32 func_801F44A0(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801F44B0(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801F44C0(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801F44D0(s32 arg0, s32 arg1) {
    func_801C2420(0x2DA, func_8038DD54 + 0x14);
    return 1;
}


struct func_801F4504_StructR {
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

struct func_801F4504_StructQ {
    u8 pad0[0x2C];
    struct func_801F4504_StructR *unk2C;
};

struct func_801F4504_StructP {
    struct func_801F4504_StructQ *unk0;
};


s32 func_801F4504(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2DA, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}


s32 func_801F45FC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F460C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F461C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F462C(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_801F463C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F464C(s32 arg0, s32 arg1) {
    return 2;
}

#define func_801C2420 func_801C2420__func_801F465C

extern u8 func_801DAC30[];
extern u8 D_801DB084[];
extern u8 D_801DB088[];
extern void func_801C2420(s32, void *);

s32 func_801F465C(s32 arg0, s32 arg1) {
    func_801C2420(0x11C, D_801E0A48);
    func_801CC318();
    func_801CC458(0, func_801DAE70 + 0x5C);
    func_801CC4C0(0, func_801DAE70 + 0x60);
    func_801C2420(0x29, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, func_801DAC30 + 0x40);
    func_801CC4C0(1, func_801DAC30 + 0x44);
    func_801C2420(0x141, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DB084);
    func_801CC4C0(2, D_801DB088);
    return 1;
}
#undef func_801C2420

#define func_80005670 func_80005670__func_801F4728
#define func_801CC530 func_801CC530__func_801F4728
#define func_801CFD28 func_801CFD28__func_801F4728
#define func_801CFD34 func_801CFD34__func_801F4728

extern s32 func_801CFD28(s32);
extern s32 func_801CFD34(s32);
extern s32 func_801D11AC(s32);
extern s32 func_801D11B8(s32);
extern s32 func_801CC530(void);
extern s32 func_80005670(void *, void *);
extern u8 func_801DAAC30[];
extern u8 D_801DB070[];

s32 func_801F4728(s32 arg0, s32 arg1) {
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(*(void **)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    func_80005670(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), func_801DAC30 + 0x2C);
    func_801D11AC(0);
    func_801D11B8(0);
    func_80005670(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB070);
    func_801CC530();
    return 2;
}
#undef func_80005670
#undef func_801CC530
#undef func_801CFD28
#undef func_801CFD34


struct func_801F47BC_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct func_801F47BC_Struct_D {
    u8 pad[0x2C];
    struct func_801F47BC_Struct_F *unk2C;
};

struct func_801F47BC_Struct_C {
    u8 pad[0x24];
    struct func_801F47BC_Struct_D *unk24;
};

struct func_801F47BC_Struct_B {
    u8 pad[0x8];
    struct func_801F47BC_Struct_C *unk8;
};

s32 func_801F47BC(s32 arg0, s32 arg1) {
    struct func_801F47BC_Struct_D *temp_v0;

    temp_v0 = (*(struct func_801F47BC_Struct_B **)&D_801DAB14)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 200.0f;
        (*(struct func_801F47BC_Struct_B **)&D_801DAB14)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct func_801F47BC_Struct_B **)&D_801DAB14)->unk8->unk24->unk2C->unkC = 0.0f;
        (*(struct func_801F47BC_Struct_B **)&D_801DAB14)->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(0, 0x02A80012, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}



s32 func_801F4878(s32 arg0, s32 arg1) {
    if (func_801CFD50() != 0) {
        return 0x4;
    }
    return 0x3;
}


extern s32 func_801CFD9C(s32, s32, s32, s32, s32, s32);

s32 func_801F48A8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xB71B00) != 0) {
        func_801CFD9C(1, 0, 0x40800000, 0xFF, 0x7F, 0);
        return 5;
    }
    return 4;
}


s32 func_801CFE18(void);

s32 func_801F4908(s32 arg0, s32 arg1) {
    if (func_801CFE18() != 0) {
        return 0x6;
    }
    return 0x5;
}



s32 func_801F4938(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x01312D00) != 0) {
        func_801CFD9C(1, 0, 0x40800000, 0x7F, 0, 0);
        return 7;
    }
    return 6;
}



s32 func_801F4994(s32 arg0, s32 arg1) {
    if (func_801CFE18() != 0) {
        return 0x8;
    }
    return 0x7;
}


s32 func_801F49C4(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801F49D4(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801F49E4(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_801F49F4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F4A38(s32 arg0, s32 arg1) {
    func_801E3D90_StructD *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 200.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CE308(1, 1, 0x3F000000, 0, 0, 0);
        return 2;
    }
    return 1;
}


s32 D_801CE384();

s32 func_801F4AFC(s32 arg0, s32 arg1) {
    if (D_801CE384() != 0) {
        func_801CC470(1, 0x02A80012, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}


s32 func_801CE284(void);

s32 func_801F4B54(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        return 0x4;
    }
    return 0x3;
}


extern s32 func_801CE308(s32, s32, s32, s32, s32, s32);

s32 func_801F4B84(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xB71B00) != 0) {
        func_801CE308(1, 1, 0x40800000, 0, 0x7F, 0);
        return 5;
    }
    return 4;
}

#define D_801CE384 D_801CE384__func_801F4BE4

s32 D_801CE384(void);

s32 func_801F4BE4(s32 arg0, s32 arg1) {
    if (D_801CE384() != 0) {
        return 0x6;
    }
    return 0x5;
}
#undef D_801CE384



s32 func_801F4C14(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x01312D00) != 0) {
        func_801CE308(1, 1, 0x40800000, 0x7F, 0xFF, 0);
        return 7;
    }
    return 6;
}

#define D_801CE384 D_801CE384__func_801F4C74

s32 D_801CE384(void);

s32 func_801F4C74(s32 arg0, s32 arg1) {
    if (D_801CE384() != 0) {
        return 0x8;
    }
    return 0x7;
}
#undef D_801CE384


s32 func_801F4CA4(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801F4CB4(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801F4CC4(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_801F4CD4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801F4D18_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct func_801F4D18_Ent {
    u8 pad0[0x2C];
    struct func_801F4D18_Pos *unk2C;
};

struct func_801F4D18_Link {
    u8 pad0[8];
    struct func_801F4D18_Link *unk8;
    u8 pad1[0x18];
    struct func_801F4D18_Ent *unk24;
};

s32 func_801F4D18(s32 arg0, s32 arg1) {
    struct func_801F4D18_Ent *temp_v0;

    temp_v0 = ((struct func_801F4D18_Link *)D_801DAB14)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-160.300003f);
        ((struct func_801F4D18_Link *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801F4D18_Link *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        ((struct func_801F4D18_Link *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(2, 0x02A80002, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801F4E00(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F4E10(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xF42400) != 0) {
        func_801CC470(2, 0x02A80002, 0, 0x1000, 12.0f);
        return 4;
    }
    return 3;
}


s32 func_801D11D4(void);

s32 func_801F4E74(s32 arg0, s32 arg1) {
    if (func_801D11D4() != 0) {
        return 0x5;
    }
    return 0x4;
}


s32 func_801F4EA4(s32 arg0, s32 arg1) {
    return 5;
}


extern s32 D_80207058;

s32 func_801F4EB4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (func_801BF6B0(3)->unkC > 0) {
        func_801C3718(0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x7F, 0x5A);
        D_80207058 = 0;
        return 1;
    }
    return 0;
}

#define D_80208E10 D_80208E10__func_801F4F48
#define func_801C37FC func_801C37FC__func_801F4F48
s32 func_801C37FC();

extern s32 D_80208E10[];

#undef D_80208E10
#undef func_801C37FC
#define D_80208E10 D_80208E10__func_801F4F48_139b8b7e
#define func_801C37FC func_801C37FC__func_801F4F48_139b8b7e
s32 func_801C37FC();

extern s32 D_80208E10[];

s32 func_801F4F48(s32 arg0, s32 arg1) {
    s32 timer;

    switch (timer = D_80207058) {
        case 0:
            timer &= 0;
            timer += 10;
            D_80207058 = 1;
            D_80208E10[0] = timer;
            break;
        case 1:
            timer = D_80208E10[0];
            if (timer == 0) {
                D_80089354 = 0;
                D_80207058 = 2;
            } else {
                timer--;
                *(s32 *)((u8 *)&D_80205988 + 0x3488) = timer;
            }
            break;
        case 2:
            if (func_801C37FC() == 0) {
                return 2;
            }
            break;
    }
    timer = 1;
    return timer;
}
#undef D_80208E10
#undef func_801C37FC
#define D_80208E10 D_80208E10__func_801F4F48
#define func_801C37FC func_801C37FC__func_801F4F48
#undef D_80208E10
#undef func_801C37FC


extern s32 func_801C3808(s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 func_801F4FFC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x016E3600) != 0) {
        func_801C3808(0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0xFF, 0xF);
        return 3;
    }
    return 2;
}


s32 func_801C37FC();

s32 func_801F5078(s32 arg0, s32 arg1) {
    if (func_801C37FC() == 0) {
        return 0x4;
    }
    return 0x3;
}

#define D_8038C97C D_8038C97C__func_801F50A8

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 func_801F50A8(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 1, 0, 1);
    return 5;
}
#undef D_8038C97C



s32 func_801F5100(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    return 6;
}

extern void func_801C37F0();

s32 func_801F5128(s32 arg0, s32 arg1) {
    func_801C37F0();
    return 0x7;
}


s32 func_801F5150(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801F5160(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_801F5170(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F5180(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F5190(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F51A0(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_801F51B0(s32 arg0, s32 arg1) {
    func_8038BD50((-17.6000004f), 29.2999992f, 0x42500000);
    D_8038BD88(17.7000008f, 3.5f, 0xC1D80000);
    return 1;
}

#define func_801BF6B0 func_801BF6B0__func_801F5204

extern void *func_801BF6B0(s32 arg0);

s32 func_801F5204(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 3) || (func_801C1B1C() == 0)) {
        return 1;
    }
    return 2;
}
#undef func_801BF6B0

#define func_801BF6B0 func_801BF6B0__func_801F5258
#define func_801C1B1C func_801C1B1C__func_801F5258

extern void *func_801BF6B0();
extern s32 func_801C1B1C();

s32 func_801F5258(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 2;
    }
    return 3;
}
#undef func_801BF6B0
#undef func_801C1B1C


s32 func_801F52AC(s32 arg0, s32 arg1) {
    func_8038BD50(10.5f, 1.0f, 0x41B5999A);
    D_8038BD88(12.3999996f, 20.3999996f, 0xC1C9999A);
    return 4;
}


s32 func_801F5308(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F5318(s32 arg0, s32 arg1) {
    func_8038BED4();
    return 0x6;
}


s32 func_801F5340(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 1.5f, 10.5f, 1.0f, 22.7000008f, 1.60000002f, 7.5999999f, 44.7000008f, 12.3999996f, 20.3999996f, (-25.2000008f), 8.19999981f, 9.5f, -28.0f) != 0) {
        func_8038BED4();
        return 7;
    }
    return 6;
}


s32 func_801F540C(s32 arg0, s32 arg1) {
    f32 y;
    y = 22.6000004f;
    if (func_8038BEF8(0.0f, 1.0f, -2.1f, 17.0f, -44.5f,
        (-1.20000005f), 21.6000004f, (-7.4000001f), 0.0f, 20.0f,
        y, 0.0f, 20.0f, 22.6000004f) != 0) {
        return 8;
    }
    return 7;
}


s32 func_801F54AC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2625A0) != 0) {
        func_8038BD50((-25.3999996f), (-0.100000001f), 0x40933333);
        D_8038BD88((-5.69999981f), 14.8999996f, 0x41F00000);
        func_8038D28C(0x89);
        return 9;
    }
    return 8;
}


s32 func_801F5528(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2DC6C0) != 0) {
        func_8038BED4();
        return 0xA;
    }
    return 9;
}



#define D_80208B9C D_80208B9C__func_801F5574
#define D_80208BA0 D_80208BA0__func_801F5574
#define D_80208BA4 D_80208BA4__func_801F5574
#define D_80208BA8 D_80208BA8__func_801F5574
#define D_80208BAC D_80208BAC__func_801F5574

extern f32 D_80208B9C;
extern f32 D_80208BA0;
extern f32 D_80208BA4;
extern f32 D_80208BA8;
extern f32 D_80208BAC;

s32 func_801F5574(s32 arg0, s32 arg1) {
    f32 b = (13.699999809265137f);
    f32 c = (-4.300000190734863f);
    f32 a = 5.5f;
    if (func_8038BEF8(0.0f, (0.7999999523162842f), -11.1f, 6.4f, (26.799999237060547f), 4.0f, 6.0f, (30.899999618530273f), a, b, c, a, b, c) != 0) {
        func_8038BED4();
        return 0xB;
    }
    return 0xA;
}
#undef D_80208B9C
#undef D_80208BA0
#undef D_80208BA4
#undef D_80208BA8
#undef D_80208BAC


s32 func_801F5630(s32 arg0, s32 arg1) {
    f32 temp = 18.7999992f;

    if (func_8038BEF8(0.0f, 3.00000024f, 22.7f, -6.0f, 24.3999996f, (-12.3000002f), 1.60000002f, 21.7000008f, 0.0f, temp, 50.4000015f, 1.79999995f, temp, 49.4000015f) != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 func_801F56E0(s32 arg0, s32 arg1) {
    return 13;
}



s32 func_801F56F0(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)func_801BF6B0(7) + 0xC) < 0x13) || (func_801C1B1C() == 0)) {
        return 13;
    }
    return 14;
}


s32 func_801F5744(s32 arg0, s32 arg1) {
    func_8038BD50((-11.1999998f), 1.29999995f, 0xC1A5999A);
    D_8038BD88(0.5f, 15.6000004f, 0x4241999A);
    return 0xF;
}


s32 func_801F57A0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x18) || (func_801C1B1C() == 0)) {
        return 0xF;
    }
    return 0x10;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 func_801F57F4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x23) || (func_801C1B1C() == 0)) {
        return 0x10;
    }
    return 0x11;
}


s32 func_801F5848(s32 arg0, s32 arg1) {
    func_8038BED4();
    return 0x12;
}


s32 func_801F5870(s32 arg0, s32 arg1)
{
  f32 a = -22.0f;
  f32 b = 15.3f;
  f32 c = -27.3f;
  if (func_8038BEF8(0.0f, 1.5f, 24.5f, 35.3f, 20.7f, 0.0f, 21.4f, 0.4f, a, b, c, a, b, c))
  {
    return 0x13;
  }
  return 0x12;
}


s32 func_801F5910(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x26 || func_801C1B1C() == 0) {
        return 0x13;
    }
    return 0x14;
}


s32 func_801F5964(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x29) || (func_801C1B1C() == 0)) {
        return 0x14;
    }
    return 0x15;
}


s32 func_801F59B8(s32 arg0, s32 arg1) {
    func_8038BD50(22.7000008f, -6.0f, 0x41C33333);
    D_8038BD88(0.0f, 18.7999992f, 0x4249999A);
    return 0x16;
}


s32 func_801F5A10(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2E) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 func_801F5A64(s32 arg0, s32 arg1) {
    return 24;
}


s32 func_801F5A74(s32 arg0, s32 arg1) {
    return 24;
}



s32 func_801F5A84(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}



s32 func_801F5AC0(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE88(0, 0, 0, 0);
    func_801CCEC8(0, 0, 0, 0);
    func_801CCE50(0x87, 0x63, 0x1C);
    return 2;
}


s32 func_801F5B24(s32 arg0, s32 arg1) {
    return 3;
}

#define func_801CCE50 func_801CCE50__func_801F5B34
#define func_801CCE88 func_801CCE88__func_801F5B34
#define func_801CCEC8 func_801CCEC8__func_801F5B34

extern void func_801CCE50();
extern void func_801CCE88();
extern void func_801CCEC8();

s32 func_801F5B34(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2625A0) != 0) {
        func_801CCE88(0, 0xE5, 0x4C, 0);
        func_801CCEC8(0, 0, 0, 0x64);
        func_801CCE50(0x25, 0x1B, 7);
        return 4;
    }
    return 3;
}
#undef func_801CCE50
#undef func_801CCE88
#undef func_801CCEC8


s32 func_801F5BAC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F5BBC(s32 arg0, s32 arg1) {
    return 6;
}


extern void func_801CD354();
extern s32 D_80208E2C;
extern s32 D_80208E30;

s32 func_801F5BCC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x39FBBF) != 0) {
        func_801CD074(0);
        func_801CD354();
        D_80208E2C = 0;
        D_80208E30 = 0;
        return 7;
    }
    return 6;
}


extern s32 func_801CD378(f32, f32, s32, s32, f32, f32, f32);

s32 func_801F5C30(s32 arg0, s32 arg1) {
    if (D_80208E2C == 0) {
        if (func_801CD098(0, 0, 0x40400001, 255.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 100.0f, 0.0f, 0.0f, 100.0f) != 0) {
            D_80208E2C = 1;
        }
    }
    if (D_80208E30 == 0) {
        if (func_801CD378(3.00000024f, 37.0999985f, 0x41DA6666, 0x40F66666, 135.149994f, 99.4499969f, 28.0499992f) != 0) {
            D_80208E30 = 1;
        }
    }
    if (D_80208E2C != 0 && D_80208E30 != 0) {
        return 8;
    }
    return 7;
}


s32 func_801F5D4C(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801F5D5C(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801F5D6C(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801F5D7C(s32 arg0, s32 arg1) {
    return 11;
}



s32 func_801F5D8C(s32 arg0, s32 arg1) {
    func_801C2420(0x2D8, func_8038DD54 + 0x14);
    return 1;
}


struct func_801F5DC0_StructR {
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

struct func_801F5DC0_StructQ {
    u8 pad0[0x2C];
    struct func_801F5DC0_StructR *unk2C;
};

struct func_801F5DC0_StructP {
    struct func_801F5DC0_StructQ *unk0;
};


s32 func_801F5DC0(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D8, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}


s32 func_801F5EB8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F5EC8(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F5ED8(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F5EE8(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F5EF8(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801F5F08(s32 arg0, s32 arg1) {
    return 7;
}

#define D_8038BA70 D_8038BA70__func_801F5F18

struct func_801F5F18_StructDF70 {
    u8 pad[4];
    u32 unk4;
};

extern void D_8038BA70();
extern s32 func_801C2570(s32 arg0, void *arg1);
extern void func_8038BA8C();
extern u8 D_8038DDC0[];
extern struct func_801F5F18_StructDF70 D_8038DF70;

s32 func_801F5F18(s32 arg0, s32 arg1) {
    func_801C2420(0x2D9, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D7, D_8038DDA8);
    D_8038BA70();
    func_801C2420(0xA7, D_8038DDC0);
    D_8038BA70();
    D_8038DF70.unk4 = 0xE000;
    if (func_801C2570(0x2DD, &D_8038DF70) != 0) {
        func_8038BA8C();
    }
    return 1;
}
#undef D_8038BA70


typedef struct func_801F5FAC_StructB {
    u8 pad0[0x22];
    u8 unk22;
} func_801F5FAC_StructB;

typedef struct func_801F5FAC_StructA {
    u8 pad0[0x30];
    func_801E3068_Struct2 *unk30;
} func_801F5FAC_StructA;

#undef OBJ
#define OBJ ((func_801E3068_Struct1 **)D_8038D8D0)

s32 func_801F5FAC(s32 arg0, s32 arg1) {
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, D_8038D89C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D9, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D9, 1);
    func_8012C89C(D_8038D8CC, 2, 0x2D9, 2);
    func_8012C89C(D_8038D8CC, 3, 0x2D9, 3);
    func_8012C89C(D_8038D8CC, 4, 0x2D7, 0);
    func_8012C89C(D_8038D8CC, 5, 0x2D9, 4);
    func_8012C89C(D_8038D8CC, 6, 0x2D9, 5);
    OBJ[0]->unk30->unk4 = 22.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = -28.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk4 = 22.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = -28.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk4 = -22.0f;
    OBJ[2]->unk30->unk8 = 0.0f;
    OBJ[2]->unk30->unkC = -28.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk4 = -22.0f;
    OBJ[3]->unk30->unk8 = -23.0f;
    OBJ[3]->unk30->unkC = -28.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk4 = -22.0f;
    OBJ[4]->unk30->unk8 = 0.0f;
    OBJ[4]->unk30->unkC = -28.0f;
    OBJ[4]->unk30->unk12 = 0x200;
    OBJ[4]->unk30->unk30 = (s32)D_801D9110 | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x100;
    OBJ[4]->unk30->unk48 = 0x66;
    OBJ[4]->unk30->unk49 = 0xE5;
    OBJ[4]->unk30->unk4A = 0xE5;
    OBJ[4]->unk30->unk4B = 0x7F;
    OBJ[5]->unk30->unk4 = 0.0f;
    OBJ[5]->unk30->unk8 = 0.0f;
    OBJ[5]->unk30->unkC = 0.0f;
    OBJ[5]->unk30->unk12 = 0;
    ((func_801F5FAC_StructB *)OBJ[5])->unk22 = 1;
    OBJ[6]->unk30->unk4 = 0.0f;
    OBJ[6]->unk30->unk8 = 0.0f;
    OBJ[6]->unk30->unkC = 0.0f;
    OBJ[6]->unk30->unk12 = 0;
    ((func_801F5FAC_StructB *)OBJ[6])->unk22 = 0;
    return 2;
}


s32 func_801F6364(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F6374(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F6384(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F6394(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F63A4(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801F63B4(s32 arg0, s32 arg1) {
    return 7;
}



s32 func_801F63C4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F6408(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F6418(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F6428(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F6438(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F6448(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801F6458(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F649C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F64AC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F64BC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F64CC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F64DC(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F64EC(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801F64FC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F6540(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F6550(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F6560(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F6570(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F6580(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F6590(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801F65A0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F65E4(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801F65F4(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F6604(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F6614(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F6624(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F6634(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801F6644(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F6688(s32 arg0, s32 arg1) {
    return 2;
}


struct func_801F6698_StructA {
    u8 pad[0x14];
    u8 *unk14;
};

struct func_801F6698_StructB {
    u8 pad[0x22];
    u8 unk22;
};

s32 func_801F6698(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2DC6C0) != 0) {
        ((struct func_801F6698_StructB *)((struct func_801F6698_StructA *)D_8038D8D0)->unk14)->unk22 = 0;
        return 3;
    }
    return 2;
}


s32 func_801F66E8(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F66F8(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F6708(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F6718(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801F6728(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F676C(s32 arg0, s32 arg1) {
    return 2;
}



struct func_801F677C_Struct {
    u8 pad[0x18];
    u8 *unk18;
};

s32 func_801F677C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2DC6C0) != 0) {
        ((struct func_801F677C_Struct *)D_8038D8D0)->unk18[0x22] = 1;
        return 3;
    }
    return 2;
}


s32 func_801F67D0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F67E0(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F67F0(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F6800(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F6810(s32 arg0, s32 arg1) {
    return 1;
}


void func_801C4028(s32 arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 arg7, f32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15);

s32 func_801F6820(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2625A0) != 0) {
        func_801C4028(0, 6.0f, 9.0f, 45.0f, 0, 0xC2, 0x148, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        func_801C4028(0, -5.0f, 9.0f, 44.0f, 0, 0xC2, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 2;
    }
    return 1;
}


s32 func_801F6934(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x27AC40) != 0) {
        func_801C4028(0, 0, 13.0f, 40.0f, 0, 0xC2, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 3;
    }
    return 2;
}


s32 func_801F69DC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2932E0) != 0) {
        func_801C4028(0, 4.0f, 15.0f, 38.0f, 0, 0xC2, 5, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        func_801C4028(0, -5.0f, 16.0f, 34.0f, 0, 0xC2, 0x11F, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 4;
    }
    return 3;
}


s32 func_801F6AF4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2AB980) != 0) {
        func_801C4028(0, -4.0f, 20.0f, 36.0f, 0, 0xC2, 5, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        func_801C4028(0, 0.0f, 19.0f, 36.0f, 0, 0xC2, 0x137, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 5;
    }
    return 4;
}


s32 func_801F6C0C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2C4020) != 0) {
        func_801C4028(0, 3.0f, 21.0f, 35.0f, 0, 0xC2, 0x150, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 6;
    }
    return 5;
}


s32 func_801F6CB8(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801F6CC8(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801F6CD8(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801F6CE8(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801F6CF8(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801F6D08(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801F6D18(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801F6D28(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x67C280) != 0) {
        return 0xE;
    }
    return 0xD;
}


s32 func_801F6D64(s32 arg0, s32 arg1) {
    return 15;
}


s32 func_801F6D74(s32 arg0, s32 arg1) {
    return 16;
}


s32 func_801F6D84(s32 arg0, s32 arg1) {
    return 17;
}


s32 func_801F6D94(s32 arg0, s32 arg1) {
    return 18;
}


s32 func_801F6DA4(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801F6DB4(s32 arg0, s32 arg1) {
    return 19;
}


extern u8 func_801DAEE8[];
extern u8 D_801DB258[];
extern u8 D_801DB25C[];
extern u8 D_801DAFD8[];
extern u8 D_801DAFDC[];

s32 func_801F6DC4(s32 arg0, s32 arg1) {
    func_801C2420(0x2F, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DB314);
    func_801CC4C0(0, D_801DB318);
    func_801CC458(1, D_801DB334);
    func_801CC4C0(1, D_801DB338);
    func_801CC458(2, D_801DB354);
    func_801CC4C0(2, D_801DB358);
    func_801C2420(0x32, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(3, D_801DB258);
    func_801CC4C0(3, D_801DB25C);
    func_801C2420(0x57, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(4, func_801DAEE8 + 0x30);
    func_801CC4C0(4, func_801DAEE8 + 0x34);
    func_801CC458(5, D_801DAFD8);
    func_801CC4C0(5, D_801DAFDC);
    func_801C2420(0x11B, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(6, D_801DB660);
    func_801CC4C0(6, D_801DB664);
    return 1;
}

#define D_801DAB14 D_801DAB14__func_801F6F28
#define func_801D517C func_801D517C__func_801F6F28
#define func_801D5188 func_801D5188__func_801F6F28
extern func_801E3D90_StructA *D_801DAB14;
extern u8 D_801DB244[];
extern void func_801D03E0(s32 a0);
extern void func_801D03EC(s32 a0);
extern void func_801D048C(s32 a0);
extern void func_801D2704(s32 a0);
extern void func_801D2710(s32 a0);

extern void func_801D0A68(s32 a0);
extern void func_801D517C(s32 a0);
extern void func_801D5188(s32 a0);
extern u8 D_801DAFC4[];

#define FUNC_801F6F28_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801F6F28_BASE_A ((u8 *)D_801DAB14)
#define FUNC_801F6F28_BASE_B (*(u8 **)(func_801DAAF0 + 0x24))

s32 func_801F6F28(s32 arg0, s32 arg1) {
    func_80005670(FUNC_801F6F28_BASE_B, D_801DB300);
    func_80005670(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A), D_801DB320);
    func_80005670(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)), D_801DB340);
    func_801D2704(0);
    func_801D2710(0);
    func_80005670(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A))), D_801DB244);
    func_801D048C(0);
    func_801D03E0(0);
    func_801D03EC(0);
    func_80005670(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)))), func_801DAEE8 + 0x1C);
    func_801D0A68(0);
    func_80005670(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A))))), D_801DAFC4);
    func_801D517C(0);
    func_801D5188(0);
    func_80005670(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)))))), D_801DB64C);
    func_801CC530();
    return 2;
}
#undef D_801DAB14
#undef func_801D517C
#undef func_801D5188


#define FUNC_801F7074_NEXT(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801F7074_CHAIN() FUNC_801F7074_NEXT(FUNC_801F7074_NEXT((u8 *)D_801DAB14, 0x8), 0x24)

s32 func_801F7074(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = FUNC_801F7074_CHAIN();
    if (temp_v0 != NULL) {
        *(f32 *)(FUNC_801F7074_NEXT(temp_v0, 0x2C) + 0x4) = 12.0f;
        *(f32 *)(FUNC_801F7074_NEXT(FUNC_801F7074_CHAIN(), 0x2C) + 0x8) = 0.0f;
        *(f32 *)(FUNC_801F7074_NEXT(FUNC_801F7074_CHAIN(), 0x2C) + 0xC) = -1.0f;
        *(s16 *)(FUNC_801F7074_NEXT(FUNC_801F7074_CHAIN(), 0x2C) + 0x12) = 0x1871;
        func_801CC470(0, 0x0320001A, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}


s32 func_801F713C(s32 arg0, s32 arg1) {
    return 4;
}

#define func_801BF6B0 func_801BF6B0__func_801F714C
#define func_801C1B1C func_801C1B1C__func_801F714C

extern void *func_801BF6B0();
extern s32 func_801C1B1C();

s32 func_801F714C(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 4;
    }
    return 5;
}
#undef func_801BF6B0
#undef func_801C1B1C



s32 func_801F71A0(s32 arg0, s32 arg1) {
    func_801CC470(0, 0x03200024, 0, 0, 3.0f);
    return 6;
}



s32 func_801F71E8(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0x7;
    }
    return 0x6;
}


s32 func_801F7218(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801F7228(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2625A0) != 0) {
        func_801CC470(0, 0x03200026, 0, 1, 3.0f);
        return 9;
    }
    return 8;
}


s32 func_801F728C(s32 arg0, s32 arg1) {
    return 10;
}

#define func_801CC470 func_801CC470__func_801F729C

extern void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 func_801F729C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2DC6C0) != 0) {
        func_801CC470(0, 0x03200026, 0, 0, 3.0f);
        return 0xB;
    }
    return 0xA;
}
#undef func_801CC470



s32 func_801F7300(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 func_801F7330(s32 arg0, s32 arg1) {
    return 13;
}



s32 func_801F7340(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)func_801BF6B0(7) + 0xC) < 0x13) || (func_801C1B1C() == 0)) {
        return 13;
    }
    return 14;
}


s32 func_801F7394(s32 arg0, s32 arg1) {
    func_801CC470(0, 0x03200024, 0, 0, 10.0f);
    return 0xF;
}



s32 func_801F73DC(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 func_801F740C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x18) || (func_801C1B1C() == 0)) {
        return 0x10;
    }
    return 0x11;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 func_801F7460(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x23) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 func_801F74B4(s32 arg0, s32 arg1) {
    func_801CC470(0, 0x03480010, 0, 0x1000, 1.0f);
    return 0x13;
}



s32 func_801F74FC(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0x14;
    }
    return 0x13;
}


s32 func_801F752C(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x26 || func_801C1B1C() == 0) {
        return 0x14;
    }
    return 0x15;
}


s32 func_801F7580(s32 arg0, s32 arg1) {
    return 22;
}


s32 func_801F7590(s32 arg0, s32 arg1) {
    return 22;
}



s32 func_801F75A0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801F75E4(s32 arg0, s32 arg1) {
    func_801E3D90_StructD *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 1.10000002f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unkC = (-6.69999981f);
        D_801DAB14->unk8->unk8->unk24->unk2C->unk12 = 0x67D;
        func_801CC470(1, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801F76BC(s32 arg0, s32 arg1) {
    return 3;
}

#define func_801BF6B0 func_801BF6B0__func_801F76CC
#define func_801C1B1C func_801C1B1C__func_801F76CC

extern void *func_801BF6B0();
extern s32 func_801C1B1C();

s32 func_801F76CC(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 3;
    }
    return 4;
}
#undef func_801BF6B0
#undef func_801C1B1C


s32 func_801F7720(s32 arg0, s32 arg1) {
    func_801CC470(1, 0x03200023, 0, 0, 3.0f);
    return 5;
}



s32 func_801F7768(s32 arg0, s32 arg1) {
    if (func_801D2F40() != 0) {
        return 0x6;
    }
    return 0x5;
}


s32 func_801F7798(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801F77A8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2625A0) != 0) {
        func_801CC470(1, 0x03200026, 0, 1, 3.0f);
        return 8;
    }
    return 7;
}


s32 func_801F780C(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801F781C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2DC6C0) != 0) {
        func_801CC470(1, 0x03200026, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}



s32 func_801F7880(s32 arg0, s32 arg1) {
    if (func_801D2F40() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 func_801F78B0(s32 arg0, s32 arg1) {
    return 12;
}



s32 func_801F78C0(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)func_801BF6B0(7) + 0xC) < 0x13) || (func_801C1B1C() == 0)) {
        return 12;
    }
    return 13;
}


s32 func_801F7914(s32 arg0, s32 arg1) {
    func_801CC470(1, 0x03200024, 0, 0, 10.0f);
    return 0xE;
}



s32 func_801F795C(s32 arg0, s32 arg1) {
    if (func_801D2F40() != 0) {
        return 0xF;
    }
    return 0xE;
}


s32 func_801F798C(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x18) || (func_801C1B1C() == 0)) {
        return 0xF;
    }
    return 0x10;
}


s32 func_801F79E0(s32 arg0, s32 arg1) {
    return 17;
}


s32 func_801F79F0(s32 arg0, s32 arg1) {
    return 17;
}



s32 func_801F7A00(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801F7A44_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct func_801F7A44_StructD {
    u8 pad0[0x2C];
    struct func_801F7A44_StructE *unk2C;
};

struct func_801F7A44_StructC {
    u8 pad0[0x24];
    struct func_801F7A44_StructD *unk24;
};

struct func_801F7A44_StructA {
    u8 pad0[8];
    struct func_801F7A44_StructA *unk8;
};

#define FUNC_801F7A44_C() ((struct func_801F7A44_StructC *)((struct func_801F7A44_StructA *)D_801DAB14)->unk8->unk8->unk8)

s32 func_801F7A44(s32 arg0, s32 arg1) {
    struct func_801F7A44_StructD *temp_v0;

    temp_v0 = FUNC_801F7A44_C()->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        FUNC_801F7A44_C()->unk24->unk2C->unk8 = 0.0f;
        FUNC_801F7A44_C()->unk24->unk2C->unkC = 4.69999981f;
        FUNC_801F7A44_C()->unk24->unk2C->unk12 = 0xCFA;
        func_801CC470(2, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801F7B24(s32 arg0, s32 arg1) {
    return 3;
}

#define func_801BF6B0 func_801BF6B0__func_801F7B34
#define func_801C1B1C func_801C1B1C__func_801F7B34

extern void *func_801BF6B0();
extern s32 func_801C1B1C();

s32 func_801F7B34(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 3;
    }
    return 4;
}
#undef func_801BF6B0
#undef func_801C1B1C



s32 func_801F7B88(s32 arg0, s32 arg1) {
    if (func_801BF6B0(0)->unkC >= 4) {
        func_801CC470(2, 0x0320001A, 0, 1, 1.0f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0;
        return 5;
    }
    return 4;
}


s32 func_801F7C0C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F7C1C(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801F7C2C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2625A0) != 0) {
        func_801CC470(2, 0x03200026, 0, 1, 3.0f);
        return 8;
    }
    return 7;
}


s32 func_801F7C90(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801F7CA0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2DC6C0) != 0) {
        func_801CC550(2);
        return 0xA;
    }
    return 9;
}



s32 func_801F7CEC(s32 arg0, s32 arg1) {
    if (func_801CC564(2, func_801D3200 + 0x70, 0x03200026, 0, 0, 3.0f, func_801D3200 + 0x60, 0x0320001A, 0, 0, 15.0f) != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 func_801F7D70(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801F7D80(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801F7D90(s32 arg0, s32 arg1) {
    return 13;
}



s32 func_801F7DA0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801F7DE4_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_801F7DE4_Mid {
    u8 pad0[0x2C];
    struct func_801F7DE4_Obj *unk2C;
};

struct func_801F7DE4_Struct {
    u8 pad0[8];
    struct func_801F7DE4_Struct *unk8;
    u8 pad1[0x18];
    struct func_801F7DE4_Mid *unk24;
};

s32 func_801F7DE4(s32 arg0, s32 arg1) {
    struct func_801F7DE4_Mid *temp_v0;

    temp_v0 = ((struct func_801F7DE4_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct func_801F7DE4_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 2.0f;
        ((struct func_801F7DE4_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct func_801F7DE4_Struct *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1DDD;
        func_801CC470(3, 0x03200000, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801F7EDC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F7EEC(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 D_802073A4;

typedef struct func_801F7EFC_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801F7EFC_Vec;

typedef struct func_801F7EFC_Mid {
    u8 pad0[0x2C];
    func_801F7EFC_Vec *unk2C;
} func_801F7EFC_Mid;

typedef struct func_801F7EFC_Node {
    u8 pad0[8];
    struct func_801F7EFC_Node *unk8;
    u8 pad1[0x18];
    func_801F7EFC_Mid *unk24;
} func_801F7EFC_Node;

s32 func_801F7EFC(s32 arg0, s32 arg1) {
    func_801F7EFC_Node **pp;
    if (func_801C0B8C(0x39FBBF) != 0) {
        pp = (func_801F7EFC_Node **)&D_801DAB14;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -1.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 49.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(3, 0x01680003, 0, 0x1100, 1.0f);
        D_802073A4 = 0;
        return 5;
    }
    return 4;
}

/* hh-block asm/nonmatchings/file028/801E1C00/_ro_regular_06edea29f9adf6a2.s {"functions":[],"rodata":[],"rodata_bytes":[2149616668,7500508,12],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file028/801E1C00/_ro_regular_06edea29f9adf6a2.s")

#define D_80208C1C D_80208C1C__func_801F8008
#define D_80208C20 D_80208C20__func_801F8008
#define D_80208C24 D_80208C24__func_801F8008
#define D_80208E3C D_80208E3C__func_801F8008
#define func_801D277C func_801D277C__func_801F8008
#define func_801D27D8 func_801D27D8__func_801F8008
extern s32 func_801D277C();
extern s32 func_801D27D8(s32, s32);
extern f32 D_80208C1C;
extern f32 D_80208C20;
extern f32 D_80208C24;
extern f32 D_80208E3C;

#define N(p) (*(u8 **)((u8 *)(p) + 0x8))
#define CH() (*(u8 **)(*(u8 **)(N(N(N(N(*(u8 **)(func_801DAAF0 + 0x24))))) + 0x24) + 0x2C))

s32 func_801F8008(s32 arg0, s32 arg1) {
    u8 *v;

    if (D_802073A4 == 0) goto c0;
    if (D_802073A4 == 1) goto c1;
    if (D_802073A4 == 2) goto c2;
    return 5;
c0:
    D_80208E3C = (D_80208C1C - *(f32 *)(CH() + 0xC)) / (f32)(u32)(D_80208C20 * 30.0f);
    func_801C0D04(4, 3);
    D_802073A4 = 1;
    goto done;
c1:
    if (func_801C0DE4(4, 3, 0x40400001) != 0) {
        func_801C0EB0(4, 3);
        func_801CC4D8(3, 0x03200000, 0, 0, 15.0f);
        D_802073A4 = 2;
    }
    v = CH();
    *(f32 *)(v + 0xC) = *(f32 *)(v + 0xC) + D_80208E3C;
    if (!(func_801D27D8(0x01680003, 0x14) != 0 || func_801D27D8(0x01680003, 0x28) != 0)) {
        goto done;
    }
    v = CH();
    func_8038D33C(*(f32 *)(v + 4), *(f32 *)(v + 8), *(s32 *)(v + 0xC), 0x4A2, D_80208C24, 1.0f);
    return 5;
c2:
    if (func_801D277C() == 0) {
        return 6;
    }
    goto done;
done:
    return 5;
}
#undef N
#undef CH
#undef D_80208C1C
#undef D_80208C20
#undef D_80208C24
#undef D_80208E3C
#undef func_801D277C
#undef func_801D27D8


s32 func_801F8278(s32 arg0, s32 arg1) {
    return 7;
}

#define func_801CC470 func_801CC470__func_801F8288

extern s32 func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 func_801D271C(s32 a0);

s32 func_801F8288(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200008, 0, 0, 5.0f);
    func_801D271C(1);
    return 8;
}
#undef func_801CC470

#define func_801D271C func_801D271C__func_801F82D8

s32 func_801D271C(s32 arg0);
s32 func_801D278C(void);

s32 func_801F82D8(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 9;
    }
    return 8;
}
#undef func_801D271C


s32 func_801F8318(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x10) || (func_801C1B1C() == 0)) {
        return 9;
    }
    return 0xA;
}



s32 func_801F836C(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)func_801BF6B0(7) + 0xC) < 0x13) || (func_801C1B1C() == 0)) {
        return 10;
    }
    return 11;
}

#define func_801CC470 func_801CC470__func_801F83C0

extern s32 func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 func_801F83C0(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200004, 0, 0, 3.0f);
    func_801D271C(1);
    return 0xC;
}
#undef func_801CC470

#define func_801D271C func_801D271C__func_801F8410

s32 func_801D271C(s32 arg0);

s32 func_801F8410(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 13;
    }
    return 12;
}
#undef func_801D271C


s32 func_801F8450(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x18) || (func_801C1B1C() == 0)) {
        return 0xD;
    }
    return 0xE;
}


s32 func_801F84A4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x1B) || (func_801C1B1C() == 0)) {
        return 0xE;
    }
    return 0xF;
}

#define func_801CC470 func_801CC470__func_801F84F8

extern s32 func_801CC470(s32 a0, u32 a1, s32 a2, s32 a3, f32 a4);

s32 func_801F84F8(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200002, 0, 0, 3.0f);
    func_801D271C(1);
    return 0x10;
}
#undef func_801CC470

#define func_801D271C func_801D271C__func_801F8548

s32 func_801D271C(s32 arg0);

s32 func_801F8548(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 17;
    }
    return 16;
}
#undef func_801D271C


s32 func_801F8588(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x20) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 func_801F85DC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x29) || (func_801C1B1C() == 0)) {
        return 0x12;
    }
    return 0x13;
}


s32 func_801F8630(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200016, 0, 0, 6.0f);
    func_801D271C(1);
    return 0x14;
}

#define func_801D271C func_801D271C__func_801F8680

s32 func_801D271C(s32 arg0);

s32 func_801F8680(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 21;
    }
    return 20;
}
#undef func_801D271C


s32 func_801F86C0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2E) || (func_801C1B1C() == 0)) {
        return 0x15;
    }
    return 0x16;
}



s32 func_801F8714(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x31) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    D_802073A4 = 0;
    func_801CC4D8(3, 0x03200012, 0, 0, 15.0f);
    func_801D271C(1);
    return 0x17;
}

#define func_801CC470 func_801CC470__func_801F8798

extern s32 func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 func_801D277C();

s32 func_801F8798(s32 arg0, s32 arg1) {
    if (func_801D277C() == 0) {
        func_801CC470(3, 0x03200012, 0, 0, 3.0f);
        return 0x18;
    }
    return 0x17;
}
#undef func_801CC470

#define func_801D271C func_801D271C__func_801F87F0

s32 func_801D271C(s32 arg0);

s32 func_801F87F0(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 25;
    }
    return 24;
}
#undef func_801D271C

#define func_801BF6B0 func_801BF6B0__func_801F8830
#define func_801C1B1C func_801C1B1C__func_801F8830

struct func_801F8830_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct func_801F8830_Struct *func_801BF6B0();
extern s32 func_801C1B1C();

s32 func_801F8830(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x36) || (func_801C1B1C() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
#undef func_801BF6B0
#undef func_801C1B1C


s32 func_801F8884(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x39) {
        goto ret17;
    }
    if (func_801C1B1C() != 0) {
        goto ret18;
    }
ret17:
    return 0x1A;
ret18:
    return 0x1B;
}


s32 func_801F88D8(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x0320000D, 0, 0, 5.0f);
    func_801D271C(1);
    return 0x1C;
}

#define func_801D271C func_801D271C__func_801F8928

s32 func_801D271C(s32 arg0);

s32 func_801F8928(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 29;
    }
    return 28;
}
#undef func_801D271C


s32 func_801F8968(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x3E) || (func_801C1B1C() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}


s32 func_801F89BC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x47) || (func_801C1B1C() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}

#define func_801CC470 func_801CC470__func_801F8A10
#define func_801D271C func_801D271C__func_801F8A10

extern void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern void func_801D271C(s32 a0);

s32 func_801F8A10(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200009, 0, 0, 5.0f);
    func_801D271C(1);
    return 0x20;
}
#undef func_801CC470
#undef func_801D271C

#define func_801D271C func_801D271C__func_801F8A60

s32 func_801D271C(s32 arg0);

s32 func_801F8A60(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 33;
    }
    return 32;
}
#undef func_801D271C


s32 func_801F8AA0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x4C) || (func_801C1B1C() == 0)) {
        return 0x21;
    }
    return 0x22;
}


s32 func_801F8AF4(s32 arg0, s32 arg1) {
    return 35;
}


s32 func_801F8B04(s32 arg0, s32 arg1) {
    return 35;
}



s32 func_801F8B14(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801F8B58_Node {
    u8 pad0[8];
    struct func_801F8B58_Node *unk8;
    u8 pad10[0x18];
    func_801E3D90_StructD *unk24;
};

s32 func_801F8B58(s32 arg0, s32 arg1) {
    func_801E3D90_StructD *temp_v0;

    temp_v0 = ((struct func_801F8B58_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct func_801F8B58_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 2.0f;
        ((struct func_801F8B58_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct func_801F8B58_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1DDD;
        func_801CC470(4, 0x03480000, 0, 0x1000, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801D0408(void);

s32 func_801F8C60(s32 arg0, s32 arg1) {
    if (func_801D0408() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 func_801F8C90(s32 arg0, s32 arg1) {
    return 4;
}


struct func_801F8CA0_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_801F8CA0_Mid {
    u8 pad0[0x2C];
    struct func_801F8CA0_Leaf *unk2C;
};

struct func_801F8CA0_Node {
    u8 pad0[8];
    struct func_801F8CA0_Node *unk8;
    u8 pad1[0x18];
    struct func_801F8CA0_Mid *unk24;
};

s32 func_801F8CA0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x39FBBF) != 0) {
        ((struct func_801F8CA0_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-5.5999999f);
        ((struct func_801F8CA0_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801F8CA0_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 51.2999992f;
        ((struct func_801F8CA0_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1266;
        return 5;
    }
    return 4;
}


s32 func_801F8D90(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F8DA0(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x29) || (func_801C1B1C() == 0)) {
        return 0x6;
    }
    return 0x7;
}


s32 func_801F8DF4(s32 arg0, s32 arg1) {
    func_801CC470(4, 0x03480000, 0, 0x1000, 1.0f);
    return 8;
}



s32 func_801F8E38(s32 arg0, s32 arg1) {
    if (func_801D0408() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 func_801F8E68(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2E) || (func_801C1B1C() == 0)) {
        return 0x9;
    }
    return 0xA;
}


extern s32 D_80207438;

s32 func_801F8EBC(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x41) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    D_80207438 = 0;
    return 0xB;
}


extern f32 D_80208E14;
extern f32 D_80208E18;
extern s32 func_801D03F8();
extern s32 func_801D0454(s32, s32);

typedef struct func_801F8F14_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801F8F14_Struct;

#define P801F8F14 ((func_801F8F14_Struct *)FUNC_801EEE98_H)

#define Q801F8F14 ((func_801F8F14_Struct *)*(u8 **)(*(u8 **)(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT((u8 *)D_801DAB14)))) ) + 0x24) + 0x2C))

s32 func_801F8F14(s32 arg0, s32 arg1) {
    f32 d;
    f32 k;
    f32 m;
    func_801F8F14_Struct *p;

    if (D_80207438 == 0) goto c0;
    if (D_80207438 == 1) goto c1;
    if (D_80207438 == 2) goto c2;
    if (D_80207438 == 3) goto c3;
    return 0xB;
c0:
    func_801CC4D8(4, 0x01680003, 0, 0, 15.0f);
    D_80207438 = 1;
    goto end;
c1:
    if (func_801D03F8() == 0) {
        k = (f32)2.0;
        m = 30.0f;
        p = P801F8F14;
        d = (u32)(k * m);
        D_80208E14 = ((-19.2999992f) - p->unk4) / d;
        D_80208E18 = (35.5f - p->unkC) / d;
        func_801CC470(4, 0x01680003, 0, 0x1100, 1.0f);
        func_801C0D04(4, 4);
        D_80207438 = 2;
    }
    goto end;
c2:
    if (func_801C0DE4(4, 4, 0x40000000) != 0) {
        func_801C0EB0(4, 4);
        func_801CC4D8(4, 0x03480000, 0, 0, 15.0f);
        D_80207438 = 3;
    }
    Q801F8F14->unk4 = Q801F8F14->unk4 + D_80208E14;
    Q801F8F14->unkC = Q801F8F14->unkC + D_80208E18;
    if (func_801D0454(0x01680003, 0x14) != 0 || func_801D0454(0x01680003, 0x28) != 0) {
        func_8038D33C(P801F8F14->unk4, P801F8F14->unk8, *(s32 *)&P801F8F14->unkC, 0x676, 1.20000005f, 1.0f);
        return 0xB;
    }
    goto end;
c3:
    if (func_801D03F8() == 0) {
        return 0xC;
    }
end:
    return 0xB;
}


s32 func_801F9240(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x44) || (func_801C1B1C() == 0)) {
        return 0xC;
    }
    return 0xD;
}


s32 func_801F9294(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_801F92A4(s32 arg0, s32 arg1) {
    return 14;
}



s32 func_801F92B4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801F92F8_Node {
    u8 pad0[8];
    struct func_801F92F8_Node *unk8;
    u8 pad1[0x18];
    struct func_801F92F8_Mid *unk24;
};

struct func_801F92F8_Mid {
    u8 pad0[0x2C];
    struct func_801F92F8_Obj *unk2C;
};

struct func_801F92F8_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

#define FUNC_801F92F8_NODE ((struct func_801F92F8_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk8

s32 func_801F92F8(s32 arg0, s32 arg1) {
    struct func_801F92F8_Mid *temp_v0;

    temp_v0 = FUNC_801F92F8_NODE->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unk8 = 2.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unkC = -29.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unk12 = 0x1DDD;
        func_801CC470(5, 0x03480000, 0, 0x1000, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801D0A34(void);

s32 func_801F9410(s32 arg0, s32 arg1) {
    if (func_801D0A34() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 func_801F9440(s32 arg0, s32 arg1) {
    return 4;
}

#define D_801DAB14 D_801DAB14__func_801F9450
#define func_801CC470 func_801CC470__func_801F9450

extern u8 *D_801DAB14;
extern void func_801CC470(s32, s32, s32, s32, f32);

#define FUNC_801F9450_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801F9450_SUB(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801F9450_TGT(p) FUNC_801F9450_SUB(FUNC_801F9450_SUB(p, 0x24), 0x2C)
#define FUNC_801F9450_CHAIN(p) FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(FUNC_801F9450_NEXT(p))))))

s32 func_801F9450(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x39FBBF) != 0) {
        *(f32 *)(FUNC_801F9450_TGT(FUNC_801F9450_CHAIN(D_801DAB14)) + 0x4) = 6.5f;
        *(f32 *)(FUNC_801F9450_TGT(FUNC_801F9450_CHAIN(D_801DAB14)) + 0x8) = 0.0f;
        *(f32 *)(FUNC_801F9450_TGT(FUNC_801F9450_CHAIN(D_801DAB14)) + 0xC) = 52.5f;
        *(s16 *)(FUNC_801F9450_TGT(FUNC_801F9450_CHAIN(D_801DAB14)) + 0x12) = 0xFD2;
        func_801CC470(5, 0x03480010, 0, 0x1100, 6.0f);
        return 5;
    }
    return 4;
}
#undef D_801DAB14
#undef func_801CC470


s32 func_801F9574(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F9584(s32 arg0, s32 arg1) {
    return 7;
}

/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */

s32 func_801F9594(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x23) || (func_801C1B1C() == 0)) {
        return 0x7;
    }
    return 0x8;
}



s32 func_801F95E8(s32 arg0, s32 arg1) {
    func_801CC4D8(5, 0x01B80013, 0, 1, 30.0f);
    return 9;
}


s32 func_801D0A24();

s32 func_801F9630(s32 arg0, s32 arg1) {
    if (func_801D0A24() == 0) {
        return 0xA;
    }
    return 0x9;
}


s32 func_801F9660(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0x26 || func_801C1B1C() == 0) {
        return 0xA;
    }
    return 0xB;
}


s32 func_801F96B4(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x29) || (func_801C1B1C() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 func_801F9708(s32 arg0, s32 arg1) {
    func_801CC470(5, 0x01B80013, 0, 1, 1.0f);
    return 0xD;
}


s32 func_801F9750(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_801F9760(s32 arg0, s32 arg1) {
    if ((func_801BF6B0(7)->unkC < 0x2E) || (func_801C1B1C() == 0)) {
        return 0xE;
    }
    return 0xF;
}


s32 func_801F97B4(s32 arg0, s32 arg1) {
    return 16;
}


s32 func_801F97C4(s32 arg0, s32 arg1) {
    return 16;
}



s32 func_801F97D4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define func_801F9818_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define func_801F9818_CHAIN func_801F9818_NEXT(func_801F9818_NEXT(func_801F9818_NEXT(func_801F9818_NEXT(func_801F9818_NEXT(func_801F9818_NEXT(func_801F9818_NEXT((u8 *)D_801DAB14)))))))

s32 func_801F9818(s32 arg0, s32 arg1) {
    u8 *obj;

    obj = *(u8 **)((u8 *)func_801F9818_CHAIN + 0x24);
    if (obj != NULL) {
        *(f32 *)(*(u8 **)(obj + 0x2C) + 0x4) = -22.0f;
        *(f32 *)(*(u8 **)(*(u8 **)((u8 *)func_801F9818_CHAIN + 0x24) + 0x2C) + 0x8) = 3.0f;
        *(f32 *)(*(u8 **)(*(u8 **)((u8 *)func_801F9818_CHAIN + 0x24) + 0x2C) + 0xC) = -28.0f;
        *(s16 *)(*(u8 **)(*(u8 **)((u8 *)func_801F9818_CHAIN + 0x24) + 0x2C) + 0x12) = 0;
        func_801CC470(6, 0x03480023, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_801F9940(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801F9950(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801F9960(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801F9970(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F9980(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801F9990(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801F99A0(s32 arg0, s32 arg1) {
    return 8;
}


extern s32 D_80207500;
extern s32 D_80207504;

s32 func_801F99B0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80207500 = 0;
    D_80207504 = 0;
    return 1;
}


s32 func_801F99E8(s32 arg0, s32 arg1) {
    s32 v = D_80207500;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    return 1;
c0:
    D_80207504 += 1;
    if ((u32)D_80207504 >= 0x10U) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2);
        D_80207500 = 1;
    }
    goto ret1;
c1:
    if (D_801BBD54 == 0) {
        D_80089354 = 0;
        return 2;
    }
ret1:
    return 1;
}


s32 func_801F9AA8(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 func_801C3718(s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 func_801F9AB8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x39FBBF) != 0) {
        func_801C3718(0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0, 0x5A);
        return 4;
    }
    return 3;
}



s32 func_801F9B30(s32 arg0, s32 arg1) {
    if (func_801C37FC() == 0) {
        func_801C37F0();
        return 5;
    }
    return 4;
}


s32 func_801F9B70(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801F9B80(s32 arg0, s32 arg1) {
    struct func_801E1ED0_Struct *temp;

    temp = func_801BF6B0(7);
    if ((temp->unkC < 0x4F) || (func_801C1B1C() == 0)) {
        return 6;
    }
    return 7;
}


s32 func_801F9BD4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
    return 8;
}



s32 func_801F9C40(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 8;
    }
    return 9;
}


s32 func_801F9C68(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801F9C78(s32 arg0, s32 arg1) {
    return 10;
}

#define func_8038CB60 func_8038CB60__func_801F9C88
extern void func_8038CB60(f32, void *);

extern u8 D_80204B78[];

s32 func_801F9C88(s32 arg0, s32 arg1) {
    if (func_801BF6B0(6)->unkC >= 2) {
        func_8038CB60(0.0f, D_80204B78);
        return 1;
    }
    return 0;
}
#undef func_8038CB60



s32 func_801F9CDC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x2;
    }
    return 0x1;
}


typedef struct func_801F9D0C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F9D0C_Struct;

extern func_801F9D0C_Struct D_8020753C;

s32 func_801F9D0C(s32 arg0, s32 arg1) {
    func_801F9D0C_Struct sp1C;

    sp1C = D_8020753C;
    func_801C18CC(1, &sp1C);
    return 0x3;
}

#define func_801C1B1C func_801C1B1C__func_801F9D5C

s32 func_801C1B1C();

s32 func_801F9D5C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3;
    }
    return 0x4;
}
#undef func_801C1B1C


s32 func_801F9D8C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5;
}


typedef struct func_801F9DB4_Struct {
    s32 w[12];
} func_801F9DB4_Struct;
extern func_801F9DB4_Struct D_80207548;

s32 func_801F9DB4(s32 arg0, s32 arg1) {
    func_801F9DB4_Struct sp18;

    sp18 = D_80207548;
    func_801C18CC(4, (func_801E785C_Struct *) &sp18);
    return 6;
}

#define func_801C1B1C func_801C1B1C__func_801F9E18

s32 func_801C1B1C();

s32 func_801F9E18(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x6;
    }
    return 0x7;
}
#undef func_801C1B1C


extern u8 D_80204CFC[];

s32 func_801F9E48(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204CFC);
    return 8;
}



s32 func_801F9E7C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 func_801F9EAC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xA;
}


s32 func_801F9ED4(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801F9EE4(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801F9EF4(s32 arg0, s32 arg1) {
    return 13;
}


extern u8 D_80204D90[];

s32 func_801F9F04(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204D90);
    return 14;
}



s32 func_801F9F38(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0xF;
    }
    return 0xE;
}


typedef struct func_801F9F68_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F9F68_Struct;

extern func_801F9F68_Struct D_80207578;

s32 func_801F9F68(s32 arg0, s32 arg1) {
    func_801F9F68_Struct sp1C;

    sp1C = D_80207578;
    func_801C18CC(1, &sp1C);
    return 0x10;
}

#define func_801C1B1C func_801C1B1C__func_801F9FB8

s32 func_801C1B1C();

s32 func_801F9FB8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x10;
    }
    return 0x11;
}
#undef func_801C1B1C


s32 func_801F9FE8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x12;
}


typedef struct func_801FA010_Struct {
    s32 raw[12];
} func_801FA010_Struct;

extern func_801FA010_Struct D_80207584;

s32 func_801FA010(s32 arg0, s32 arg1) {
    func_801FA010_Struct sp18;

    sp18 = D_80207584;
    func_801C18CC(4, (func_801E785C_Struct *) &sp18);
    return 0x13;
}

#define func_801C1B1C func_801C1B1C__func_801FA074

s32 func_801C1B1C();

s32 func_801FA074(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x13;
    }
    return 0x14;
}
#undef func_801C1B1C


extern u8 D_80204E90[];

s32 func_801FA0A4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204E90);
    return 21;
}



s32 func_801FA0D8(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x16;
    }
    return 0x15;
}


s32 func_801FA108(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x17;
}


typedef struct func_801FA130_Struct {
    s32 w[12];
} func_801FA130_Struct;
extern func_801FA130_Struct D_802075B4;

s32 func_801FA130(s32 arg0, s32 arg1) {
    func_801FA130_Struct sp18;

    sp18 = D_802075B4;
    func_801C18CC(4, (func_801E785C_Struct *) &sp18);
    return 0x18;
}

#define func_801C1B1C func_801C1B1C__func_801FA194

s32 func_801C1B1C();

s32 func_801FA194(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x18;
    }
    return 0x19;
}
#undef func_801C1B1C


s32 func_801FA1C4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1A;
}


typedef struct func_801FA1EC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FA1EC_Struct;

extern func_801FA1EC_Struct D_802075E4;

s32 func_801FA1EC(s32 arg0, s32 arg1) {
    func_801FA1EC_Struct sp1C;

    sp1C = D_802075E4;
    func_801C18CC(1, &sp1C);
    return 0x1B;
}

#define func_801C1B1C func_801C1B1C__func_801FA23C

s32 func_801C1B1C();

s32 func_801FA23C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1B;
    }
    return 0x1C;
}
#undef func_801C1B1C


extern u8 D_80204FF0[];

s32 func_801FA26C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80204FF0);
    return 29;
}



s32 func_801FA2A0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x1E;
    }
    return 0x1D;
}


s32 func_801FA2D0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1F;
}


typedef struct func_801FA2F8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FA2F8_Struct;

extern func_801FA2F8_Struct D_802075F0;

s32 func_801FA2F8(s32 arg0, s32 arg1) {
    func_801FA2F8_Struct sp1C;

    sp1C = D_802075F0;
    func_801C18CC(1, &sp1C);
    return 0x20;
}

#define func_801C1B1C func_801C1B1C__func_801FA348

s32 func_801C1B1C();

s32 func_801FA348(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x20;
    }
    return 0x21;
}
#undef func_801C1B1C


s32 func_801FA378(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x22;
}

#define func_801C18CC func_801C18CC__func_801FA3A0

typedef struct func_801FA3A0_Struct {
    s32 w[9];
} func_801FA3A0_Struct;

s32 func_801C18CC(s32 arg0, func_801FA3A0_Struct *arg1);
extern func_801FA3A0_Struct D_802075FC;

s32 func_801FA3A0(s32 arg0, s32 arg1) {
    func_801FA3A0_Struct sp1C;

    sp1C = D_802075FC;
    func_801C18CC(3, &sp1C);
    return 35;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801FA404

s32 func_801C1B1C();

s32 func_801FA404(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x23;
    }
    return 0x24;
}
#undef func_801C1B1C


s32 func_801FA434(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x25;
}

#define func_801C18CC func_801C18CC__func_801FA45C

typedef struct func_801FA45C_Struct {
    s32 w[9];
} func_801FA45C_Struct;

s32 func_801C18CC(s32 arg0, func_801FA45C_Struct *arg1);
extern func_801FA45C_Struct D_80207620;

s32 func_801FA45C(s32 arg0, s32 arg1) {
    func_801FA45C_Struct sp1C;

    sp1C = D_80207620;
    func_801C18CC(3, &sp1C);
    return 38;
}
#undef func_801C18CC

#define func_801C1B1C func_801C1B1C__func_801FA4C0

s32 func_801C1B1C();

s32 func_801FA4C0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x26;
    }
    return 0x27;
}
#undef func_801C1B1C


s32 func_801FA4F0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x28;
}


typedef struct func_801FA518_Struct {
    s32 w[12];
} func_801FA518_Struct;

extern func_801FA518_Struct D_80207644;

s32 func_801FA518(s32 arg0, s32 arg1) {
    func_801FA518_Struct sp18;

    sp18 = D_80207644;
    func_801C18CC(4, (func_801E785C_Struct *) &sp18);
    return 0x29;
}

#define func_801C1B1C func_801C1B1C__func_801FA57C

s32 func_801C1B1C();

s32 func_801FA57C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x29;
    }
    return 0x2A;
}
#undef func_801C1B1C


extern u8 D_80205064[];

s32 func_801FA5AC(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80205064);
    return 43;
}



s32 func_801FA5E0(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x2C;
    }
    return 0x2B;
}


s32 func_801FA610(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2D;
}


struct func_801FA638_Struct {
    u8 pad[0x30];
};

extern struct func_801FA638_Struct D_80207674;

s32 func_801FA638(s32 arg0, s32 arg1) {
    struct func_801FA638_Struct sp18;

    sp18 = D_80207674;
    func_801C18CC(4, (func_801E785C_Struct *) &sp18);
    return 0x2E;
}

#define func_801C1B1C func_801C1B1C__func_801FA69C

s32 func_801C1B1C();

s32 func_801FA69C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2E;
    }
    return 0x2F;
}
#undef func_801C1B1C


s32 func_801FA6CC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x30;
}


typedef struct func_801FA6F4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FA6F4_Struct;

extern func_801FA6F4_Struct D_802076A4;

s32 func_801FA6F4(s32 arg0, s32 arg1) {
    func_801FA6F4_Struct sp1C;

    sp1C = D_802076A4;
    func_801C18CC(1, &sp1C);
    return 0x31;
}

#define func_801C1B1C func_801C1B1C__func_801FA744

s32 func_801C1B1C();

s32 func_801FA744(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x31;
    }
    return 0x32;
}
#undef func_801C1B1C


extern u8 D_8020513C[];

s32 func_801FA774(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_8020513C);
    return 51;
}



s32 func_801FA7A8(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x34;
    }
    return 0x33;
}


s32 func_801FA7D8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x35;
}


typedef struct func_801FA800_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FA800_Struct;

extern func_801FA800_Struct D_802076B0;

s32 func_801FA800(s32 arg0, s32 arg1) {
    func_801FA800_Struct sp1C;

    sp1C = D_802076B0;
    func_801C18CC(1, &sp1C);
    return 0x36;
}

#define func_801C1B1C func_801C1B1C__func_801FA850

s32 func_801C1B1C();

s32 func_801FA850(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x36;
    }
    return 0x37;
}
#undef func_801C1B1C


s32 func_801FA880(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x38;
}


typedef struct func_801FA8A8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FA8A8_Struct;

extern func_801FA8A8_Struct D_802076BC;

s32 func_801FA8A8(s32 arg0, s32 arg1) {
    func_801FA8A8_Struct sp1C;

    sp1C = D_802076BC;
    func_801C18CC(1, &sp1C);
    return 0x39;
}

#define func_801C1B1C func_801C1B1C__func_801FA8F8

s32 func_801C1B1C();

s32 func_801FA8F8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x39;
    }
    return 0x3A;
}
#undef func_801C1B1C


extern u8 D_80205240[];

s32 func_801FA928(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80205240);
    return 59;
}



s32 func_801FA95C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x3C;
    }
    return 0x3B;
}


s32 func_801FA98C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3D;
}


typedef struct func_801FA9B4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FA9B4_Struct;

extern func_801FA9B4_Struct D_802076C8;

s32 func_801FA9B4(s32 arg0, s32 arg1) {
    func_801FA9B4_Struct sp1C;

    sp1C = D_802076C8;
    func_801C18CC(1, &sp1C);
    return 0x3E;
}

#define func_801C1B1C func_801C1B1C__func_801FAA04

s32 func_801C1B1C();

s32 func_801FAA04(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3E;
    }
    return 0x3F;
}
#undef func_801C1B1C


s32 func_801FAA34(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x40;
}


typedef struct func_801FAA5C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FAA5C_Struct;

extern func_801FAA5C_Struct D_802076D4;

s32 func_801FAA5C(s32 arg0, s32 arg1) {
    func_801FAA5C_Struct sp1C;

    sp1C = D_802076D4;
    func_801C18CC(1, &sp1C);
    return 0x41;
}

#define func_801C1B1C func_801C1B1C__func_801FAAAC

s32 func_801C1B1C();

s32 func_801FAAAC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x41;
    }
    return 0x42;
}
#undef func_801C1B1C


s32 func_801FAADC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x43;
}


typedef struct func_801FAB04_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FAB04_Struct;

extern func_801FAB04_Struct D_802076E0;

s32 func_801FAB04(s32 arg0, s32 arg1) {
    func_801FAB04_Struct sp1C;

    sp1C = D_802076E0;
    func_801C18CC(1, &sp1C);
    return 0x44;
}

#define func_801C1B1C func_801C1B1C__func_801FAB54

s32 func_801C1B1C();

s32 func_801FAB54(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x44;
    }
    return 0x45;
}
#undef func_801C1B1C


s32 func_801FAB84(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x46;
}


typedef struct func_801FABAC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FABAC_Struct;

extern func_801FABAC_Struct D_802076EC;

s32 func_801FABAC(s32 arg0, s32 arg1) {
    func_801FABAC_Struct sp1C;

    sp1C = D_802076EC;
    func_801C18CC(1, &sp1C);
    return 0x47;
}

#define func_801C1B1C func_801C1B1C__func_801FABFC

s32 func_801C1B1C();

s32 func_801FABFC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x47;
    }
    return 0x48;
}
#undef func_801C1B1C


extern u8 D_80205284[];

s32 func_801FAC2C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80205284);
    return 73;
}



s32 func_801FAC60(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x4A;
    }
    return 0x49;
}


s32 func_801FAC90(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4B;
}


typedef struct func_801FACB8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FACB8_Struct;

extern func_801FACB8_Struct D_802076F8;

s32 func_801FACB8(s32 arg0, s32 arg1) {
    func_801FACB8_Struct sp1C;

    sp1C = D_802076F8;
    func_801C18CC(1, &sp1C);
    return 0x4C;
}

#define func_801C1B1C func_801C1B1C__func_801FAD08

s32 func_801C1B1C();

s32 func_801FAD08(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4C;
    }
    return 0x4D;
}
#undef func_801C1B1C


s32 func_801FAD38(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4E;
}


typedef struct func_801FAD60_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801FAD60_Struct;

extern func_801FAD60_Struct D_80207704;

s32 func_801FAD60(s32 arg0, s32 arg1) {
    func_801FAD60_Struct sp1C;

    sp1C = D_80207704;
    func_801C18CC(1, &sp1C);
    return 0x4F;
}

#define func_801C1B1C func_801C1B1C__func_801FADB0

s32 func_801C1B1C();

s32 func_801FADB0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4F;
    }
    return 0x50;
}
#undef func_801C1B1C


s32 func_801FADE0(s32 arg0, s32 arg1) {
    return 81;
}


s32 func_801FADF0(s32 arg0, s32 arg1) {
    return 81;
}


s32 func_801FAE00(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_801FAE10(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801FAE20(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801FAE30(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x2625A0) != 0) {
        func_8038D28C(0x16C);
        return 4;
    }
    return 3;
}


s32 func_801FAE7C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FAE8C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801FAE9C(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801FAEAC(s32 arg0, s32 arg1) {
    return 7;
}


extern void func_8038BEC8(f32);

s32 func_801FAEBC(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    func_8038BD50(-24.0f, 0.300000012f, (s32) 0xC184CCCD);
    D_8038BD88(5.69999981f, 22.2999992f, (s32) 0x4212CCCD);
    return 1;
}

#define func_801BF6B0 func_801BF6B0__func_801FAF24

extern void *func_801BF6B0(s32 arg0);

s32 func_801FAF24(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 3) || (func_801C1B1C() == 0)) {
        return 1;
    }
    return 2;
}
#undef func_801BF6B0


s32 func_801FAF78(s32 arg0, s32 arg1) {
    return 3;
}

#define func_8038BED4 func_8038BED4__func_801FAF88

extern void func_8038BED4();

s32 func_801FAF88(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        func_8038BED4();
        return 0x4;
    }
    return 0x3;
}
#undef func_8038BED4


s32 func_801FAFD0(s32 arg0, s32 arg1)
{
  float new_var;
  f32 m24;
  f32 c44;
  f32 c48;
  new_var = (-24.0f) * 1.0f;
 do { m24 = new_var; c44 = 0.300000012f; c48 = (-16.6000004f); new_var = 0.0f; } while (0);
  if (func_8038BEF8(new_var, 2.0f, m24, c44, c48, m24, c44, c48, 5.69999981f, 22.2999992f, 36.7000008f, 17.6000004f, 12.3000002f, (-12.3000002f)) != 0)
  {
    return 5;
  }
  return 4;
}


s32 func_801FB084(s32 arg0, s32 arg1) {
    if (func_801C0B8C((u64)0x419CE0) != 0) {
        func_8038BD50((-10.3999996f), 75.0f, 0x41BD999A);
        D_8038BD88(0.0f, 13.3999996f, 0x40266666);
        return 6;
    }
    return 5;
}


s32 func_801FB0F8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x493E00) != 0) {
        func_8038BED4();
        return 7;
    }
    return 6;
}



#define D_80208C6C D_80208C6C__func_801FB144
#define D_80208C70 D_80208C70__func_801FB144
#define D_80208C74 D_80208C74__func_801FB144
#define D_80208C78 D_80208C78__func_801FB144


extern f32 D_80208C6C;
extern f32 D_80208C70;
extern f32 D_80208C74;
extern f32 D_80208C78;

s32 func_801FB144(s32 arg0, s32 arg1) {
    f32 z = (1.600000023841858f);
    f32 x = -0.5f;
    f32 y = (15.399999618530273f);

    if (func_8038BEF8(0.0f, 2, -10.5f, 11.4f,
                     40.0f, 2.0f, (10.800000190734863f), (33.900001525878906f),
                     x, y, z, x, y, z) != 0) {
        func_8038BED4();
        return 8;
    }
    return 7;
}
#undef D_80208C6C
#undef D_80208C70
#undef D_80208C74
#undef D_80208C78


s32 func_801FB1FC(s32 arg0, s32 arg1) {
    f32 a = 0.200000003f;
    f32 b = 1.79999995f;

    if (func_8038BEF8(0.0f, 1.0f, a, 44.0f, 19.0f, a, 39.2000008f, 19.3999996f, b,
                      28.7000008f, (-4.5999999f), b, 25.2000008f, -23.0f) != 0) {
        func_8038BED4();
        return 9;
    }
    return 8;
}



s32 func_801FB2C0(s32 arg0, s32 arg1)
{
  f32 m2;
  int new_var2;
  f32 new_var;
  f32 m1;
  f32 m5;
  m5 = -1.0f;
  m1 = 13.3000002f;
  new_var2 = 9;
  m2 = (-0.300000012f);

  new_var = m5;
  m5 = m2;
  if (func_8038BEF8(0.0f, 1.0f, -1.9f, 9.2f, 24.3999996f, 6.19999981f, 7.30000019f, 21.2000008f, new_var, m1, m2, new_var, m1, m5) != 0)
  {
    func_8038BED4();
    return 0xA;
  }
  return new_var2;
}



s32 func_801FB37C(s32 arg0, s32 arg1)
{
  f32 m2;
  int new_var2;
  f32 new_var;
  f32 m1;
  f32 m5;
  m5 = -0.5f;
  m1 = 15.3999996f;
  new_var2 = 0xA;
  m2 = 1.60000002f;

  new_var = m5;
  m5 = m2;
  if (func_8038BEF8(0.0f, 2.0f, 23.5f, 9.8f, 23.2999992f, 35.7999992f, 9.19999981f, 17.1000004f, new_var, m1, m2, new_var, m1, m5) != 0)
  {
    func_8038BED4();
    return 0xB;
  }
  return new_var2;
 dummy_label_296910: ;
}


s32 func_801FB434(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 2.5f, 16.2f, 4.6f, 14.8000002f, 8.0f, 7.0999999f,
                      3.9000001f, 4.5f, 19.7000008f, -38.5f, 4.5f, 19.3999996f,
                      (-38.5999985f)) != 0) {
        func_8038BED4();
        return 0xC;
    }
    return 0xB;
}


s32 func_801FB500(s32 arg0, s32 arg1)
{
  f32 a;
  f32 b;
  f32 c;
  a = 3.79999995f;
 goto dummy_label_630526; dummy_label_630526: ;
  b = 18.0f;
  c = -37.0f;
  if (func_8038BEF8(0.0f, 1.0f, -0.8f, 19.4f, (-22.7999992f), -8.0f, 18.6000004f, (-26.7999992f), a, b, c, a, b, c) != 0)
  {
    func_8038BED4();
    return 0xD;
  }
  return 0xC;
}


s32 func_801FB5BC(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 2.49999905f, 11.3f, 5.8f, 8.30000019f, 3.4000001f, 11.0f, (-6.05999994f), 4.5f, 19.7000008f, -38.5f, 4.4000001f, 20.1000004f, (-38.4000015f)) != 0) {
        func_8038BED4();
        return 0xE;
    }
    return 0xD;
}


s32 func_801FB690(s32 arg0, s32 arg1) {
    f32 x = 4.0f;
    f32 y = 24.4f;
    f32 z = -37.4f;
    if (func_8038BEF8(0.0f, 7.0f, -7.9f, 19.3f,
            -18.0f, 13.8000002f, 16.3999996f, (-17.7000008f),
            x, y, z, x, y, z) != 0) {
        func_8038BED4();
        return 0xF;
    }
    return 0xE;
}

#define func_8038BEF8 func_8038BEF8__func_801FB74C

extern s32 func_8038BEF8(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k, f32 l, f32 m, f32 n);

s32 func_801FB74C(s32 arg0, s32 arg1) {
    if (func_8038BEF8(0.0f, 5.0f, -2.6f, 19.7f, (-5.30000019f), 7.5f, 15.8999996f, (-3.9000001f), 34.5f, 6.0f, 0.0f, 34.5f, 6.0f, 0.0f) != 0) {
        return 0x10;
    }
    return 0xF;
}
#undef func_8038BEF8


s32 func_801FB7F0(s32 arg0, s32 arg1) {
    return 16;
}


s32 func_801FB800(s32 arg0, s32 arg1) {
    return 17;
}


s32 func_801FB810(s32 arg0, s32 arg1) {
    return 18;
}


s32 func_801FB820(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801FB830(s32 arg0, s32 arg1) {
    return 20;
}



s32 func_801FB840(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}



s32 func_801FB87C(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE88(0, 0, 0, 0);
    func_801CCEC8(0, 0, 0, 0);
    func_801CCE50(0x87, 0x63, 0x1C);
    return 2;
}


s32 func_801FB8E0(s32 arg0, s32 arg1) {
    return 3;
}


extern s32 D_80207908;

s32 func_801FB8F0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x419CE0) != 0) {
        func_801CCE0C(2);
        func_801CCE88(0, 0xFF, 0, 0);
        func_801CCEC8(0, 1, 0, 1);
        func_801CCE88(1, 0xE5, 0x4C, 0);
        func_801CCEC8(1, -2, 1, -2);
        D_80207908 = 0;
        return 4;
    }
    return 3;
}

/* hh-block asm/nonmatchings/file028/801E1C00/_ro_regular_f067ca9d1565db6e.s {"functions":[],"rodata":[],"rodata_bytes":[2149617060,7500900,28],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file028/801E1C00/_ro_regular_f067ca9d1565db6e.s")

#define D_8020790C D_8020790C__func_801FB994
#define D_80207910 D_80207910__func_801FB994
#define D_80208E34 D_80208E34__func_801FB994
#define D_80208E35 D_80208E35__func_801FB994
#define D_80208E36 D_80208E36__func_801FB994
#define D_80208E37 D_80208E37__func_801FB994
#define D_80208E38 D_80208E38__func_801FB994
#define D_80208E39 D_80208E39__func_801FB994


extern s32 D_8020790C;
extern s32 D_80207910;
extern s8 D_80208E34;
extern s8 D_80208E35;
extern s8 D_80208E36;
extern u8 D_80208E37;
extern u8 D_80208E38;
extern u8 D_80208E39;

s32 func_801FB994(s32 arg0, s32 arg1)
{
    if (func_801C0B8C(10800000)) {
        D_80208E34 = 4;
        D_80208E35 = 4;
        D_80208E36 = 4;
        D_8020790C = 1;
        D_80208E37 = 124;
        D_80208E38 = 124;
        D_80208E39 = 124;
        D_80207910 = 0;
        return 5;
    }
    switch ((u32)D_80207908) {
    case 0:
        func_801CCE88(0, 255, 0, 0);
        func_801CCE88(1, 229, 76, 0);
        break;
    case 3:
        func_801CCE88(0, 255, 0, 0);
        func_801CCE88(1, 229, 76, 0);
        break;
    case 6:
        func_801CCE88(0, 0, 0, 0);
        func_801CCE88(1, 229, 76, 0);
        break;
    case 9:
        func_801CCE88(0, 255, 0, 0);
        func_801CCE88(1, 0, 0, 0);
        break;
    case 12:
        func_801CCE88(0, 255, 0, 0);
        func_801CCE88(1, 229, 76, 0);
        break;
    case 15:
        func_801CCE88(0, 0, 0, 0);
        func_801CCE88(1, 229, 76, 0);
        break;
    case 18:
        func_801CCE88(0, 255, 0, 0);
        func_801CCE88(1, 229, 76, 0);
        break;
    case 21:
        func_801CCE88(0, 0, 0, 0);
        func_801CCE88(1, 229, 76, 0);
        break;
    case 24:
        func_801CCE88(0, 255, 0, 0);
        func_801CCE88(1, 0, 0, 0);
        break;
    case 27:
        func_801CCE88(0, 0, 0, 0);
        func_801CCE88(1, 229, 76, 0);
        break;
    default:
        break;
    }
    D_80207908++;
    D_80207908 = (u32)D_80207908 % 30U;
    return 4;
}
#undef D_8020790C
#undef D_80207910
#undef D_80208E34
#undef D_80208E35
#undef D_80208E36
#undef D_80208E37
#undef D_80208E38
#undef D_80208E39


extern s32 D_8020790C;
extern s8 D_80208E34;
extern s8 D_80208E35;
extern s8 D_80208E36;

s32 func_801FBCB8(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE88(0, 0xFF, 0, 0);
    func_801CCEC8(0, D_80208E34, D_80208E35, D_80208E36);
    if (D_8020790C != 0) {
        D_80208E36 = (u8) D_80208E36 + 4 + (D_80208E35 = (u8) D_80208E35 + 4 + (D_80208E34 = (u8) D_80208E34 + 4, 0), 0);
        if ((u8) D_80208E34 >= 0x7C) {
            D_8020790C = 0;
        }
    } else {
        D_80208E36 = (u8) D_80208E36 - 4 + (D_80208E35 = (u8) D_80208E35 - 4 + (D_80208E34 = (u8) D_80208E34 - 4, 0), 0);
        if ((u8) D_80208E34 < 5) {
            D_8020790C = 1;
        }
    }
    return 5;
}



s32 func_801FBDBC(s32 arg0, s32 arg1) {
    func_801C2420(0x2D8, func_8038DD54 + 0x14);
    return 1;
}


struct func_801FBDF0_StructR {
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

struct func_801FBDF0_StructQ {
    u8 pad0[0x2C];
    struct func_801FBDF0_StructR *unk2C;
};

struct func_801FBDF0_StructP {
    struct func_801FBDF0_StructQ *unk0;
};


s32 func_801FBDF0(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D8, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}


s32 func_801FBEE8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801FBEF8(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801FBF08(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FBF18(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801FBF28(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801FBF38(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801FBF48(s32 arg0, s32 arg1) {
    func_801C2420(0x2D9, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x2D7, D_8038DDA8);
    D_8038BA70();
    func_801C2420(0xA7, D_8038DDC0);
    D_8038BA70();
    *(u32 *)((u8 *)&D_8038DF70 + 0x4) = 0xE000;
    if (func_801C2570(0x2DD, &D_8038DF70) != 0) {
        func_8038BA8C();
    }
    *(u32 *)((u8 *)&D_8038DF70 + 0x10) = 0x4000;
    if (func_801C2570(0xA8, (u8 *)&D_8038DF70 + 0xC) != 0) {
        func_8038BA8C();
    }
    return 1;
}

#undef O


#define D_80208DA0 D_80208DA0__func_801FC008
#define D_8038D8D0 D_8038D8D0__func_801FC008
#define func_801E3068_Struct1 func_801E3068_Struct1__func_801FC008
#define func_801E3068_Struct2 func_801E3068_Struct2__func_801FC008
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC008
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;
typedef struct func_801E3068_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801E3068_Struct2;
typedef struct func_801E3068_Struct1 {
    u8 pad0[0x30];
    func_801E3068_Struct2 *unk30;
} func_801E3068_Struct1;
#define O ((func_801E3068_Struct1 **)D_8038D8D0)


typedef struct func_801FC008_StructB {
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
} func_801FC008_StructB;
typedef struct func_801FC008_StructA {
    u8 pad0[0x30];
    func_801FC008_StructB *unk30;
} func_801FC008_StructA;

extern f32 D_80208DA0;
#undef O
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30

#undef D_80208DA0
#undef D_8038D8D0
#undef O
#undef func_801E3068_Struct1
#undef func_801E3068_Struct2
#undef func_801FCB44_Struct
#define D_8038D8D0 D_8038D8D0__func_801FC008_f285b80d
#define func_801E3068_Struct1 func_801E3068_Struct1__func_801FC008_f285b80d
#define func_801E3068_Struct2 func_801E3068_Struct2__func_801FC008_f285b80d
#define func_801FC008_StructA func_801FC008_StructA__func_801FC008_f285b80d
#define func_801FC008_StructB func_801FC008_StructB__func_801FC008_f285b80d
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC008_f285b80d
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;
typedef struct func_801E3068_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801E3068_Struct2;
typedef struct func_801E3068_Struct1 {
    u8 pad0[0x30];
    func_801E3068_Struct2 *unk30;
} func_801E3068_Struct1;
#define O ((func_801E3068_Struct1 **)D_8038D8D0)


typedef struct func_801FC008_StructB {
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
} func_801FC008_StructB;
typedef struct func_801FC008_StructA {
    u8 pad0[0x30];
    func_801FC008_StructB *unk30;
} func_801FC008_StructA;

#undef O
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30

#undef D_8038D8D0
#undef O
#undef func_801E3068_Struct1
#undef func_801E3068_Struct2
#undef func_801FC008_StructA
#undef func_801FC008_StructB
#undef func_801FCB44_Struct
#define D_8038D8D0 D_8038D8D0__func_801FC008_4caa310b
#define func_801E3068_Struct1 func_801E3068_Struct1__func_801FC008_4caa310b
#define func_801E3068_Struct2 func_801E3068_Struct2__func_801FC008_4caa310b
#define func_801FC008_StructA func_801FC008_StructA__func_801FC008_4caa310b
#define func_801FC008_StructB func_801FC008_StructB__func_801FC008_4caa310b
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC008_4caa310b
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;
typedef struct func_801E3068_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801E3068_Struct2;
typedef struct func_801E3068_Struct1 {
    u8 pad0[0x30];
    func_801E3068_Struct2 *unk30;
} func_801E3068_Struct1;
#define O ((func_801E3068_Struct1 **)D_8038D8D0)


typedef struct func_801FC008_StructB {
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
} func_801FC008_StructB;
typedef struct func_801FC008_StructA {
    u8 pad0[0x30];
    func_801FC008_StructB *unk30;
} func_801FC008_StructA;
#undef O
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30

s32 func_801FC008(s32 arg0, s32 arg1) {
    f32 k;
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, D_8038D89C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80005E44(D_8038D8CC, func_8038D830 + 0x5C);
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x2D9, 0);
    func_8012C89C(D_8038D8CC, 1, 0x2D9, 1);
    func_8012C89C(D_8038D8CC, 2, 0x2D9, 2);
    func_8012C89C(D_8038D8CC, 3, 0x2D9, 3);
    func_8012C89C(D_8038D8CC, 4, 0x2D7, 0);
    func_8012C89C(D_8038D8CC, 5, 0x2D9, 5);
    func_8012C89C(D_8038D8CC, 6, 0x2D9, 6);
    func_8012C89C(D_8038D8CC, 7, 0x2D9, 7);
    k = (0.05f);

    goto L;
L:
    O(0)->unk4 = 22.0f; O(0)->unk8 = 0.0f; O(0)->unkC = -28.0f; O(0)->unk12 = 0;
    O(1)->unk4 = 22.0f; O(1)->unk8 = 0.0f; O(1)->unkC = -28.0f; O(1)->unk12 = 0;
    O(2)->unk4 = -22.0f; O(2)->unk8 = 0.0f; O(2)->unkC = -28.0f; O(2)->unk12 = 0;
    O(3)->unk4 = -22.0f; O(3)->unk8 = 0.0f; O(3)->unkC = -28.0f; O(3)->unk12 = 0;
    O(4)->unk4 = 5120.0f; O(4)->unk8 = 0.0f; O(4)->unkC = -28.0f; O(4)->unk12 = 0x200;
    O(4)->unk30 = (s32)D_801D9110 | 0x40000000;
    O(4)->unk24 = 0x100;
    O(4)->unk48 = 0x66; O(4)->unk49 = 0xE5; O(4)->unk4A = 0xE5; O(4)->unk4B = 0x7F;
    O(5)->unk4 = 0.0f; O(5)->unk8 = 0.0f; O(5)->unkC = 0.0f; O(5)->unk12 = 0;
    O(6)->unk4 = 13.0f; O(6)->unk8 = 0.0f; O(6)->unkC = -12.0f; O(6)->unk12 = 0;
    O(6)->unk18 = k; O(6)->unk1C = k; O(6)->unk20 = k;
    O(7)->unk4 = 13.0f; O(7)->unk8 = 0.0f; O(7)->unkC = -12.0f; O(7)->unk12 = 0;
    O(7)->unk18 = k; O(7)->unk1C = k; O(7)->unk20 = k;
    return 2;
}
#undef D_8038D8D0
#undef func_801E3068_Struct1
#undef func_801E3068_Struct2
#undef func_801FC008_StructA
#undef func_801FC008_StructB
#undef func_801FCB44_Struct
#define D_8038D8D0 D_8038D8D0__func_801FC008_f285b80d
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30
#define func_801E3068_Struct1 func_801E3068_Struct1__func_801FC008_f285b80d
#define func_801E3068_Struct2 func_801E3068_Struct2__func_801FC008_f285b80d
#define func_801FC008_StructA func_801FC008_StructA__func_801FC008_f285b80d
#define func_801FC008_StructB func_801FC008_StructB__func_801FC008_f285b80d
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC008_f285b80d
#undef D_8038D8D0
#undef func_801E3068_Struct1
#undef func_801E3068_Struct2
#undef func_801FC008_StructA
#undef func_801FC008_StructB
#undef func_801FCB44_Struct
#define D_80208DA0 D_80208DA0__func_801FC008
#define D_8038D8D0 D_8038D8D0__func_801FC008
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30
#define func_801E3068_Struct1 func_801E3068_Struct1__func_801FC008
#define func_801E3068_Struct2 func_801E3068_Struct2__func_801FC008
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC008
#undef D_80208DA0
#undef D_8038D8D0
#undef func_801E3068_Struct1
#undef func_801E3068_Struct2
#undef func_801FCB44_Struct
#define O ((func_801E3068_Struct1 **)D_8038D8D0)


s32 func_801FC480(s32 arg0, s32 arg1) {
    return 3;
}










#define D_80208DA4 D_80208DA4__func_801FC490
#define D_8038D8D0 D_8038D8D0__func_801FC490
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC490
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;


extern f32 D_80208DA4;

struct func_801FC490_StructLeaf {
    u8 pad[0x14];
    s16 unk14;
};
struct func_801FC490_StructMid {
    u8 pad[0x30];
    struct func_801FC490_StructLeaf *unk30;
};
struct func_801FC490_StructRoot {
    struct func_801FC490_StructMid *unk0;
};

s32 func_801FC490(s32 arg0, s32 arg1) {
    struct func_801FC490_StructLeaf *temp_v0;

    if (func_801C0B8C(0x7704C0) != 0) {
        return 4;
    }
    if (func_801C0B8C(0x493E00) != 0) {
        temp_v0 = ((struct func_801FC490_StructRoot *)D_8038D8D0)->unk0->unk30;
        temp_v0->unk14 += (s16)((2048.0f * D_80208DA4) / 90.0f);
    }
    return 3;
}
#undef D_80208DA4
#undef D_8038D8D0
#undef func_801FCB44_Struct


s32 func_801FC52C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801FC53C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FC54C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801FC55C(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801FC56C(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801FC57C(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801FC58C(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_801FC59C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801FC5E0(s32 arg0, s32 arg1) {
    return 2;
}



#define D_80208DA8 D_80208DA8__func_801FC5F0
#define D_8038D8D0 D_8038D8D0__func_801FC5F0
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC5F0
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;
extern const f32 D_80208DA8;

struct func_801FC5F0_StructLeaf {
    u8 pad[0x14];
    s16 unk10;
};
struct func_801FC5F0_StructMid {
    u8 pad[0x30];
    struct func_801FC5F0_StructLeaf *unk30;
};
struct func_801FC5F0_StructRoot {
    u8 pad[0x4];
    struct func_801FC5F0_StructMid *unk10;
};

s32 func_801FC5F0(s32 arg0, s32 arg1) {
    struct func_801FC5F0_StructLeaf *temp_v0;

    if (func_801C0B8C(0x7704C0) != 0) {
        return 3;
    }
    if (func_801C0B8C(0x493E00) != 0) {
        temp_v0 = ((struct func_801FC5F0_StructRoot *)D_8038D8D0)->unk10->unk30;
        temp_v0->unk10 += (s16)((2048.0f * D_80208DA8) / 90.0f);
    }
    return 2;
}
#undef D_80208DA8
#undef D_8038D8D0
#undef func_801FCB44_Struct


s32 func_801FC68C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801FC69C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FC6AC(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_801FC6BC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801FC700(s32 arg0, s32 arg1) {
    return 2;
}




#undef O


#define D_80208DAC D_80208DAC__func_801FC710
#define D_8038D8D0 D_8038D8D0__func_801FC710
#define func_801FC008_StructA func_801FC008_StructA__func_801FC710
#define func_801FC008_StructB func_801FC008_StructB__func_801FC710
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC710
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;
typedef struct func_801FC008_StructB {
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
} func_801FC008_StructB;
typedef struct func_801FC008_StructA {
    u8 pad0[0x30];
    func_801FC008_StructB *unk30;
} func_801FC008_StructA;
#define O(i) (((func_801FC008_StructA **)D_8038D8D0)[i])->unk30


extern f32 D_80208DAC;

s32 func_801FC710(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA4CB80) != 0) {
        return 3;
    }
    if (func_801C0B8C(0x7704C0) != 0) {
        *(s16 *)((u8 *)O(2) + 0x10) += (s16)((2048.0f * D_80208DAC) / 90.0f);
    }
    return 2;
}
#undef O
#undef D_80208DAC
#undef D_8038D8D0
#undef func_801FC008_StructA
#undef func_801FC008_StructB
#undef func_801FCB44_Struct
#define O ((func_801E3068_Struct1 **)D_8038D8D0)


s32 func_801FC7AC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801FC7BC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FC7CC(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801FC7DC(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801FC7EC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801FC830(s32 arg0, s32 arg1) {
    return 2;
}



#define D_80208DB0 D_80208DB0__func_801FC840
#define D_8038D8D0 D_8038D8D0__func_801FC840
#define func_801FC970 func_801FC970__func_801FC840
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC840
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;
s32 func_801FC970(s32 arg0, s32 arg1);

/* starting point: func_801FC970 (file028), whose assembly is 97% the same as this function's */
extern f32 D_80208DB0;

struct func_801FC840_StructLeaf {
    u8 pad[0x10];
    s16 unk10;
};
struct func_801FC840_StructMid {
    u8 pad[0x30];
    struct func_801FC840_StructLeaf *unk30;
};
struct func_801FC840_StructRoot {
    u8 pad[0xC];
    struct func_801FC840_StructMid *unk10;
};

s32 func_801FC840(s32 arg0, s32 arg1) {
    struct func_801FC840_StructLeaf *temp_v0;

    if (func_801C0B8C(0xA4CB80) != 0) {
        return 3;
    }
    if (func_801C0B8C(0x7704C0) != 0) {
        temp_v0 = ((struct func_801FC840_StructRoot *)D_8038D8D0)->unk10->unk30;
        temp_v0->unk10 += (s16)((2048.0f * D_80208DB0) / 90.0f);
    }
    return 2;
}
#undef D_80208DB0
#undef D_8038D8D0
#undef func_801FC970
#undef func_801FCB44_Struct


s32 func_801FC8DC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801FC8EC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FC8FC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FC90C(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801FC91C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801FC960(s32 arg0, s32 arg1) {
    return 2;
}






#define D_80208DB4 D_80208DB4__func_801FC970
#define D_8038D8D0 D_8038D8D0__func_801FC970
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FC970
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;


extern f32 D_80208DB4;

struct func_801FC970_StructLeaf {
    u8 pad[0x10];
    s16 unk10;
};
struct func_801FC970_StructMid {
    u8 pad[0x30];
    struct func_801FC970_StructLeaf *unk30;
};
struct func_801FC970_StructRoot {
    u8 pad[0x10];
    struct func_801FC970_StructMid *unk10;
};

s32 func_801FC970(s32 arg0, s32 arg1) {
    struct func_801FC970_StructLeaf *temp_v0;

    if (func_801C0B8C(0xA4CB80) != 0) {
        return 3;
    }
    if (func_801C0B8C(0x7704C0) != 0) {
        temp_v0 = ((struct func_801FC970_StructRoot *)D_8038D8D0)->unk10->unk30;
        temp_v0->unk10 += (s16)((2048.0f * D_80208DB4) / 90.0f);
    }
    return 2;
}
#undef D_80208DB4
#undef D_8038D8D0
#undef func_801FCB44_Struct


s32 func_801FCA0C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801FCA1C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FCA2C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801FCA3C(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801FCA4C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801FCA90(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801FCAA0(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801FCAB0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801FCAC0(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FCAD0(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801FCAE0(s32 arg0, s32 arg1) {
    return 6;
}



s32 func_801FCAF0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801FCB34(s32 arg0, s32 arg1) {
    return 2;
}

#define D_8038D8D0 D_8038D8D0__func_801FCB44

typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;

extern func_801FCB44_Struct *D_8038D8D0;

s32 func_801FCB44(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x419CE0) != 0) {
        D_8038D8D0->unk18[0x22] = 0;
        return 3;
    }
    return 2;
}
#undef D_8038D8D0


s32 func_801FCB94(s32 arg0, s32 arg1) {
    return 3;
}



s32 func_801FCBA4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801FCBE8(s32 arg0, s32 arg1) {
    return 2;
}






#define D_80208DB8 D_80208DB8__func_801FCBF8
#define D_80208DBC D_80208DBC__func_801FCBF8
#define D_8038D8D0 D_8038D8D0__func_801FCBF8
#define func_801FCB44_Struct func_801FCB44_Struct__func_801FCBF8
typedef struct func_801FCB44_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_801FCB44_Struct;
extern struct func_801FCB44_Struct *D_8038D8D0;


struct func_801FCBF8_StructData {
    u8 pad0[8];
    f32 unk8;
    u8 padC[6];
    s16 unk12;
};
struct func_801FCBF8_StructMid {
    u8 pad0[0x30];
    struct func_801FCBF8_StructData *unk30;
};
struct func_801FCBF8_StructRoot {
    u8 pad0[0x1C];
    struct func_801FCBF8_StructMid *unk1C;
};
extern f32 D_80208DB8;
extern f32 D_80208DBC;

s32 func_801FCBF8(s32 arg0, s32 arg1) {
    struct func_801FCBF8_StructData *temp_v0;

    if (func_801C0B8C(0x3D0900) != 0) {
        return 3;
    }
    if (func_801C0B8C(0x1E8480) != 0) {
        temp_v0 = ((struct func_801FCBF8_StructRoot *)D_8038D8D0)->unk1C->unk30;
        temp_v0->unk8 = (f32)(temp_v0->unk8 + D_80208DB8);
        temp_v0 = ((struct func_801FCBF8_StructRoot *)D_8038D8D0)->unk1C->unk30;
        temp_v0->unk12 = (s16)(temp_v0->unk12 + (s16)((2048.0f * D_80208DBC) / 90.0f));
    }
    return 2;
}
#undef D_80208DB8
#undef D_80208DBC
#undef D_8038D8D0
#undef func_801FCB44_Struct


s32 func_801FCCB8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x419CE0) != 0) {
        *(u8 *)(*(u8 **)((u8 *)D_8038D8D0 + 0x1C) + 0x22) = 0;
        return 4;
    }
    return 3;
}


s32 func_801FCD08(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801FCD18(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801FCD28(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801FCD38(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801FCD48(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801FCD58(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801FCD68(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801FCD78(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_801FCD88(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x419CE0) != 0) {
        func_801C4028(0, 5.0f, 2.0f, -4.0f, 0x10E, 0, 0, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 2;
    }
    return 1;
}


s32 func_801FCE30(s32 arg0, s32 arg1) {
    f32 two;

    if (func_801C0B8C(0x432380) != 0) {
        two = 2.0f;
        func_801C4028(0, -4.0f, 3.0f, two, 0x10E, 0x14D, 0, two, two, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 3;
    }
    return 2;
}


s32 func_801FCEDC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x44AA20) != 0) {
        func_801C4028(0, 7.0f, 6.0f, 8.0f, 0x10E, 0, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        return 4;
    }
    return 3;
}


s32 func_801FCF88(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4630C0) != 0) {
        return 5;
    }
    return 4;
}


s32 func_801FCFC4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x47B760) != 0) {
        func_801C4028(0, 5.0f, 14.0f, 3.0f, 0x10E, 0x13B, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        func_801C4028(0, 2.0f, 19.0f, -1.0f, 0x10E, 0x7F, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        return 6;
    }
    return 5;
}


s32 func_801FD0E4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x493E00) != 0) {
        func_801C4028(0, 24.0f, 11.0f, -14.0f, 0, 0, 0x52, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 7;
    }
    return 6;
}


s32 func_801FD18C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4AC4A0) != 0) {
        func_801C4028(0, -9.0f, 6.0f, -15.0f, 0, 0, 0x2E, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 8;
    }
    return 7;
}


s32 func_801FD234(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4B87F0) != 0) {
        func_801C4028(0, 24.0f, 16.0f, -16.0f, 0, 0, 0x62, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 9;
    }
    return 8;
}


s32 func_801FD2DC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4DD1E0) != 0) {
        return 0xA;
    }
    return 9;
}


s32 func_801FD318(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4E9530) != 0) {
        func_801C4028(0, 11.0f, 0, -11.0f, 0, 0, 0x85, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xB;
    }
    return 0xA;
}


s32 func_801FD3C0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x4F5880) != 0) {
        func_801C4028(0, 5.0f, 5.0f, -12.0f, 0, 0, 0x66, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xC;
    }
    return 0xB;
}


s32 func_801FD470(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x501BD0) != 0) {
        func_801C4028(0, -7.0f, 9.0f, -13.0f, 0, 0, 0x7F, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xD;
    }
    return 0xC;
}


s32 func_801FD518(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x50DF20) != 0) {
        func_801C4028(0, 14.0f, 14.0f, -14.0f, 0, 0, 0xAF, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xE;
    }
    return 0xD;
}


s32 func_801FD5C8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x532910) != 0) {
        func_801C4028(0, -18.0f, 10.0f, -17.0f, 0, 0, 0, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0xF;
    }
    return 0xE;
}


s32 func_801FD66C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x53EC60) != 0) {
        func_801C4028(0, 11.0f, 14.0f, -18.0f, 0, 0, 0x14E, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x10;
    }
    return 0xF;
}


s32 func_801FD714(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x54AFB0) != 0) {
        func_801C4028(0, 7.0f, 8.0f, -19.0f, 0, 0, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x11;
    }
    return 0x10;
}


s32 func_801FD7B8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x56F9A0) != 0) {
        func_801C4028(0, 23.0f, 31.0f, -15.0f, 0, 0, 0x2F, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x12;
    }
    return 0x11;
}


s32 func_801FD860(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x588040) != 0) {
        func_801C4028(0, 7.0f, 13.0f, -16.0f, 0, 0, 0x55, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x13;
    }
    return 0x12;
}


s32 func_801FD908(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x5A06E0) != 0) {
        func_801C4028(0, -19.0f, 8.0f, -17.0f, 0, 0, 0x40, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x14;
    }
    return 0x13;
}


s32 func_801FD9B0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x5B8D80) != 0) {
        func_801C4028(0, 6.0f, 8.0f, -17.0f, 0, 0, 0x129, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x15;
    }
    return 0x14;
}


s32 func_801FDA58(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x5D1420) != 0) {
        func_801C4028(0, 3.0f, 8.0f, -18.0f, 0, 0, 0x14F, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x16;
    }
    return 0x15;
}


s32 func_801FDB00(s32 arg0, s32 arg1) {
    f32 temp;

    if (func_801C0B8C(0x5F5E10) != 0) {
        temp = 1.79999995f;
        func_801C4028(0, 30.0f, 33.0f, -19.0f, 0, 0, 7, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x17;
    }
    return 0x16;
}


s32 func_801FDBA8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x61A800) != 0) {
        func_801C4028(0, -2.0f, 10.0f, -20.0f, 0, 0, 0x158, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x18;
    }
    return 0x17;
}


s32 func_801FDC50(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x626B50) != 0) {
        func_801C4028(0, -1.0f, 4.0f, -21.0f, 0, 0, 0x14, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x19;
    }
    return 0x18;
}


s32 func_801FDCF8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x64B540) != 0) {
        return 0x1A;
    }
    return 0x19;
}


s32 func_801FDD34(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x66FF30) != 0) {
        func_801C4028(0, 0.0f, 12.0f, -16.0f, 0, 0, 0x164, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1B;
    }
    return 0x1A;
}


s32 func_801FDDDC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x6ACFC0) != 0) {
        func_801C4028(0, -2.0f, 14.0f, -17.0f, 0, 0, 0x22, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1C;
    }
    return 0x1B;
}


s32 func_801FDE84(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x6DDD00) != 0) {
        func_801C4028(0, 1.0f, 9.0f, -17.0f, 0, 0x17, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1D;
    }
    return 0x1C;
}


s32 func_801FDF2C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x6EA050) != 0) {
        func_801C4028(0, -2.0f, 14.0f, -18.0f, 0, 0x17, 0x154, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1E;
    }
    return 0x1D;
}


s32 func_801FDFD8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x70EA40) != 0) {
        func_801C4028(0, -6.0f, 16.0f, -20.0f, 0, 0x17, 0x142, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x1F;
    }
    return 0x1E;
}


s32 func_801FE084(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x7270E0) != 0) {
        func_801C4028(0, -5.0f, 25.0f, -12.0f, 0, 0, 0x34, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x20;
    }
    return 0x1F;
}


s32 func_801FE12C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x733430) != 0) {
        func_801C4028(0, -3.0f, 24.0f, -13.0f, 0, 0, 0x17, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x21;
    }
    return 0x20;
}


s32 func_801FE1D4(s32 arg0, s32 arg1) {
    f32 f;

    if (func_801C0B8C(0x73F780) != 0) {
        f = 1.79999995f;
        func_801C4028(0, -8.0f, 24.0f, -14.0f, 0, 0, 0x3C, f, f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x22;
    }
    return 0x21;
}


s32 func_801FE27C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x74BAD0) != 0) {
        func_801C4028(0, -18.0f, 9.0f, -14.0f, 0x2F, 0x16, 0x46, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x23;
    }
    return 0x22;
}


s32 func_801FE32C(s32 arg0, s32 arg1) {
    f32 f;

    if (func_801C0B8C(0x757E20) != 0) {
        f = 1.29999995f;
        func_801C4028(0, -20.0f, 12.0f, -16.0f, 3, 0x24, 0, f, f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x24;
    }
    return 0x23;
}


s32 func_801FE3D8(s32 arg0, s32 arg1) {
    f32 scale;

    if (func_801C0B8C(0x7704C0) != 0) {
        scale = 1.29999995f;
        func_801C4028(0, -7.0f, 9.0f, -12.0f, 0x22, 0xB, 0x48, scale, scale, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x25;
    }
    return 0x24;
}


s32 func_801FE488(s32 arg0, s32 arg1) {
    f32 scale;

    if (func_801C0B8C(0x7A1200) != 0) {
        scale = 1.5f;
        func_801C4028(0, -9.0f, 3.0f, -16.0f, 6, 9, 0xC, scale, scale, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x26;
    }
    return 0x25;
}


s32 func_801FE538(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x7D1F40) != 0) {
        func_801C4028(0, -11.0f, 7.0f, -19.0f, 6, 9, 0x15A, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x27;
    }
    return 0x26;
}


s32 func_801FE5E8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x802C80) != 0) {
        func_801C4028(0, -8.0f, 6.0f, -18.0f, 0, 0x17, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x28;
    }
    return 0x27;
}


s32 func_801FE690(s32 arg0, s32 arg1) {
    f32 temp;

    if (func_801C0B8C(0x84C060) != 0) {
        temp = 1.29999995f;
        func_801C4028(0, -13.0f, 8.0f, -16.0f, 0x161, 0x14, 0x14E, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x29;
    }
    return 0x28;
}


s32 func_801FE740(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x864700) != 0) {
        return 0x2A;
    }
    return 0x29;
}


s32 func_801FE77C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x895440) != 0) {
        func_801C4028(0, -7.0f, 7.0f, -4.0f, 0, 0x35, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2B;
    }
    return 0x2A;
}


s32 func_801FE824(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x8ADAE0) != 0) {
        func_801C4028(0, -31.0f, 9.0f, -5.0f, 0xF, 0x2B, 0x1A, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2C;
    }
    return 0x2B;
}


s32 func_801FE8D4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x8C6180) != 0) {
        func_801C4028(0, -12.0f, 10.0f, -6.0f, 0x156, 0x31, 0x14F, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2D;
    }
    return 0x2C;
}


s32 func_801FE984(s32 arg0, s32 arg1) {
    f32 temp;

    if (func_801C0B8C(0x8F6EC0ULL) != 0) {
        temp = 1.29999995f;
        func_801C4028(0, -13.0f, 9.0f, -10.0f, 0xF, 0x2B, 0x1A, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2E;
    }
    return 0x2D;
}


s32 func_801FEA34(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x927C00) != 0) {
        func_801C4028(0, -6.0f, 6.0f, 4.0f, 0x125, 0x25, 0x11B, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2F;
    }
    return 0x2E;
}


s32 func_801FEAE4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x9402A0) != 0) {
        func_801C4028(0, -27.0f, 11.0f, -1.0f, 0x166, 0x39, 3, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x30;
    }
    return 0x2F;
}


s32 func_801FEB94(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x94C5F0) != 0) {
        func_801C4028(0, -24.0f, 13.0f, -1.0f, 0x133, 0x2E, 0x129, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x31;
    }
    return 0x30;
}


s32 func_801FEC44(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x970FE0) != 0) {
        func_801C4028(0, -6.0f, 13.0f, 4.0f, 0, 0x3A, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x32;
    }
    return 0x31;
}


s32 func_801FECEC(s32 arg0, s32 arg1) {
    f32 one;
    f32 neg10;
    f32 eight;

    if (func_801C0B8C(0x989680) != 0) {
        one = 1.0f;
        neg10 = -10.0f;
        eight = 8.0f;
        func_801C4028(0, neg10, eight, 0, 0x136, 0x17, 0x116, one, one, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x33;
    }
    return 0x32;
}


s32 func_801FED9C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x9959D0) != 0) {
        func_801C4028(0, -8.0f, 9.0f, -1.0f, 0, 0x41, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x34;
    }
    return 0x33;
}


s32 func_801FEE44(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x9A1D20) != 0) {
        func_801C4028(0, -7.0f, 9.0f, 4.0f, 0, 0x41, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x35;
    }
    return 0x34;
}


s32 func_801FEEEC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x9BA3C0) != 0) {
        func_801C4028(0, -14.0f, 12.0f, 9.0f, 0x3F, 0x22, 0x46, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x36;
    }
    return 0x35;
}


s32 func_801FEF9C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x9C6710) != 0) {
        func_801C4028(0, -13.0f, 10.0f, 1.0f, 0x138, 0x1E, 0x120, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x37;
    }
    return 0x36;
}

#define func_801C4028 func_801C4028__func_801FF04C

void func_801C4028(s32 a0, f32 a1, f32 a2, f32 a3, s32 a4, s32 a5, s32 a6, f32 a7, f32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, s32 a15);

s32 func_801FF04C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x9D2A60) != 0) {
        func_801C4028(0, -16.0f, 12.0f, 6.0f, 0x16, 0x46, 0x13, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        func_801C4028(0, -9.0f, 8.0f, -13.0f, 0x143, 0x15B, 0x100, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x38;
    }
    return 0x37;
}
#undef func_801C4028


s32 func_801FF16C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x9DEDB0) != 0) {
        func_801C4028(0, -15.0f, 18.0f, 0.0f, 0x138, 0x1E, 0x120, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x39;
    }
    return 0x38;
}


s32 func_801FF21C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA037A0) != 0) {
        func_801C4028(0, -15.0f, 14.0f, 15.0f, 0x132, 0x44, 0x134, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3A;
    }
    return 0x39;
}


s32 func_801FF2CC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA1BE40) != 0) {
        f32 temp = 1.29999995f;

        func_801C4028(0, -19.0f, 20.0f, 12.0f, 0x116, 0x1F, 0x11D, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3B;
    }
    return 0x3A;
}


s32 func_801FF37C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA28190) != 0) {
        func_801C4028(0, -21.0f, 11.0f, 8.0f, 0x114, 4, 0x111, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3C;
    }
    return 0x3B;
}



s32 func_801FF42C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA344E0) != 0) {
        func_801C4028(0, -7.0f, 5.0f, -4.0f, 0x12A, 3, 0x113, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3D;
    }
    return 0x3C;
}

extern void func_801C48A4(f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, u8 *, s32);
extern u8 D_801D8FA0[];

extern s32 D_80207A4C;

s32 func_801FF4DC(s32 arg0, s32 arg1) {
    f32 k;
    if (D_80207A4C == 1) {
        return 0x3D;
    }
    if (func_801C0B8C(0xA4CB80) != 0) {
        func_801C48A4(0.0f, 6.0f, -17.0f, 0, 0, 0, 0.5f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        D_80207A4C = 1;
        func_801C48A4(25.0f, 7.0f, -16.0f, 0, 0, 0, 1.0f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        func_801C48A4(-3.0f, 3.0f, -16.0f, 0, 0, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        func_801C48A4(16.0f, 0.0f, -16.0f, 0, 0, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        func_801C48A4(16.0f, 5.0f, -17.0f, 0, 0, 0, 0.5f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        func_801C48A4(7.0f, 3.0f, -15.0f, 0, 0, 0, 0.5f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        k = 0.800000012f;
        func_801C48A4(9.0f, 5.0f, -16.0f, 0, 0, 0, k, k, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        return 0x3E;
    }
    return 0x3D;
}



s32 func_801FF80C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x016B28BF) != 0) {
        func_801C48A4(20.0f, 6.0f, -12.0f, 0, 0x10E, 0x157, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        func_801C48A4(21.0f, 7.0f, 9.0f, 0, 0x10E, 0x162, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        func_801C48A4(18.0f, 2.0f, 5.0f, 0, 0x10E, 0x15F, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, D_801D8FA0, 2);
        return 0x3F;
    }
    return 0x3E;
}


s32 func_801FF9B4(s32 arg0, s32 arg1) {
    return 63;
}


s32 func_801FF9C4(s32 arg0, s32 arg1) {
    return 64;
}


s32 func_801FF9D4(s32 arg0, s32 arg1) {
    return 65;
}


s32 func_801FF9E4(s32 arg0, s32 arg1) {
    return 66;
}


s32 func_801FF9F4(s32 arg0, s32 arg1) {
    return 67;
}


s32 func_801FFA04(s32 arg0, s32 arg1) {
    return 68;
}


s32 func_801FFA14(s32 arg0, s32 arg1) {
    return 69;
}


s32 func_801FFA24(s32 arg0, s32 arg1) {
    return 70;
}


s32 func_801FFA34(s32 arg0, s32 arg1) {
    return 1;
}


void func_801C4644(f32 a0, f32 a1, f32 a2, f32 a3, f32 s4, f32 s5, s32 s6);

s32 func_801FFA44(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x493E00) != 0) {
        func_801C4644(0.0f, 30.0f, 15.0f, 0.0f, 0.0f, 0.0f, 10);
        return 2;
    }
    return 1;
}


s32 func_801FFAAC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x5265C0) != 0) {
        func_801C4644(-7.0f, 27.0f, 15.0f, 0.0f, 0.0f, 0.0f, 10);
        return 3;
    }
    return 2;
}


s32 func_801FFB1C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x61A800) != 0) {
        func_801C4644(0.0f, 30.0f, 6.0f, 0.0f, 0.0f, 9.0f, 0xA);
        return 4;
    }
    return 3;
}


s32 func_801FFB8C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x87CDA0) != 0) {
        func_801C4644(7.0f, 38.0f, -4.0f, 18.0f, 62.0f, 20.0f, 0xA);
        return 5;
    }
    return 4;
}

#define func_801C4644 func_801C4644__func_801FFC08

extern void func_801C4644(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, s32 g);

s32 func_801FFC08(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x9402A0) != 0) {
        func_801C4644(2.0f, 33.0f, 6.0f, 43.0f, 77.0f, 43.0f, 0xA);
        return 6;
    }
    return 5;
}
#undef func_801C4644


s32 func_801FFC84(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA037A0) != 0) {
        func_801C4644(7.0f, 34.0f, 14.0f, 290.0f, 65.0f, 293.0f, 0xA);
        return 7;
    }
    return 6;
}


s32 func_801FFD00(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801FFD10(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801FFD20(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801FFD30(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801FFD40(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801FFD50(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801FFD60(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801FFD70(s32 arg0, s32 arg1) {
    return 15;
}


s32 func_801FFD80(s32 arg0, s32 arg1) {
    return 16;
}


s32 func_801FFD90(s32 arg0, s32 arg1) {
    return 17;
}


s32 func_801FFDA0(s32 arg0, s32 arg1) {
    return 18;
}


s32 func_801FFDB0(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801FFDC0(s32 arg0, s32 arg1) {
    return 19;
}



s32 func_801FFDD0(s32 arg0, s32 arg1) {
    func_801C2420(0x2F, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DB314);
    func_801CC4C0(0, D_801DB318);
    func_801CC458(1, D_801DB334);
    func_801CC4C0(1, D_801DB338);
    func_801C2420(0x29, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(2, func_801DAC30 + 0x40);
    func_801CC4C0(2, func_801DAC30 + 0x44);
    func_801C2420(0x32, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(3, D_801DB258);
    func_801CC4C0(3, D_801DB25C);
    func_801C2420(0x57, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(4, func_801DAEE8 + 0x30);
    func_801CC4C0(4, func_801DAEE8 + 0x34);
    return 1;
}

#define func_80005670 func_80005670__func_801FFEF4

extern void *func_80005670(void *, s32 *);

#define func_801FFEF4_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))

s32 func_801FFEF4(s32 arg0, s32 arg1) {
    func_80005670(*(u8 **)(func_801DAAF0 + 0x24), D_801DB300);
    func_80005670(func_801FFEF4_NEXT(*(u8 **)(func_801DAAF0 + 0x24)), D_801DB320);
    func_80005670(func_801FFEF4_NEXT(func_801FFEF4_NEXT(*(u8 **)(func_801DAAF0 + 0x24))), func_801DAC30 + 0x2C);
    func_801D2704(0);
    func_801D2710(0);
    func_80005670(func_801FFEF4_NEXT(func_801FFEF4_NEXT(func_801FFEF4_NEXT(*(u8 **)(func_801DAAF0 + 0x24)))), D_801DB244);
    func_801D048C(0);
    func_801D03E0(0);
    func_801D03EC(0);
    func_80005670(func_801FFEF4_NEXT(func_801FFEF4_NEXT(func_801FFEF4_NEXT(func_801FFEF4_NEXT(*(u8 **)(func_801DAAF0 + 0x24))))), func_801DAEE8 + 0x1C);
    func_801CC530();
    return 2;
}
#undef func_80005670


s32 func_801FFFD4(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = *(void **)((u8 *)D_801DAB14->unk8 + 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)((u8 *)temp_v0 + 0x2C) + 0x4) = (-8.39999962f);
        *(f32 *)(*(u8 **)((u8 *)*(void **)((u8 *)D_801DAB14->unk8 + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)((u8 *)*(void **)((u8 *)D_801DAB14->unk8 + 0x24) + 0x2C) + 0xC) = 51.2999992f;
        *(s16 *)(*(u8 **)((u8 *)*(void **)((u8 *)D_801DAB14->unk8 + 0x24) + 0x2C) + 0x12) = 0x1F33;
        func_801CC470(0, 0x0320001A, 0, 0, 1.0f);
        return 3;
    }
    return 2;
}



s32 func_8020009C(s32 arg0, s32 arg1) {
    if (func_801D2C10() != 0) {
        return 0x4;
    }
    return 0x3;
}


s32 func_802000CC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_802000DC(s32 arg0, s32 arg1) {
    return 5;
}



s32 func_802000EC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_80200130(s32 arg0, s32 arg1) {
    func_801E3D90_StructD *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unkC = 57.2999992f;
        D_801DAB14->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(1, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}



s32 func_80200204(s32 arg0, s32 arg1) {
    if (func_801D2F40() != 0) {
        return 0x3;
    }
    return 0x2;
}


s32 func_80200234(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_80200244(s32 arg0, s32 arg1) {
    return 4;
}



s32 func_80200254(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_80200298_Node {
    u8 pad0[8];
    struct func_80200298_Node *unk8;
    u8 pad1[0x18];
    struct func_80200298_Mid *unk24;
};

struct func_80200298_Mid {
    u8 pad0[0x2C];
    struct func_80200298_Target *unk2C;
};

struct func_80200298_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 func_80200298(s32 arg0, s32 arg1) {
    struct func_80200298_Mid *temp_v0;

    temp_v0 = ((struct func_80200298_Node *) D_801DAB14)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct func_80200298_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_80200298_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unkC = (f32) 4.69999981f;
        ((struct func_80200298_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1CFA;
        func_801CC470(2, 0x03480016, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_80200380(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_80200390(s32 arg0, s32 arg1) {
    return 4;
}


struct func_802003A0_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_802003A0_Struct2 {
    u8 pad0[0x2C];
    struct func_802003A0_Struct3 *unk2C;
};

struct func_802003A0_Struct1 {
    u8 pad0[8];
    struct func_802003A0_Struct1 *unk8;
    u8 pad1[0x18];
    struct func_802003A0_Struct2 *unk24;
};

#define FUNC_802003A0_ROOT ((struct func_802003A0_Struct1 *)D_801DAB14)

s32 func_802003A0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xA4CB80) != 0) {
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk4 = 4.19999981f;
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 9.89999962f;
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = (-37.7999992f);
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(2, 0x03480016, 0, 0x1000, 4.0f);
        return 5;
    }
    return 4;
}



s32 func_80200494(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        return 0x6;
    }
    return 0x5;
}

#define func_801CC470 func_801CC470__func_802004C4

extern s32 func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 func_802004C4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x010058FF) != 0) {
        func_801CC470(2, 0x03480017, 0, 0, 2.5f);
        return 7;
    }
    return 6;
}
#undef func_801CC470



s32 func_80200528(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        return 0x8;
    }
    return 0x7;
}


s32 func_80200558(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_80200568(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_80200578(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_80200588(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_802005CC(s32 arg0, s32 arg1) {
    struct func_802005CC_Struct2 *temp_v0;

    temp_v0 = ((struct func_802005CC_Struct1 *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -1.0f;
        ((struct func_802005CC_Struct1 *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_802005CC_Struct1 *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 43.7999992f;
        ((struct func_802005CC_Struct1 *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(3, 0x03200007, 0, 0, 5.0f);
        return 2;
    }
    return 1;
}



s32 func_802006C4(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        return 0x3;
    }
    return 0x2;
}

#define func_801BF6B0 func_801BF6B0__func_802006F4

extern void *func_801BF6B0(s32 arg0);

s32 func_802006F4(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 3) || (func_801C1B1C() == 0)) {
        return 3;
    }
    return 4;
}
#undef func_801BF6B0

#define func_801BF6B0 func_801BF6B0__func_80200748
#define func_801C1B1C func_801C1B1C__func_80200748

extern void *func_801BF6B0();
extern s32 func_801C1B1C();

s32 func_80200748(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 6) || (func_801C1B1C() == 0)) {
        return 4;
    }
    return 5;
}
#undef func_801BF6B0
#undef func_801C1B1C

#define func_801CC470 func_801CC470__func_8020079C

extern void func_801CC470(s32 a, s32 b, s32 c, s32 d, f32 e);

s32 func_8020079C(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200012, 0, 0, 3.0f);
    return 6;
}
#undef func_801CC470



s32 func_802007E4(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        return 0x7;
    }
    return 0x6;
}


s32 func_80200814(s32 arg0, s32 arg1) {
    if (func_801BF6B0(7)->unkC < 0xB || func_801C1B1C() == 0) {
        return 7;
    }
    return 8;
}


s32 func_80200868(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_80200878(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        func_801CC470(3, 0x03200015, 0, 0, 2.0f);
        return 0xA;
    }
    return 9;
}



s32 func_802008D8(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        return 0xB;
    }
    return 0xA;
}


s32 func_80200908(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_80200918(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_80200928(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_80200938(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_80200948(s32 arg0, s32 arg1) {
    return 15;
}



s32 func_80200958(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_8020099C_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_8020099C_Mid {
    u8 pad0[0x2C];
    struct func_8020099C_Target *unk2C;
};

struct func_8020099C_Node {
    u8 pad0[8];
    struct func_8020099C_Node *unk8;
    u8 pad1[0x18];
    struct func_8020099C_Mid *unk24;
};

s32 func_8020099C(s32 arg0, s32 arg1) {
    struct func_8020099C_Mid *temp_v0;

    temp_v0 = ((struct func_8020099C_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 6.5f;
        ((struct func_8020099C_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_8020099C_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 56.5f;
        ((struct func_8020099C_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(4, 0x03480013, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 func_80200AA0(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_80200AB0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_80200AC0(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_80200AD0(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_80200AE0(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_80200AF0(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_80200B00(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_80200B10(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_80200B20(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_80200B30(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
    return 1;
}



s32 func_80200B9C(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 func_80200BCC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_80200BDC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x0198EF7F) != 0) {
        return 4;
    }
    return 3;
}


s32 func_80200C18(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
    return 5;
}



s32 func_80200C84(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    return 6;
}


s32 func_80200CAC(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_80200CBC(s32 arg0, s32 arg1) {
    return 7;
}

#define func_8038CB60 func_8038CB60__func_80200CCC

extern void func_8038CB60(f32, void *);
extern u8 D_80205378[];

s32 func_80200CCC(s32 arg0, s32 arg1) {
    if (func_801BF6B0(6)->unkC >= 2) {
        func_8038CB60(0.0f, D_80205378);
        func_8038D28C(8);
        return 1;
    }
    return 0;
}
#undef func_8038CB60



s32 func_80200D28(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x2;
    }
    return 0x1;
}


typedef struct func_80200D58_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_80200D58_Struct;

extern func_80200D58_Struct D_80207CEC;

s32 func_80200D58(s32 arg0, s32 arg1) {
    func_80200D58_Struct sp18;

    sp18 = D_80207CEC;
    func_801C18CC(2, &sp18);
    return 0x3;
}

#define func_801C1B1C func_801C1B1C__func_80200DC0

s32 func_801C1B1C();

s32 func_80200DC0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3;
    }
    return 0x4;
}
#undef func_801C1B1C


s32 func_80200DF0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5;
}


typedef struct func_80200E18_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80200E18_Struct;

extern func_80200E18_Struct D_80207D04;

s32 func_80200E18(s32 arg0, s32 arg1) {
    func_80200E18_Struct sp1C;

    sp1C = D_80207D04;
    func_801C18CC(1, &sp1C);
    return 0x6;
}

#define func_801C1B1C func_801C1B1C__func_80200E68

s32 func_801C1B1C();

s32 func_80200E68(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x6;
    }
    return 0x7;
}
#undef func_801C1B1C


extern u8 D_80205470[];

s32 func_80200E98(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_80205470);
    return 8;
}



s32 func_80200ECC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x9;
    }
    return 0x8;
}


s32 func_80200EFC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xA;
}


typedef struct func_80200F24_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80200F24_Struct;

extern func_80200F24_Struct D_80207D10;

s32 func_80200F24(s32 arg0, s32 arg1) {
    func_80200F24_Struct sp1C;

    sp1C = D_80207D10;
    func_801C18CC(1, &sp1C);
    return 0xB;
}

#define func_801C1B1C func_801C1B1C__func_80200F74

s32 func_801C1B1C();

s32 func_80200F74(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xB;
    }
    return 0xC;
}
#undef func_801C1B1C


s32 func_80200FA4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xD;
}


s32 func_80200FCC(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_80200FDC(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_80200FEC(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_80200FFC(s32 arg0, s32 arg1) {
    return 2;
}


extern s32 D_80207D60;

s32 func_8020100C(s32 arg0, s32 arg1) {
    D_80207D60 = 0;
    return 0x3;
}



s32 func_80201024(s32 arg0, s32 arg1) {
    if (D_80207D60 == 0) {
        goto case0;
    }
    if (D_80207D60 == 1) {
        goto case1;
    }
    return 3;

case0:
    if (func_801C0B8C(0x1E8480) != 0) {
        func_8038D28C(0x16D);
        func_8038D28C(0x75);
        D_80207D60 = 1;
    }
    goto done;

case1:
    if (func_801C0B8C(0x419CE0) != 0) {
        func_8038D28C(0x16E);
        return 4;
    }

done:
    return 3;
}


s32 func_802010C4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x01A0909F) != 0) {
        func_8038D28C(0xA);
        return 5;
    }
    return 4;
}


s32 func_80201110(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_80201120(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_80201130(s32 arg0, s32 arg1) {
    return 7;
}

/* Readonly constants retained after the last ASM donor became C. */



























































































































































































































































































































































































































































































































/* hh-owned-pool func_801E1C34 8020874C 8020876C */
/* hh-owned-pool func_801E1D08 8020876C 80208778 */
/* hh-owned-pool func_801E1DC0 80208778 80208794 */
/* hh-owned-pool func_801E1F2C 80208794 802087A8 */
/* hh-owned-pool func_801E207C 802087A8 802087B4 */
/* hh-owned-pool func_801E2180 802087B4 802087C4 */
/* hh-owned-pool func_801E2288 802087C4 802087E0 */
/* hh-owned-pool func_801E23E4 802087E0 802087EC */
/* hh-owned-pool func_801E24E8 802087EC 802087F0 */
/* hh-owned-pool func_801E25E8 802087F0 802087F8 */
/* hh-owned-pool func_801E26E0 802087F8 802087FC */
/* hh-owned-pool func_801E27E0 802087FC 80208804 */
/* hh-owned-pool func_801E28EC 80208804 8020881C */
/* hh-owned-pool func_801E2A3C 8020881C 80208828 */
/* hh-owned-pool func_801E2B3C 80208828 80208834 */
/* hh-owned-pool func_801E3A90 80208834 80208848 */
/* hh-owned-pool func_801E3D90 80208848 8020884C */
/* hh-owned-pool func_801E42F0 8020884C 80208854 */
/* hh-owned-pool func_801E49E4 80208854 80208858 */
/* hh-owned-pool func_801E5BA0 80208858 8020885C */
/* hh-owned-pool func_801E64E0 80208860 80208868 */
/* hh-owned-pool func_801E96E8 80208868 80208870 */
/* hh-owned-pool func_801E976C 80208870 80208888 */
/* hh-owned-pool func_801E9864 80208888 802088A0 */
/* hh-owned-pool func_801E9954 802088A0 802088B8 */
/* hh-owned-pool func_801E9A10 802088B8 802088C0 */
/* hh-owned-pool func_801E9B0C 802088C0 802088CC */
/* hh-owned-pool func_801E9C10 802088CC 802088D8 */
/* hh-owned-pool func_801E9D14 802088D8 802088E4 */
/* hh-owned-pool func_801E9E18 802088E4 802088F0 */
/* hh-owned-pool func_801E9F20 802088F0 80208908 */
/* hh-owned-pool func_801EA084 80208908 80208914 */
/* hh-owned-pool func_801EA188 80208914 8020891C */
/* hh-owned-pool func_801EA290 8020891C 80208930 */
/* hh-owned-pool func_801EA3FC 80208930 8020893C */
/* hh-owned-pool func_801EA500 8020893C 80208940 */
/* hh-owned-pool func_801EA604 80208940 8020894C */
/* hh-owned-pool func_801EA710 8020894C 80208964 */
/* hh-owned-pool func_801EA874 80208964 8020896C */
/* hh-owned-pool func_801EA980 8020896C 80208980 */
/* hh-owned-pool func_801EAACC 80208980 80208988 */
/* hh-owned-pool func_801EABD4 80208988 8020899C */
/* hh-owned-pool func_801EB470 802089A0 802089A8 */
/* hh-owned-pool func_801EB798 802089A8 802089B0 */
/* hh-owned-pool func_801EBE14 802089B0 802089D4 */
/* hh-owned-pool func_801EC110 802089D4 802089D8 */
/* hh-owned-pool func_801EC594 802089D8 802089E0 */
/* hh-owned-pool func_801ED01C 802089E0 802089E4 */
/* hh-owned-pool func_801EE778 802089E4 802089E8 */
/* hh-owned-pool func_801EE890 802089E8 802089F0 */
/* hh-owned-pool func_801F2474 802089F0 80208A00 */
/* hh-owned-pool func_801F24D0 80208A00 80208A10 */
/* hh-owned-pool func_801F25C4 80208A10 80208A24 */
/* hh-owned-pool func_801F2E34 80208A28 80208A48 */
/* hh-owned-pool func_801F34C4 80208A48 80208A50 */
/* hh-owned-pool func_801F3640 80208A50 80208A54 */
/* hh-owned-pool func_801F3C80 80208A54 80208A84 */
/* hh-owned-pool func_801F3D74 80208A84 80208AB8 */
/* hh-owned-pool func_801F3EB4 80208AB8 80208AE4 */
/* hh-owned-pool func_801F3FE4 80208AE4 80208B08 */
/* hh-owned-pool func_801F4124 80208B08 80208B30 */
/* hh-owned-pool func_801F4264 80208B30 80208B40 */
/* hh-owned-pool func_801F4D18 80208B40 80208B48 */
/* hh-owned-pool func_801F51B0 80208B48 80208B54 */
/* hh-owned-pool func_801F52AC 80208B54 80208B5C */
/* hh-owned-pool func_801F5340 80208B5C 80208B7C */
/* hh-owned-pool func_801F540C 80208B7C 80208B8C */
/* hh-owned-pool func_801F54AC 80208B8C 80208B9C */
/* hh-owned-pool func_801F5574 80208B9C 80208BB0 */
/* hh-owned-pool func_801F5630 80208BB0 80208BD4 */
/* hh-owned-pool func_801F5744 80208BD4 80208BE0 */
/* hh-owned-pool func_801F5870 80208BE0 80208BF4 */
/* hh-owned-pool func_801F59B8 80208BF4 80208BFC */
/* hh-owned-pool func_801F5C30 80208BFC 80208C10 */
/* hh-owned-pool func_801F75E4 80208C10 80208C18 */
/* hh-owned-pool func_801F7A44 80208C18 80208C1C */
/* hh-owned-pool func_801F8CA0 80208C28 80208C30 */
/* hh-owned-pool func_801F8F14 80208C30 80208C38 */
/* hh-owned-pool func_801FAEBC 80208C38 80208C44 */
/* hh-owned-pool func_801FAFD0 80208C44 80208C64 */
/* hh-owned-pool func_801FB084 80208C64 80208C6C */
/* hh-owned-pool func_801FB144 80208C6C 80208C7C */
/* hh-owned-pool func_801FB1FC 80208C7C 80208C98 */
/* hh-owned-pool func_801FB2C0 80208C98 80208CB0 */
/* hh-owned-pool func_801FB37C 80208CB0 80208CC8 */
/* hh-owned-pool func_801FB434 80208CC8 80208CE0 */
/* hh-owned-pool func_801FB500 80208CE0 80208CF0 */
/* hh-owned-pool func_801FB5BC 80208CF0 80208D10 */
/* hh-owned-pool func_801FB690 80208D10 80208D24 */
/* hh-owned-pool func_801FB74C 80208D24 80208D30 */
/* hh-owned-pool func_801FDB00 80208DC0 80208DC4 */
/* hh-owned-pool func_801FE1D4 80208DC4 80208DC8 */
/* hh-owned-pool func_801FE32C 80208DC8 80208DCC */
/* hh-owned-pool func_801FE3D8 80208DCC 80208DD0 */
/* hh-owned-pool func_801FE690 80208DD0 80208DD4 */
/* hh-owned-pool func_801FE984 80208DD4 80208DD8 */
/* hh-owned-pool func_801FF2CC 80208DD8 80208DDC */
/* hh-owned-pool func_801FF4DC 80208DDC 80208DE0 */
/* hh-owned-pool func_801FFC84 80208DE0 80208DE4 */
/* hh-owned-pool func_801FFFD4 80208DE4 80208DEC */
/* hh-owned-pool func_80200130 80208DEC 80208DF0 */
/* hh-owned-pool func_80200298 80208DF0 80208DF4 */
/* hh-owned-pool func_802003A0 80208DF4 80208E00 */
/* hh-owned-pool func_802005CC 80208E00 80208E04 */



static const unsigned char rodata_801E1C00_80208740[] = {
    0x70, 0x61, 0x73, 0x73, 0x65, 0x64, 0x2E, 0x0A, 0x00, 0x00, 0x00, 0x00,
};
/* hh-placed-function func_801F8008 */
/* hh-placed-function func_801FB994 */
/* hh-placed-function func_801FC008 */
/* hh-rodata-layout [1744,[[0,1244,12],[12,1636,28],[40,0,1244],[1284,1256,380],[1664,1664,80]]] */
