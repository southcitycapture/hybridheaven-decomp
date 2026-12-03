#include "common.h"

extern f32 D_80249A90;
extern f32 D_80249AA8;
extern f32 D_80249AAC;
extern f32 D_80249AB0;
extern f32 D_80249AB4;
extern f32 D_80249AB8;
extern f32 D_80249AD4;
extern f32 D_80249AD8;
extern f32 D_80249ADC;
extern f32 D_80249B10;
extern f32 D_80249B14;
extern f32 D_80249B18;
extern f64 D_80249A98;
extern f64 D_80249AF0;
extern f64 D_80249B00;
extern f64 D_80249B08;
extern s16 D_801BBD84;
extern s32 D_80006214();
extern s32 D_801BBC30[];
extern s32 D_801BBC40;
extern s32 func_8000522C(u16, s32);
extern s32 func_800178E8();
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801267B8(s32, s32);
extern s32 func_8012A564(void *, s32);
extern s32 func_8012C89C(void *, s32, s32, s32);
extern s32 func_80133A24(s32);
extern s32 func_80150584();
extern s8 D_801BBD76;
extern u8 D_80164F30[];
extern u8 D_801BCAE0[];
extern u8 D_8024577C[];
extern u8 D_802458E0[];
extern u8 D_80245AD0[];
extern u8 D_802498E8[];
extern u8 D_80249958[];
extern u8 D_80249994[];
extern u8 D_802499D0[];
#define func_802425F4 func_802425F4__decl
extern u8 func_802425F4[];
extern void *D_80171CEC[];
extern void func_80005670();
extern void func_80005700();
extern void func_800058DC(void *arg0, void *arg1);
extern void func_80005F6C();
extern void func_80006214();
extern void func_80017990(void *);
extern void func_80020744(s32);
extern void func_8012636C();
extern void func_801264D4(void *, s32, f32, f32, f32, s32);
extern void func_801268F4(s32);
extern void func_80126E88(s32, void *);
extern void func_80133980(s32, void *);
extern void func_801339D0(s32);
extern void func_801FBB30(void);
extern void func_802409AC();
extern void func_80240BE8();
extern void func_80240D00();
extern void func_80240D94();
#define func_80240DF4 func_80240DF4__decl
extern void func_80240DF4(void);
extern void func_80240F00(s32 arg0, s32 arg1);
extern void func_80240F0C();
extern void func_80240F4C();
extern void func_802410F4(u8 *arg0, void *arg1);
#define func_80241200 func_80241200__decl
extern void func_80241200(void);
extern void func_802412A8();
extern void func_802412FC();
extern void func_80241428(s32 arg0, s32 arg1);
extern void func_802414F8();
extern void func_802415D8(s32 arg0, s32 arg1);
extern void func_80241984();
extern void func_802419B4();
extern void func_80241AF0(u8 *arg0, s32 arg1);
extern void func_80241B88();
extern void func_80241D7C();
extern void func_80241F18();
extern void func_80241F88();
extern void func_80241FEC();
extern void func_80242064();
extern void func_802420C4();
extern void func_80242164();
extern void func_802421DC();
extern void func_8024224C();
extern void func_802422EC();
extern void func_80242364();
extern void func_802423C0();
extern void func_802424D8();

extern struct func_80241AF0_StructBBBF0 D_801BBBF0;

struct func_802408F0_Self {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    u8 pad2[0x8C - 0x38];
    void *unk8C;
};

void func_802408F0(struct func_802408F0_Self *arg0, s32 arg1) {
    if (func_80133A24(3) != 0) {
        func_80005700(arg0);
    }
    if (*(s32 *)((u8 *)&D_801BBBF0 + 0xE0) != 0) {
        *((u8 *)&D_801BBBF0 + 0x181) = 1;
        arg0->unk2C |= 0x8000;
        arg0->unk8C = (void *)func_80240F0C;
        if (func_801267B8((*(u16 *)*(void **)D_80171CEC[arg0->unk36] & 0x0FFFFFFF) & 0xFFFF, 0x3000) == 1) {
            func_800058DC(arg0, (void *)func_802409AC);
        }
    }
}


struct func_802409AC_StructY {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x24 - 0xC];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct func_802409AC_StructX {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    struct func_802409AC_StructY *unk30;
};
struct func_802409AC_StructP {
    struct func_802409AC_StructX *unk0;
    struct func_802409AC_StructX *unk4;
};
struct func_80240B84_Struct;
extern void func_80240B84(struct func_80240B84_Struct *arg0, s32 arg1);
extern u8 D_80245D68[], D_80245D7C[], D_80245DA4[], D_80164F40[], D_8017B388[], D_8017B7F8[];

void func_802409AC(s32 arg0, struct func_802409AC_StructP *arg1) {
    func_80005670(D_801BBC30[1], D_80245D7C);
    func_80005670(D_801BBC30[1], D_80245D68);
    func_80005670(D_801BBC40, D_80245DA4);
    func_80005F6C(arg0, D_80164F40);
    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_8012636C(arg0, 0);
    func_8012636C(arg0, 1);
    arg1->unk0->unk30->unk24 |= 0x100;
    arg1->unk0->unk30->unk30 = (u32)D_8017B7F8 | 0x40000000;
    arg1->unk0->unk30->unk48 = 0;
    arg1->unk0->unk30->unk49 = 0xFF;
    arg1->unk0->unk30->unk4A = 0;
    arg1->unk0->unk30->unk4B = 0x80;
    arg1->unk0->unk30->unk8 = -10.0f;
    arg1->unk4->unk24 = 0x80000600;
    arg1->unk4->unk30->unk24 |= 0x100;
    arg1->unk4->unk30->unk30 = (u32)D_8017B388 | 0x40000000;
    arg1->unk4->unk30->unk48 = 0;
    arg1->unk4->unk30->unk49 = 0xFF;
    arg1->unk4->unk30->unk4A = 0;
    arg1->unk4->unk30->unk8 = -55.0f;
    func_8012C89C((void *)arg0, 0, 0x80, 4);
    func_8012C89C((void *)arg0, 1, 0x80, 3);
    {
        extern void func_80133980();
        func_80133980(4);
    }
    func_800058DC((void *)arg0, (void *)func_80240B84);
}


struct func_80240B84_Struct {
    u8 pad[0x90];
    s16 unk90;
};


void func_80240B84(struct func_80240B84_Struct *arg0, s32 arg1) {
    if (func_8012A564(arg0, 0x41700000) != 0) {
        func_801FBB30();
        arg0->unk90 = 0x46;
        func_801268F4(0);
        func_801339D0(4);
        func_800058DC(arg0, &func_80240BE8);
    }
}



void func_80240BE8(s32 arg0, s32 arg1) {
    if (func_8011AAF4(D_802498E8, 0xE6, arg0, 0, 2, 1.0f, 668.0f, 35.0f, 179.0f, 1.5f, (673.0f), 18.0f, 249.0f, 0.0f, 35.0f, -1, -1) == 0) {
        func_80020744(0x1BF);
        *(s16 *)((u8 *)&D_801BBBF0 + 0x194) = 1;
        *(s16 *)((u8 *)&D_801BBBF0 + 0x192) = 4;
        *(s32 *)((u8 *)&D_801BBBF0 + 0xF10) = 0x03480017;
        *(s16 *)((u8 *)&D_801BBBF0 + 0xF0C) = 0;
        *(s16 *)((u8 *)&D_801BBBF0 + 0xF00) = 0x1000;
        *(f32 *)((u8 *)&D_801BBBF0 + 0xF08) = 6.5f;
        func_800058DC((void *)arg0, (void *)func_80240D00);
    }
}


struct func_80240D00_Inner {
    u8 pad[8];
    f32 unk8;
};
struct func_80240D00_Outer {
    u8 pad[0x30];
    struct func_80240D00_Inner *unk30;
};
struct func_80240D00_Struct0 {
    struct func_80240D00_Outer *unk0;
    struct func_80240D00_Outer *unk4;
};
struct func_80240D00_Self {
    u8 pad[0x90];
    s16 unk90;
};


void func_80240D00(struct func_80240D00_Self *arg0, struct func_80240D00_Struct0 *arg1) {
    struct func_80240D00_Inner *p;

    p = arg1->unk4->unk30;
    p->unk8 = (f32)((f64)p->unk8 + 0.5);
    if (arg0->unk90--) {
    } else {
        func_80020744(0x1C0);
        arg0->unk90 = 0x64;
        arg1->unk0->unk30->unk8 = 1.0f;
        func_800058DC(arg0, func_80240D94);
    }
}



struct func_80240D94_Inner {
    u8 pad[8];
    f32 unk8;
};

