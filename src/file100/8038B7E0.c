#include "common.h"

static const f32 func_8038BC00_speed[] = {33.2999992f};
extern f32 D_8038DCF0__func_8038BC00;

#define func_8038B838 func_8038B838__func_8038B7E0
#define func_8038B8FC func_8038B8FC__func_8038B7E0

extern s32 D_8038D850;
extern s32 D_8038D854;
extern s32 D_8038DD60;

void func_801BF6C4(s32 arg0);
void func_800058DC(s32 arg0, void *arg1);
extern void func_8038B838(s32 arg0, s32 arg1);
void func_8038B8FC(void);

void func_8038B7E0(s32 arg0, s32 arg1) {
    D_8038DD60 = 0;
    D_8038D850 = 0;
    D_8038D854 = 0;
    func_801BF6C4(2);
    func_8038B8FC();
    func_800058DC(arg0, func_8038B838);
}
#undef func_8038B838
#undef func_8038B8FC

#define func_8038B87C func_8038B87C__func_8038B838

extern s32 func_801BF968(void);
extern void func_8038B87C(s32 arg0, s32 arg1);

void func_8038B838(s32 arg0, s32 arg1) {
    D_8038DD60 = 1;
    if (func_801BF968() != 0) {
        func_800058DC(arg0, func_8038B87C);
    }
}
#undef func_8038B87C


extern void func_801BF850(void *arg0, s32 arg1, void *arg2);
extern u8 D_8038D810[];
extern u8 D_8038DD80[];

void func_8038B87C(s32 arg0, s32 arg1) {
    D_8038D850 = arg0;
    D_8038D854 = arg1;
    func_801BF850(D_8038D810, 2, D_8038DD80);
}



s32 func_8038B8C0(void) {
    return D_8038DD60;
}

#define func_8038B8FC func_8038B8FC__func_8038B8CC
extern u8 D_8038DD68[];
void func_801C250C(void *);
void func_8038B8FC(void);

s32 func_8038B8CC(void) {
    func_801C250C(D_8038DD68);
    func_8038B8FC();
    return 1;
}
#undef func_8038B8FC


extern void func_801C2608(s32 arg0, void *arg1);

void func_8038B8FC(void) {
    func_801C2608(1, D_8038DD68);
}


