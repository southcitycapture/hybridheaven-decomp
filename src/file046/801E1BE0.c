#include "common.h"

extern s16 D_80089354;
extern s32 D_801D8D60;
extern s32 D_801DABB8;
extern s32 D_801DABBC;
extern s32 D_801EA628;
extern s32 D_801EA62C;
extern s32 D_801EA630;
extern s32 D_801EA708;
extern s32 D_801EA70C;
extern s32 D_801EA73C;
extern s32 D_801EA740;
extern s32 D_801EA76C;
extern s32 D_801EA770;
extern s32 D_801EA7A0;
extern s32 D_801EA7A4;
extern s32 D_801EA824[];
extern s32 D_801EA990;
extern s32 D_801EAA54;
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 func_801C1088(s32, s32, s32);
extern s32 func_801C1974();
extern s32 func_801C1B1C(void);
extern s32 func_801CC4D8(s32, s32, s32, s32, f32);
extern void func_801CD044(void);
extern s32 func_801CE274();
extern void func_801CED5C(s32);
extern s32 func_801CEDD4(void);
extern s32 func_801CEDE4(void);
extern s32 func_801CEEF4();
extern void func_801D2034(s32);
extern s32 func_801D20AC();
extern s32 func_801D20BC(void);
extern s32 func_801D3620(void);
extern s32 func_801D3630(void);
extern s32 func_801D3708(void);
extern s32 func_801E2980();
extern s32 func_801E40BC();
extern s32 func_801E43D8();
extern s32 func_801E4870();
extern s32 func_8038CBF0(void);
extern s32 func_8038D850;
extern u32 func_801C1134(s32, s32);
extern u8 D_8017AE98[];
extern u8 D_801BBD54;
extern u8 D_801DAD14[];
extern u8 D_801DAD28[];
extern u8 D_801DAD2C[];
extern u8 D_801DB184[];
extern u8 D_801DB300[];
extern u8 D_801DB314[];
extern u8 D_801DB318[];
extern u8 D_801DB320[];
extern u8 D_801DB334[];
extern u8 D_801DB338[];
extern u8 D_801DB360[];
extern u8 D_801DB374[];
extern u8 D_801DB378[];
extern u8 D_801E0A48[];
extern u8 D_801E9470[];
extern u8 D_801E95F8[];
extern u8 D_801E96A0[];
extern u8 D_801E9748[];
extern u8 D_801E9A8C[];
extern u8 D_801E9F6C[];
extern u8 D_801EA120[];
extern u8 D_801EA324[];
extern u8 D_801EA47C[];
extern u8 D_8038DD90[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];
extern u8 func_801DB190[];
extern u8 func_8038D830[];
extern u8 func_8038DD54[];
extern void *func_801BF6B0(s32);
extern s32 D_801CCF48(s32, void *);
extern void D_801CEE74(s32, s32, s32, s32, s32, s32, s32);
extern void D_801CEF04(s32);
extern void D_801CEF10(s32);
extern void D_8038BA70(void);
extern void D_8038BD88(f32 arg0, f32 arg1, s32 arg2);
extern void D_8038C158();
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void *func_80005670(void *, s32 *);
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_8012C89C(s32, s32, s32, s32);
extern s32 func_801BF628(s32, void *);
extern void func_801C1000(s32, s32);
extern void func_801C10D8(s32, s32);
extern s32 func_801C2420(s32, void *);
extern s32 func_801CC318(void);
extern s32 func_801CC458(s32, s32);
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801CC4C0(s32, s32);
extern void func_801CC530(void);
extern s32 func_801CCE0C(s32);
extern void func_801CCE50(s32, s32, s32);
extern void func_801CCE88(s32, s32, s32, s32);
extern void func_801CCEC8(s32, s32, s32, s32);
extern void func_801CEDBC(s32 arg0);
extern void func_801CEDC8(s32 arg0);
extern void func_801D2094(s32 arg0);
extern void func_801D20A0(s32 arg0);
extern void func_801D367C(s32 arg0);
extern void func_801D3750(s32);
extern void func_801E292C(void);
extern void func_801E4BCC();
extern void func_801E51C0();
extern void func_8038BD50(f32 arg0, f32 arg1, s32 arg2);
extern void func_8038BE98(f32 arg0);
extern void func_8038BEC8(f32 arg0);
extern void func_8038CB60(f32 arg0, void *arg1);
extern void func_8038D28C(s32 arg0);



s32 func_801E1BE0(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    if (func_801C0B8C(0xADF33F) != 0) {
        func_8038D28C(0x8B);
        func_8038BE98((6.926f));
        func_8038BD50(0.0f, (-1.9f), 0x4214CCCD);
        D_8038BD88(0.0f, (-1.2f), 0x42C86666);
        D_8038C158();
        return 1;
    }
    func_8038BE98((33.3f));
    func_8038BD50((8.7f), (8.6f), 0xC391199A);
    D_8038BD88(1.0f, (14.4f), 0xC3957333);
    return 0;
}


s32 func_801E1CBC(s32 arg0, s32 arg1) {
    *((f32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) (func_801DAAF0 + 0x24))) + 8))) + 0x24))) + 0x2C))) + 0xC)) = 0.0f;
    if (D_8038C17C(0.0f, 4.0f, 0.0f, -1.9f, 37.2f, 0.0f, 16.1f, 37.2f, 0.0f, -1.2f, 100.2f, 0.0f, 15.6f, 100.2f, 6.926f, 6.926f) != 0) {
        func_8038D28C(0x1FC);
        return 2;
    }
    return 1;
}



s32 func_801E1D8C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xEAFC3F) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}


s32 func_801E1DD8(s32 arg0, s32 arg1) {
    f32 a = 36.0999985f;
    f32 b = 27.7000008f;
    f32 k = 33.0f;
    f32 c = 23.8999996f;

    if (D_8038C17C(0.0f, 1.0f, a, b, 186.699997f, a, b, 188.199997f, k, c, 209.899994f, k, c, 209.899994f, 33.2999992f, 33.2999992f) != 0) {
        return 4;
    }
    return 3;
}


s32 func_801E1E9C(s32 arg0, s32 arg1) {
    if (func_801C0B8C((u64)0xFA3E7F) != 0) {
        D_8038C158();
        return 5;
    }
    return 4;
}



s32 func_801E1EE8(s32 arg0, s32 arg1) {
    f32 a = (-38.29999923706055f);
    f32 b = (23.299999237060547f);
    f32 c = (-38.400001525878906f);
    f32 d = (23.100000381469727f);

    if (D_8038C17C(0.0f, 1.0f, a, b, (182.39999389648438f), a, b, (183.8000030517578f), c, d, (208.6999969482422f), c, d, (208.6999969482422f), (33.29999923706055f), (33.29999923706055f)) != 0) {
        return 6;
    }
    return 5;
}


s32 func_801E1FAC(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E1FBC(s32 arg0, s32 arg1) {
    return 8;
}



s32 func_801E1FCC(s32 arg0, s32 arg1) {
    func_8038BE98((33.29999923706055f));
    func_8038BD50((0.4000000059604645f), (9.100000381469727f), 0x42613333);
    D_8038BD88((0.30000001192092896f), 10.5f, 0x42CA6666);
    return 9;
}


struct func_801E2034_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801E2034(s32 arg0, s32 arg1) {
    if ((((struct func_801E2034_Struct *) func_801BF6B0(7))->unkC < 4) || (func_801C1B1C() == 0)) {
        return 9;
    }
    return 10;
}


s32 func_801E2088(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) func_801BF6B0(7) + 0xC) < 7) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    return 0xB;
}



s32 func_801E20DC(s32 arg0, s32 arg1) {
    func_8038BE98((33.29999923706055f));
    func_8038BD50(18.5f, (25.299999237060547f), 0x4348999A);
    D_8038BD88((32.70000076293945f), 25.0f, 0x43508000);
    return 0xC;
}

/* starting point: func_801E23C4 (file051), whose assembly is 95% the same as this function's */

typedef struct func_801E2144_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E2144_Struct;


s32 func_801E2144(s32 arg0, s32 arg1) {
    func_801E2144_Struct *temp;

    temp = func_801BF6B0(7);
    if (temp->unkC < 0xA || func_801C1B1C() == 0) {
        return 0xC;
    }
    return 0xD;
}


s32 func_801E2198(s32 arg0, s32 arg1) {
    return 14;
}


s32 func_801E21A8(s32 arg0, s32 arg1) {
    return 15;
}



s32 func_801E21B8(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x16E360) != 0) {
        func_8038BE98((33.29999923706055f));
        func_8038BD50((26.299999237060547f), (10.800000190734863f), 0x433A0000);
        D_8038BD88((35.900001525878906f), (15.899999618530273f), 0x434F0000);
        return 0x10;
    }
    return 0xF;
}



typedef struct func_801E2234_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} func_801E2234_Struct;

s32 func_801E2234(s32 arg0, s32 arg1) {
    if (((func_801E2234_Struct *)func_801BF6B0(4))->unk3C >= 0xA) {
        D_8038C158();
        return 0x11;
    }
    return 0x10;
}





s32 func_801E2280(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.0f, 26.3f, 10.8f,
                   186.0f, 26.3f, 18.8f, 186.0f,
                   35.9f, 15.9f, 207.0f, 35.9f,
                   24.0f, 207.0f, 33.3f, 33.3f) != 0) {
        return 0x12;
    }
    return 0x11;
}