struct func_80240D94_Outer {
    u8 pad[0x30];
    struct func_80240D94_Inner *unk30;
};

struct func_80240D94_Self {
    u8 pad[0x90];
    s16 unk90;
};

void func_80240D94(struct func_80240D94_Self *arg0, struct func_80240D94_Outer **arg1) {
    s16 temp_v1;
    struct func_80240D94_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + (0.2));
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg0->unk90 = 0x64;
        func_800058DC(arg0, func_80240DF4);
    }
}

#undef func_80240DF4
#define D_80020744 D_80020744__func_80240DF4
#define D_80249AA0 D_80249AA0__func_80240DF4
#define func_80240E7C func_80240E7C__func_80240DF4
#define func_80240E7C_Struct0 func_80240E7C_Struct0__func_80240DF4
#define func_80240E7C_Struct1 func_80240E7C_Struct1__func_80240DF4
#define func_80240E7C_Struct2 func_80240E7C_Struct2__func_80240DF4
#define func_80240E7C_Struct3 func_80240E7C_Struct3__func_80240DF4
#define func_80241E64 func_80241E64__func_80240DF4
#define func_80241E64_Inner func_80241E64_Inner__func_80240DF4
#define func_80241E64_Msg func_80241E64_Msg__func_80240DF4
#define func_80241E64_Node func_80241E64_Node__func_80240DF4
#define func_80241E64_Self func_80241E64_Self__func_80240DF4
struct func_80240E7C_Struct2 {
    u8 pad[0x8];
    f32 unk8;
};
struct func_80240E7C_Struct1 {
    u8 pad[0x30];
    struct func_80240E7C_Struct2 *unk30;
};
struct func_80240E7C_Struct0 {
    u8 pad[0x4];
    struct func_80240E7C_Struct1 *unk4;
};
struct func_80240E7C_Struct3 {
    u8 pad[0x90];
    s16 unk90;
};
struct func_80241E64_Self {
    u8 pad[0x94];
    s16 unk94;
    u8 pad2[0x98 - 0x96];
    f32 unk98;
};
struct func_80241E64_Inner {
    u8 pad[0x4D];
    s8 unk4D;
};
struct func_80241E64_Node {
    u8 pad[0x30];
    struct func_80241E64_Inner *unk30;
};
struct func_80241E64_Msg {
    u8 pad[4];
    struct func_80241E64_Node *unk4;
};
extern void func_80240E7C(struct func_80240E7C_Struct3 *arg0, struct func_80240E7C_Struct0 *arg1);
extern void func_80241E64(struct func_80241E64_Self *arg0, struct func_80241E64_Msg *arg1);
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define extern CAT(EX_, __LINE__)
#define EX_4 extern
#define EX_5 extern
#define EX_6 extern
#define EX_7 extern
#define EX_8 extern
#define EX_9 extern
#define EX_10 extern
#define EX_11 extern
#define EX_44 extern
#define EX_45 extern
#define EX_46 extern
#define EX_47 extern
#define EX_49 extern
#define EX_50 extern
#define EX_51 extern
#define EX_52 extern
#define EX_58 extern
#define EX_59 extern
#define EX_60 extern
#define EX_61 extern
#define EX_62 extern
#define EX_64 extern
#define EX_65 extern
#define EX_66 extern
#define EX_67 extern
#define EX_85 extern
#define EX_86 extern
#define EX_88 extern
#define EX_89 extern
#define EX_103 extern
#define EX_104 extern
#define EX_138 extern
#define EX_139 extern
#define EX_147 extern
#define EX_149 extern
#define EX_150 extern
#define EX_152 extern
#define EX_153 extern
#define EX_156 extern
#define EX_161 extern
#define EX_194 extern
#define EX_204 extern
#define EX_207 extern
#define EX_209 extern
#define EX_210 extern
#define EX_212 extern
#define EX_213 extern
#define EX_214 extern
#define EX_215 extern
#define EX_254 extern
#define EX_255 extern
#define EX_257 extern
#define EX_263 extern
#define EX_268 extern
#define EX_316 extern
#define EX_317 extern
#define EX_318 extern
#define EX_352 extern
#define EX_353 extern
#define EX_354 extern
#define EX_355 extern
#define EX_356 extern
#define EX_374 extern
#define EX_375 extern
#define EX_376 extern
#define EX_399 extern
#define EX_400 extern
#define EX_401 extern
#define EX_402 static void ctx_k402(func_80241E64, ctx_y403)
#define EX_404 extern
#define EX_424 extern
#define EX_425 extern
#define EX_426 extern
#define EX_427 extern
#define EX_433 extern
#define EX_451 extern
#define EX_475 extern
#define EX_476 extern
#define EX_497 extern
#define EX_499 extern
#define EX_519 extern
#define EX_520 extern
#define EX_522 extern
#define EX_543 extern
#define EX_567 extern
#define EX_568 extern
#define EX_594 extern
#define EX_595 extern
#define EX_603 extern
#define EX_604 extern
#define EX_605 extern
#define EX_606 extern
#define EX_607 extern
#define EX_616 extern
#define EX_617 extern
#define EX_618 extern
#define EX_628 extern
#define EX_630 extern
#define DC_376 func_80241D7C
#define DC_403 (*ctx_y403)(void); {} void func_80241D7C
#undef extern

extern f64 D_80249AA0;
extern void D_80020744(s32, void *, s32);

void func_80240DF4(struct func_80240D94_Self *arg0, struct func_80240D94_Outer **arg1, s32 arg2) {
    s32 temp_v1;

    (*arg1)->unk30->unk8 -= (0.2);
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        (*arg1)->unk30->unk8 = -10.0f;
        arg0->unk90 = 0x46;
        D_80020744(0x6B2, arg1, arg2);
        func_800058DC(arg0, func_80240E7C);
    }
}
#undef CAT2
#undef CAT
#undef EX_4
#undef EX_5
#undef EX_6
#undef EX_7
#undef EX_8
#undef EX_9
#undef EX_10
#undef EX_11
#undef EX_44
#undef EX_45
#undef EX_46
#undef EX_47
#undef EX_49
#undef EX_50
#undef EX_51
#undef EX_52
#undef EX_58
#undef EX_59
#undef EX_60
#undef EX_61
#undef EX_62
#undef EX_64
#undef EX_65
#undef EX_66
#undef EX_67
#undef EX_85
#undef EX_86
#undef EX_88
#undef EX_89
#undef EX_103
#undef EX_104
#undef EX_138
#undef EX_139
#undef EX_147
#undef EX_149
#undef EX_150
#undef EX_152
#undef EX_153
#undef EX_156
#undef EX_161
#undef EX_194
#undef EX_204
#undef EX_207
#undef EX_209
#undef EX_210
#undef EX_212
#undef EX_213
#undef EX_214
#undef EX_215
#undef EX_254
#undef EX_255
#undef EX_257
#undef EX_263
#undef EX_268
#undef EX_316
#undef EX_317
#undef EX_318
#undef EX_352
#undef EX_353
#undef EX_354
#undef EX_355
#undef EX_356
#undef EX_374
#undef EX_375
#undef EX_376
#undef EX_399
#undef EX_400
#undef EX_401
#undef EX_402
#undef EX_404
#undef EX_424
#undef EX_425
#undef EX_426
#undef EX_427
#undef EX_433
#undef EX_451
#undef EX_475
#undef EX_476
#undef EX_497
#undef EX_499
#undef EX_519
#undef EX_520
#undef EX_522
#undef EX_543
#undef EX_567
#undef EX_568
#undef EX_594
#undef EX_595
#undef EX_603
#undef EX_604
#undef EX_605
#undef EX_606
#undef EX_607
#undef EX_616
#undef EX_617
#undef EX_618
#undef EX_628
#undef EX_630
#undef DC_376
#undef DC_403
#undef D_80020744
#undef D_80249AA0
#undef func_80240E7C
#undef func_80240E7C_Struct0
#undef func_80240E7C_Struct1
#undef func_80240E7C_Struct2
#undef func_80240E7C_Struct3
#undef func_80241E64
#undef func_80241E64_Inner
#undef func_80241E64_Msg
#undef func_80241E64_Node
#undef func_80241E64_Self
#define func_80240DF4 func_80240DF4__decl



struct func_80240E7C_Struct2 {
    u8 pad[0x8];
    f32 unk8;
};

struct func_80240E7C_Struct1 {
    u8 pad[0x30];
    struct func_80240E7C_Struct2 *unk30;
};

struct func_80240E7C_Struct0 {
    u8 pad[0x4];
    struct func_80240E7C_Struct1 *unk4;
};

struct func_80240E7C_Struct3 {
    u8 pad[0x90];
    s16 unk90;
};