void func_8038B924(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_8038B838 func_8038B838__func_8038B930
extern void func_8038B838(s32 arg0, s32 arg1);

void func_8038B930(s32 arg0, s32 arg1) {
    s32 temp = D_8038D850;

    func_800058DC(temp, (void *) func_8038B838);
}
#undef func_8038B838


void func_8038B964(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_8038B9DC func_8038B9DC__func_8038B970
#define func_8038BB6C func_8038BB6C__func_8038B970

extern void func_8038BB6C(void);
extern void func_8038B9DC(s32 arg0, s32 arg1);
extern s32 D_8038D86C;
extern s32 D_8038D870;
extern s32 D_8038D874;
extern s32 D_8038D8CC;
extern s32 D_8038D8D0;

void func_8038B970(s32 arg0, s32 arg1) {
    D_8038D86C = 0;
    D_8038D8CC = 0;
    D_8038D8D0 = 0;
    D_8038D870 = D_8038D874 = 0;
    func_801BF6C4(3);
    func_8038BB6C();
    func_800058DC(arg0, &func_8038B9DC);
}
#undef func_8038B9DC
#undef func_8038BB6C

#define func_8038BA20 func_8038BA20__func_8038B9DC

extern void func_8038BA20(s32 arg0, s32 arg1);

void func_8038B9DC(s32 arg0, s32 arg1) {
    D_8038D86C = 1;
    if (func_801BF968() != 0) {
        func_800058DC(arg0, func_8038BA20);
    }
}
#undef func_8038BA20


extern u8 D_8038D860[];
extern u8 D_8038E060[];

void func_8038BA20(s32 arg0, s32 arg1) {
    D_8038D8CC = arg0;
    D_8038D8D0 = arg1;
    func_801BF850(D_8038D860, 3, D_8038E060);
}



s32 func_8038BA64(void) {
    return D_8038D86C;
}



s32 func_8038BA70(void) {
    return ++D_8038D870 < 0x14;
}



s32 func_8038BA8C(void) {
    return ++D_8038D874 < 0x14;
}

#define func_8038BB6C func_8038BB6C__func_8038BAA8

void func_801C25B0(void *);
void func_8038BB6C(void);
extern u8 D_8038DD90[];
extern u8 D_8038DF70[];

s32 func_8038BAA8(void) {
    s32 i;
    u8 *p;

    if (D_8038D870 != 0) {
        i = 0;
        if (D_8038D870 > 0) {
            p = D_8038DD90;
            do {
                func_801C250C(p);
                i += 1;
                p += 0x18;
            } while (i < D_8038D870);
        }
        D_8038D870 = 0;
    }
    if (D_8038D874 != 0) {
        i = 0;
        if (D_8038D874 > 0) {
            p = D_8038DF70;
            do {
                func_801C25B0(p);
                i += 1;
                p += 0xC;
            } while (i < D_8038D874);
        }
        D_8038D874 = 0;
    }
    func_8038BB6C();
    return 1;
}
#undef func_8038BB6C


extern void func_801C26C4(s32, void *);

void func_8038BB6C(void) {
    D_8038D870 = 0;
    D_8038D874 = 0;
    func_801C2608(0x14, D_8038DD90);
    func_801C26C4(0x14, D_8038DF70);
}


void func_8038BBB4(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_8038B9DC func_8038B9DC__func_8038BBC0
extern void func_8038B9DC(s32 arg0, s32 arg1);
void func_8038B9DC(s32 arg0, s32 arg1);

void func_8038BBC0(s32 arg0, s32 arg1) {
    s32 temp = D_8038D8CC;

    func_800058DC(temp, (void *) func_8038B9DC);
}
#undef func_8038B9DC


void func_8038BBF4(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_8038BE98 func_8038BE98__func_8038BC00
#define func_8038C548 func_8038C548__func_8038BC00
extern struct func_8038BDC0_Glob D_801BBBF0;
extern s32 D_8038DB50;
extern s32 D_8038DB54;
void func_8038BE98(f32 arg0);
s32 func_8038C548(s32 arg0, s32 arg1);

extern s32 D_8038D8EC;
extern s32 D_8038D8F0;
extern s32 D_8038DB48;
extern s32 D_8038DB4C;

extern s32 D_8038E070;

#undef func_8038BE98
#undef func_8038C548
#define D_801BBBF0 D_801BBBF0__func_8038BC00_3d84507e
#define func_8038BE98 func_8038BE98__func_8038BC00_3d84507e
#define func_8038C548 func_8038C548__func_8038BC00_3d84507e
extern u8 D_801BBBF0[];
void func_8038BE98(f32 arg0);
s32 func_8038C548(s32 arg0, s32 arg1);



void func_8038BC00(void) {
    s32 i;

    D_8038D8EC = 0;
    D_8038DB48 = 0;
    D_8038DB4C = 0;
    func_8038C548(D_8038DB50, D_8038DB54);
    func_801BF6C4(0);
    D_8038D8F0 = 0;
    for (i = 0; i < 2; i++) {
        (&D_8038E070)[i * 16 + 4] = 0;
        (&D_8038E070)[i * 16 + 5] = 0;
        (&D_8038E070)[i * 16 + 6] = 0;
        (&D_8038E070)[i * 16 + 7] = 0;
        (&D_8038E070)[i * 16 + 8] = 0;
        (&D_8038E070)[i * 16 + 9] = 0;
        (&D_8038E070)[i * 16 + 10] = 0;
        (&D_8038E070)[i * 16 + 11] = 0;
        (&D_8038E070)[i * 16 + 12] = 0;
        (&D_8038E070)[i * 16 + 13] = 0;
        (&D_8038E070)[i * 16 + 14] = 0;
        (&D_8038E070)[i * 16 + 15] = 0;
        (&D_8038E070)[i * 16] = 0;
        (&D_8038E070)[i * 16 + 1] = 0;
        (&D_8038E070)[i * 16 + 2] = 0;
        (&D_8038E070)[i * 16 + 3] = 0;
    }
    *(f32 *)(D_801BBBF0 + 0x29C) = 10.0f;
    *(f32 *)(D_801BBBF0 + 0x2A0) = 2000.0f;
    func_8038BE98(D_8038DCF0__func_8038BC00);
    D_8038D8EC = 1;
}
#undef D_801BBBF0
#undef func_8038BE98
#undef func_8038C548
#define func_8038BE98 func_8038BE98__func_8038BC00
#define func_8038C548 func_8038C548__func_8038BC00
#undef func_8038BE98
#undef func_8038C548

#define func_8038C5D4 func_8038C5D4__func_8038BCE0
#define func_8038C600 func_8038C600__func_8038BCE0

extern s32 func_8038C5D4(void);
void func_8038C600(void);
extern u8 D_8038D8E0[];
extern u8 D_8038E0F0[];

void func_8038BCE0(void) {
    if (func_801BF968() != 0) {
        D_8038DB50 = 0;
        D_8038DB54 = 0;
        func_801BF850(D_8038D8E0, 0, D_8038E0F0);
        func_8038C600();
        func_8038C5D4();
    }
}
#undef func_8038C5D4
#undef func_8038C600



s32 func_8038BD3C(void) {
    return D_8038D8EC;
}


s32 func_8038BD48(void) {
    return 0x1;
}


struct func_8038BD50_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};

struct func_8038BD50_StructA {
    u8 pad[0x2C];
    struct func_8038BD50_StructB *unk2C;
};

struct func_8038BD50_StructG {
    u8 pad[0xE8];
    struct func_8038BD50_StructA *unkE8;
};

void func_8038BD50(f32 arg0, f32 arg1, f32 arg2) {
    ((struct func_8038BD50_StructG *) &D_801BBBF0)->unkE8->unk2C->unk30 = arg0;
    ((struct func_8038BD50_StructG *) &D_801BBBF0)->unkE8->unk2C->unk34 = arg1;
    ((struct func_8038BD50_StructG *) &D_801BBBF0)->unkE8->unk2C->unk38 = arg2;
}


struct func_8038BD88_Inner {
    u8 pad[0x3C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct func_8038BD88_Outer {
    u8 pad[0x2C];
    struct func_8038BD88_Inner *unk2C;
};

struct func_8038BD88_Glob {
    u8 pad[0xE8];
    struct func_8038BD88_Outer *unkE8;
};

void func_8038BD88(f32 arg0, f32 arg1, f32 arg2) {
    ((struct func_8038BD88_Glob *) &D_801BBBF0)->unkE8->unk2C->unk3C = arg0;
    ((struct func_8038BD88_Glob *) &D_801BBBF0)->unkE8->unk2C->unk40 = arg1;
    ((struct func_8038BD88_Glob *) &D_801BBBF0)->unkE8->unk2C->unk44 = arg2;
}


struct func_8038BDC0_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};

struct func_8038BDC0_Outer {
    u8 pad[0x2C];
    struct func_8038BDC0_Inner *unk2C;
};

struct func_8038BDC0_Glob {
    u8 pad[0xE8];
    struct func_8038BDC0_Outer *unkE8;
};


void func_8038BDC0(f32 arg0, f32 arg1, f32 arg2) {
    struct func_8038BDC0_Inner *temp_v0;

    temp_v0 = D_801BBBF0.unkE8->unk2C;
    temp_v0->unk30 = temp_v0->unk30 + arg0;
    temp_v0 = D_801BBBF0.unkE8->unk2C;
    temp_v0->unk34 = temp_v0->unk34 + arg1;
    temp_v0 = D_801BBBF0.unkE8->unk2C;
    temp_v0->unk38 = temp_v0->unk38 + arg2;
}


struct func_8038BE10_Inner {
    u8 pad[0x3C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

void func_8038BE10(f32 arg0, f32 arg1, f32 arg2) {
    struct func_8038BE10_Inner *temp_v0;

    temp_v0 = (struct func_8038BE10_Inner *) D_801BBBF0.unkE8->unk2C;
    temp_v0->unk3C = temp_v0->unk3C + arg0;
    temp_v0 = (struct func_8038BE10_Inner *) D_801BBBF0.unkE8->unk2C;
    temp_v0->unk40 = temp_v0->unk40 + arg1;
    temp_v0 = (struct func_8038BE10_Inner *) D_801BBBF0.unkE8->unk2C;
    temp_v0->unk44 = temp_v0->unk44 + arg2;
}


struct func_8038BE60_Inner {
    u8 pad[0x48];
    f32 unk48;
    f32 unk4C;
    f32 unk50;
};

void func_8038BE60(f32 arg0, f32 arg1, f32 arg2) {
    ((struct func_8038BE60_Inner *) D_801BBBF0.unkE8->unk2C)->unk48 = arg0;
    ((struct func_8038BE60_Inner *) D_801BBBF0.unkE8->unk2C)->unk4C = arg1;
    ((struct func_8038BE60_Inner *) D_801BBBF0.unkE8->unk2C)->unk50 = arg2;
}


struct func_8038BE98_Inner {
    u8 pad[0x1C];
    f32 unk1C;
};

struct func_8038BE98_Outer {
    u8 pad[0x2C];
    struct func_8038BE98_Inner *unk2C;
};

extern struct func_8038BE98_Outer *D_801BBCD8;

void func_8038BE98(f32 arg0) {
    D_801BBCD8->unk2C->unk1C = arg0;
}


struct func_8038BEAC_Inner {
    u8 pad[0x1C];
    f32 unk1C;
};

struct func_8038BEAC_Outer {
    u8 pad[0x2C];
    struct func_8038BEAC_Inner *unk2C;
};


void func_8038BEAC(void) {
    D_801BBCD8->unk2C->unk1C = 33.0f;
}


extern f32 D_801BBE8C;

void func_8038BEC8(f32 arg0) {
    D_801BBE8C = arg0;
}


void func_801C0D04(s32 a, s32 b);

void func_8038BED4(void) {
    func_801C0D04(0, 0x1F40);
}

#define D_801BBBF0 D_801BBBF0__func_8038BEF8
#define func_80034C24 func_80034C24__func_8038BEF8
#define func_801C0DE4 func_801C0DE4__func_8038BEF8
#define func_801C0EB0 func_801C0EB0__func_8038BEF8
#define func_801C0F18 func_801C0F18__func_8038BEF8

static const f64 func_8038BEF8_scale[] = {1000000.0};
extern u8 D_801BBBF0[];

struct func_8038BEF8_Struct {
    u8 pad[0x30];
    f32 f[6];
};
struct func_8038BEF8_StructO {
    u8 pad[0x2C];
    struct func_8038BEF8_Struct *p;
};
struct func_8038BEF8_StructG {
    u8 pad[0xE8];
    struct func_8038BEF8_StructO *o;
};
extern f64 func_80034C24();
extern s32 func_801C0DE4(s32 a, s32 b, f32 c);
extern void func_801C0EB0(s32 a, s32 b);
extern u64 func_801C0F18(s32 a, s32 b);
extern f64 D_8038DCF8__func_8038BEF8;

s32 func_8038BEF8(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13) {
    f32 t;

    if (func_801C0DE4(0, 0x1F40, arg1) != 0) {
        func_801C0EB0(0, 0x1F40);
        return 1;
    }
    if (func_801C0DE4(0, 0x1F40, arg0) != 0) {
        t = (f32)(func_80034C24(func_801C0F18(0, 0x1F40)) / D_8038DCF8__func_8038BEF8 - arg0) / (arg1 - arg0);
        ((struct func_8038BEF8_StructG *)&D_801BBBF0)->o->p->f[0] = (arg5 - arg2) * t + arg2;
        ((struct func_8038BEF8_StructG *)&D_801BBBF0)->o->p->f[1] = (arg6 - arg3) * t + arg3;
        ((struct func_8038BEF8_StructG *)&D_801BBBF0)->o->p->f[2] = (arg7 - arg4) * t + arg4;
        ((struct func_8038BEF8_StructG *)&D_801BBBF0)->o->p->f[3] = (arg11 - arg8) * t + arg8;
        ((struct func_8038BEF8_StructG *)&D_801BBBF0)->o->p->f[4] = (arg12 - arg9) * t + arg9;
        ((struct func_8038BEF8_StructG *)&D_801BBBF0)->o->p->f[5] = (arg13 - arg10) * t + arg10;
    }
    return 0;
}
#undef D_801BBBF0
#undef func_80034C24
#undef func_801C0DE4
#undef func_801C0EB0
#undef func_801C0F18



void func_8038C068(void) {
    func_801C0D04(0, 0x2328);
}


extern f64 func_80034C24();
extern s32 func_801C0DE4(s32 arg0, s32 arg1, f32 arg2);
extern void func_801C0EB0(s32 arg0, s32 arg1);
extern u64 func_801C0F18(s32 arg0, s32 arg1);

s32 func_8038C08C(f32 arg0, f32 arg1, f32 arg2, f32 arg3)
{
  f64 new_var;
  if (func_801C0DE4(0, 9000, arg1) != 0)
  {
    func_801C0EB0(0, 9000);
    return 1;
  }
  if (func_801C0DE4(0, 9000, arg0) != 0)
  {
    new_var = func_80034C24(func_801C0F18(0, 9000));
    D_801BBCD8->unk2C->unk1C = ((arg3 - arg2) * (((f32) ((new_var / 1000000.0) - ((f64) arg0))) / (arg1 - arg0))) + arg2;
  }
  return 0;
}



void func_8038C158(void) {
    func_801C0D04(0, 0x1F40);
}



#define D_801BBBF0 D_801BBBF0__func_8038C17C
#define D_8038DD08 D_8038DD08__func_8038C17C
#define func_801C0DE4 func_801C0DE4__func_8038C17C
#define func_801C0EB0 func_801C0EB0__func_8038C17C
#define func_801C0F18 func_801C0F18__func_8038C17C
#define func_8038BDC0_Glob func_8038BDC0_Glob__func_8038C17C
#define func_8038BDC0_Inner func_8038BDC0_Inner__func_8038C17C
#define func_8038BDC0_Outer func_8038BDC0_Outer__func_8038C17C
struct func_8038BDC0_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct func_8038BDC0_Outer {
    u8 pad[0x2C];
    struct func_8038BDC0_Inner *unk2C;
};
struct func_8038BDC0_Glob {
    u8 pad[0xE8];
    struct func_8038BDC0_Outer *unkE8;
};
extern struct func_8038BDC0_Glob D_801BBBF0;
extern s32 func_801C0DE4(s32 a, s32 b, f32 c);
extern void func_801C0EB0(s32 a, s32 b);
extern u64 func_801C0F18(s32 a, s32 b);


struct func_8038C17C_Struct { u8 pad[0x1C]; f32 unk1C; u8 pad2[0x10]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
struct func_8038C17C_Outer { u8 pad[0x2C]; struct func_8038C17C_Struct *unk2C; };
extern const f64 D_8038DD08;

s32 func_8038C17C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15) {
    f32 t;
    u64 r;

    if (func_801C0DE4(0, 0x1F40, arg1) != 0) {
        func_801C0EB0(0, 0x1F40);
        return 1;
    }
    if (func_801C0DE4(0, 0x1F40, arg0) != 0) {
        r = func_801C0F18(0, 0x1F40);
        t = (f32) ((func_80034C24(r) / D_8038DD08) - (f64) arg0) / (arg1 - arg0);
        ((struct func_8038C17C_Outer *)D_801BBBF0.unkE8)->unk2C->unk30 = (arg5 - arg2) * t + arg2;
        ((struct func_8038C17C_Outer *)D_801BBBF0.unkE8)->unk2C->unk34 = (arg6 - arg3) * t + arg3;
        ((struct func_8038C17C_Outer *)D_801BBBF0.unkE8)->unk2C->unk38 = (arg7 - arg4) * t + arg4;
        ((struct func_8038C17C_Outer *)D_801BBBF0.unkE8)->unk2C->unk3C = (arg11 - arg8) * t + arg8;
        ((struct func_8038C17C_Outer *)D_801BBBF0.unkE8)->unk2C->unk40 = (arg12 - arg9) * t + arg9;
        ((struct func_8038C17C_Outer *)D_801BBBF0.unkE8)->unk2C->unk44 = (arg13 - arg10) * t + arg10;
        ((struct func_8038C17C_Outer *)D_801BBBF0.unkE8)->unk2C->unk1C = (arg15 - arg14) * t + arg14;
    }
    return 0;
}
#undef D_801BBBF0
#undef D_8038DD08
#undef func_801C0DE4
#undef func_801C0EB0
#undef func_801C0F18
#undef func_8038BDC0_Glob
#undef func_8038BDC0_Inner
#undef func_8038BDC0_Outer


void func_801C1000(s32 a, s32 b);

void func_8038C30C(void) {
    func_801C1000(0, 0x20FC);
}


struct func_8038C330_StructB {
    u8 pad[0x1C];
    f32 unk1C;
    u8 pad2[0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct func_8038C330_StructA {
    u8 pad[0x2C];
    struct func_8038C330_StructB *unk2C;
};
struct func_8038C330_StructG {
    u8 pad[0xE8];
    struct func_8038C330_StructA *unkE8;
};
extern s32 func_801C1088(s32, s32, s32);
extern void func_801C10D8(s32, s32);
extern s32 func_801C1134(s32, s32);

s32 func_8038C330(u32 arg0, u32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15) {
    f32 t;
#define G ((struct func_8038C330_StructG *)&D_801BBBF0)
    if (func_801C1088(0, 0x20FC, arg0) != 0) {
        t = (f32)(u32)(func_801C1134(0, 0x20FC) - arg0) / (f32)(arg1 - arg0);
        G->unkE8->unk2C->unk30 = (arg5 - arg2) * t + arg2;
        G->unkE8->unk2C->unk34 = (arg6 - arg3) * t + arg3;
        G->unkE8->unk2C->unk38 = (arg7 - arg4) * t + arg4;
        G->unkE8->unk2C->unk3C = (arg11 - arg8) * t + arg8;
        G->unkE8->unk2C->unk40 = (arg12 - arg9) * t + arg9;
        G->unkE8->unk2C->unk44 = (arg13 - arg10) * t + arg10;
        G->unkE8->unk2C->unk1C = (arg15 - arg14) * t + arg14;
    }
    if (func_801C1088(0, 0x20FC, arg1) != 0) {
        func_801C10D8(0, 0x20FC);
        return 1;
    }
    return 0;
}







typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} func_8038C4D8_Struct;

void func_8038C4D8(s32 arg0, s32 arg1) {
    if (D_8038D8F0 < 8) {
        if (D_8038D8F0 != 0) {
            ((func_8038C4D8_Struct *)&D_8038E070)[D_8038D8F0 - 1].c = ((func_8038C4D8_Struct *)&D_8038E070)[D_8038D8F0 - 1].a;
            ((func_8038C4D8_Struct *)&D_8038E070)[D_8038D8F0 - 1].d = ((func_8038C4D8_Struct *)&D_8038E070)[D_8038D8F0 - 1].b;
        }
        D_8038D8F0++;
        ((func_8038C4D8_Struct *)&D_8038E070)[D_8038D8F0 - 1].a = arg0;
        ((func_8038C4D8_Struct *)&D_8038E070)[D_8038D8F0 - 1].b = 0;
    }
    D_8038DB48 = arg1;
}



void func_8038C53C(s32 arg0) {
    D_8038DB4C = arg0;
}


extern s32 func_8011AAF4(s32 *a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, s32 s15, s32 s16);
extern s32 D_8038DCB8[];

s32 func_8038C548(s32 arg0, s32 arg1) {
    func_8011AAF4(D_8038DCB8, 0x16E, arg0, 0, 1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -4.0f, 0.0f, 35.0f, -1, -1);
    return 1;
}


s32 func_8038C5D4(void) {
    return 0x1;
}


void func_8038C5DC(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void func_8038C5E8(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void func_8038C5F4(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_8038C778 func_8038C778__func_8038C600

struct func_8038C600_StructC {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct func_8038C600_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct func_8038C600_StructA {
    u8 pad[0x2C];
    struct func_8038C600_StructB *unk2C;
};

struct func_8038C600_StructG {
    u8 pad[0xE8];
    struct func_8038C600_StructA *unkE8;
};

struct func_8038C600_StructC *func_8038C778(void);

void func_8038C600(void) {
    struct func_8038C600_StructC *temp_v0;
    struct func_8038C600_StructB *temp_v1;
    struct func_8038C600_StructG *glob;
    f32 var_fv0;
    f32 temp_fv1;
    f32 temp_fa0;
    f32 temp_fa1;

    if ((D_8038D8F0 != 0) && (D_8038D8F0 < 9)) {
        temp_v0 = func_8038C778();
        var_fv0 = 1.0f;
        if (D_8038DB48 != 0) {
            glob = (struct func_8038C600_StructG *) &D_801BBBF0;
            temp_v1 = glob->unkE8->unk2C;
            temp_fv1 = temp_v1->unk3C - temp_v1->unk30;
            temp_fa0 = temp_v1->unk40 - temp_v1->unk34;
            temp_fa1 = temp_v1->unk44 - temp_v1->unk38;
            var_fv0 = ((temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0) + (temp_fa1 * temp_fa1)) / 400.0f;
        }
        if (temp_v0 != NULL) {
            glob = (struct func_8038C600_StructG *) &D_801BBBF0;
            glob->unkE8->unk2C->unk30 = glob->unkE8->unk2C->unk30 + (temp_v0->unk4 * var_fv0);
            glob->unkE8->unk2C->unk34 = glob->unkE8->unk2C->unk34 + (temp_v0->unk8 * var_fv0);
            glob->unkE8->unk2C->unk38 = glob->unkE8->unk2C->unk38 + (temp_v0->unkC * var_fv0);
            glob->unkE8->unk2C->unk3C = glob->unkE8->unk2C->unk3C + (temp_v0->unk4 * var_fv0);
            glob->unkE8->unk2C->unk40 = glob->unkE8->unk2C->unk40 + (temp_v0->unk8 * var_fv0);
            glob->unkE8->unk2C->unk44 = glob->unkE8->unk2C->unk44 + (temp_v0->unkC * var_fv0);
            *(s32 *) ((u8 *) &D_8038E070 + D_8038D8F0 * 0x10 - 0xC) += 1;
        }
    }
}
#undef func_8038C778


extern s32 func_8038C824(s32, s32);
extern s32 *D_8038DB34[];

struct func_8038C778_StructEntry {
    s32 a;
    s32 b;
    u8 pad[8];
};

struct func_8038C600_StructC *func_8038C778(void)
{
  s32 a;
  s32 b;
  s32 offset;
  s32 *base;
  struct func_8038C778_StructEntry *entry;
  if ((D_8038D8F0 > 0) && (D_8038D8F0 < 9))
  {
    entry = ((struct func_8038C778_StructEntry *) (&D_8038E070)) + D_8038D8F0;
    a = entry[-1].a;
    b = entry[-1].b;
    if (func_8038C824(a, b))
    {
      base = D_8038DB34[a];
      offset = b * 0x10;
      if ((*((s32 *) (((u8 *) base) + offset))) == 0)
      {
        base = D_8038DB34[a];
        return (struct func_8038C600_StructC *) (((u8 *) base) + offset);
      }
      D_8038D8F0--;
      return 0;
    }
  }
  return 0;
}




/* hh-block asm/nonmatchings/file100/8038B7E0/_ro_regular_7e14d51a76d607a3.s {"functions":[],"rodata":[[".rodata","asm/nonmatchings/file100/8038B7E0/func_8038C17C.s","D_8038DD08"]]} */
#pragma GLOBAL_ASM("asm/nonmatchings/file100/8038B7E0/_ro_regular_7e14d51a76d607a3.s")



s32 func_8038C824(s32 arg0, s32 arg1) {
    s32 count;

    count = 0;
    while (D_8038DB34[count] != NULL) {
        count++;
    }
    if (arg0 >= count) {
        return 0;
    }
    count = 0;
    while (D_8038DB34[arg0][count * 4] != 1) {
        count++;
    }
    count++;
    if (arg1 >= count) {
        return 0;
    }
    return 1;
}
void func_8038C8BC(void) {
}

void func_8038C8C4(void) {
}

/* hh-placed-function func_8038C824 */
/* hh-rodata-layout [32,[[0,0,16],[16,24,8],[24,16,8]]] */