s32 func_801E2340(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801E2350(s32 arg0, s32 arg1) {
    return 20;
}

/* starting point: func_801E623C (file045), whose assembly is 95% the same as this function's */


struct func_801E2360_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 func_801E2360(s32 arg0, s32 arg1) {
    if ((((struct func_801E2360_Struct *)func_801BF6B0(7))->unkC < 0x2C) || (func_801C1B1C() == 0)) {
        return 20;
    }
    return 21;
}




s32 func_801E23B4(s32 arg0, s32 arg1) {
    func_8038BE98((33.29999923706055f));
    func_8038BD50((0.6000000238418579f), (13.399999618530273f), 0x429C999A);
    D_8038BD88((2.0999999046325684f), (14.899999618530273f), 0x42C80000);
    return 0x16;
}



struct func_801E2418_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 func_801E2418(s32 arg0, s32 arg1) {
    if ((((struct func_801E2418_Struct *)func_801BF6B0(7))->unkC < 0x31) || (func_801C1B1C() == 0)) {
        return 22;
    }
    return 23;
}


typedef struct func_801E246C_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E246C_Struct;

s32 func_801E246C(s32 arg0, s32 arg1) {
    if ((((func_801E246C_Struct *)func_801BF6B0(7))->unkC < 0x34) || (func_801C1B1C() == 0)) {
        return 0x17;
    }
    return 0x18;
}



s32 func_801E24C0(s32 arg0, s32 arg1) {
    func_8038BE98((33.29999923706055f));
    func_8038BD50(-17.5f, (15.199999809265137f), 0x424C0000);
    D_8038BD88(0.0f, 14.5f, 0x4235999A);
    return 0x19;
}


typedef struct func_801E2520_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E2520_Struct;

s32 func_801E2520(s32 arg0, s32 arg1) {
    if (((func_801E2520_Struct *) func_801BF6B0(7))->unkC < 0x39 || func_801C1B1C() == 0) {
        return 0x19;
    }
    return 0x1A;
}


typedef struct func_801E2574_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E2574_Struct;

s32 func_801E2574(s32 arg0, s32 arg1) {
    if ((((func_801E2574_Struct *) func_801BF6B0(7))->unkC < 0x42) || (func_801C1B1C() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}




s32 func_801E25C8(s32 arg0, s32 arg1) {
    func_8038BE98((33.29999923706055f));
    func_8038BD50((0.6000000238418579f), (13.399999618530273f), 0x429C999A);
    D_8038BD88((2.0999999046325684f), (14.899999618530273f), 0x42C80000);
    return 0x1C;
}


typedef struct func_801E262C_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E262C_Struct;

s32 func_801E262C(s32 arg0, s32 arg1) {
    if ((((func_801E262C_Struct *) func_801BF6B0(7))->unkC < 0x45) || (func_801C1B1C() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}



typedef struct func_801E2680_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E2680_Struct;

s32 func_801E2680(s32 arg0, s32 arg1) {
    if (((func_801E2680_Struct *)func_801BF6B0(7))->unkC < 0x5E || func_801C1B1C() == 0) {
        return 0x1D;
    }
    return 0x1E;
}



s32 func_801E26D4(s32 arg0, s32 arg1) {
    func_8038BE98((33.29999923706055f));
    func_8038BD50(0.0f, 13.0f, 0x42A0999A);
    D_8038BD88(0.0f, (14.199999809265137f), 0x42BE6666);
    return 0x1F;
}


struct func_801E2734_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 func_801E2734(s32 arg0, s32 arg1) {
    if ((((struct func_801E2734_Struct *)func_801BF6B0(7))->unkC < 0x63) || (func_801C1B1C() == 0)) {
        return 0x1F;
    }
    return 0x20;
}


s32 func_801E2788(s32 arg0, s32 arg1) {
    return 33;
}


s32 func_801E2798(s32 arg0, s32 arg1) {
    return 33;
}



s32 func_801E27A8(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}



s32 func_801E27E4(s32 arg0, s32 arg1) {
    func_801CCE0C(2);
    func_801CCE88(0, 0, 0, 0);
    func_801CCEC8(0, 0, 0, -0x40);
    func_801CCE88(1, 0, 0, 0);
    func_801CCEC8(1, 0, 0x40, 0x20);
    func_801CCE50(0, 0, 0);
    return 2;
}


typedef struct func_801E2870_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E2870_Struct;

s32 func_801E2870(s32 arg0, s32 arg1) {
    func_801E2870_Struct *temp;

    temp = (func_801E2870_Struct *)func_801BF6B0(0);
    if (temp->unkC > 0) {
        return 3;
    }
    return 2;
}


s32 func_801E28AC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E28BC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E28CC(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E28DC(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E28EC(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E28FC(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E290C(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801E291C(s32 arg0, s32 arg1) {
    return 10;
}



void func_801E292C(void) {
    func_801CCE88(0, 0, 0, 0);
    func_801CCE88(1, 0, 0, 0);
    D_801EA628 = 0;
    D_801EA62C = 0;
    D_801EA630 = 0;
}

#define D_80006214 D_80006214__func_801E2980
#define D_8008DA88 D_8008DA88__func_801E2980
#define func_801BF6B0 func_801BF6B0__func_801E2980
#define func_8038D8B8 func_8038D8B8__func_801E2980
void *func_801BF6B0(s32 arg0);


typedef struct func_801E2980_StructB {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 f8;
} func_801E2980_StructB;

typedef struct func_801E2980_StructA {
    /* 0x00 */ u8 pad0[0x22];
    /* 0x22 */ u8 b22;
    /* 0x23 */ u8 pad23[0xD];
    /* 0x30 */ func_801E2980_StructB *p30;
} func_801E2980_StructA;

typedef struct func_801E2980_StructG {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ func_801E2980_StructA *p20;
} func_801E2980_StructG;

extern func_801E2980_StructG D_8008DA88;
extern u8 func_8038D8B8[];
extern s32 D_80006214(s32);

#undef D_80006214
#undef D_8008DA88
#undef func_801BF6B0
#undef func_8038D8B8
#define D_80006214 D_80006214__func_801E2980_fd5f5dc3
#define D_8008DA88 D_8008DA88__func_801E2980_fd5f5dc3
#define func_801BF6B0 func_801BF6B0__func_801E2980_fd5f5dc3
#define func_801E2980_StructA func_801E2980_StructA__func_801E2980_fd5f5dc3
#define func_801E2980_StructB func_801E2980_StructB__func_801E2980_fd5f5dc3
#define func_801E2980_StructG func_801E2980_StructG__func_801E2980_fd5f5dc3
#define func_8038D8B8 func_8038D8B8__func_801E2980_fd5f5dc3

void *func_801BF6B0(s32 arg0);


typedef struct func_801E2980_StructB {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 f8;
} func_801E2980_StructB;

typedef struct func_801E2980_StructA {
    /* 0x00 */ u8 pad0[0x22];
    /* 0x22 */ u8 b22;
    /* 0x23 */ u8 pad23[0xD];
    /* 0x30 */ func_801E2980_StructB *p30;
} func_801E2980_StructA;

typedef struct func_801E2980_StructG {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ func_801E2980_StructA *p20;
} func_801E2980_StructG;

extern func_801E2980_StructG D_8008DA88;
extern u8 func_8038D8B8[];
extern s32 D_80006214(s32);

#undef D_80006214
#undef D_8008DA88
#undef func_801BF6B0
#undef func_801E2980_StructA
#undef func_801E2980_StructB
#undef func_801E2980_StructG
#undef func_8038D8B8
#define D_80006214 D_80006214__func_801E2980_a3827437
#define D_8008DA88 D_8008DA88__func_801E2980_a3827437
#define func_801BF6B0 func_801BF6B0__func_801E2980_a3827437
#define func_801E2980_StructA func_801E2980_StructA__func_801E2980_a3827437
#define func_801E2980_StructB func_801E2980_StructB__func_801E2980_a3827437
#define func_801E2980_StructG func_801E2980_StructG__func_801E2980_a3827437
#define func_8038D8B8 func_8038D8B8__func_801E2980_a3827437


void *func_801BF6B0(s32 arg0);


typedef struct func_801E2980_StructB {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 f8;
} func_801E2980_StructB;

typedef struct func_801E2980_StructA {
    /* 0x00 */ u8 pad0[0x22];
    /* 0x22 */ u8 b22;
    /* 0x23 */ u8 pad23[0xD];
    /* 0x30 */ func_801E2980_StructB *p30;
} func_801E2980_StructA;

typedef struct func_801E2980_StructG {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ func_801E2980_StructA *p20;
} func_801E2980_StructG;

extern func_801E2980_StructG D_8008DA88;
extern u8 func_8038D8B8[];
extern s32 D_80006214(s32);

#define LERP(from, to, t) (((to) - (from)) * (t) + (from))
#define CH(from, to, t) ((u32)LERP(from, to, t) & 0xFF)

s32 func_801E2980() {
    f32 f;
    s32 r;
    s32 g;
    s32 b;
    f32 f3;
    s32 t;
    s32 sw;
    f32 f2;

    t = D_801EA628;
    switch (t) {
    case 0:
    {
        if (++D_801EA62C >= 15) {
            D_801EA62C = 0;
            D_801EA628 = 1;
        } else {
            D_801EA62C %= 15;
        }
    }
        break;
    case 1:
    {
        f = (f32)D_801EA62C / 25.0f;
        r = CH(0.0f, 255.0f, f);
        g = CH(0.0f, 103.0f, f);
        b = CH(0.0f, 128.0f, f);
        func_801CCE88(0, r, g, b);
        r = CH(0.0f, 113.0f, f);
        g = CH(0.0f, 0.0f, f);
        b = CH(0.0f, 246.0f, f);
        func_801CCE88(1, r, g, b);
        if ((t = ++D_801EA62C) >= 25) {
            D_801EA62C = 0;
            D_801EA628 = 2;
        } else {
            D_801EA62C = t % 25;
        }
    }
        break;
    case 2:
    {
        f2 = (f32)D_801EA62C / 25.0f;
        r = CH(255.0f, 0.0f, f2);
        g = CH(103.0f, 0.0f, f2);
        b = CH(128.0f, 0.0f, f2);
        func_801CCE88(0, r, g, b);
        r = CH(113.0f, 0.0f, f2);
        g = CH(0.0f, 0.0f, f2);
        b = CH(246.0f, 0.0f, f2);
        func_801CCE88(1, r, g, b);
        if ((t = ++D_801EA62C) >= 25) {
            D_801EA62C = 0;
            D_801EA628 = 0;
        } else {
            D_801EA62C = t % 25;
        }
    }
    break;
    }
    if (*(s32 *)((u8 *)func_801BF6B0(3) + 0xC) >= 2) {
        D_80006214(*(s32 *)(func_8038D8B8 + 0x14));
        sw = D_801EA628;
        switch (sw) {
        case 0:
        D_801EA630 = 0;
        D_8008DA88.p20->b22 = 0;
        break;
        case 1:
        case 2:
        f3 = (f32)D_801EA630 / 50.0f;
        if (D_8008DA88.p20->p30 != NULL) {
            D_8008DA88.p20->p30->f8 = LERP(30.0f, 0.0f, f3);
        }
        D_801EA630++;
        D_8008DA88.p20->b22 = 1;
        break;
        }
    }
}
#undef LERP
#undef CH
#undef D_80006214
#undef D_8008DA88
#undef func_801BF6B0
#undef func_801E2980_StructA
#undef func_801E2980_StructB
#undef func_801E2980_StructG
#undef func_8038D8B8
#define D_80006214 D_80006214__func_801E2980_fd5f5dc3
#define D_8008DA88 D_8008DA88__func_801E2980_fd5f5dc3
#define func_801BF6B0 func_801BF6B0__func_801E2980_fd5f5dc3
#define func_801E2980_StructA func_801E2980_StructA__func_801E2980_fd5f5dc3
#define func_801E2980_StructB func_801E2980_StructB__func_801E2980_fd5f5dc3
#define func_801E2980_StructG func_801E2980_StructG__func_801E2980_fd5f5dc3
#define func_8038D8B8 func_8038D8B8__func_801E2980_fd5f5dc3
#undef D_80006214
#undef D_8008DA88
#undef func_801BF6B0
#undef func_801E2980_StructA
#undef func_801E2980_StructB
#undef func_801E2980_StructG
#undef func_8038D8B8
#define D_80006214 D_80006214__func_801E2980
#define D_8008DA88 D_8008DA88__func_801E2980
#define func_801BF6B0 func_801BF6B0__func_801E2980
#define func_8038D8B8 func_8038D8B8__func_801E2980
#undef D_80006214
#undef D_8008DA88
#undef func_801BF6B0
#undef func_8038D8B8


typedef struct func_801E32F0_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E32F0_Struct;


s32 func_801E32F0(s32 arg0, s32 arg1) {
    if (((func_801E32F0_Struct *) func_801BF6B0(1))->unkC >= 2) {
        func_801E292C();
        return 1;
    }
    return 0;
}


typedef struct func_801E333C_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E333C_Struct;


s32 func_801E333C(s32 arg0, s32 arg1) {
    if (((func_801E333C_Struct *)func_801BF6B0(0))->unkC > 0) {
        return 2;
    }
    func_801E2980();
    return 1;
}


s32 func_801E3384(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3394(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E33A4(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E33B4(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E33C4(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E33D4(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E33E4(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E33F4(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801E3404(s32 arg0, s32 arg1) {
    func_801C2420(0x466, func_8038DD54 + 0x14);
    return 1;
}


struct func_801E3438_StructR {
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

struct func_801E3438_StructQ {
    u8 pad0[0x2C];
    struct func_801E3438_StructR *unk2C;
};

struct func_801E3438_StructP {
    struct func_801E3438_StructQ *unk0;
};

extern struct func_801E3438_StructP *func_8038D854;

s32 func_801E3438(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x466, 0);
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


s32 func_801E3530(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E3540(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E3550(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E3560(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E3570(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E3580(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E3590(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E35A0(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801E35B0(s32 arg0, s32 arg1) {
    func_801C2420(0x468, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x469, D_8038DDA8);
    D_8038BA70();
    func_801C2420(0x465, D_8038DDC0);
    D_8038BA70();
    return 1;
}


#define D_801D9FE8 D_801D9FE8__func_801E361C
#define D_801DA088 D_801DA088__func_801E361C
#define D_801EA698 D_801EA698__func_801E361C
#define D_801EA6D8 D_801EA6D8__func_801E361C
#define D_801EA6E8 D_801EA6E8__func_801E361C
#define D_8038D8CC D_8038D8CC__func_801E361C
#define D_8038D8D0 D_8038D8D0__func_801E361C
#define func_801BF6B0 func_801BF6B0__func_801E361C
#define func_801C28F0 func_801C28F0__func_801E361C
#define func_801D9F00 func_801D9F00__func_801E361C
#define func_801E2034_Struct func_801E2034_Struct__func_801E361C
#define func_801E4D04_StructInner func_801E4D04_StructInner__func_801E361C
#define func_801E4D04_StructOuter func_801E4D04_StructOuter__func_801E361C
struct func_801E4D04_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct func_801E4D04_StructOuter {
    u8 pad[0xC];
    struct func_801E4D04_StructInner *unkC;
};
extern struct func_801E4D04_StructOuter *D_8038D8D0;
void *func_801BF6B0(s32 arg0);
struct func_801E2034_Struct {
    u8 pad[0xC];
    s32 unkC;
};


typedef struct func_801E361C_StructLeaf {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} func_801E361C_StructLeaf;
typedef struct func_801E361C_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801E361C_StructLeaf *unk30;
} func_801E361C_StructNode;
typedef struct func_801E361C_StructData { s32 a, b, c, d; } func_801E361C_StructData;
extern void func_801C28F0(void *);
extern u8 D_801DA088[];
extern u8 D_801D9FE8[];
extern u8 func_801D9F00[];
extern u8 D_801EA6D8[];
extern u8 D_801EA6E8[];
extern func_801E361C_StructData D_801EA698[];
#define ITEMS ((func_801E361C_StructNode **)D_8038D8D0)
extern s32 D_8038D8CC;
#define HANDLE D_8038D8CC
#define ITEM(i) (ITEMS[i])

#undef D_801D9FE8
#undef D_801DA088
#undef D_801EA698
#undef D_801EA6D8
#undef D_801EA6E8
#undef D_8038D8CC
#undef D_8038D8D0
#undef HANDLE
#undef ITEM
#undef ITEMS
#undef func_801BF6B0
#undef func_801C28F0
#undef func_801D9F00
#undef func_801E4D04_StructInner
#undef func_801E4D04_StructOuter
#define D_801D9FE8 D_801D9FE8__func_801E361C_9abb5e0c
#define D_801DA088 D_801DA088__func_801E361C_9abb5e0c
#define D_801EA698 D_801EA698__func_801E361C_9abb5e0c
#define D_801EA6D8 D_801EA6D8__func_801E361C_9abb5e0c
#define D_801EA6E8 D_801EA6E8__func_801E361C_9abb5e0c
#define D_8038D8CC D_8038D8CC__func_801E361C_9abb5e0c
#define D_8038D8D0 D_8038D8D0__func_801E361C_9abb5e0c
#define func_801BF6B0 func_801BF6B0__func_801E361C_9abb5e0c
#define func_801C28F0 func_801C28F0__func_801E361C_9abb5e0c
#define func_801D9F00 func_801D9F00__func_801E361C_9abb5e0c
#define func_801E361C_StructData func_801E361C_StructData__func_801E361C_9abb5e0c
#define func_801E361C_StructLeaf func_801E361C_StructLeaf__func_801E361C_9abb5e0c
#define func_801E361C_StructNode func_801E361C_StructNode__func_801E361C_9abb5e0c
#define func_801E4D04_StructInner func_801E4D04_StructInner__func_801E361C_9abb5e0c
#define func_801E4D04_StructOuter func_801E4D04_StructOuter__func_801E361C_9abb5e0c
struct func_801E4D04_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct func_801E4D04_StructOuter {
    u8 pad[0xC];
    struct func_801E4D04_StructInner *unkC;
};
extern struct func_801E4D04_StructOuter *D_8038D8D0;
void *func_801BF6B0(s32 arg0);

typedef struct func_801E361C_StructRes {
    u8 pad[0xC];
    s32 unkC;
} func_801E361C_StructRes;
typedef struct func_801E361C_StructLeaf {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} func_801E361C_StructLeaf;
typedef struct func_801E361C_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801E361C_StructLeaf *unk30;
} func_801E361C_StructNode;
typedef struct func_801E361C_StructData { s32 a, b, c, d; } func_801E361C_StructData;
extern void func_801C28F0(void *);
extern u8 D_801DA088[];
extern u8 D_801D9FE8[];
extern u8 func_801D9F00[];
extern u8 D_801EA6D8[];
extern u8 D_801EA6E8[];
extern func_801E361C_StructData D_801EA698[];
#define ITEMS ((func_801E361C_StructNode **)D_8038D8D0)
extern s32 D_8038D8CC;
#define HANDLE D_8038D8CC
#define ITEM(i) (ITEMS[i])
#define DPRINT(args)

s32 func_801E361C(s32 arg0, s32 arg1) {
    u8 *list;
    func_801E361C_StructRes *result;
    s32 i;
    func_801E361C_StructData sp34;
    u8 *anim;
    result = func_801BF6B0(2);
    if (result->unkC < 2) return 1;
    for (i = 0; i < 2; i++) {
        if (i == 1) { DPRINT((i)); }
        func_80005E44(HANDLE, D_801EA6D8);
    }
    func_80005E44(HANDLE, D_801EA6E8);
    func_80005E44(HANDLE, D_801EA6E8);
    list = func_8038D830 + 0x6C;
    if (list) { DPRINT((list)); }
    if (list) { DPRINT((list)); }
    i = 0;
    do {
        func_80005E44(HANDLE, list);
        i++;
    } while (i < 2);
    func_80005E44(HANDLE, list);
    func_80005E44(HANDLE, list);
    anim = func_8038D830 + 0x5C;
    func_80005E44(HANDLE, anim);
    func_80006214(HANDLE);
    func_8012C89C(HANDLE, 0, 0x466, 2);
    func_8012C89C(HANDLE, 1, 0x466, 3);
    func_8012C89C(HANDLE, 2, 0x466, 4);
    func_8012C89C(HANDLE, 3, 0x466, 5);
    func_8012C89C(HANDLE, 4, 0x469, 0);
    func_8012C89C(HANDLE, 5, 0x469, 0);
    func_8012C89C(HANDLE, 6, 0x468, 0);
    func_8012C89C(HANDLE, 7, 0x465, 0);
    func_8012C89C(HANDLE, 8, 0x466, 6);
    ITEMS[0]->unk30->unk4 = 0.0f;
    ITEMS[0]->unk30->unk8 = 0.0f;
    ITEMS[0]->unk30->unkC = 0.0f;
    ITEMS[0]->unk30->unk12 = 0;
    ITEMS[0]->unk30->unk30 = (s32)D_801DA088 | 0x40000000;
    ITEMS[0]->unk30->unk24 = 0x100;
    ITEMS[0]->unk30->unk48 = 0xFF;
    ITEMS[0]->unk30->unk49 = 0xFF;
    ITEMS[0]->unk30->unk4A = 0xFF;
    ITEMS[0]->unk30->unk4B = 0;
    ITEMS[0]->unk22 = 1;
    ITEMS[1]->unk30->unk4 = 0.0f;
    ITEMS[1]->unk30->unk8 = 0.0f;
    ITEMS[1]->unk30->unkC = 0.0f;
    ITEMS[1]->unk30->unk12 = 0;
    ITEMS[1]->unk30->unk30 = (s32)D_801D9FE8 | 0x40000000;
    ITEMS[1]->unk30->unk24 = 0x300;
    ITEMS[1]->unk30->unk48 = 0;
    ITEMS[1]->unk30->unk49 = 0xFF;
    ITEMS[1]->unk30->unk4A = 0xFF;
    ITEMS[1]->unk30->unk4B = 0x7F;
    ITEMS[1]->unk30->unk4C = 0xFF;
    ITEMS[1]->unk30->unk4D = 0xFF;
    ITEMS[1]->unk30->unk4E = 0xFF;
    ITEMS[1]->unk30->unk4F = 0x7F;
    ITEMS[1]->unk22 = 1;
    ITEMS[2]->unk30->unk4 = 0.0f;
    ITEMS[2]->unk30->unk8 = 190.0f;
    ITEMS[2]->unk30->unkC = 0.0f;
    ITEMS[2]->unk30->unk12 = 0;
    ITEMS[2]->unk30->unk30 = (s32)D_801D9FE8 | 0x40000000;
    ITEMS[2]->unk30->unk24 = 0x300;
    ITEMS[2]->unk30->unk48 = 0;
    ITEMS[2]->unk30->unk49 = 0xFF;
    ITEMS[2]->unk30->unk4A = 0xFF;
    ITEMS[2]->unk30->unk4B = 0xFF;
    ITEMS[2]->unk30->unk4C = 0xFF;
    ITEMS[2]->unk30->unk4D = 0xFF;
    ITEMS[2]->unk30->unk4E = 0xFF;
    ITEMS[2]->unk30->unk4F = 0xFF;
    ITEMS[2]->unk22 = 0;
    ITEMS[3]->unk30->unk4 = 0.0f;
    ITEMS[3]->unk30->unk8 = 181.0f;
    ITEMS[3]->unk30->unkC = 0.0f;
    ITEMS[3]->unk30->unk12 = 0;
    ITEMS[3]->unk30->unk30 = (s32)D_801D9FE8 | 0x40000000;
    ITEMS[3]->unk30->unk24 = 0x300;
    ITEMS[3]->unk30->unk48 = 0;
    ITEMS[3]->unk30->unk49 = 0xFF;
    ITEMS[3]->unk30->unk4A = 0xFF;
    ITEMS[3]->unk30->unk4B = 0xFF;
    ITEMS[3]->unk30->unk4C = 0xFF;
    ITEMS[3]->unk30->unk4D = 0xFF;
    ITEMS[3]->unk30->unk4E = 0xFF;
    ITEMS[3]->unk30->unk4F = 0xFF;
    ITEMS[3]->unk22 = 0;
    for (i = 4; i < 6; i++) {
        ITEM(i)->unk30->unk4 = 0.0f;
        ITEM(i)->unk30->unk8 = 0.0f;
        ITEM(i)->unk30->unkC = 0.0f;
        ITEM(i)->unk30->unk12 = 0;
        ITEM(i)->unk30->unk30 = (s32)D_801D9FE8 | 0x40000000;
        ITEM(i)->unk30->unk24 = 0x300;
        ITEM(i)->unk30->unk48 = 0;
        ITEM(i)->unk30->unk49 = 0xFF;
        ITEM(i)->unk30->unk4A = 0xFF;
        ITEM(i)->unk30->unk4B = 0xFF;
        ITEM(i)->unk30->unk4C = 0xFF;
        ITEM(i)->unk30->unk4D = 0xFF;
        ITEM(i)->unk30->unk4E = 0xFF;
        ITEM(i)->unk30->unk4F = 0xFF;
        ITEM(i)->unk22 = 1;
    }
    ITEMS[6]->unk30->unk4 = 0.0f;
    ITEMS[6]->unk30->unk8 = 0.0f;
    ITEMS[6]->unk30->unkC = 0.0f;
    ITEMS[6]->unk30->unk12 = 0;
    sp34 = D_801EA698[0];
    func_801C28F0(&sp34);
    ITEMS[6]->unk30->unk30 = (s32)D_801D9FE8 | 0x40000000;
    ITEMS[6]->unk30->unk24 = 0x300;
    ITEMS[6]->unk30->unk48 = 0xFF;
    ITEMS[6]->unk30->unk49 = 0;
    ITEMS[6]->unk30->unk4A = 0;
    ITEMS[6]->unk30->unk4B = 0xFF;
    ITEMS[6]->unk30->unk4C = 0xFF;
    ITEMS[6]->unk30->unk4D = 0xFF;
    ITEMS[6]->unk30->unk4E = 0xFF;
    ITEMS[6]->unk30->unk4F = 0xFF;
    ITEMS[6]->unk22 = 0;
    ITEMS[7]->unk30->unk4 = 0.0f;
    ITEMS[7]->unk30->unk8 = 0.0f;
    ITEMS[7]->unk30->unkC = 100.0f;
    ITEMS[7]->unk30->unk12 = 0;
    ITEMS[7]->unk30->unk18 = 1.0f;
    ITEMS[7]->unk30->unk1C = 1.0f;
    ITEMS[7]->unk30->unk20 = 1.0f;
    ITEMS[7]->unk30->unk30 = (s32)func_801D9F00 | 0x40000000;
    ITEMS[7]->unk30->unk24 = 0x300;
    ITEMS[7]->unk30->unk48 = 0;
    ITEMS[7]->unk30->unk49 = 0xFF;
    ITEMS[7]->unk30->unk4A = 0xFF;
    ITEMS[7]->unk30->unk4B = 0;
    ITEMS[7]->unk30->unk4C = 0xFF;
    ITEMS[7]->unk30->unk4D = 0xFF;
    ITEMS[7]->unk30->unk4E = 0xFF;
    ITEMS[7]->unk30->unk4F = 0xFF;
    ITEMS[7]->unk22 = 0;
    ITEMS[8]->unk30->unk4 = 0.0f;
    ITEMS[8]->unk30->unk8 = 0.0f;
    ITEMS[8]->unk30->unkC = -300.0f;
    ITEMS[8]->unk30->unk12 = 0;
    ITEMS[8]->unk22 = 1;
    return 2;
}
#undef ITEMS
#undef HANDLE
#undef ITEM
#undef DPRINT
#undef D_801D9FE8
#undef D_801DA088
#undef D_801EA698
#undef D_801EA6D8
#undef D_801EA6E8
#undef D_8038D8CC
#undef D_8038D8D0
#undef func_801BF6B0
#undef func_801C28F0
#undef func_801D9F00
#undef func_801E361C_StructData
#undef func_801E361C_StructLeaf
#undef func_801E361C_StructNode
#undef func_801E4D04_StructInner
#undef func_801E4D04_StructOuter
#define D_801D9FE8 D_801D9FE8__func_801E361C
#define D_801DA088 D_801DA088__func_801E361C
#define D_801EA698 D_801EA698__func_801E361C
#define D_801EA6D8 D_801EA6D8__func_801E361C
#define D_801EA6E8 D_801EA6E8__func_801E361C
#define D_8038D8CC D_8038D8CC__func_801E361C
#define D_8038D8D0 D_8038D8D0__func_801E361C
#define HANDLE D_8038D8CC
#define ITEM(i) (ITEMS[i])
#define ITEMS ((func_801E361C_StructNode **)D_8038D8D0)
#define func_801BF6B0 func_801BF6B0__func_801E361C
#define func_801C28F0 func_801C28F0__func_801E361C
#define func_801D9F00 func_801D9F00__func_801E361C
#define func_801E4D04_StructInner func_801E4D04_StructInner__func_801E361C
#define func_801E4D04_StructOuter func_801E4D04_StructOuter__func_801E361C
#undef ITEMS
#undef HANDLE
#undef ITEM
#undef D_801D9FE8
#undef D_801DA088
#undef D_801EA698
#undef D_801EA6D8
#undef D_801EA6E8
#undef D_8038D8CC
#undef D_8038D8D0
#undef func_801BF6B0
#undef func_801C28F0
#undef func_801D9F00
#undef func_801E2034_Struct
#undef func_801E4D04_StructInner
#undef func_801E4D04_StructOuter

extern struct func_801E4D04_StructOuter *D_8038D8D0;
struct func_801E4D04_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct func_801E4D04_StructOuter {
    u8 pad[0xC];
    struct func_801E4D04_StructInner *unkC;
};

struct func_801E40BC_StructLeaf {
    u8 pad[0x4B];
    u8 unk4B;
};
struct func_801E40BC_StructMid {
    u8 pad[0x30];
    struct func_801E40BC_StructLeaf *unk30;
};
struct func_801E40BC_StructRoot {
    struct func_801E40BC_StructMid *unk0;
};

s32 func_801E40BC(void) {
    s32 temp_v1;
    s32 var_v0;
    f32 scale;

    if (D_801EA708 != 0) {
        var_v0 = D_801EA70C;
    } else {
        var_v0 = 29 - D_801EA70C;
    }
    scale = 255.0f;
    scale *= (f32)var_v0 / 30.0f;
    ((struct func_801E40BC_StructRoot *)D_8038D8D0)->unk0->unk30->unk4B = (u32)scale;
    temp_v1 = ++D_801EA70C;
    if (temp_v1 >= 30) {
        if (D_801EA708 != 0) {
            D_801EA708 = 0;
        } else {
            D_801EA708 = 1;
        }
    }
    D_801EA70C = temp_v1 % 30;
}


typedef struct func_801E41F0_Inner {
    u8 pad[0x22];
    u8 unk22;
} func_801E41F0_Inner;

typedef struct func_801E41F0_Struct {
    u8 pad[0x20];
    func_801E41F0_Inner *unk20;
} func_801E41F0_Struct;


s32 func_801E41F0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xADF33F) != 0) {
        ((func_801E41F0_Struct *) D_8038D8D0)->unk20->unk22 = 0;
        D_801EA708 = 1;
        D_801EA70C = 0;
        return 3;
    }
    return 2;
}


s32 func_801E4254(s32 arg0, s32 arg1) {
    func_801E40BC();
    return 0x4;
}


s32 func_801E427C(s32 arg0, s32 arg1) {
    func_801E40BC();
    return 0x5;
}


s32 func_801E42A4(s32 arg0, s32 arg1) {
    func_801E40BC();
    return 0x6;
}


s32 func_801E42CC(s32 arg0, s32 arg1) {
    func_801E40BC();
    return 0x7;
}


s32 func_801E42F4(s32 arg0, s32 arg1) {
    func_801E40BC();
    return 0x8;
}


s32 func_801E431C(s32 arg0, s32 arg1) {
    func_801E40BC();
    return 0x9;
}


s32 func_801E4344(s32 arg0, s32 arg1) {
    func_801E40BC();
    return 0xA;
}


s32 func_801E436C(s32 arg0, s32 arg1) {
    func_801E40BC();
    return 0xA;
}



s32 func_801E4394(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct func_801E43D8_C { u8 pad[0x4B]; u8 unk4B; } func_801E43D8_C;
typedef struct func_801E43D8_B { u8 pad[0x30]; func_801E43D8_C *unk30; } func_801E43D8_B;
typedef struct func_801E43D8_A { u8 pad[4]; func_801E43D8_B *unk4; } func_801E43D8_A;
typedef struct func_801E43D8_R { u8 pad[0xC]; s32 unkC; } func_801E43D8_R;

#define D_8038D8D0 D_8038D8D0__func_801E43D8
#define func_801BF6B0 func_801BF6B0__func_801E43D8
#define func_801E4D04_StructInner func_801E4D04_StructInner__func_801E43D8
#define func_801E4D04_StructOuter func_801E4D04_StructOuter__func_801E43D8
struct func_801E4D04_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct func_801E4D04_StructOuter {
    u8 pad[0xC];
    struct func_801E4D04_StructInner *unkC;
};
extern struct func_801E4D04_StructOuter *D_8038D8D0;
void *func_801BF6B0(s32 arg0);


typedef struct func_801E43D8_StructC { u8 pad[0x4B]; u8 unk4B; } func_801E43D8_StructC;
typedef struct func_801E43D8_StructB { u8 pad[0x30]; func_801E43D8_StructC *unk30; } func_801E43D8_StructB;
typedef struct func_801E43D8_StructA { u8 pad[4]; func_801E43D8_StructB *unk4; } func_801E43D8_StructA;
typedef struct func_801E43D8_StructR { u8 pad[0xC]; s32 unkC; } func_801E43D8_StructR;

s32 func_801E43D8() {
    f32 t;
    s32 v;
    s32 a1;
    u32 opacity;
    u32 red;
    u32 blue;

    if (D_801EA73C != 0) {
        v = D_801EA740;
    } else {
        v = 0x3B - D_801EA740;
    }
    t = (f32)v / 60.0f;
    opacity = (u32)(255.0f * t);
    ((func_801E43D8_StructA *)D_8038D8D0)->unk4->unk30->unk4B = opacity;
    if (((func_801E43D8_StructR *)func_801BF6B0(0))->unkC > 0) {
        a1 = (u32)(215.0f * t + 40.0f) & 0xFF;
        red = (u32)(87.0f * t + 40.0f) & 0xFF;
        blue = a1 & 0xFF;
        func_801CCE50(red, a1, blue);
        func_801CCEC8(0, -0x40, -0x40, 0xF);
        func_801CCE88(0, 0x50, 0x46, 0x5A);
        func_801CCEC8(1, 0x40, 0x40, 0xF);
        func_801CCE88(1, 0x50, 0x46, 0x5A);
    }
    D_801EA740++;
    if (D_801EA740 >= 0x3C) {
        if (D_801EA73C != 0) {
            D_801EA73C = 0;
        } else {
            D_801EA73C = 1;
        }
    }
    D_801EA740 %= 60;
}
#undef D_8038D8D0
#undef func_801BF6B0
#undef func_801E4D04_StructInner
#undef func_801E4D04_StructOuter



s32 func_801E46C8(s32 arg0, s32 arg1) {
    D_801EA73C = 1;
    D_801EA740 = 0;
    return 2;
}


s32 func_801E46EC(s32 arg0, s32 arg1) {
    func_801E43D8();
    return 0x3;
}


s32 func_801E4714(s32 arg0, s32 arg1) {
    func_801E43D8();
    return 0x4;
}


s32 func_801E473C(s32 arg0, s32 arg1) {
    func_801E43D8();
    return 0x5;
}


s32 func_801E4764(s32 arg0, s32 arg1) {
    func_801E43D8();
    return 0x6;
}


s32 func_801E478C(s32 arg0, s32 arg1) {
    func_801E43D8();
    return 0x7;
}


s32 func_801E47B4(s32 arg0, s32 arg1) {
    func_801E43D8();
    return 0x8;
}


s32 func_801E47DC(s32 arg0, s32 arg1) {
    func_801E43D8();
    return 0x9;
}


s32 func_801E4804(s32 arg0, s32 arg1) {
    func_801E43D8();
    return 0x9;
}



s32 func_801E482C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E4870_S3 { u8 pad[8]; f32 unk8; };
struct func_801E4870_S2 { u8 pad[0x30]; struct func_801E4870_S3 *unk30; };
struct func_801E4870_S1 { u8 pad[8]; struct func_801E4870_S2 *unk8; };

s32 func_801E4870() {
    s32 v;
    u32 t;
    s32 n;
    f32 q;

    if (D_801EA76C != 0) {
        v = D_801EA770;
    } else {
        v = 0x3B - D_801EA770;
    }
    q = (f32)v / 60.0f;
    t = (u32)(-190.0f * q + 190.0f) & 0xFF;
    ((struct func_801E4870_S1 *)D_8038D8D0)->unk8->unk30->unk8 = (f32)t;
    D_801EA770++;
    n = D_801EA770;
    if (n >= 0x3C) {
        if (D_801EA76C != 0) {
            D_801EA76C = 0;
        } else {
            D_801EA76C = 1;
        }
    }
    D_801EA770 = n % 60;
}



s32 func_801E49D0(s32 arg0, s32 arg1) {
    D_801EA76C = 1;
    D_801EA770 = 0;
    return 2;
}


s32 func_801E49F4(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xADF33F) != 0) {
        *(*(u8 **)((u8 *)D_8038D8D0 + 8) + 0x22) = 1;
        return 3;
    }
    return 2;
}


s32 func_801E4A48(s32 arg0, s32 arg1) {
    func_801E4870();
    return 0x4;
}


s32 func_801E4A70(s32 arg0, s32 arg1) {
    func_801E4870();
    return 0x5;
}


s32 func_801E4A98(s32 arg0, s32 arg1) {
    func_801E4870();
    return 0x6;
}


s32 func_801E4AC0(s32 arg0, s32 arg1) {
    func_801E4870();
    return 0x7;
}


s32 func_801E4AE8(s32 arg0, s32 arg1) {
    func_801E4870();
    return 0x8;
}


s32 func_801E4B10(s32 arg0, s32 arg1) {
    func_801E4870();
    return 0x9;
}


s32 func_801E4B38(s32 arg0, s32 arg1) {
    func_801E4870();
    return 0xA;
}


s32 func_801E4B60(s32 arg0, s32 arg1) {
    func_801E4870();
    return 0xA;
}



s32 func_801E4B88(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E4BCC_StructB {
    u8 pad[0x18];
    f32 a;
    f32 b;
    f32 c;
};
struct func_801E4BCC_StructA {
    u8 pad[0x30];
    struct func_801E4BCC_StructB *unk30;
};

void func_801E4BCC(void) {
    f32 t;
    f32 d;
    s32 v1;
    s32 v;

    if (D_801EA7A0 != 0) {
        v = D_801EA7A4;
    } else {
        v = 0x3B - D_801EA7A4;
    }
    d = (f32) v / 60.0f;
    t = 4.0f * d + 1.0f;
    ((struct func_801E4BCC_StructA *)D_8038D8D0->unkC)->unk30->a = t;
    ((struct func_801E4BCC_StructA *)D_8038D8D0->unkC)->unk30->b = t;
    ((struct func_801E4BCC_StructA *)D_8038D8D0->unkC)->unk30->c = t;
    D_801EA7A4 += 1;
    v1 = D_801EA7A4;
    if (v1 >= 0x3C) {
        if (D_801EA7A0 != 0) {
            D_801EA7A0 = 0;
        } else {
            D_801EA7A0 = 1;
        }
    }
    D_801EA7A4 = v1 % 60;
}



s32 func_801E4CB0(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xADF33F) != 0) {
        D_801EA7A0 = 1;
        D_801EA7A4 = 0;
        return 2;
    }
    return 1;
}





s32 func_801E4D04(s32 arg0, s32 arg1) {
    D_8038D8D0->unkC->flag = 1;
    func_801E4BCC();
    return 3;
}


s32 func_801E4D40(s32 arg0, s32 arg1) {
    func_801E4BCC();
    return 0x4;
}


s32 func_801E4D68(s32 arg0, s32 arg1) {
    func_801E4BCC();
    return 0x5;
}


s32 func_801E4D90(s32 arg0, s32 arg1) {
    func_801E4BCC();
    return 0x6;
}


s32 func_801E4DB8(s32 arg0, s32 arg1) {
    func_801E4BCC();
    return 0x7;
}


s32 func_801E4DE0(s32 arg0, s32 arg1) {
    func_801E4BCC();
    return 0x8;
}


s32 func_801E4E08(s32 arg0, s32 arg1) {
    func_801E4BCC();
    return 0x9;
}


s32 func_801E4E30(s32 arg0, s32 arg1) {
    func_801E4BCC();
    return 0xA;
}


s32 func_801E4E58(s32 arg0, s32 arg1) {
    func_801E4BCC();
    return 0xA;
}



s32 func_801E4E80(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct func_801E4EC4_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801E4EC4_Inner;

typedef struct func_801E4EC4_Mid {
    u8 pad0[0x30];
    func_801E4EC4_Inner *unk30;
} func_801E4EC4_Mid;

typedef struct func_801E4EC4_Outer {
    u8 pad0[0x10];
    func_801E4EC4_Mid *unk10;
} func_801E4EC4_Outer;


s32 func_801E4EC4(s32 arg0, s32 arg1) {
    ((func_801E4EC4_Outer *) D_8038D8D0)->unk10->unk30->unk4 = (-33.20000076293945f);
    ((func_801E4EC4_Outer *) D_8038D8D0)->unk10->unk30->unk8 = 18.0f;
    ((func_801E4EC4_Outer *) D_8038D8D0)->unk10->unk30->unkC = (208.60000610351562f);
    return 2;
}


s32 func_801E4F24(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E4F34(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E4F44(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E4F54(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E4F64(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E4F74(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E4F84(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E4F94(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801E4FA4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E4FE8_StructMid {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct func_801E4FE8_StructInner {
    u8 pad[0x30];
    struct func_801E4FE8_StructMid *unk30;
};

struct func_801E4FE8_StructOuter {
    u8 pad[0x14];
    struct func_801E4FE8_StructInner *unk14;
};


s32 func_801E4FE8(s32 arg0, s32 arg1) {
    ((struct func_801E4FE8_StructOuter *) D_8038D8D0)->unk14->unk30->unk4 = (-43.29999923706055f);
    ((struct func_801E4FE8_StructOuter *) D_8038D8D0)->unk14->unk30->unk8 = 18.0f;
    ((struct func_801E4FE8_StructOuter *) D_8038D8D0)->unk14->unk30->unkC = (208.39999389648438f);
    return 2;
}


s32 func_801E5048(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E5058(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E5068(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E5078(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E5088(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E5098(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E50A8(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E50B8(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801E50C8(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E510C(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E511C(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E512C(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E513C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E514C(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E515C(s32 arg0, s32 arg1) {
    return 7;
}



typedef struct func_801E516C_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E516C_Struct;

s32 func_801E516C(s32 arg0, s32 arg1) {
    if (((func_801E516C_Struct *)func_801BF6B0(7))->unkC < 0x5E || func_801C1B1C() == 0) {
        return 0x7;
    }
    return 0x8;
}


void func_801E51C0(void) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)((u8 *)*(u8 **)((u8 *)D_8038D8D0 + 0x18) + 0x30);
    *(s16 *)(temp_v0 + 0x12) = (s16) (*(s16 *)(temp_v0 + 0x12) + 0xE3);
}



struct func_801E51E0_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x3B];
    u8 unk4B;
};

struct func_801E51E0_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct func_801E51E0_StructC *unk30;
};

struct func_801E51E0_StructA {
    u8 pad0[0x18];
    struct func_801E51E0_StructB *unk18;
};

s32 func_801E51E0(s32 arg0, s32 arg1) {
    ((struct func_801E51E0_StructA *)D_8038D8D0)->unk18->unk30->unk4 = 0.0f;
    ((struct func_801E51E0_StructA *)D_8038D8D0)->unk18->unk30->unk8 = 0.0f;
    ((struct func_801E51E0_StructA *)D_8038D8D0)->unk18->unk30->unkC = 100.0f;
    ((struct func_801E51E0_StructA *)D_8038D8D0)->unk18->unk30->unk4B = 0;
    ((struct func_801E51E0_StructA *)D_8038D8D0)->unk18->unk22 = 1;
    D_801EA824[0] = 0;
    D_801EA824[1] = 0;
    D_801EA824[2] = 0x1F;
    D_801EA824[3] = 0x1F;
    func_801C1000(3, 6);
    return 9;
}


struct func_801E5290_StructC {
    u8 pad[0x4B];
    u8 unk4B;
};
struct func_801E5290_StructB {
    u8 pad[0x30];
    struct func_801E5290_StructC *unk30;
};
struct func_801E5290_StructA {
    u8 pad[0x18];
    struct func_801E5290_StructB *unk18;
};

s32 func_801E5290(s32 arg0, s32 arg1) {
    f32 t;
    if (func_801C1088(3, 6, 0x3C) != 0) {
        func_801C10D8(3, 6);
        return 0xA;
    }
    t = (f32)func_801C1134(3, 6) / 60.0f;
    ((struct func_801E5290_StructA *)D_8038D8D0)->unk18->unk30->unk4B = (u32)(255.0f * t);
    func_801E51C0();
    return 9;
}


s32 func_801E53B8(s32 arg0, s32 arg1) {
    func_801E51C0();
    return 0xB;
}



s32 func_801E53E0(s32 arg0, s32 arg1) {
    func_801E51C0();
    if ((((func_801E2680_Struct *)func_801BF6B0(7))->unkC < 0x63) || (func_801C1B1C() == 0)) {
        return 0xB;
    }
    return 0xC;
}


s32 func_801E5438(s32 arg0, s32 arg1) {
    func_801E51C0();
    return 0xD;
}


s32 func_801E5460(s32 arg0, s32 arg1) {
    func_801E51C0();
    return 0xE;
}



s32 func_801E5488(s32 arg0, s32 arg1) {
    func_801E51C0();
    if (func_801C0B8C(0) != 0) {
        func_801C1000(3, 6);
        return 0xF;
    }
    return 0xE;
}


typedef struct func_801E54D4_Z {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801E54D4_Z;

typedef struct func_801E54D4_Y {
    u8 pad0[0x30];
    func_801E54D4_Z *unk30;
} func_801E54D4_Y;

typedef struct func_801E54D4_X {
    u8 pad0[0x18];
    func_801E54D4_Y *unk18;
} func_801E54D4_X;


s32 func_801E54D4(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    f32 ratio;
    s32 max;
    u32 val;

    max = 0x6F;
    if (func_801C1088(3, 6, max) != 0) {
        func_801C10D8(3, 6);
        return 0x10;
    }
    val = func_801C1134(3, 6);
    ratio = (f32) val / (f32) max;
    temp_fv0 = ((0.20000004768371582f) * ratio) + 1.0f;
    ((func_801E54D4_X *) D_8038D8D0)->unk18->unk30->unk18 = temp_fv0;
    ((func_801E54D4_X *) D_8038D8D0)->unk18->unk30->unk1C = temp_fv0;
    ((func_801E54D4_X *) D_8038D8D0)->unk18->unk30->unk20 = temp_fv0;
    func_801E51C0();
    return 0xF;
}


s32 func_801E55AC(s32 arg0, s32 arg1) {
    return 16;
}



s32 func_801E55BC(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801E5600(s32 arg0, s32 arg1) {
    return 2;
}


s32 func_801E5610(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E5620(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E5630(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E5640(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E5650(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E5660(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E5670(s32 arg0, s32 arg1) {
    return 8;
}



s32 func_801E5680(s32 arg0, s32 arg1) {
    func_801C2420(0x29, D_801E0A48);
    func_801CC318();
    func_801CC458(0, func_801DAC30 + 0x40);
    func_801CC4C0(0, func_801DAC30 + 0x44);
    func_801C2420(0x2D, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, D_801DAD28);
    func_801CC4C0(1, D_801DAD2C);
    func_801C2420(0x148, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DB374);
    func_801CC4C0(2, D_801DB378);
    func_801C2420(0x31, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(3, func_801DB190 + 8);
    func_801CC4C0(3, func_801DB190 + 0xC);
    func_801C2420(0x2F, D_801E0A48 + 0x60);
    func_801CC318();
    func_801CC458(4, D_801DB314);
    func_801CC4C0(4, D_801DB318);
    func_801CC458(5, D_801DB334);
    func_801CC4C0(5, D_801DB338);
    return 1;
}


struct func_801E57DC_StructRet {
    u8 pad0[0xC];
    s32 unkC;
};

struct func_801E5908_StructA;
extern struct func_801E5908_StructA *D_801DAB14;

#define N(p) (*(s32 *)((p) + 8))
#define ROOT (*(s32 *)(func_801DAAF0 + 0x24))

s32 func_801E57DC(s32 arg0, s32 arg1) {
    if (((struct func_801E57DC_StructRet *)func_801BF6B0(3))->unkC < 2) {
        return 1;
    }
    func_80005670(ROOT, func_801DAC30 + 0x2C);
    func_801CEDBC(1);
    func_801CEDC8(1);
    func_80005670(N((s32)D_801DAB14), D_801DAD14);
    func_801D367C(0);
    func_80005670(N(N(ROOT)), D_801DB360);
    func_801D2094(0);
    func_801D20A0(0);
    func_80005670(N(N(N((s32)D_801DAB14))), D_801DB184);
    func_80005670(N(N(N(N(ROOT)))), D_801DB300);
    func_80005670(N(N(N(N(N((s32)D_801DAB14))))), D_801DB320);
    func_801CC530();
    func_8038D28C(8);
    return 2;
}


struct func_801E5908_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct func_801E5908_StructC {
    u8 pad0[0x2C];
    struct func_801E5908_StructD *unk2C;
};

struct func_801E5908_StructB {
    u8 pad0[0x24];
    struct func_801E5908_StructC *unk24;
};

struct func_801E5908_StructA {
    u8 pad0[8];
    struct func_801E5908_StructB *unk8;
};


s32 func_801E5908(s32 arg0, s32 arg1) {
    struct func_801E5908_StructC *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = -300.0f;
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(0, 0x03480028, 0, 0x100, 10.0f);
        func_8038D28C(0x1FB);
        return 3;
    }
    return 2;
}


s32 func_801E59CC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E59DC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E59EC(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E59FC(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E5A0C(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E5A1C(s32 arg0, s32 arg1) {
    return 9;
}



s32 func_801E5A2C(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0xC) = 45.0f;
    return 0xA;
}


s32 func_801E5A5C(s32 arg0, s32 arg1) {
    if ((*(s32 *) ((u8 *) func_801BF6B0(7) + 0xC) < 0x3C) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    return 0xB;
}


s32 func_801E5AB0(s32 arg0, s32 arg1) {
    func_801CC4D8(0, 0x04100026, 0, 0, 5.0f);
    return 0xC;
}



s32 func_801E5AF8(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x04100026, 0, 0, 4.0f);
        return 0xD;
    }
    return 0xC;
}


s32 func_801E5B50(s32 arg0, s32 arg1) {
    return 14;
}


typedef struct func_801E5B60_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E5B60_Struct;

s32 func_801E5B60(s32 arg0, s32 arg1) {
    func_801E5B60_Struct *obj;

    obj = (func_801E5B60_Struct *) func_801BF6B0(7);
    if (obj->unkC < 0x3F || func_801C1B1C() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 func_801E5BB4(s32 arg0, s32 arg1) {
    return 16;
}


s32 func_801E5BC4(s32 arg0, s32 arg1) {
    return 16;
}



s32 func_801E5BD4(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct func_801E5C18_Struct_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} func_801E5C18_Struct_Y;

typedef struct func_801E5C18_Struct_X {
    u8 pad0[8];
    struct func_801E5C18_Struct_X *unk8;
    u8 pad1[0x18];
    struct func_801E5C18_Struct_X *unk24;
    u8 pad2[4];
    func_801E5C18_Struct_Y *unk2C;
} func_801E5C18_Struct_X;

s32 func_801E5C18(s32 arg0, s32 arg1) {
    func_801E5C18_Struct_X *temp_v0;

    temp_v0 = ((func_801E5C18_Struct_X *)D_801DAB14)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 33.0f;
        ((func_801E5C18_Struct_X *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 10.0f;
        ((func_801E5C18_Struct_X *)D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = 210.0f;
        ((func_801E5C18_Struct_X *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(1, 0x02A80064, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 func_801E5CEC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E5CFC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E5D0C(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E5D1C(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 7) || (func_801C1B1C() == 0)) {
        return 5;
    }
    return 6;
}


s32 func_801E5D70(s32 arg0, s32 arg1) {
    func_801CC4D8(1, 0x02A80068, 0, 0, 5.0f);
    return 7;
}


s32 func_801E5DB8(s32 arg0, s32 arg1) {
    if (func_801CEDD4() == 0) {
        func_801CC470(1, 0x02A80068, 0, 0, 4.0f);
        return 8;
    }
    return 7;
}



s32 func_801E5E10(s32 arg0, s32 arg1) {
    if (func_801CEDE4() != 0) {
        return 0x9;
    }
    return 0x8;
}


struct func_801E5E40_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801E5E40(s32 arg0, s32 arg1) {
    if ((((struct func_801E5E40_Struct *) func_801BF6B0(7))->unkC < 0xA) || (func_801C1B1C() == 0)) {
        return 9;
    }
    return 10;
}


typedef struct func_801E5E94_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E5E94_Struct;

s32 func_801E5E94(s32 arg0, s32 arg1) {
    if ((((func_801E5E94_Struct *)func_801BF6B0(7))->unkC < 0xD) || (func_801C1B1C() == 0)) {
        return 0xA;
    }
    return 0xB;
}



s32 func_801E5EE8(s32 arg0, s32 arg1) {
    func_801CC4D8(1, 0x02A80065, 0, 0, 2.0f);
    func_801CED5C(1);
    return 0xC;
}


s32 func_801E5F38(s32 arg0, s32 arg1) {
    if (func_801CEDD4() == 0) {
        func_801CC470(1, 0x02A80065, 0, 0, 4.0f);
        return 0xD;
    }
    return 0xC;
}



s32 func_801E5F90(s32 arg0, s32 arg1) {
    if (func_801CEDE4() != 0) {
        func_801CED5C(0);
        return 14;
    }
    return 13;
}

/* starting point: func_801E22B0 (file030), whose assembly is 95% the same as this function's */

typedef struct func_801E5FD0_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E5FD0_Struct;


s32 func_801E5FD0(s32 arg0, s32 arg1) {
    func_801E5FD0_Struct *obj;

    obj = func_801BF6B0(7);
    if (obj->unkC < 0x12 || func_801C1B1C() == 0) {
        return 0xE;
    }
    return 0xF;
}


s32 func_801E6024(s32 arg0, s32 arg1) {
    return 16;
}


s32 func_801E6034(s32 arg0, s32 arg1) {
    return 17;
}


s32 func_801E6044(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0) != 0) {
        func_801CC4D8(1, 0x02A80067, 0, 0, 1.0f);
        return 0x12;
    }
    return 0x11;
}



s32 func_801E60A4(s32 arg0, s32 arg1) {
    if (func_801CEDD4() == 0) {
        func_801CC470(1, 0x02A80067, 0, 0, 2.0f);
        D_801CEE74(1, 1, 0x40200000, 0xFF, 0, 1, 1);
        func_801C1000(3, 0x2673);
        D_801CEF04(1);
        func_8038D28C(0x204);
        return 0x13;
    }
    return 0x12;
}



s32 func_801E6140(s32 arg0, s32 arg1) {
    s32 sp1C;
    s32 sp18;
    s32 temp_v0;
    f32 q;

    sp1C = func_801CEDE4();
    sp18 = func_801CEEF4();
    temp_v0 = func_801C1088(3, 0x2673, 0x4B);
    if ((sp1C != 0) && (sp18 != 0) && (temp_v0 != 0)) {
        func_801C10D8(3, 0x2673);
        return 0x14;
    }
    if (temp_v0 == 0) {
        q = (f32) func_801C1134(3, 0x2673) / 75.0f;
        D_801CEF10((u32) ((-255.0f * q) + 255.0f) & 0xFF);
    }
    return 0x13;
}


s32 func_801E6290(s32 arg0, s32 arg1) {
    return 21;
}


s32 func_801E62A0(s32 arg0, s32 arg1) {
    return 22;
}


s32 func_801E62B0(s32 arg0, s32 arg1) {
    return 23;
}


s32 func_801E62C0(s32 arg0, s32 arg1) {
    return 24;
}


s32 func_801E62D0(s32 arg0, s32 arg1) {
    return 25;
}


s32 func_801E62E0(s32 arg0, s32 arg1) {
    return 26;
}


s32 func_801E62F0(s32 arg0, s32 arg1) {
    return 27;
}


s32 func_801E6300(s32 arg0, s32 arg1) {
    return 28;
}


s32 func_801E6310(s32 arg0, s32 arg1) {
    return 29;
}



s32 func_801E6320(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 5120.0f;
    return 0x1E;
}


s32 func_801E6354(s32 arg0, s32 arg1) {
    return 31;
}


s32 func_801E6364(s32 arg0, s32 arg1) {
    return 32;
}


s32 func_801E6374(s32 arg0, s32 arg1) {
    return 33;
}


s32 func_801E6384(s32 arg0, s32 arg1) {
    return 33;
}



s32 func_801E6394(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



typedef struct func_801E63D8_Struct_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} func_801E63D8_Struct_Vals;

typedef struct func_801E63D8_Struct_Node {
    u8 pad0[8];
    struct func_801E63D8_Struct_Node *unk8;
    u8 pad1[0x18];
    struct func_801E63D8_Struct_Node *unk24;
    u8 pad2[4];
    func_801E63D8_Struct_Vals *unk2C;
} func_801E63D8_Struct_Node;

s32 func_801E63D8(s32 arg0, s32 arg1) {
    func_801E63D8_Struct_Node *temp_v0;

    temp_v0 = ((func_801E63D8_Struct_Node *)D_801DAB14)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (34.29999923706055f);
        ((func_801E63D8_Struct_Node *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk8 = 12.0f;
        ((func_801E63D8_Struct_Node *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unkC = 5120.0f;
        ((func_801E63D8_Struct_Node *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(2, 0x03200053, 0, 0x100, 15.0f);
        func_801D3750(1);
        return 2;
    }
    return 1;
}


s32 func_801E64CC(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E64DC(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E64EC(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E64FC(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E650C(s32 arg0, s32 arg1) {
    return 7;
}


struct func_801E651C_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_801D3688(s32, s32, s32, u8, u8, s32, s32);
s32 func_801E651C(s32 arg0, s32 arg1) {
    if (((struct func_801E651C_Struct *) func_801BF6B0(4))->unk24 >= 0x1D) {
        func_801D3688(1, 2, 0x40000000, 0, 0xFF, 1, 1);
        func_8038D28C(0x205);
        return 8;
    }
    return 7;
}


typedef struct func_801E6590_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E6590_Vals;

typedef struct func_801E6590_Node {
    u8 pad0[8];
    struct func_801E6590_Node *unk8;
    u8 pad1[0x18];
    struct func_801E6590_Node *unk24;
    u8 pad2[4];
    func_801E6590_Vals *unk2C;
} func_801E6590_Node;

extern void func_801D3688(s32, s32, s32, u8, u8, s32, s32);

s32 func_801E6590(s32 arg0, s32 arg1)
{
  unsigned short new_var;
  new_var = 9;
  (*(((func_801E6590_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk4 = (34.29999923706055f);
  (*(((func_801E6590_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk8 = 10.0f;
  (*(((func_801E6590_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unkC = (204.1999969482422f);
  (*(((func_801E6590_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
  if (func_801D3708() != 0)
  {
    func_801D3688(1, 2, 0x3F000000, 0xFE, 0xFF, 1, 0);
    return new_var;
 } return 8;
}



s32 func_801E6680(s32 arg0, s32 arg1) {
    if (func_801D3708() != 0) {
        return 0xA;
    }
    return 0x9;
}


s32 func_801E66B0(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801E66C0(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801E66D0(s32 arg0, s32 arg1) {
    return 13;
}


s32 func_801E66E0(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x03200054, 0, 0, 15.0f);
    return 0xE;
}


s32 func_801E6728(s32 arg0, s32 arg1) {
    if (func_801D3620() == 0) {
        func_801CC470(2, 0x03200054, 0, 0, 15.0f);
        return 0xF;
    }
    return 0xE;
}



s32 func_801E6780(s32 arg0, s32 arg1) {
    if (func_801D3630() != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 func_801E67B0(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 0x1B) || (func_801C1B1C() == 0)) {
        return 0x10;
    }
    return 0x11;
}


typedef struct func_801E6804_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E6804_Struct;

s32 func_801E6804(s32 arg0, s32 arg1) {
    if ((((func_801E6804_Struct *)func_801BF6B0(7))->unkC < 0x1E) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}


s32 func_801E6858(s32 arg0, s32 arg1) {
    return 19;
}


s32 func_801E6868(s32 arg0, s32 arg1) {
    return 20;
}


s32 func_801E6878(s32 arg0, s32 arg1) {
    return 21;
}

/* starting point: func_801E23A8 (file039), whose assembly is 95% the same as this function's */

typedef struct func_801E6888_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E6888_Struct;


s32 func_801E6888(s32 arg0, s32 arg1) {
    func_801E6888_Struct *obj;

    obj = func_801BF6B0(7);
    if (obj->unkC < 0x21 || func_801C1B1C() == 0) {
        return 0x15;
    }
    return 0x16;
}


typedef struct func_801E68DC_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E68DC_Struct;

s32 func_801E68DC(s32 arg0, s32 arg1) {
    if ((((func_801E68DC_Struct *) func_801BF6B0(7))->unkC < 0x24) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 func_801E6930(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x03200055, 0, 0, 30.0f);
    return 24;
}



s32 func_801E6978(s32 arg0, s32 arg1) {
    if (func_801D3620() == 0) {
        func_801CC470(2, 0x03200055, 0, 0, 5.0f);
        D_801EA990 = 0;
        return 25;
    }
    return 24;
}


s32 func_801E69D8(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EA990;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x19;
case0:
    if (func_801D3630() != 0) {
        func_801CC4D8(2, 0x03200056, 0, 0, 5.0f);
        D_801EA990 = 1;
    }
    goto block_9;
case1:
    if (func_801D3620() == 0) {
        func_801CC470(2, 0x03200056, 0, 0x100, 20.0f);
        D_801EA990 = 2;
    }
    goto block_9;
case2:
    return 0x1A;
block_9:
    return 0x19;
}


typedef struct func_801E6AAC_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E6AAC_Struct;

s32 func_801E6AAC(s32 arg0, s32 arg1) {
    if ((((func_801E6AAC_Struct *) func_801BF6B0(7))->unkC < 0x29) || (func_801C1B1C() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}

/* starting point: func_801E6BF8 (file041), whose assembly is 95% the same as this function's */

typedef struct func_801E6B00_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E6B00_Struct;

s32 func_801E6B00(s32 arg0, s32 arg1) {
    if ((((func_801E6B00_Struct *)func_801BF6B0(7))->unkC < 0x2C) || (func_801C1B1C() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}



s32 func_801E6B54(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x03200057, 0, 0, 5.0f);
    return 0x1D;
}



s32 func_801E6B9C(s32 arg0, s32 arg1) {
    if (func_801D3620() == 0) {
        func_801CC470(2, 0x03200057, 0, 0, 6.0f);
        D_801EA990 = 0;
        return 0x1E;
    }
    return 0x1D;
}


s32 func_801E6BFC(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EA990;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0x1E;
case0:
    if (func_801D3630() != 0) {
        func_801CC4D8(2, 0x03200058, 0, 0, 5.0f);
        D_801EA990 = 1;
    }
    goto ret1E;
case1:
    if (func_801D3620() == 0) {
        func_801CC470(2, 0x03200058, 0, 0x100, 20.0f);
        return 0x1F;
    }
ret1E:
    return 0x1E;
}



struct func_801E6CB8_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 func_801E6CB8(s32 arg0, s32 arg1) {
    if ((((struct func_801E6CB8_Struct *)func_801BF6B0(7))->unkC < 0x31) || (func_801C1B1C() == 0)) {
        return 31;
    }
    return 32;
}


typedef struct func_801E6D0C_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E6D0C_Struct;

s32 func_801E6D0C(s32 arg0, s32 arg1) {
    if ((((func_801E6D0C_Struct *) func_801BF6B0(7))->unkC < 0x42) || (func_801C1B1C() == 0)) {
        return 0x20;
    }
    return 0x21;
}


s32 func_801E6D60(s32 arg0, s32 arg1) {
    return 34;
}


s32 func_801E6D70(s32 arg0, s32 arg1) {
    return 35;
}


s32 func_801E6D80(s32 arg0, s32 arg1) {
    return 36;
}


typedef struct func_801E6D90_Struct {
    u8 pad0[0xC];
    s32 unkC;
} func_801E6D90_Struct;

s32 func_801E6D90(s32 arg0, s32 arg1) {
    if (((func_801E6D90_Struct *)func_801BF6B0(7))->unkC < 0x45 || func_801C1B1C() == 0) {
        return 0x24;
    }
    return 0x25;
}


struct func_801E6DE4_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801E6DE4(s32 arg0, s32 arg1) {
    if ((((struct func_801E6DE4_Struct *) func_801BF6B0(7))->unkC < 0x48) || (func_801C1B1C() == 0)) {
        return 0x25;
    }
    return 0x26;
}


s32 func_801E6E38(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x03200059, 0, 0, 5.0f);
    return 0x27;
}



s32 func_801E6E80(s32 arg0, s32 arg1) {
    if (func_801D3620() == 0) {
        func_801CC470(2, 0x03200059, 0, 0, 6.0f);
        D_801EA990 = 0;
        return 0x28;
    }
    return 0x27;
}


s32 func_801E6EE0(s32 arg0, s32 arg1) {
    if (D_801EA990 == 0) {
        goto case0;
    }
    if (D_801EA990 != 1) {
        goto done;
    }
    goto case1;
case0:
    if (func_801D3630() == 0) {
        goto done;
    }
    func_801CC4D8(2, 0x0320005A, 0, 0, 5.0f);
    D_801EA990 = 1;
    goto done;
case1:
    if (func_801D3620() != 0) {
        goto done;
    }
    func_801CC470(2, 0x0320005A, 0, 0x100, 6.0f);
    return 0x29;
done:
    return 0x28;
}


s32 func_801E6F9C(s32 arg0, s32 arg1) {
    if ((((s32 *)func_801BF6B0(7))[3] < 0x4D) || (func_801C1B1C() == 0)) {
        return 0x29;
    }
    return 0x2A;
}


s32 func_801E6FF0(s32 arg0, s32 arg1) {
    if ((((s32 *) func_801BF6B0(7))[3] < 0x50) || (func_801C1B1C() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}



s32 func_801E7044(s32 arg0, s32 arg1) {
    func_801D3688(1, 2, 0x40200000, 0xFF, 0, 1, 1);
    func_8038D28C(0x206);
    return 0x2C;
}



s32 func_801E7098(s32 arg0, s32 arg1) {
    if (func_801D3708() != 0) {
        return 0x2D;
    }
    return 0x2C;
}


typedef struct func_801E70C8_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E70C8_Struct;

s32 func_801E70C8(s32 arg0, s32 arg1) {
    if (((func_801E70C8_Struct *)func_801BF6B0(7))->unkC < 0x53 || func_801C1B1C() == 0) {
        return 0x2D;
    }
    return 0x2E;
}


s32 func_801E711C(s32 arg0, s32 arg1) {
    return 47;
}


s32 func_801E712C(s32 arg0, s32 arg1) {
    return 47;
}



s32 func_801E713C(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct func_801E7180_Struct_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} func_801E7180_Struct_Y;

typedef struct func_801E7180_Struct_X {
    u8 pad0[8];
    struct func_801E7180_Struct_X *unk8;
    u8 pad1[0x18];
    struct func_801E7180_Struct_X *unk24;
    u8 pad2[4];
    func_801E7180_Struct_Y *unk2C;
} func_801E7180_Struct_X;

s32 func_801E7180(s32 arg0, s32 arg1) {
    func_801E7180_Struct_X *temp_v0;

    temp_v0 = ((func_801E7180_Struct_X *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((func_801E7180_Struct_X *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((func_801E7180_Struct_X *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 100.0f;
        ((func_801E7180_Struct_X *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(3, 0x019100FD, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}


s32 func_801E7270(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E7280(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E7290(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E72A0(s32 arg0, s32 arg1) {
    func_801CC4D8(3, 0x019100FF, 0, 0, 10.0f);
    func_801D2034(1);
    return 6;
}



s32 func_801E72F0(s32 arg0, s32 arg1) {
    if (func_801D20AC() == 0) {
        func_801CC470(3, 0x019100FF, 0, 0, 6.0f);
        D_801EAA54 = 0;
        return 7;
    }
    return 6;
}



s32 func_801E7350(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EAA54;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 7;

case0:
    if (func_801D20BC() != 0) {
        func_801CC4D8(3, 0x019100FD, 0, 0, 5.0f);
        D_801EAA54 = 1;
    }
    goto ret7;

case1:
    if (func_801D20AC() == 0) {
        func_801CC470(3, 0x019100FD, 0, 0x100, 10.0f);
        func_801D2034(0);
        return 8;
    }

ret7:
    return 7;
}


struct func_801E7414_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801E7414(s32 arg0, s32 arg1) {
    if ((((struct func_801E7414_Struct *)func_801BF6B0(7))->unkC < 4) || (func_801C1B1C() == 0)) {
        return 8;
    }
    return 9;
}


s32 func_801E7468(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801E7478(s32 arg0, s32 arg1) {
    return 11;
}


s32 func_801E7488(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801E7498(s32 arg0, s32 arg1) {
    return 13;
}



typedef struct func_801E74A8_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E74A8_Struct;

s32 func_801E74A8(s32 arg0, s32 arg1) {
    if ((((func_801E74A8_Struct *)func_801BF6B0(7))->unkC < 0x56) || (func_801C1B1C() == 0)) {
        return 0xD;
    }
    return 0xE;
}



s32 func_801E74FC(s32 arg0, s32 arg1) {
    func_801CC4D8(3, 0x019100FE, 0, 0, 5.0f);
    func_801D2034(1);
    return 0xF;
}


s32 func_801E754C(s32 arg0, s32 arg1) {
    if (func_801D20AC() == 0) {
        func_801CC470(3, 0x019100FE, 0, 0, 10.0f);
        return 0x10;
    }
    return 0xF;
}



s32 func_801E75A4(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 17;
    }
    return 16;
}


typedef struct func_801E75E4_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E75E4_Struct;

s32 func_801E75E4(s32 arg0, s32 arg1) {
    if ((((func_801E75E4_Struct *)func_801BF6B0(7))->unkC < 0x5B) || (func_801C1B1C() == 0)) {
        return 0x11;
    }
    return 0x12;
}



typedef struct func_801E7638_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E7638_Struct;

s32 func_801E7638(s32 arg0, s32 arg1) {
    if (((func_801E7638_Struct *)func_801BF6B0(7))->unkC < 0x5E || func_801C1B1C() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 func_801E768C(s32 arg0, s32 arg1) {
    func_801CC4D8(3, 0x03480006, 0, 0, 5.0f);
    func_801D2034(1);
    return 0x14;
}



s32 func_801E76DC(s32 arg0, s32 arg1) {
    if (func_801D20AC() == 0) {
        func_801CC470(3, 0x03480006, 0, 0, 3.0f);
        return 0x15;
    }
    return 0x14;
}



s32 func_801E7734(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        func_801D2034(0);
        return 22;
    }
    return 21;
}


typedef struct func_801E7774_Struct {
    u8 pad[0xC];
    s32 unkC;
} func_801E7774_Struct;

s32 func_801E7774(s32 arg0, s32 arg1) {
    if ((((func_801E7774_Struct *) func_801BF6B0(7))->unkC < 0x63) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    return 0x17;
}


s32 func_801E77C8(s32 arg0, s32 arg1) {
    return 24;
}


s32 func_801E77D8(s32 arg0, s32 arg1) {
    return 25;
}


s32 func_801E77E8(s32 arg0, s32 arg1) {
    func_801CC4D8(3, 0x0348000C, 0, 0, 5.0f);
    return 0x1A;
}



s32 func_801E7830(s32 arg0, s32 arg1) {
    if (func_801D20AC() == 0) {
        func_801CC470(3, 0x0348000C, 0, 0, 3.0f);
        return 0x1B;
    }
    return 0x1A;
}



s32 func_801E7888(s32 arg0, s32 arg1) {
    if (func_801D20BC() != 0) {
        return 0x1C;
    }
    return 0x1B;
}


s32 func_801E78B8(s32 arg0, s32 arg1) {
    return 28;
}



s32 func_801E78C8(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct func_801E790C_Vals {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad1[2];
    s16 h12;
};

struct func_801E790C_Holder {
    u8 pad0[0x2C];
    struct func_801E790C_Vals *vals;
};

struct func_801E790C_Node {
    u8 pad0[8];
    struct func_801E790C_Node *next;
    u8 pad1[0x18];
    struct func_801E790C_Holder *holder;
};

s32 func_801E790C(s32 arg0, s32 arg1) {
    struct func_801E790C_Holder *holder;

    holder = (*(struct func_801E790C_Node **)&D_801DAB14)->next->next->next->next->next->holder;
    if (holder != NULL) {
        holder->vals->f4 = (-33.20000076293945f);
        (*(struct func_801E790C_Node **)&D_801DAB14)->next->next->next->next->next->holder->vals->f8 = 10.0f;
        (*(struct func_801E790C_Node **)&D_801DAB14)->next->next->next->next->next->holder->vals->fC = (208.60000610351562f);
        (*(struct func_801E790C_Node **)&D_801DAB14)->next->next->next->next->next->holder->vals->h12 = 0xF77;
        func_801CC470(4, 0x03200038, 0, 0x100, 6.0f);
        return 2;
    }
    return 1;
}


s32 func_801E7A18(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E7A28(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E7A38(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E7A48(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E7A58(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E7A68(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E7A78(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E7A88(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801E7A98(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_801E7AA8(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct func_801E7AEC_Vals {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad1[2];
    s16 h12;
};

struct func_801E7AEC_Holder {
    u8 pad0[0x2C];
    struct func_801E7AEC_Vals *vals;
};

struct func_801E7AEC_Node {
    u8 pad0[8];
    struct func_801E7AEC_Node *next;
    u8 pad1[0x18];
    struct func_801E7AEC_Holder *holder;
};


s32 func_801E7AEC(s32 arg0, s32 arg1) {
    struct func_801E7AEC_Holder *temp_v0;

    temp_v0 = ((struct func_801E7AEC_Node *)D_801DAB14)->next->next->next->next->next->next->holder;
    if (temp_v0 != NULL) {
        temp_v0->vals->f4 = (-43.29999923706055f);
        ((struct func_801E7AEC_Node *)D_801DAB14)->next->next->next->next->next->next->holder->vals->f8 = 10.0f;
        ((struct func_801E7AEC_Node *)D_801DAB14)->next->next->next->next->next->next->holder->vals->fC = (208.39999389648438f);
        ((struct func_801E7AEC_Node *)D_801DAB14)->next->next->next->next->next->next->holder->vals->h12 = 0x1071;
        func_801CC470(5, 0x03200038, 0, 0x110, 6.0f);
        return 2;
    }
    return 1;
}


s32 func_801E7C08(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E7C18(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E7C28(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E7C38(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E7C48(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E7C58(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E7C68(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E7C78(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801E7C88(s32 arg0, s32 arg1) {
    return 10;
}


s32 func_801E7C98(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (func_801C0B8C(0x186A0) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 9, 0, 2);
        return 1;
    }
    return 0;
}



s32 func_801E7D20(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 func_801E7D50(s32 arg0, s32 arg1) {
    return 3;
}


s32 func_801E7D60(s32 arg0, s32 arg1) {
    return 4;
}


s32 func_801E7D70(s32 arg0, s32 arg1) {
    return 5;
}


s32 func_801E7D80(s32 arg0, s32 arg1) {
    return 6;
}


s32 func_801E7D90(s32 arg0, s32 arg1) {
    return 7;
}


s32 func_801E7DA0(s32 arg0, s32 arg1) {
    return 8;
}


s32 func_801E7DB0(s32 arg0, s32 arg1) {
    return 9;
}


s32 func_801E7DC0(s32 arg0, s32 arg1) {
    return 10;
}



s32 func_801E7DD0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (func_801C0B8C(0x30D400) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 1);
        func_8038D28C(0xA);
        return 0xB;
    }
    return 0xA;
}



s32 func_801E7E60(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 11;
    }
    return 12;
}


s32 func_801E7E88(s32 arg0, s32 arg1) {
    return 12;
}


s32 func_801E7E98(s32 arg0, s32 arg1) {
    return 1;
}



s32 func_801E7EA8(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801E9470);
    return 2;
}



s32 func_801E7EDC(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x3;
    }
    return 0x2;
}


typedef struct func_801E7F0C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E7F0C_Struct;

extern func_801E7F0C_Struct D_801EAB7C;

extern s32 func_801C18CC();
s32 func_801E7F0C(s32 arg0, s32 arg1) {
    func_801E7F0C_Struct sp18;

    sp18 = D_801EAB7C;
    func_801C18CC(2, (void *) &sp18);
    return 4;
}



s32 func_801E7F74(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4;
    }
    return 0x5;
}


s32 func_801E7FA4(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x6;
}


typedef struct func_801E7FCC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E7FCC_Struct;

extern func_801E7FCC_Struct D_801EAB94;

extern s32 func_801C18CC();
s32 func_801E7FCC(s32 arg0, s32 arg1) {
    func_801E7FCC_Struct sp18;

    sp18 = D_801EAB94;
    func_801C18CC(2, (void *) &sp18);
    return 7;
}



s32 func_801E8034(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x7;
    }
    return 0x8;
}


s32 func_801E8064(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x9;
}


typedef struct func_801E808C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E808C_Struct;

extern func_801E808C_Struct D_801EABAC;

extern s32 func_801C18CC();
s32 func_801E808C(s32 arg0, s32 arg1) {
    func_801E808C_Struct sp18;

    sp18 = D_801EABAC;
    func_801C18CC(2, (void *) &sp18);
    return 0xA;
}



s32 func_801E80F4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xA;
    }
    return 0xB;
}


s32 func_801E8124(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0xC;
}


typedef struct func_801E814C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E814C_Struct;

extern func_801E814C_Struct D_801EABC4;

extern s32 func_801C18CC();
s32 func_801E814C(s32 arg0, s32 arg1) {
    func_801E814C_Struct sp1C;

    sp1C = D_801EABC4;
    func_801C18CC(1, (void *) &sp1C);
    return 0xD;
}



s32 func_801E819C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xD;
    }
    return 0xE;
}



s32 func_801E81CC(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801E95F8);
    return 15;
}



s32 func_801E8200(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x10;
    }
    return 0xF;
}


s32 func_801E8230(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x11;
}


typedef struct func_801E8258_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8258_Struct;

extern func_801E8258_Struct D_801EABD0;

extern s32 func_801C18CC();
s32 func_801E8258(s32 arg0, s32 arg1) {
    func_801E8258_Struct sp1C;

    sp1C = D_801EABD0;
    func_801C18CC(1, (void *) &sp1C);
    return 0x12;
}



s32 func_801E82A8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x12;
    }
    return 0x13;
}


s32 func_801E82D8(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x14;
}


s32 func_801E8300(s32 arg0, s32 arg1) {
    return 21;
}


s32 func_801E8310(s32 arg0, s32 arg1) {
    return 22;
}


s32 func_801E8320(s32 arg0, s32 arg1) {
    return 23;
}


s32 func_801E8330(s32 arg0, s32 arg1) {
    return 24;
}



s32 func_801E8340(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801E96A0);
    return 25;
}



s32 func_801E8374(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x1A;
    }
    return 0x19;
}


typedef struct func_801E83A4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E83A4_Struct;

extern func_801E83A4_Struct D_801EABDC;

extern s32 func_801C18CC();
s32 func_801E83A4(s32 arg0, s32 arg1) {
    func_801E83A4_Struct sp1C;

    sp1C = D_801EABDC;
    func_801C18CC(1, &sp1C);
    return 0x1B;
}



s32 func_801E83F4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1B;
    }
    return 0x1C;
}


s32 func_801E8424(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x1D;
}


typedef struct func_801E844C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E844C_Struct;

extern func_801E844C_Struct D_801EABE8;

extern s32 func_801C18CC();
s32 func_801E844C(s32 arg0, s32 arg1) {
    func_801E844C_Struct sp1C;

    sp1C = D_801EABE8;
    func_801C18CC(1, &sp1C);
    return 0x1E;
}



s32 func_801E849C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x1E;
    }
    return 0x1F;
}


s32 func_801E84CC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x20;
}


typedef struct func_801E84F4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E84F4_Struct;

extern func_801E84F4_Struct D_801EABF4;

extern s32 func_801C18CC();
s32 func_801E84F4(s32 arg0, s32 arg1) {
    func_801E84F4_Struct sp1C;

    sp1C = D_801EABF4;
    func_801C18CC(1, &sp1C);
    return 0x21;
}



s32 func_801E8544(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x21;
    }
    return 0x22;
}


s32 func_801E8574(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x23;
}


typedef struct func_801E859C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E859C_Struct;

extern func_801E859C_Struct D_801EAC00;

extern s32 func_801C18CC();
s32 func_801E859C(s32 arg0, s32 arg1) {
    func_801E859C_Struct sp1C;

    sp1C = D_801EAC00;
    func_801C18CC(1, (void *) &sp1C);
    return 0x24;
}



s32 func_801E85EC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x24;
    }
    return 0x25;
}



s32 func_801E861C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801E9748);
    return 38;
}



s32 func_801E8650(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x27;
    }
    return 0x26;
}


s32 func_801E8680(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x28;
}


typedef struct func_801E86A8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E86A8_Struct;

extern func_801E86A8_Struct D_801EAC0C;

extern s32 func_801C18CC();
s32 func_801E86A8(s32 arg0, s32 arg1) {
    func_801E86A8_Struct sp1C;

    sp1C = D_801EAC0C;
    func_801C18CC(1, (void *) &sp1C);
    return 0x29;
}



s32 func_801E86F8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x29;
    }
    return 0x2A;
}


s32 func_801E8728(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x2B;
}


typedef struct func_801E8750_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8750_Struct;

extern func_801E8750_Struct D_801EAC18;

extern s32 func_801C18CC();
s32 func_801E8750(s32 arg0, s32 arg1) {
    func_801E8750_Struct sp18;

    sp18 = D_801EAC18;
    func_801C18CC(2, &sp18);
    return 0x2C;
}



s32 func_801E87B8(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x2C;
    }
    return 0x2D;
}



s32 func_801E87E8(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801E9A8C);
    return 46;
}



s32 func_801E881C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x2F;
    }
    return 0x2E;
}


s32 func_801E884C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x30;
}


typedef struct func_801E8874_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8874_Struct;

extern func_801E8874_Struct D_801EAC30;

extern s32 func_801C18CC();
s32 func_801E8874(s32 arg0, s32 arg1) {
    func_801E8874_Struct sp18;

    sp18 = D_801EAC30;
    func_801C18CC(2, &sp18);
    return 0x31;
}



s32 func_801E88DC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x31;
    }
    return 0x32;
}


s32 func_801E890C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x33;
}


typedef struct func_801E8934_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8934_Struct;

extern func_801E8934_Struct D_801EAC48;

extern s32 func_801C18CC();
s32 func_801E8934(s32 arg0, s32 arg1) {
    func_801E8934_Struct sp1C;

    sp1C = D_801EAC48;
    func_801C18CC(1, (void *) &sp1C);
    return 0x34;
}



s32 func_801E8984(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x34;
    }
    return 0x35;
}



s32 func_801E89B4(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801E9F6C);
    return 54;
}



s32 func_801E89E8(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x37;
    }
    return 0x36;
}


s32 func_801E8A18(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x38;
}


typedef struct func_801E8A40_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8A40_Struct;

extern func_801E8A40_Struct D_801EAC54;

extern s32 func_801C18CC();
s32 func_801E8A40(s32 arg0, s32 arg1) {
    func_801E8A40_Struct sp1C;

    sp1C = D_801EAC54;
    func_801C18CC(1, &sp1C);
    return 0x39;
}



s32 func_801E8A90(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x39;
    }
    return 0x3A;
}


s32 func_801E8AC0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3B;
}


typedef struct func_801E8AE8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8AE8_Struct;

extern func_801E8AE8_Struct D_801EAC60;

extern s32 func_801C18CC();
s32 func_801E8AE8(s32 arg0, s32 arg1) {
    func_801E8AE8_Struct sp1C;

    sp1C = D_801EAC60;
    func_801C18CC(1, (void *) &sp1C);
    return 0x3C;
}



s32 func_801E8B38(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3C;
    }
    return 0x3D;
}


s32 func_801E8B68(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x3E;
}


typedef struct func_801E8B90_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8B90_Struct;

extern func_801E8B90_Struct D_801EAC6C;

extern s32 func_801C18CC();
s32 func_801E8B90(s32 arg0, s32 arg1) {
    func_801E8B90_Struct sp1C;

    sp1C = D_801EAC6C;
    func_801C18CC(1, (void *) &sp1C);
    return 0x3F;
}



s32 func_801E8BE0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x3F;
    }
    return 0x40;
}


s32 func_801E8C10(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x41;
}


typedef struct func_801E8C38_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8C38_Struct;

extern func_801E8C38_Struct D_801EAC78;

extern s32 func_801C18CC();
s32 func_801E8C38(s32 arg0, s32 arg1) {
    func_801E8C38_Struct sp18;

    sp18 = D_801EAC78;
    func_801C18CC(2, (void *) &sp18);
    return 0x42;
}



s32 func_801E8CA0(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x42;
    }
    return 0x43;
}


s32 func_801E8CD0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x44;
}


typedef struct func_801E8CF8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801E8CF8_Struct;

extern func_801E8CF8_Struct D_801EAC90;

extern s32 func_801C18CC();
s32 func_801E8CF8(s32 arg0, s32 arg1) {
    func_801E8CF8_Struct sp18;

    sp18 = D_801EAC90;
    func_801C18CC(2, &sp18);
    return 0x45;
}



s32 func_801E8D60(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x45;
    }
    return 0x46;
}


s32 func_801E8D90(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x47;
}


typedef struct func_801E8DB8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8DB8_Struct;

extern func_801E8DB8_Struct D_801EACA8;

extern s32 func_801C18CC();
s32 func_801E8DB8(s32 arg0, s32 arg1) {
    func_801E8DB8_Struct sp1C;

    sp1C = D_801EACA8;
    func_801C18CC(1, &sp1C);
    return 0x48;
}



s32 func_801E8E08(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x48;
    }
    return 0x49;
}



s32 func_801E8E38(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801EA120);
    return 74;
}



s32 func_801E8E6C(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x4B;
    }
    return 0x4A;
}


s32 func_801E8E9C(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4C;
}


typedef struct func_801E8EC4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8EC4_Struct;

extern func_801E8EC4_Struct D_801EACB4;

extern s32 func_801C18CC();
s32 func_801E8EC4(s32 arg0, s32 arg1) {
    func_801E8EC4_Struct sp1C;

    sp1C = D_801EACB4;
    func_801C18CC(1, (void *) &sp1C);
    return 0x4D;
}



s32 func_801E8F14(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x4D;
    }
    return 0x4E;
}


s32 func_801E8F44(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x4F;
}


typedef struct func_801E8F6C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8F6C_Struct;

extern func_801E8F6C_Struct D_801EACC0;

extern s32 func_801C18CC();
s32 func_801E8F6C(s32 arg0, s32 arg1) {
    func_801E8F6C_Struct sp1C;

    sp1C = D_801EACC0;
    func_801C18CC(1, (void *) &sp1C);
    return 0x50;
}



s32 func_801E8FBC(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x50;
    }
    return 0x51;
}


s32 func_801E8FEC(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x52;
}


typedef struct func_801E9014_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E9014_Struct;

extern func_801E9014_Struct D_801EACCC;

extern s32 func_801C18CC();
s32 func_801E9014(s32 arg0, s32 arg1) {
    func_801E9014_Struct sp1C;

    sp1C = D_801EACCC;
    func_801C18CC(1, (void *) &sp1C);
    return 0x53;
}



s32 func_801E9064(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x53;
    }
    return 0x54;
}


s32 func_801E9094(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x55;
}


typedef struct func_801E90BC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E90BC_Struct;

extern func_801E90BC_Struct D_801EACD8;

extern s32 func_801C18CC();
s32 func_801E90BC(s32 arg0, s32 arg1) {
    func_801E90BC_Struct sp1C;

    sp1C = D_801EACD8;
    func_801C18CC(1, &sp1C);
    return 0x56;
}



s32 func_801E910C(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x56;
    }
    return 0x57;
}



s32 func_801E913C(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801EA324);
    return 88;
}



s32 func_801E9170(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x59;
    }
    return 0x58;
}


s32 func_801E91A0(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5A;
}


typedef struct func_801E91C8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E91C8_Struct;

extern func_801E91C8_Struct D_801EACE4;

extern s32 func_801C18CC();
s32 func_801E91C8(s32 arg0, s32 arg1) {
    func_801E91C8_Struct sp1C;

    sp1C = D_801EACE4;
    func_801C18CC(1, (void *) &sp1C);
    return 0x5B;
}



s32 func_801E9218(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x5B;
    }
    return 0x5C;
}


s32 func_801E9248(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x5D;
}


typedef struct func_801E9270_Struct {
    s32 w[9];
} func_801E9270_Struct;

s32 func_801C18CC(s32 arg0, func_801E9270_Struct *arg1);
extern func_801E9270_Struct D_801EACF0;

s32 func_801E9270(s32 arg0, s32 arg1) {
    func_801E9270_Struct sp1C;

    sp1C = D_801EACF0;
    func_801C18CC(3, &sp1C);
    return 94;
}



s32 func_801E92D4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x5E;
    }
    return 0x5F;
}



s32 func_801E9304(s32 arg0, s32 arg1) {
    func_8038CB60(0.0f, D_801EA47C);
    return 96;
}



s32 func_801E9338(s32 arg0, s32 arg1) {
    if (func_8038CBF0() != 0) {
        return 0x61;
    }
    return 0x60;
}


s32 func_801E9368(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x62;
}


typedef struct func_801E9390_Struct {
    s32 w[9];
} func_801E9390_Struct;

extern func_801E9390_Struct D_801EAD14;

s32 func_801E9390(s32 arg0, s32 arg1) {
    func_801E9390_Struct sp1C;

    sp1C = D_801EAD14;
    func_801C18CC(3, &sp1C);
    return 99;
}



s32 func_801E93F4(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0x63;
    }
    return 0x64;
}


s32 func_801E9424(s32 arg0, s32 arg1) {
    func_801C1974();
    return 0x65;
}


s32 func_801E944C(s32 arg0, s32 arg1) {
    return 102;
}


s32 func_801E945C(s32 arg0, s32 arg1) {
    return 102;
}











/* Readonly constants retained after the last ASM donor became C. */

/* hh-owned-pool func_801E1DD8 801EB2D4 801EB2F8 */
/* hh-owned-pool func_801E1EE8 801EB2F8 801EB320 */
/* hh-owned-pool func_801E1FCC 801EB320 801EB330 */
/* hh-owned-pool func_801E20DC 801EB330 801EB33C */
/* hh-owned-pool func_801E21B8 801EB33C 801EB350 */
/* hh-owned-pool func_801E2280 801EB350 801EB368 */
/* hh-owned-pool func_801E23B4 801EB368 801EB37C */
/* hh-owned-pool func_801E24C0 801EB37C 801EB384 */
/* hh-owned-pool func_801E25C8 801EB384 801EB398 */
/* hh-owned-pool func_801E26D4 801EB398 801EB3A0 */
/* hh-owned-pool func_801E4EC4 801EB3A0 801EB3A8 */
/* hh-owned-pool func_801E4FE8 801EB3A8 801EB3B0 */
/* hh-owned-pool func_801E54D4 801EB3B0 801EB3B4 */
/* hh-owned-pool func_801E63D8 801EB3B4 801EB3B8 */
/* hh-owned-pool func_801E6590 801EB3B8 801EB3C0 */
/* hh-owned-pool func_801E790C 801EB3C0 801EB3C8 */
/* hh-owned-pool func_801E7AEC 801EB3C8 801EB3D0 */

/* hh-layout-unit file046/801E1BE0 */
/* hh-placed-function func_801E1BE0 */