void func_80240E7C(struct func_80240E7C_Struct3 *arg0, struct func_80240E7C_Struct0 *arg1)
{
  s16 temp_v1;
  int new_var;
  struct func_80240E7C_Struct2 *temp_v0;
  struct func_80240E7C_Struct3 *temp_a3;
  temp_a3 = arg0;
  temp_v0 = arg1->unk4->unk30;
  new_var = 0;
  arg1->unk4->unk30->unk8 = (f32) (((f64) temp_v0->unk8) - 0.5);
  temp_v1 = temp_a3->unk90;
  temp_a3->unk90 = temp_v1 - 1;
  if (temp_v1 == new_var)
  {
    arg1->unk4->unk30->unk8 = -60.0f;
    func_80133980(1, arg1);
    func_800058DC(temp_a3, func_80240F00);
  }
}


void func_80240F00(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


struct func_80240F0C_Self {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x8C - 0x30];
    void (*unk8C)(void);
    f32 unk90;
};

struct func_80240F0C_Node {
    u8 pad0[0x22];
    u8 unk22;
};

struct func_80240F0C_Pair {
    struct func_80240F0C_Node *unk0;
    struct func_80240F0C_Node *unk4;
};


void func_80240F0C(struct func_80240F0C_Self *arg0, struct func_80240F0C_Pair *arg1) {
    D_801BBD76 = 1;
    arg0->unk2C = 0x8000;
    arg1->unk0->unk22 = 0;
    arg1->unk4->unk22 = 0;
    arg0->unk8C = func_80240F4C;
    arg0->unk90 = 5.0f;
}


struct func_80240F4C_Self {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    f32 unk90;
};


#define func_80240F4C_Self func_80240F4C_Self__func_80240F4C

struct func_80240F4C_Self {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    f32 unk90;
};

void func_80240F4C(struct func_80240F4C_Self *arg0, s32 arg1)
{
  s32 var_v0;
  D_801BBD76 = 1;
  ;
  var_v0 = 0;
  if (arg0->unk90 != 0.0f)
  {
    var_v0 = 1;
  }
  arg0->unk90 = arg0->unk90 - 1.0f;
  if (var_v0 == 0)
  {
    func_80126E88(((*((u16 *) (*((void **) D_80171CEC[arg0->unk36])))) & 0x0FFFFFFF) & 0xFFFF, arg0);
    func_80005700(arg0);
  }
}
#undef func_80240F4C_Self

extern u8 D_80164F40[];
struct func_80240FE8_Self { u8 pad[0x2C]; s32 unk2C; };
void func_80240FE8(struct func_80240FE8_Self *arg0, struct func_80240D94_Outer **arg1) {
    struct func_80240D94_Inner *t;
    func_80005F6C(arg0, D_80164F40);
    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_801264D4(arg0, 0, 676.3f, 0.0f, (334.8f), 0);
    func_801264D4(arg0, 1, 676.3f, 0.0f, (334.8f), 0);
    arg0->unk2C |= 0x20;
    func_8012C89C(arg0, 0, 0x80, 0);
    func_8012C89C(arg0, 1, 0x80, 2);
    t = (*arg1)->unk30;
    t->unk8 = t->unk8 + 1.0;
    func_800058DC(arg0, (void *)func_802410F4);
}


struct func_802411A8_Self;
struct func_802411A8_Outer;
void func_802411A8(struct func_802411A8_Self *arg0, struct func_802411A8_Outer **arg1);

void func_802410F4(u8 *arg0, void *arg1) {
    u8 *v0;
    u8 *v1;

    if (func_80133A24(1) != 0) {
        *(s16 *)(arg0 + 0x90) = 0xF;
        func_80020744(0x1C3);
        v0 = (u8 *) &D_801BBBF0;
        v1 = *(u8 **)(v0 + 0xE0);
        *(s16 *)(v0 + 0x194) = 1;
        *(s16 *)(v0 + 0x192) = 6;
        *(f32 *)(v0 + 0x198) = (f32) *(f32 *)(*(u8 **)(v1 + 0x2C) + 4);
        *(f32 *)(v0 + 0x1A0) = (f32) *(f32 *)(*(u8 **)(v1 + 0x2C) + 0xC);
        *(f32 *)(v0 + 0xF14) = D_80249AB0;
        *(f32 *)(v0 + 0xF18) = 332.0f;
        *(s16 *)(v0 + 0xF00) = 0x1100;
        *(f32 *)(v0 + 0xF04) = 1.0f;
        *(f32 *)(v0 + 0xF08) = 1.0f;
        func_800058DC(arg0, (void *) func_802411A8);
    }
}



struct func_802411A8_Inner {
    u8 pad[8];
    f32 unk8;
};

struct func_802411A8_Outer {
    u8 pad[0x30];
    struct func_802411A8_Inner *unk30;
};

struct func_802411A8_Self {
    u8 pad[0x90];
    s16 unk90;
};

void func_802411A8(struct func_802411A8_Self *arg0, struct func_802411A8_Outer **arg1) {
    struct func_802411A8_Inner *temp_v0;
    s16 temp_v1;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 2.0f;
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg0->unk90 = 0x40;
        func_800058DC(arg0, func_80241200);
    }
}

#undef func_80241200
#define func_800058DC func_800058DC__func_80241200
#define func_80020744 func_80020744__func_80241200
#define func_80133980 func_80133980__func_80241200
#define func_80241264 func_80241264__func_80241200
#define func_80241264_Struct func_80241264_Struct__func_80241200
struct func_80241264_Struct {
    u8 pad[0x90];
    s16 unk90;
};
extern void func_80241264(struct func_80241264_Struct *arg0, s32 arg1);
#define func_80241200 func_80241200_ctx_decl
#undef func_80241200

struct func_80241200_Sub {
    u8 pad0[0x12];
    s16 unk12;
};

struct func_80241200_Node {
    u8 pad0[0x30];
    struct func_80241200_Sub *unk30;
};

struct func_80241200_Outer {
    u8 pad0[4];
    struct func_80241200_Node *unk4;
};

struct func_80241200_Obj {
    u8 pad0[0x90];
    s16 unk90;
};

void func_80241200(struct func_80241200_Obj *arg0, struct func_80241200_Outer *arg1)
{
  struct func_80241200_Sub *temp_v0;
  void *temp_a3;
  s16 temp_v1;
  temp_a3 = arg0;
  temp_v0 = arg1->unk4->unk30;
  temp_v0->unk12 += 0x40;
  temp_v1 = arg0->unk90;
  arg0->unk90 = temp_v1 - 1;
  if ((temp_v1 * (((((0 & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu)) == temp_v1)
  {
    func_80020744(0x1C5);
    func_80133980(2);
    func_800058DC(temp_a3, (void *) func_80241264);
  }
}
#undef func_800058DC
#undef func_80020744
#undef func_80133980
#undef func_80241264
#undef func_80241264_Struct
#define func_80241200 func_80241200__decl



struct func_80241264_Struct {
    u8 pad[0x90];
    s16 unk90;
};

void func_80241264(struct func_80241264_Struct *arg0, s32 arg1) {
    if (func_80133A24(3) != 0) {
        arg0->unk90 = 0x20;
        func_800058DC(arg0, func_802412A8);
    }
}


struct func_802412A8_Struct {
    u8 pad[0x90];
    s16 unk90;
};


void func_802412A8(struct func_802412A8_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk90 = 0x3F;
        func_80020744(0x1C4);
        func_800058DC(arg0, func_802412FC);
    }
}


void func_802412FC(struct func_80240D94_Self *arg0, struct func_802409AC_StructP *arg1)
{
  s32 t;
  func_8011AAF4(D_80249958, 0x182, (s32) arg0, 0, 2, 1.0f, 600.0f, 52.0f, 195.0f, 1.0f, 640.0f, 33.0f, 253.0f, 0.0f, 35.0f, -1, -1);
  ((s16 *) arg1->unk4->unk30)[9] -= 0x40;
  arg1->unk0->unk30->unk8 += 0.5;
  t = arg0->unk90;
  arg0->unk90 = arg0->unk90 - 1;
  if (t == 0)
  {
    func_80020744(0x1C6);
    func_800058DC(arg0, func_80241428);
  }
}



void func_80241428(s32 arg0, s32 arg1) {
    if (func_8011AAF4(D_80249994, 0x18E, arg0, 0, 2, 1.0f, 600.0f, 52.0f, 195.0f, 1.0f, 640.0f, 33.0f, 253.0f, 0.0f, 35.0f, -1, -1) == 0) {
        func_800058DC((void *) arg0, (void *) func_802414F8);
    }
}



void func_802414F8(s32 arg0, s32 arg1) {
    func_8011AAF4(D_802499D0, 0x198, arg0, 2, 1, 0.0f, (6.7e+02f), 21.0f, 248.0f, 0.0f, (677.0f), 18.0f, 318.0f, 0.0f, 35.0f, -1, -1);
    D_801BBD84 = 2;
    {
        extern void func_80133980();
        func_80133980(4);
    }
    func_801FBB20();
    func_800058DC((void *)arg0, (void *)&func_802415D8);
}


void func_802415D8(s32 arg0, s32 arg1) {
    if (func_80150584() != 0) {
        func_80005700(arg0);
    }
}

#define func_80241948 func_80241948__func_8024160C
extern void func_80241948(s32 arg0, s32 arg1);

struct func_8024160C_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad1[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
};
struct func_8024160C_StructB {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    struct func_8024160C_StructC *unk30;
};
struct func_8024160C_StructA {
    struct func_8024160C_StructB *unk0;
    struct func_8024160C_StructB *unk4;
    struct func_8024160C_StructB *unk8;
};
struct func_8024160C_Self {
    u8 pad[0x2C];
    s32 unk2C;
};
extern u8 D_8017B7A0[];
extern u8 D_8017B850[];
extern u8 D_8017B8A0[];
extern f32 D_80249ABC;
extern f32 D_80249AC0;
extern f32 D_80249AC4;
extern f32 D_80249AC8;
extern f32 D_80249ACC;
extern f32 D_80249AD0;

void func_8024160C(struct func_8024160C_Self *arg0, struct func_8024160C_StructA *arg1)
{
  f32 fs0;
  f32 k;
  func_80005F6C(arg0, D_80164F40);
  func_80005F6C(arg0, D_80164F40);
  func_80005F6C(arg0, D_80164F40);
  func_80006214(arg0);
  fs0 = D_80249ABC;
  func_801264D4(arg0, 0, fs0, 15.0f, D_80249AC0, 0);
  func_801264D4(arg0, 1, fs0, 15.0f, D_80249AC4, 0);
  func_801264D4(arg0, 2, fs0, 15.0f, D_80249AC8, 0);
  k = D_80249ACC;
  arg0->unk2C |= 0x20;
  if (1)
  {
    arg1->unk0->unk24 = 0x80000600;
    arg1->unk0->unk30->unk24 |= 0x100;
    arg1->unk0->unk30->unk30 = ((u32) D_8017B7A0) | 0x40000000;
    arg1->unk0->unk30->unk48 = 0;
    arg1->unk0->unk30->unk49 = 0xFF;
    arg1->unk0->unk30->unk4A = 0;
    arg1->unk0->unk30->unk18 = k;
    arg1->unk0->unk30->unk1C = k;
    arg1->unk0->unk30->unk20 = k;
    arg1->unk0->unk30->unk4 = fs0;
    arg1->unk0->unk30->unk8 = 23.0f;
    arg1->unk0->unk30->unkC = 340.0f;
    arg1->unk0->unk30->unk10 = 0x1000;
    arg1->unk4->unk24 = 0x80000600;
    arg1->unk4->unk30->unk24 |= 0x4100;
    arg1->unk4->unk30->unk30 = ((u32) D_8017B8A0) | 0x40000000;
    arg1->unk4->unk30->unk4C = 2;
  }
  arg1->unk4->unk30->unk48 = 0;
  arg1->unk4->unk30->unk49 = 0xFF;
  arg1->unk4->unk30->unk4A = 0;
  arg1->unk4->unk30->unk18 = k;
  arg1->unk4->unk30->unk1C = k;
  arg1->unk4->unk30->unk20 = k;
  arg1->unk4->unk30->unk4 = fs0;
  arg1->unk4->unk30->unk8 = 23.0f;
  arg1->unk4->unk30->unkC = 340.0f;
  arg1->unk4->unk30->unk10 = 0x1000;
  arg1->unk8->unk24 = 0x80000600;
  arg1->unk8->unk30->unk24 |= 0x100;
  arg1->unk8->unk30->unk30 = ((u32) D_8017B850) | 0x40000000;
  arg1->unk8->unk30->unk48 = 0;
  arg1->unk8->unk30->unk49 = 0xFF;
  arg1->unk8->unk30->unk4A = 0;
  arg1->unk8->unk30->unk4B = 0x30;
  arg1->unk8->unk30->unk4 = fs0;
  arg1->unk8->unk30->unk8 = 25.0f;
  arg1->unk8->unk30->unkC = D_80249AD0;
  func_8012C89C(arg0, 2, 0x80, 5);
  func_800058DC(arg0, func_80241948);
}
#undef func_80241948



void func_80241948(s32 arg0, s32 arg1) {
    if (func_80133A24(2) != 0) {
        func_800058DC(arg0, func_80241984);
    }
}


struct func_80241984_Struct {
    u8 pad[0x94];
    s16 unk94;
};


void func_80241984(struct func_80241984_Struct *arg0, s32 arg1) {
    arg0->unk94 = 0xA;
    func_800058DC(arg0, func_802419B4);
}

#define D_801BBBF0 D_801BBBF0__func_802419B4
#define func_80241AF0_StructBBBF0 func_80241AF0_StructBBBF0__func_802419B4
typedef struct func_80241AF0_StructBBBF0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad2[0xF04 - 0xF02];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
} func_80241AF0_StructBBBF0;
extern struct func_80241AF0_StructBBBF0 D_801BBBF0;


struct func_802419B4_Struct {
    u8 pad[0x94];
    s16 unk94;
};

void func_802419B4(struct func_802419B4_Struct *arg0, s32 arg1) {
    s16 temp;

    temp = arg0->unk94;
    arg0->unk94 = temp - 1;
    if (temp != 0) {
        return;
    } else {
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unk192 = 4;
        D_801BBBF0.unkF10 = 0x03480010;
        D_801BBBF0.unkF0C = 0;
        D_801BBBF0.unkF00 = 0x1000;
        D_801BBBF0.unkF08 = 4.0f;
        arg0->unk94 = 0x14;
        func_800058DC(arg0, func_80241AF0);
        return;
    }
}
#undef D_801BBBF0
#undef func_80241AF0_StructBBBF0

void func_80241A30(void) {
}


/* context.h declarations used by this function (same types, struct body stays in context.h) */
struct func_80241AF0_StructBBBF0;


struct func_80241A38_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[4];
    f32 unkC;
};

struct func_80241A38_Outer {
    u8 pad[0x2C];
    struct func_80241A38_Inner *unk2C;
};

struct func_80241A38_Globals {
    u8 pad[0xE0];
    struct func_80241A38_Outer *unkE0;
};

struct func_80241A38_Bbbf0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    u8 pad1[0xF00 - 0x196];
    s16 unkF00;
    u8 pad2[0xF08 - 0xF02];
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
};

struct func_80241A38_Obj {
    u8 pad[0x94];
    s16 unk94;
};

void func_80241A38(struct func_80241A38_Obj *arg0, s32 arg1) {
    struct func_80241A38_Inner *temp_v0;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_v0 = ((struct func_80241A38_Globals *)&D_801BBBF0)->unkE0->unk2C;
    temp_fv0 = D_80249AD4 - temp_v0->unk4;
    temp_fv1 = 332.0f - temp_v0->unkC;
    if (!(((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)) > 400.0f)) {
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unk194 = 1;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unk192 = 4;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unkF08 = 3.0f;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unkF10 = 0x03480017;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unkF0C = 0;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unkF00 = 0x1000;
        arg0->unk94 = 0x64;
        func_800058DC(arg0, (void *)func_80241AF0);
    }
}


typedef struct func_80241AF0_StructBBBF0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad2[0xF04 - 0xF02];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
} func_80241AF0_StructBBBF0;


#define D_801BBBF0 D_801BBBF0__func_80241AF0
#define func_80241AF0_StructBBBF0 func_80241AF0_StructBBBF0__func_80241AF0
#define func_80241B88 func_80241B88__func_80241AF0

typedef struct func_80241AF0_StructBBBF0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad2[0xF04 - 0xF02];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
} func_80241AF0_StructBBBF0;

extern struct func_80241AF0_StructBBBF0 D_801BBBF0;
extern void func_80241B88();

void func_80241AF0(u8 *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = *(s16 *)(arg0 + 0x94);
    *(s16 *)(arg0 + 0x94) = temp_v0 - 1;
    if (temp_v0 == 0) {
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unk192 = 2;
        D_801BBBF0.unk198 = (677.0f);
        D_801BBBF0.unk1A0 = 332.0f;
        D_801BBBF0.unkF04 = (0.3f);
        D_801BBBF0.unkF08 = 1.0f;
        D_801BBBF0.unkF10 = 0x0168003E;
        D_801BBBF0.unkF0C = 0;
        D_801BBBF0.unkF00 = 0x1100;
        func_800058DC(arg0, func_80241B88);
    }
}
#undef D_801BBBF0
#undef func_80241AF0_StructBBBF0
#undef func_80241B88

#undef func_80241200
#define D_801BBCD0 D_801BBCD0__func_80241B88
#define D_80249A54 D_80249A54__func_80241B88
#define D_80249AE0 D_80249AE0__func_80241B88
#define D_80249AE4 D_80249AE4__func_80241B88
#define D_80249AE8 D_80249AE8__func_80241B88
#define func_80241CC8 func_80241CC8__func_80241B88
#define func_80241CC8_Struct_A func_80241CC8_Struct_A__func_80241B88
#define func_80241CC8_Struct_B func_80241CC8_Struct_B__func_80241B88
#define func_80241CC8_Struct_C func_80241CC8_Struct_C__func_80241B88
#define func_80241CC8_Struct_Self func_80241CC8_Struct_Self__func_80241B88
#define func_80241E64 func_80241E64__func_80241B88
#define func_80241E64_Inner func_80241E64_Inner__func_80241B88
#define func_80241E64_Msg func_80241E64_Msg__func_80241B88
#define func_80241E64_Node func_80241E64_Node__func_80241B88
#define func_80241E64_Self func_80241E64_Self__func_80241B88
#define LPX(a, b) a##b
#define LP(a, b) LPX(a, b)
#define func_80241200 LP(ctxA_, __LINE__)
#define func_80241E64 LP(ctxB_, __LINE__)
struct func_80241CC8_Struct_C {
    u8 pad[0xC];
    f32 unkC;
};
struct func_80241CC8_Struct_B {
    u8 pad[0x30];
    struct func_80241CC8_Struct_C *unk30;
};
struct func_80241CC8_Struct_A {
    u8 pad[0x8];
    struct func_80241CC8_Struct_B *unk8;
};
struct func_80241CC8_Struct_Self {
    u8 pad[0x94];
    s16 unk94;
};
extern void func_80241CC8(struct func_80241CC8_Struct_Self *arg0, struct func_80241CC8_Struct_A *arg1);
struct func_80241E64_Inner {
    u8 pad[0x4D];
    s8 unk4D;
};
struct func_80241E64_Node {
    u8 pad[0x30];
    struct func_80241E64_Inner *unk30;
};
struct func_80241E64_Msg {
    u8 pad[4];
    struct func_80241E64_Node *unk4;
};
struct func_80241E64_Self {
    u8 pad[0x94];
    s16 unk94;
    u8 pad2[0x98 - 0x96];
    f32 unk98;
};
extern void func_80241E64(struct func_80241E64_Self *arg0, struct func_80241E64_Msg *arg1);
#undef func_80241200
#undef func_80241E64

typedef struct func_80241B88_Struct_Pos {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} func_80241B88_Struct_Pos;

typedef struct func_80241B88_Struct_G {
    u8 pad0[0x2C];
    func_80241B88_Struct_Pos *unk2C;
} func_80241B88_Struct_G;

typedef struct func_80241B88_Struct_C {
    u8 pad0[0x12];
    s16 unk12;
} func_80241B88_Struct_C;

typedef struct func_80241B88_Struct_B {
    u8 pad0[0x30];
    func_80241B88_Struct_C *unk30;
} func_80241B88_Struct_B;

typedef struct func_80241B88_Struct_A {
    u8 pad0[0x8];
    func_80241B88_Struct_B *unk8;
} func_80241B88_Struct_A;

typedef struct func_80241B88_Struct_Self {
    u8 pad0[0x94];
    s16 unk94;
} func_80241B88_Struct_Self;

extern func_80241B88_Struct_G *D_801BBCD0;
extern u8 D_80249A54[];
extern f32 D_80249AE0;
extern f32 D_80249AE4;
extern f32 D_80249AE8;

void func_80241B88(func_80241B88_Struct_Self *arg0, func_80241B88_Struct_A *arg1) {
    f32 dx;
    f32 dz;
    func_80241B88_Struct_Pos *pos;

    pos = D_801BBCD0->unk2C;
    dx = (677.0f) - pos->unk4;
    dz = 332.0f - pos->unkC;
    if (!((dx * dx) + (dz * dz) > 100.0f)) {
        if (func_8011AAF4(D_80249A54, 0x246, (s32)arg0, 0, 1, 0.0f, (681.0f), 25.0f, 294.0f, 0.0f, 672.0f, 22.0f, (363.0f), 0.0f, 35.0f, -1, -1) == 0) {
            arg0->unk94 = 0x12;
            arg1->unk8->unk30->unk12 = 0x1000;
            func_80020744(0x1BD);
            func_800058DC(arg0, func_80241CC8);
        }
    }
}
#undef LPX
#undef LP
#undef D_801BBCD0
#undef D_80249A54
#undef D_80249AE0
#undef D_80249AE4
#undef D_80249AE8
#undef func_80241CC8
#undef func_80241CC8_Struct_A
#undef func_80241CC8_Struct_B
#undef func_80241CC8_Struct_C
#undef func_80241CC8_Struct_Self
#undef func_80241E64
#undef func_80241E64_Inner
#undef func_80241E64_Msg
#undef func_80241E64_Node
#undef func_80241E64_Self
#define func_80241200 func_80241200__decl


struct func_80241CC8_Struct_C {
    u8 pad[0xC];
    f32 unkC;
};

struct func_80241CC8_Struct_B {
    u8 pad[0x30];
    struct func_80241CC8_Struct_C *unk30;
};

struct func_80241CC8_Struct_A {
    u8 pad[0x8];
    struct func_80241CC8_Struct_B *unk8;
};

struct func_80241CC8_Struct_Self {
    u8 pad[0x94];
    s16 unk94;
};


void func_80241CC8(struct func_80241CC8_Struct_Self *arg0, struct func_80241CC8_Struct_A *arg1) {
    s16 temp_v1;
    struct func_80241CC8_Struct_C *temp_v0;

    temp_v0 = arg1->unk8->unk30;
    temp_v0->unkC = (f32) ((f64) temp_v0->unkC - (0.16666666666666666));
    temp_v1 = arg0->unk94;
    arg0->unk94 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg1->unk8->unk30->unkC = 342.0f;
        func_8012C89C(arg0, 0, 0x80, 6);
        func_8012C89C(arg0, 1, 0x80, 7);
        arg0->unk94 = 0x3F;
        D_801BBD84 = 1;
        func_800058DC(arg0, func_80241D7C);
    }
}

#define func_80241E64 func_80241E64__func_80241D7C

typedef struct func_80241D7C_Struct_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80241D7C_Struct_Inner;

typedef struct func_80241D7C_Struct_Node {
    u8 pad0[0x30];
    func_80241D7C_Struct_Inner *unk30;
} func_80241D7C_Struct_Node;

typedef struct func_80241D7C_Struct_Arg1 {
    func_80241D7C_Struct_Node *unk0;
    func_80241D7C_Struct_Node *unk4;
} func_80241D7C_Struct_Arg1;

typedef struct func_80241D7C_Struct_Arg0 {
    u8 pad0[0x90];
    f32 unk90;
    s16 unk94;
} func_80241D7C_Struct_Arg0;

extern void func_800179B0(void *, void *, void *, s16);
extern u8 D_802456C0[];
extern f64 D_80249AF8;
extern void func_80241E64(void);

#undef func_80241E64
#define func_800058DC func_800058DC__func_80241D7C_f202f36c
#define func_800179B0 func_800179B0__func_80241D7C_f202f36c
#define func_80241D7C_Struct_Arg0 func_80241D7C_Struct_Arg0__func_80241D7C_f202f36c
#define func_80241D7C_Struct_Arg1 func_80241D7C_Struct_Arg1__func_80241D7C_f202f36c
#define func_80241D7C_Struct_Inner func_80241D7C_Struct_Inner__func_80241D7C_f202f36c
#define func_80241D7C_Struct_Node func_80241D7C_Struct_Node__func_80241D7C_f202f36c
#define func_80241E64 func_80241E64__func_80241D7C_f202f36c
extern void func_800058DC(void *, void *);

typedef struct func_80241D7C_Struct_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80241D7C_Struct_Inner;

typedef struct func_80241D7C_Struct_Node {
    u8 pad0[0x30];
    func_80241D7C_Struct_Inner *unk30;
} func_80241D7C_Struct_Node;

typedef struct func_80241D7C_Struct_Arg1 {
    func_80241D7C_Struct_Node *unk0;
    func_80241D7C_Struct_Node *unk4;
} func_80241D7C_Struct_Arg1;

typedef struct func_80241D7C_Struct_Arg0 {
    u8 pad0[0x90];
    f32 unk90;
    s16 unk94;
} func_80241D7C_Struct_Arg0;
extern void func_800179B0(void *);
extern void func_80241E64(void);

void func_80241D7C(func_80241D7C_Struct_Arg0 *arg0, func_80241D7C_Struct_Arg1 *arg1)
{
  arg0->unk90 += 0.00015;
  arg1->unk0->unk30->unk18 = arg1->unk0->unk30->unk1C = arg1->unk0->unk30->unk20 = arg0->unk90;
  arg1->unk0->unk30->unk12 += 0xFE;
  arg1->unk4->unk30->unk18 = arg1->unk4->unk30->unk1C = arg1->unk4->unk30->unk20 = arg0->unk90;
  arg1->unk4->unk30->unk12 += 0xFE;
  if (arg0->unk94--)
  {
    return;
  }
  arg0->unk94 = 7;
  func_800179B0(D_802456C0);
  func_800058DC(arg0, func_80241E64);
}
#undef func_800058DC
#undef func_800179B0
#undef func_80241D7C_Struct_Arg0
#undef func_80241D7C_Struct_Arg1
#undef func_80241D7C_Struct_Inner
#undef func_80241D7C_Struct_Node
#undef func_80241E64
#define func_80241E64 func_80241E64__func_80241D7C
#undef func_80241E64



struct func_80241E64_Self {
    u8 pad[0x94];
    s16 unk94;
    u8 pad2[0x98 - 0x96];
    f32 unk98;
};

struct func_80241E64_Inner {
    u8 pad[0x4D];
    s8 unk4D;
};

struct func_80241E64_Node {
    u8 pad[0x30];
    struct func_80241E64_Inner *unk30;
};

struct func_80241E64_Msg {
    u8 pad[4];
    struct func_80241E64_Node *unk4;
};

void func_80241E64(struct func_80241E64_Self *arg0, struct func_80241E64_Msg *arg1)
{
  s16 temp_v0;
  arg0->unk98 = arg0->unk98 - 9.0f;
  arg1->unk4->unk30->unk4D = (s8) (((s32) arg0->unk98) % 32);
  temp_v0 = arg0->unk94;
  arg0->unk94 = temp_v0 - 1;
  if (temp_v0 == 0)
  {
    D_801BBBF0.unk194 = 1;
    D_801BBBF0.unk192 = 3;
    D_801BBBF0.unkF08 = 1.0f;
    D_801BBBF0.unkF10 = 0x02A80003;
    D_801BBBF0.unkF0C = 0;
    D_801BBBF0.unkF00 = 0x1000;
    func_800058DC(arg0, func_80241F18);
  }
}



struct func_80241F18_Struct {
    u8 pad[0x94];
    s16 unk94;
};

void func_80241F18(struct func_80241F18_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80017990(D_8024577C);
        func_80020744(0x3DF);
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unkF10 = 0x02A80004;
        arg0->unk94 = 0xF;
        func_800058DC(arg0, func_80241F88);
    }
}


struct func_80241F88_Sub {
    u8 pad0[0x12];
    s16 unk12;
};

struct func_80241F88_Node {
    u8 pad0[0x30];
    struct func_80241F88_Sub *unk30;
};

struct func_80241F88_Pair {
    struct func_80241F88_Node *unk0;
    struct func_80241F88_Node *unk4;
};

struct func_80241F88_Obj {
    u8 pad0[0x94];
    s16 unk94;
};

void func_80241F88(struct func_80241F88_Obj *arg0, struct func_80241F88_Pair *arg1) {
    struct func_80241F88_Sub *temp_v0;
    struct func_80241F88_Sub *temp_v1;
    s16 temp_a2;

    temp_v0 = arg1->unk0->unk30;
    temp_v0->unk12 = temp_v0->unk12 + 0x7F;
    temp_v1 = arg1->unk4->unk30;
    temp_v1->unk12 = temp_v1->unk12 + 0x7F;
    temp_a2 = arg0->unk94;
    arg0->unk94 = temp_a2 - 1;
    if (temp_a2 == 0) {
        arg0->unk94 = 7;
        func_800058DC(arg0, func_80241FEC);
    }
}



struct func_80241FEC_Struct0 {
    u8 pad0[0x94];
    s16 unk94;
    u8 pad1[2];
    f32 unk98;
};

struct func_80241FEC_Struct2 {
    u8 pad0[0x4D];
    s8 unk4D;
};

struct func_80241FEC_Struct1 {
    u8 pad0[0x30];
    struct func_80241FEC_Struct2 *unk30;
};

struct func_80241FEC_Struct3 {
    u8 pad0[4];
    struct func_80241FEC_Struct1 *unk4;
};

void func_80241FEC(struct func_80241FEC_Struct0 *arg0, struct func_80241FEC_Struct3 *arg1) {
    s16 temp_v0;

    arg0->unk98 = arg0->unk98 - 9.0f;
    arg1->unk4->unk30->unk4D = (s32) arg0->unk98 % 32;
    temp_v0 = arg0->unk94;
    arg0->unk94 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_800058DC(arg0, func_80242064);
    }
}


struct func_80242064_Struct {
    u8 pad[0x94];
    s16 unk94;
};


void func_80242064(struct func_80242064_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80017990(D_802458E0);
        func_80020744(0x3DF);
        D_801BBD84 = 1;
        arg0->unk94 = 0xF;
        func_800058DC(arg0, func_802420C4);
    }
}


struct func_802420C4_Sub {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x48 - 0x14];
    u8 unk48;
};

struct func_802420C4_Node {
    u8 pad0[0x30];
    struct func_802420C4_Sub *unk30;
};

struct func_802420C4_Pair {
    struct func_802420C4_Node *unk0;
    struct func_802420C4_Node *unk4;
};

struct func_802420C4_Obj {
    u8 pad0[0x94];
    s16 unk94;
};


void func_802420C4(struct func_802420C4_Obj *arg0, struct func_802420C4_Pair *arg1) {
    struct func_802420C4_Sub *temp_v0;
    struct func_802420C4_Sub *temp_v1;
    s16 temp_a2;

    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk48 += 0xF;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk10 += 0x7F;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk10 += 0x7F;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk12 += 0x7F;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk12 += 0x7F;
    temp_a2 = arg0->unk94;
    arg0->unk94 = temp_a2 - 1;
    if (temp_a2 == 0) {
        arg0->unk94 = 0xF;
        func_800058DC(arg0, func_80242164);
    }
}



struct func_80242164_Struct0 {
    u8 pad0[0x94];
    s16 unk94;
    u8 pad1[2];
    f32 unk98;
};

struct func_80242164_Struct2 {
    u8 pad0[0x4D];
    s8 unk4D;
};

struct func_80242164_Struct1 {
    u8 pad0[0x30];
    struct func_80242164_Struct2 *unk30;
};

struct func_80242164_Struct3 {
    u8 pad0[4];
    struct func_80242164_Struct1 *unk4;
};

void func_80242164(struct func_80242164_Struct0 *arg0, struct func_80242164_Struct3 *arg1) {
    s16 temp_v0;

    arg0->unk98 = arg0->unk98 - 12.0f;
    arg1->unk4->unk30->unk4D = (s32) arg0->unk98 % 32;
    temp_v0 = arg0->unk94;
    arg0->unk94 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_800058DC(arg0, func_802421DC);
    }
}



void func_802421DC(struct func_80242064_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80017990(D_80245AD0);
        func_80020744(0x3DF);
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unkF10 = 0x02A80003;
        arg0->unk94 = 0xF;
        func_800058DC(arg0, func_8024224C);
    }
}



struct func_8024224C_Sub {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x49 - 0x14];
    u8 unk49;
};

struct func_8024224C_Node {
    u8 pad0[0x30];
    struct func_8024224C_Sub *unk30;
};

struct func_8024224C_Pair {
    struct func_8024224C_Node *unk0;
    struct func_8024224C_Node *unk4;
};

struct func_8024224C_Obj {
    u8 pad0[0x94];
    s16 unk94;
};

void func_8024224C(struct func_8024224C_Obj *arg0, struct func_8024224C_Pair *arg1) {
    struct func_8024224C_Sub *temp_v0;
    struct func_8024224C_Sub *temp_v1;
    s16 temp_a2;

    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk49 = temp_v0->unk49 - 0xE;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk10 = temp_v1->unk10 + 0x1FF;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk10 = temp_v0->unk10 + 0x1FF;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk12 = temp_v1->unk12 + 0x1FF;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk12 = temp_v0->unk12 + 0x1FF;
    temp_a2 = arg0->unk94;
    arg0->unk94 = temp_a2 - 1;
    if (temp_a2 == 0) {
        arg0->unk94 = 0x1F;
        func_800058DC(arg0, func_802422EC);
    }
}



struct func_802422EC_Struct0 {
    u8 pad0[0x94];
    s16 unk94;
    u8 pad1[2];
    f32 unk98;
};

struct func_802422EC_Struct2 {
    u8 pad0[0x4D];
    s8 unk4D;
};

struct func_802422EC_Struct1 {
    u8 pad0[0x30];
    struct func_802422EC_Struct2 *unk30;
};

struct func_802422EC_Struct3 {
    u8 pad0[4];
    struct func_802422EC_Struct1 *unk4;
};

void func_802422EC(struct func_802422EC_Struct0 *arg0, struct func_802422EC_Struct3 *arg1) {
    s16 temp_v0;

    arg0->unk98 = arg0->unk98 - 11.0f;
    arg1->unk4->unk30->unk4D = (s32) arg0->unk98 % 32;
    temp_v0 = arg0->unk94;
    arg0->unk94 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_800058DC(arg0, func_80242364);
    }
}


struct func_80242364_Struct {
    u8 pad[0x94];
    s16 unk94;
};


void func_80242364(struct func_80242364_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        *(s32 *) (D_801BCAE0 + 0x20) = 0x2A80003;
        arg0->unk94 = 0x1F;
        func_80020744(0x1BE);
        func_800058DC(arg0, (void *) func_802423C0);
    }
}


struct func_802423C0_Sub {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[8];
    s16 unk10;
    s16 unk12;
    u8 pad2[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct func_802423C0_Node {
    u8 pad0[0x30];
    struct func_802423C0_Sub *unk30;
};
struct func_802423C0_Pair {
    struct func_802423C0_Node *unk0;
    struct func_802423C0_Node *unk4;
};
struct func_802423C0_Obj {
    u8 pad0[0x90];
    f32 unk90;
    s16 unk94;
};


void func_802423C0(struct func_802423C0_Obj *arg0, struct func_802423C0_Pair *arg1)
{
  f32 temp_fv0;
  s16 temp_v0;
  arg0->unk90 = (f32) (((f64) arg0->unk90) - (0.0003));
  temp_fv0 = arg0->unk90;
  arg1->unk0->unk30->unk20 = temp_fv0;
  arg1->unk0->unk30->unk1C = temp_fv0;
  arg1->unk0->unk30->unk18 = temp_fv0;
  temp_fv0 = arg0->unk90;
  arg1->unk4->unk30->unk20 = temp_fv0;
  arg1->unk4->unk30->unk1C = temp_fv0;
  arg1->unk4->unk30->unk18 = temp_fv0;
  arg1->unk0->unk30->unk10 = (s16) (arg1->unk0->unk30->unk10 + 0x280);
  arg1->unk4->unk30->unk10 = (s16) (arg1->unk4->unk30->unk10 + 0x280);
  arg1->unk0->unk30->unk12 = (s16) (arg1->unk0->unk30->unk12 + 0x280);
  arg1->unk4->unk30->unk12 = (s16) (arg1->unk4->unk30->unk12 + 0x280);
  if (((!arg1) && (!arg1)) && (!arg1))
  {
  }
  temp_v0 = arg0->unk94;
  arg0->unk94 = (s16) (temp_v0 - 1);
  if (temp_v0 == 0)
  {
    arg0->unk94 = 0x12;
    arg1->unk0->unk30->unk4 = 0.0f;
    arg1->unk4->unk30->unk4 = 0.0f;
    func_800058DC(arg0, (void *) func_802424D8);
  }
}

struct func_802424D8_C { u8 pad[0xC]; f32 unkC; u8 pad2[0x22-0x10]; u8 unk22; };
struct func_802424D8_A { u8 pad[0x8]; struct func_802424D8_B *unk8; };
struct func_802424D8_B { u8 pad[0x30]; struct func_802424D8_C *unk30; };
struct func_802424D8_S { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x94-0x30]; s16 unk94; };
struct func_802424D8_R { struct func_802424D8_C *unk0; struct func_802424D8_C *unk4; struct func_802424D8_C *unk8; };
struct func_802424D8_R2 { u8 pad[8]; struct func_802424D8_B *unk8; };

void func_802424D8(struct func_802424D8_S *arg0, struct func_802424D8_R *arg1) {
    struct func_802424D8_C *c;
    extern void func_800058DC();
    extern void func_80133980();
    c = ((struct func_802424D8_R2 *)arg1)->unk8->unk30;
    c->unkC = c->unkC + (0.16666666666666666);
    if (arg0->unk94--) {
    } else {
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unk192 = 2;
        D_801BBBF0.unk198 = (677.0f);
        D_801BBBF0.unk1A0 = 312.0f;
        D_801BBBF0.unkF04 = (0.6f);
        D_801BBBF0.unkF08 = (0.4f);
        D_801BBBF0.unkF10 = 0x0168003E;
        D_801BBBF0.unkF0C = 0x1000;
        D_801BBBF0.unkF00 = 0x1102;
        func_80133980(3);
        c = ((struct func_802424D8_R2 *)arg1)->unk8->unk30;
        c->unkC = c->unkC + 1000.0f;
        func_80020744(0x1C7);
        arg0->unk2C = 0;
        arg1->unk0->unk22 = 0;
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        func_800058DC(arg0, func_802425F4, arg1);
    }
}

#undef func_802425F4
#undef func_80241200
#define D_80249B20 D_80249B20__func_802425F4
#define func_8001518C func_8001518C__func_802425F4
#define func_80029280 func_80029280__func_802425F4
#define func_80032720 func_80032720__func_802425F4
#define LPX2(a, b) a##b
#define LP2(a, b) LPX2(a, b)
#define func_80241200 LP2(ctxA2_, __LINE__)
#define VD_5 void
#define VD_6 void
#define VD_8 void
#define VD_9 void
#define VD_10 void
#define VD_18 void
#define VD_20 void
#define VD_44 void
#define VD_45 void
#define VD_46 void
#define VD_47 void
#define VD_49 void
#define VD_53 void
#define VD_58 void
#define VD_59 void
#define VD_60 void
#define VD_61 void
#define VD_62 void
#define VD_63 void
#define VD_64 void
#define VD_65 void
#define VD_68 void
#define VD_85 void
#define VD_86 void
#define VD_87 void
#define VD_89 void
#define VD_102 void
#define VD_103 void
#define VD_104 void
#define VD_121 void
#define VD_122 void
#define VD_127 void
#define VD_139 void
#define VD_140 void
#define VD_147 void
#define VD_148 void
#define VD_150 void
#define VD_151 void
#define VD_155 void
#define VD_159 void
#define VD_160 void
#define VD_161 void
#define VD_174 void
#define VD_193 void
#define VD_194 void
#define VD_199 void
#define VD_204 void
#define VD_205 void
#define VD_206 void
#define VD_208 void
#define VD_209 void
#define VD_211 void
#define VD_216 void
#define VD_217 void
#define VD_218 void
#define VD_256 void
#define VD_257 void
#define VD_258 void
#define VD_263 void
#define VD_264 void
#define VD_267 void
#define VD_299 void
#define VD_318 void
#define VD_319 void
#define VD_357 void
#define VD_374 void
#define VD_376 void
#define VD_377 void
#define VD_399 void
#define VD_402 void
#define VD_403 void
#define VD_404 void
#define VD_423 void ctxd423(void
#define VD_425 void
#define VD_427 void
#define VD_432 void
#define VD_433 void
#define VD_450 void
#define VD_451 void
#define VD_470 void
#define VD_475 void
#define VD_477 void
#define VD_497 void
#define VD_498 void
#define VD_499 void
#define VD_518 void
#define VD_519 void
#define VD_521 void
#define VD_522 void
#define VD_542 void
#define VD_543 void
#define VD_562 void
#define VD_568 void
#define VD_569 void
#define VD_595 void
#define VD_596 void
#define VD_608 void
#define VD_615 void
#define VD_629 void
#define VD_631 void
#define AO_6 arg1
#define AO_20 arg1
#define AO_49 arg1
#define AO_53 arg1
#define AO_63 arg1
#define AO_68 arg1
#define AO_87 arg1
#define AO_102 arg1
#define AO_104 arg1
#define AO_121 arg1
#define AO_122 arg1
#define AO_140 arg1
#define AO_148 arg1
#define AO_151 arg1
#define AO_155 arg1
#define AO_159 arg1
#define AO_160 arg1
#define AO_174 arg1
#define AO_193 arg1
#define AO_199 arg1
#define AO_205 arg1
#define AO_206 arg1
#define AO_208 arg1
#define AO_211 arg1
#define AO_216 arg1
#define AO_217 arg1
#define AO_218 arg1
#define AO_256 arg1
#define AO_258 arg1
#define AO_264 arg1
#define AO_267 arg1
#define AO_299 arg1
#define AO_319 arg1
#define AO_357 arg1
#define AO_377 arg1
#define AO_403 arg1
#define AO_423 arg1)
#define AO_432 arg1
#define AO_450 arg1
#define AO_470 arg1
#define AO_477 arg1
#define AO_498 arg1
#define AO_518 arg1
#define AO_521 arg1
#define AO_542 arg1
#define AO_562 arg1
#define AO_569 arg1
#define AO_596 arg1
#define AO_608 arg1
#define AO_615 arg1
#define AO_629 arg1
#define AO_631 arg1
#define void LP2(VD_, __LINE__)
#define arg1 LP2(AO_, __LINE__)
#undef void
#undef arg1
#undef func_80241200
extern f32 func_8001518C(f32);
extern f32 func_80029280(f32);
extern f32 func_80032720(f32);
extern f64 D_80249B20;
struct func_802425F4_StructA { u8 pad[0x90]; f32 unk90; };
struct func_802425F4_StructB {
    u8 pad0[0xF20];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26, unkF27, unkF28;
    u8 pad1[0xF32 - 0xF29];
    u8 unkF32, unkF33, unkF34;
};

void func_802425F4(struct func_802425F4_StructA *arg0, s32 arg1) {
    f32 t;

    arg0->unk90 = (f32)((f64)arg0->unk90 + (0.2));
    t = func_80029280(func_8001518C(arg0->unk90)) * 40.0f;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF26 = (s32)(t + 40.0f);
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF28 = 0x28;
    t = func_80032720(func_8001518C(arg0->unk90)) * 40.0f;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF27 = (s32)(t + 40.0f);
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF32 = 0x50;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF33 = 0;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF34 = 0;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF20 = (u16)(u32)(func_80029280(func_8001518C(arg0->unk90)) * 40.0f) + 0x96;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF21 = 0x80;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF22 = 0x80;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF23 = 0xFF;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF24 = 0;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF25 = 0;
}
#undef LPX2
#undef LP2
#undef VD_5
#undef VD_6
#undef VD_8
#undef VD_9
#undef VD_10
#undef VD_18
#undef VD_20
#undef VD_44
#undef VD_45
#undef VD_46
#undef VD_47
#undef VD_49
#undef VD_53
#undef VD_58
#undef VD_59
#undef VD_60
#undef VD_61
#undef VD_62
#undef VD_63
#undef VD_64
#undef VD_65
#undef VD_68
#undef VD_85
#undef VD_86
#undef VD_87
#undef VD_89
#undef VD_102
#undef VD_103
#undef VD_104
#undef VD_121
#undef VD_122
#undef VD_127
#undef VD_139
#undef VD_140
#undef VD_147
#undef VD_148
#undef VD_150
#undef VD_151
#undef VD_155
#undef VD_159
#undef VD_160
#undef VD_161
#undef VD_174
#undef VD_193
#undef VD_194
#undef VD_199
#undef VD_204
#undef VD_205
#undef VD_206
#undef VD_208
#undef VD_209
#undef VD_211
#undef VD_216
#undef VD_217
#undef VD_218
#undef VD_256
#undef VD_257
#undef VD_258
#undef VD_263
#undef VD_264
#undef VD_267
#undef VD_299
#undef VD_318
#undef VD_319
#undef VD_357
#undef VD_374
#undef VD_376
#undef VD_377
#undef VD_399
#undef VD_402
#undef VD_403
#undef VD_404
#undef VD_423
#undef VD_425
#undef VD_427
#undef VD_432
#undef VD_433
#undef VD_450
#undef VD_451
#undef VD_470
#undef VD_475
#undef VD_477
#undef VD_497
#undef VD_498
#undef VD_499
#undef VD_518
#undef VD_519
#undef VD_521
#undef VD_522
#undef VD_542
#undef VD_543
#undef VD_562
#undef VD_568
#undef VD_569
#undef VD_595
#undef VD_596
#undef VD_608
#undef VD_615
#undef VD_629
#undef VD_631
#undef AO_6
#undef AO_20
#undef AO_49
#undef AO_53
#undef AO_63
#undef AO_68
#undef AO_87
#undef AO_102
#undef AO_104
#undef AO_121
#undef AO_122
#undef AO_140
#undef AO_148
#undef AO_151
#undef AO_155
#undef AO_159
#undef AO_160
#undef AO_174
#undef AO_193
#undef AO_199
#undef AO_205
#undef AO_206
#undef AO_208
#undef AO_211
#undef AO_216
#undef AO_217
#undef AO_218
#undef AO_256
#undef AO_258
#undef AO_264
#undef AO_267
#undef AO_299
#undef AO_319
#undef AO_357
#undef AO_377
#undef AO_403
#undef AO_423
#undef AO_432
#undef AO_450
#undef AO_470
#undef AO_477
#undef AO_498
#undef AO_518
#undef AO_521
#undef AO_542
#undef AO_562
#undef AO_569
#undef AO_596
#undef AO_608
#undef AO_615
#undef AO_629
#undef AO_631
#undef D_80249B20
#undef func_8001518C
#undef func_80029280
#undef func_80032720
#define func_80241200 func_80241200__decl
#define func_802425F4 func_802425F4__decl

struct func_80242840_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x90 - 0x30];
    s16 unk90;
};
void func_80242840(struct func_80242840_Struct *arg0, s32 arg1);

struct func_80242780_StructA { u16 *unk0; struct func_80242780_StructB *unk4; };
struct func_80242780_StructB { u8 pad[0x24]; s32 unk24; };
struct func_80242780_StructC { u8 pad[0x18]; f32 unk18; f32 unk1C; f32 unk20; };
struct func_80242780_StructD { u8 pad[0x2C]; struct func_80242780_StructC *unk2C; };
struct func_80242780_StructE { struct func_80242780_StructD *unk0; };
struct func_80242780_Self {
    u8 pad[0x74]; s32 unk74; f32 unk78; f32 unk7C; f32 unk80;
    s16 unk84; s16 unk86; s16 unk88; u8 pad2[6]; s16 unk90;
};
extern struct func_80242780_StructA *D_80171EEC;

void func_80242780(struct func_80242780_Self *arg0, struct func_80242780_StructE *arg1) {
    struct func_80242780_StructA *p;
    func_80005F6C(arg0, D_80164F30);
    D_80006214(arg0);
    p = D_80171EEC;
    arg0->unk74 = func_8000522C(*p->unk0, p->unk4->unk24);
    arg1->unk0->unk2C->unk18 = 1.0f;
    arg1->unk0->unk2C->unk1C = 1.0f;
    arg1->unk0->unk2C->unk20 = 1.0f;
    arg0->unk84 = 0;
    arg0->unk86 = 0;
    arg0->unk88 = 0;
    arg0->unk90 = 0x64;
    arg0->unk78 = 0.0f;
    arg0->unk7C = 0.0f;
    arg0->unk80 = 0.0f;
    func_800058DC(arg0, func_80242840);
}




void func_80242840(struct func_80242840_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    if (func_80133A24(4) != 0) {
        arg0->unk2C = 0x800;
    } else {
        arg0->unk2C = 0;
    }
    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk90 = arg0->unk90 + 1;
        if (func_80150584() != 0) {
            func_80005700(arg0);
        }
    }
}


/* Original readonly objects; named loads retain their original addresses. */













static const unsigned char rodata_802408F0_80249AB0[] = {
    0x44, 0x29, 0x40, 0x00,
};
static const unsigned char rodata_802408F0_80249ABC[] = {
    0x44, 0x29, 0x13, 0x33, 0x43, 0xA9, 0x80, 0x00, 0x43, 0xA9, 0x80, 0x00, 0x43, 0xA9, 0x80, 0x00,
    0x38, 0xD1, 0xB7, 0x17, 0x43, 0xAC, 0x80, 0x00, 0x44, 0x29, 0x40, 0x00,
};
/* hh-layout-unit file013/802408F0 */
/* hh-placed-function func_80240BE8 */
/* hh-placed-function func_80240D94 */
/* hh-placed-function func_80240DF4 */
/* hh-placed-function func_80240FE8 */
/* hh-placed-function func_802414F8 */
/* hh-placed-function func_802419B4 */
/* hh-placed-function func_80241AF0 */
/* hh-placed-function func_80241B88 */
/* hh-placed-function func_80241CC8 */
/* hh-placed-function func_80241D7C */
/* hh-placed-function func_802423C0 */
/* hh-placed-function func_802424D8 */
/* hh-placed-function func_802425F4 */
/* hh-rodata-layout [160,[[0,32,4],[4,44,28],[32,0,32],[64,36,8],[72,72,88]]] */
