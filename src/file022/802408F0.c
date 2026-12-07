#define func_802428F8 func_802428F8__merge_frozen
#include "common.h"

extern f32 D_8025250C;
extern f32 D_80252568;
extern f32 D_8025256C;
extern f32 D_80252570;
extern f32 D_80252574;
extern f32 D_80252578;
extern f64 D_80252510;
extern f64 D_80252518;
extern f64 D_80252530;
extern f64 D_80252538;
extern s16 D_80089354;
extern s32 D_801BCC90;
extern s32 D_801BCCF0;
extern void func_8001E978(s32, u8, u8, u8, u16, u16, u8, u8);
extern s32 func_80126B14(void *, void *, u16, s32);
extern s32 func_80126CC0(void *arg0, void *arg1);
extern s32 func_801270C0(void *arg0);
extern s32 func_80133A24(s32);
extern s32 func_8020394C(u64 arg0);                          /* extern */
extern s32 func_802039B0();
extern u16 D_80089474[];
extern u16 func_8012C6B4(s32 arg0, void *arg1, void *arg2);
extern u8 D_80164F40[];
extern u8 D_8017AF38[];
extern u8 D_80248ADC[];
extern u8 D_80248AF0[];
extern u8 D_80248D98[];
extern u8 D_8024BB88[];
extern u8 D_8024E67C[];
extern u8 D_8024F414[];
extern u8 D_8024FDC0[];
extern u8 D_80250054[];
extern u8 D_80250310[];
extern u8 func_80126EAC[];
#define func_80240FC8 func_80240FC8__decl
extern u8 func_80240FC8[];
extern void *D_801BBCCC;
extern void *func_801505AC(s32);
extern void func_800058DC();
extern void *func_80005F6C(s32, void *);
extern s32 func_80006214(void *);
extern void func_800062F8(void *, s32);
extern void func_8001F74C();
extern void func_80020744(s32 arg0);
extern s32 func_801268F4(s32);
extern s32 func_80126968(void);
extern void func_801269C0(void *arg0);
extern void func_80127014();
extern void func_8012C89C(s32, s32, s32, s32);
extern void func_8012D8C8(s32, s32, s32, f32, s32, s32);
extern void func_8012E5B0();
extern void func_8012E6BC();
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern void func_80133980(s32);
extern void *func_8013B570(void *, u16, u8, u8, s32);
extern void func_80203830(s32, void *);
extern void func_80240AD4(u64 arg0);
extern void func_80240B0C();
extern void func_80240BB8();
extern void func_80240C0C();
extern void func_80240C68(void *arg0, s32 arg1);
extern void func_80240E54();
extern void func_80240ED0();
extern void func_80240F14();
extern void func_8024140C();
extern void func_80241484();
extern void func_80241518();
extern void func_80241708();
extern void func_8024179C();
extern void func_802417D0(void *arg0, s32 arg1);
extern void func_8024187C();
extern void func_802418B4();
extern void func_802419B4(s32 arg0, s32 arg1);
extern void func_80241AB8();
extern void func_80241AF0();
extern void func_80241B24();
extern void func_80241C7C(u64 arg0);
extern void func_80241CB4();
extern void func_80241EF4();
extern void func_80241F2C();
extern void func_80242140();
extern void func_8024217C();
extern void func_80242220(s32 arg0, s32 arg1);
extern void func_8024225C(void *arg0, void *arg1);
extern void func_802422C8();
extern void func_80242414();
extern void func_8024247C();
extern void func_802424EC();
extern void func_80242690(u8 *arg0, void **arg1);
extern void func_802426D8();
extern void func_802428B8();
extern void func_8024294C(void *arg0, void *arg1);


typedef struct func_802408F0_Inner {
    u8 pad0[0x92];
    u16 unk92;
} func_802408F0_Inner;

typedef struct func_802408F0_Struct {
    u8 pad0[0xCC];
    func_802408F0_Inner *unkCC;
} func_802408F0_Struct;

extern func_802408F0_Struct D_801BCC24;

void func_802408F0(void) {
    D_801BCC24.unkCC->unk92 = 1;
}


void func_80240904(void) {
}


typedef struct func_8024090C_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} func_8024090C_Struct;

extern func_8024090C_Struct D_801BBBF0;

void func_8024090C(void) {
    D_80089354 = 2;
    D_801BBBF0.unk164 = 0;
    D_801BBBF0.unk15D = 0;
    func_8001E978(D_801BBBF0.unk1104, 0, 0, 0, 0xF, 0, 2, 0);
}


typedef struct func_8024096C_Vals { s32 a, b, c, d, e; } func_8024096C_Vals;
typedef struct func_8024096C_Obj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    u16 *unk38;
    u8 pad3[0x72 - 0x3C];
    u16 unk72;
} func_8024096C_Obj;
typedef struct func_8024096C_Sub {
    u8 pad0[0x63];
    u8 unk63;
} func_8024096C_Sub;
typedef struct func_8024096C_Ent {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x90 - 0x36];
    u16 unk90;
} func_8024096C_Ent;
typedef struct func_8024096C_Glob {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0xDC - 0x48];
    func_8024096C_Sub *unkDC;
    u8 pad2[0x104 - 0xE0];
    u16 unk104;
    u8 pad3[0x1088 - 0x106];
    void *unk1088;
    u8 pad4[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad5[0x10B8 - 0x10A4];
    func_8024096C_Ent *unk10B8;
    u8 pad6[0x1100 - 0x10BC];
    func_8024096C_Ent *unk1100;
    void *unk1104;
} func_8024096C_Glob;

extern func_8024096C_Ent *func_80005670(s32, void *);
extern func_8024096C_Ent *func_8012C4D0(s32, func_8024096C_Vals, s32, s32, u8);

#define G (*(func_8024096C_Glob *)&D_801BBBF0)

#undef G
#define D_801BBBF0 D_801BBBF0__func_8024096C
#define func_80005670 func_80005670__func_8024096C
#define func_8012C4D0 func_8012C4D0__func_8024096C
#define func_8013B570 func_8013B570__func_8024096C
#define func_80203830 func_80203830__func_8024096C
#define func_8024090C_Struct func_8024090C_Struct__func_8024096C
#define func_8024096C_Ent func_8024096C_Ent__func_8024096C
#define func_8024096C_Glob func_8024096C_Glob__func_8024096C
#define func_8024096C_Obj func_8024096C_Obj__func_8024096C
#define func_8024096C_Sub func_8024096C_Sub__func_8024096C
#define func_8024096C_Vals func_8024096C_Vals__func_8024096C
#define G (*(func_8024096C_Glob *)&D_801BBBF0)
typedef struct func_8024090C_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} func_8024090C_Struct;
extern func_8024090C_Struct D_801BBBF0;
extern void func_80203830(s32 arg0, u8 *arg1);


typedef struct func_8024096C_Vals { s32 a, b, c, d, e; } func_8024096C_Vals;
typedef struct func_8024096C_Obj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    u16 *unk38;
    u8 pad3[0x72 - 0x3C];
    u16 unk72;
} func_8024096C_Obj;
typedef struct func_8024096C_Sub {
    u8 pad0[0x63];
    u8 unk63;
} func_8024096C_Sub;
typedef struct func_8024096C_Ent {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x90 - 0x36];
    u16 unk90;
} func_8024096C_Ent;
typedef struct func_8024096C_Glob {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0xDC - 0x48];
    func_8024096C_Sub *unkDC;
    u8 pad2[0x104 - 0xE0];
    u16 unk104;
    u8 pad3[0x1088 - 0x106];
    void *unk1088;
    u8 pad4[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad5[0x10B8 - 0x10A4];
    func_8024096C_Ent *unk10B8;
    u8 pad6[0x1100 - 0x10BC];
    func_8024096C_Ent *unk1100;
    void *unk1104;
} func_8024096C_Glob;
extern void *func_8013B570(void *, u16, u8, u8, s32);
extern func_8024096C_Ent *func_80005670(s32, void *);
extern func_8024096C_Ent *func_8012C4D0(void *, func_8024096C_Vals, s32);

#define G (*(func_8024096C_Glob *)&D_801BBBF0)

void func_8024096C(func_8024096C_Obj *arg0, s32 arg1) {
    if (G.unkDC->unk63 != 0 && func_80126CC0(arg0, func_80127014) != 0) {
        func_80126968();
        func_8001F74C(arg0);
        arg0->unk18 = func_8012E5B0;
        arg0->unk20 = func_8012E6BC;
        func_8013B570(arg0, arg0->unk38[1], 2, 4, func_80240AD4);
        func_80203830((s32)arg0, D_80248D98);
        G.unk1088 = arg0;
        G.unk10A0 = G.unk40;
        G.unk10B8 = func_8012C4D0(arg0, *(func_8024096C_Vals *)D_80248ADC, 3);
        G.unk10B8->unk90 = arg0->unk72;
        G.unk10B8->unk35 = G.unk104;
        G.unk104 = G.unk104 + 1;
        G.unk1100 = func_80005670(G.unk44, D_80248AF0);
        G.unk1104 = arg0;
        G.unk1100->unk90 = arg0->unk72;
        G.unk1100->unk35 = G.unk104;
        G.unk104 = G.unk104 + 1;
    }
}
#undef G
#undef D_801BBBF0
#undef func_80005670
#undef func_8012C4D0
#undef func_8013B570
#undef func_80203830
#undef func_8024090C_Struct
#undef func_8024096C_Ent
#undef func_8024096C_Glob
#undef func_8024096C_Obj
#undef func_8024096C_Sub
#undef func_8024096C_Vals
#define G (*(func_8024096C_Glob *)&D_801BBBF0)



void func_80240AD4(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80240B0C);
    }
}


typedef struct func_80240B0C_StructVec {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80240B0C_StructVec;

typedef struct func_80240B0C_StructMid {
    u8 pad0[0x2C];
    func_80240B0C_StructVec *unk2C;
} func_80240B0C_StructMid;

typedef struct func_80240B0C_StructOuter {
    u8 pad0[0x24];
    func_80240B0C_StructMid *unk24;
} func_80240B0C_StructOuter;


#define D_801BBBF0 D_801BBBF0__func_80240B0C
#define func_800058DC func_800058DC__func_80240B0C
#define func_80240B0C_StructMid func_80240B0C_StructMid__func_80240B0C
#define func_80240B0C_StructOuter func_80240B0C_StructOuter__func_80240B0C
#define func_80240B0C_StructVec func_80240B0C_StructVec__func_80240B0C
#define func_80240BB8 func_80240BB8__func_80240B0C
extern u8 D_801BBBF0[];
extern void func_800058DC(void *, void *);

typedef struct func_80240B0C_StructVec {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80240B0C_StructVec;

typedef struct func_80240B0C_StructMid {
    u8 pad0[0x2C];
    func_80240B0C_StructVec *unk2C;
} func_80240B0C_StructMid;

typedef struct func_80240B0C_StructOuter {
    u8 pad0[0x24];
    func_80240B0C_StructMid *unk24;
} func_80240B0C_StructOuter;

typedef struct func_80240B0C_StructGlob {
    u8 pad0[0x1058];
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} func_80240B0C_StructGlob;

#define GLOB (*(func_80240B0C_StructGlob *)D_801BBBF0)
extern void func_80240BB8();

void func_80240B0C(func_80240B0C_StructOuter *arg0) {
    GLOB.unk1058 = arg0->unk24->unk2C->unk4 * 1000.0f;
    GLOB.unk105C = arg0->unk24->unk2C->unk8 * 1000.0f;
    GLOB.unk1060 = arg0->unk24->unk2C->unkC * 1000.0f;
    if (func_802039B0() != 0) {
        func_801269C0(arg0);
        func_800058DC(arg0, func_80240BB8);
    }
}
#undef GLOB
#undef D_801BBBF0
#undef func_800058DC
#undef func_80240B0C_StructMid
#undef func_80240B0C_StructOuter
#undef func_80240B0C_StructVec
#undef func_80240BB8


void func_80240BB8(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct func_80240BC4_Struct {
    u8 pad[0x90];
    u16 unk90;
} func_80240BC4_Struct;


void func_80240BC4(func_80240BC4_Struct *arg0, s32 arg1) {
    if (func_80126B14(arg0, func_80127014, arg0->unk90, 0x31) != 0) {
        func_800058DC((s32)arg0, func_80240C0C);
    }
}


typedef struct func_80240C0C_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} func_80240C0C_Struct;


void func_80240C0C(func_80240C0C_Struct *arg0, s32 arg1) {
    func_8001F74C();
    arg0->unk18 = func_8012E5B0;
    arg0->unk20 = func_8012E6BC;
    func_8013B570(arg0, 0x31, 0, 4, func_80240C68);
}

typedef struct func_80240DEC_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80240DEC_Struct2;
typedef struct func_80240DEC_Struct1 {
    u8 pad0[0x2C];
    func_80240DEC_Struct2 *unk2C;
} func_80240DEC_Struct1;
typedef struct func_80240DEC_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80240DEC_Struct0;
void func_80240DEC(func_80240DEC_Struct0 *arg0, func_80240DEC_Struct1 **arg1);

typedef struct func_80240C68_Obj {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80240C68_Obj;

typedef struct func_80240C68_Ent {
    u8 pad0[0x2C];
    func_80240C68_Obj *unk2C;
} func_80240C68_Ent;

typedef struct func_80240C68_Arg1 {
    func_80240C68_Ent *unk0;
    func_80240C68_Ent *unk4;
    u8 pad8[0x34 - 0x8];
    func_80240C68_Ent *unk34;
    func_80240C68_Ent *unk38;
    func_80240C68_Ent *unk3C;
    func_80240C68_Ent *unk40;
    func_80240C68_Ent *unk44;
    func_80240C68_Ent *unk48;
} func_80240C68_Arg1;

typedef struct func_80240C68_Cnt {
    u8 pad0[0xC];
    u16 unkC;
} func_80240C68_Cnt;


#define func_800058DC func_800058DC__func_80240C68
#define func_80240C68_Arg1 func_80240C68_Arg1__func_80240C68
#define func_80240C68_Cnt func_80240C68_Cnt__func_80240C68
#define func_80240C68_Ent func_80240C68_Ent__func_80240C68
#define func_80240C68_Obj func_80240C68_Obj__func_80240C68
#define func_80240DEC func_80240DEC__func_80240C68
#define func_80240DEC_Struct0 func_80240DEC_Struct0__func_80240C68
#define func_80240DEC_Struct1 func_80240DEC_Struct1__func_80240C68
#define func_80240DEC_Struct2 func_80240DEC_Struct2__func_80240C68
typedef struct func_80240DEC_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80240DEC_Struct2;
typedef struct func_80240DEC_Struct1 {
    u8 pad0[0x2C];
    func_80240DEC_Struct2 *unk2C;
} func_80240DEC_Struct1;
typedef struct func_80240DEC_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80240DEC_Struct0;
void func_800058DC(s32 arg0, void *arg1);            /* extern */
void func_80240DEC(func_80240DEC_Struct0 *arg0, func_80240DEC_Struct1 **arg1);


typedef struct func_80240C68_Obj {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80240C68_Obj;

typedef struct func_80240C68_Ent {
    u8 pad0[0x2C];
    func_80240C68_Obj *unk2C;
} func_80240C68_Ent;

typedef struct func_80240C68_Arg1 {
    func_80240C68_Ent *unk0;
    func_80240C68_Ent *unk4;
    u8 pad8[0x34 - 0x8];
    func_80240C68_Ent *unk34;
    func_80240C68_Ent *unk38;
    func_80240C68_Ent *unk3C;
    func_80240C68_Ent *unk40;
    func_80240C68_Ent *unk44;
    func_80240C68_Ent *unk48;
} func_80240C68_Arg1;

typedef struct func_80240C68_Cnt {
    u8 pad0[0xC];
    u16 unkC;
} func_80240C68_Cnt;


void func_80240C68(void *arg0, s32 arg1)
{
  func_80240C68_Arg1 *a1;
  func_80240C68_Cnt *cnt;
  s32 i;
  cnt = *((func_80240C68_Cnt **) (((u8 *) arg0) + 0x5C));
  for (i = 1; i < cnt->unkC; i++) {
    ((func_80240C68_Ent **) arg1)[i]->unk2C->unk24 |= 0x100;
    ((func_80240C68_Ent **) arg1)[i]->unk2C->unk30 = ((u32) D_8024BB88) | 0x40000000;
    ((func_80240C68_Ent **) arg1)[i]->unk2C->unk48 = 0x3C;
    ((func_80240C68_Ent **) arg1)[i]->unk2C->unk49 = 0xFF;
    ((func_80240C68_Ent **) arg1)[i]->unk2C->unk4A = 0x3C;
    ((func_80240C68_Ent **) arg1)[i]->unk2C->unk4B = 0xB4;
  }

  a1 = (func_80240C68_Arg1 *) arg1;
  a1->unk4->unk2C->unk4B = 0xA2;
  a1->unk40->unk2C->unk4B = 0x7D;
  a1->unk34->unk2C->unk4B = a1->unk40->unk2C->unk4B;
  a1->unk44->unk2C->unk4B = 0x5A;
  a1->unk38->unk2C->unk4B = a1->unk44->unk2C->unk4B;
  a1->unk48->unk2C->unk4B = 0x36;
  a1->unk3C->unk2C->unk4B = a1->unk48->unk2C->unk4B;
  a1->unk0->unk2C->unk18 = 0.0f;
  a1->unk0->unk2C->unk1C = 0.0f;
  a1->unk0->unk2C->unk20 = 0.0f;
  func_800058DC((s32) arg0, (void *) func_80240DEC);
}
#undef func_800058DC
#undef func_80240C68_Arg1
#undef func_80240C68_Cnt
#undef func_80240C68_Ent
#undef func_80240C68_Obj
#undef func_80240DEC
#undef func_80240DEC_Struct0
#undef func_80240DEC_Struct1
#undef func_80240DEC_Struct2






#define func_80240E54 func_80240E54__func_80240DEC
extern void func_80240E54();

void func_80240DEC(func_80240DEC_Struct0 *arg0, func_80240DEC_Struct1 **arg1) {
    if (arg0->unk92 != 0) {
        (*arg1)->unk2C->unk18 = 0.0f;
        (*arg1)->unk2C->unk1C = 0.0f;
        (*arg1)->unk2C->unk20 = (0.01f);
        arg0->unk92 = 0xC8;
        func_800058DC((s32) arg0, (void *) func_80240E54);
    }
}
#undef func_80240E54



typedef struct func_80240E54_Struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
} func_80240E54_Struct;

typedef struct func_80240E54_Outer {
    u8 pad0[0x2C];
    func_80240E54_Struct *unk2C;
} func_80240E54_Outer;

void func_80240E54(u8 *arg0, func_80240E54_Outer **arg1) {
    s32 temp_v0;
    f64 temp_f0;
    func_80240E54_Struct *temp_v0_2;

    temp_v0 = *(u16 *)(arg0 + 0x92);
    *(u16 *)(arg0 + 0x92) = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_v0_2 = (*arg1)->unk2C;
        temp_f0 = (5e-05);
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + temp_f0);
        return;
    }
    *(u16 *)(arg0 + 0x92) = 0;
    func_800058DC(arg0, func_80240ED0);
}


typedef struct func_80240ED0_Struct {
    u8 pad[0x92];
    u16 unk92;
    u8 unk94;
} func_80240ED0_Struct;


void func_80240ED0(func_80240ED0_Struct *arg0, s32 arg1) {
    arg0->unk94 = arg0->unk94 + 1;
    if (arg0->unk92 != 0) {
        arg0->unk92 = 0xA;
        func_800058DC((s32) arg0, (void *) func_80240F14);
    }
}



struct func_80240F14_Inner {
    u8 pad[0x22];
    u8 unk22;
};

struct func_80240F14_Arg0 {
    u8 pad[0x24];
    struct func_80240F14_Inner *unk24;
    u8 pad2[0x92 - 0x28];
    u16 unk92;
};

struct func_80240F14_Vec {
    u8 pad[0x18];
    f32 unk18;
    u8 pad2[0x20 - 0x1C];
    f32 unk20;
};

struct func_80240F14_Obj {
    u8 pad[0x2C];
    struct func_80240F14_Vec *unk2C;
};

#define func_80240F14_Arg0 func_80240F14_Arg0__func_80240F14
#define func_80240F14_Inner func_80240F14_Inner__func_80240F14
#define func_80240F14_Obj func_80240F14_Obj__func_80240F14
#define func_80240F14_Vec func_80240F14_Vec__func_80240F14
struct func_80240F14_Inner {
    u8 pad[0x22];
    u8 unk22;
};

struct func_80240F14_Arg0 {
    u8 pad[0x24];
    struct func_80240F14_Inner *unk24;
    u8 pad2[0x92 - 0x28];
    u16 unk92;
};

struct func_80240F14_Vec {
    u8 pad[0x18];
    f32 unk18;
    u8 pad2[0x20 - 0x1C];
    f32 unk20;
};

struct func_80240F14_Obj {
    u8 pad[0x2C];
    struct func_80240F14_Vec *unk2C;
};

void func_80240F14(struct func_80240F14_Arg0 *arg0, struct func_80240F14_Obj **arg1) {
    f64 temp_f0;
    struct func_80240F14_Vec *temp_v1;

    if (arg0->unk92 != 0) {
        temp_f0 = (0.001);
        arg0->unk92 = arg0->unk92 - 1;
        temp_v1 = (*arg1)->unk2C;
        temp_v1->unk18 = (f32) ((f64) temp_v1->unk18 - temp_f0);
        temp_v1 = (*arg1)->unk2C;
        temp_v1->unk20 = (f32) ((f64) temp_v1->unk20 - temp_f0);
        return;
    }
    arg0->unk24->unk22 = 0;
}
#undef func_80240F14_Arg0
#undef func_80240F14_Inner
#undef func_80240F14_Obj
#undef func_80240F14_Vec


typedef struct func_80240F78_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
} func_80240F78_Struct;


void func_80240F78(func_80240F78_Struct *arg0, s32 arg1) {
    if (arg0->unk92 != 0) {
        if (func_80126B14(arg0, func_80126EAC, arg0->unk90, 9) != 0) {
            func_800058DC((s32)arg0, func_80240FC8);
        }
    }
}

#undef func_80240FC8
#define D_8024BBD8 D_8024BBD8__func_80240FC8
#define D_8024BC28 D_8024BC28__func_80240FC8
#define D_8024BC88 D_8024BC88__func_80240FC8
#define D_80252528 D_80252528__func_80240FC8
#define func_802413B8 func_802413B8__func_80240FC8
#define func_802413B8_Struct0 func_802413B8_Struct0__func_80240FC8
#define func_802413B8_Struct1 func_802413B8_Struct1__func_80240FC8
#define func_802413B8_Struct2 func_802413B8_Struct2__func_80240FC8
#define func_802413B8_Struct3 func_802413B8_Struct3__func_80240FC8
typedef struct func_802413B8_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} func_802413B8_Struct0;
typedef struct func_802413B8_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} func_802413B8_Struct2;
typedef struct func_802413B8_Struct1 {
    u8 pad0[0x30];
    func_802413B8_Struct2 *unk30;
} func_802413B8_Struct1;
typedef struct func_802413B8_Struct3 {
    u8 pad0[0x18];
    func_802413B8_Struct1 *unk18;
} func_802413B8_Struct3;
extern void func_802413B8(func_802413B8_Struct0 *arg0, func_802413B8_Struct3 *arg1);
#undef func_80240FC8

typedef struct func_80240FC8_StructValue {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[8];
    f32 scale_x;
    f32 scale_y;
    f32 scale_z;
    s32 flags;
    u8 pad28[8];
    s32 data;
    u8 pad34[0x14];
    u8 r;
    u8 g;
    u8 b;
    u8 alpha;
    u8 r2;
    u8 g2;
    u8 b2;
} func_80240FC8_StructValue;

typedef struct func_80240FC8_StructObject {
    u8 pad0[0x30];
    func_80240FC8_StructValue *value;
} func_80240FC8_StructObject;

typedef struct func_80240FC8_StructArg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80240FC8_StructArg0;

extern u8 D_8024BBD8[];
extern u8 D_8024BC28[];
extern u8 D_8024BC88[];
extern f32 D_80252528;

#undef D_8024BBD8
#undef D_8024BC28
#undef D_8024BC88
#undef func_802413B8
#undef func_802413B8_Struct0
#undef func_802413B8_Struct1
#undef func_802413B8_Struct2
#undef func_802413B8_Struct3
#define D_8024BBD8 D_8024BBD8__func_80240FC8_d8e6cbd3
#define D_8024BC28 D_8024BC28__func_80240FC8_d8e6cbd3
#define D_8024BC88 D_8024BC88__func_80240FC8_d8e6cbd3
#define func_800058DC func_800058DC__func_80240FC8_d8e6cbd3
#define func_80240FC8_StructArg0 func_80240FC8_StructArg0__func_80240FC8_d8e6cbd3
#define func_80240FC8_StructObject func_80240FC8_StructObject__func_80240FC8_d8e6cbd3
#define func_80240FC8_StructValue func_80240FC8_StructValue__func_80240FC8_d8e6cbd3
#define func_802413B8 func_802413B8__func_80240FC8_d8e6cbd3
#define func_802413B8_Struct0 func_802413B8_Struct0__func_80240FC8_d8e6cbd3
#define func_802413B8_Struct1 func_802413B8_Struct1__func_80240FC8_d8e6cbd3
#define func_802413B8_Struct2 func_802413B8_Struct2__func_80240FC8_d8e6cbd3
#define func_802413B8_Struct3 func_802413B8_Struct3__func_80240FC8_d8e6cbd3
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct func_802413B8_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} func_802413B8_Struct0;
typedef struct func_802413B8_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} func_802413B8_Struct2;
typedef struct func_802413B8_Struct1 {
    u8 pad0[0x30];
    func_802413B8_Struct2 *unk30;
} func_802413B8_Struct1;
typedef struct func_802413B8_Struct3 {
    u8 pad0[0x18];
    func_802413B8_Struct1 *unk18;
} func_802413B8_Struct3;
void func_802413B8(func_802413B8_Struct0 *arg0, func_802413B8_Struct3 *arg1);

#undef func_80240FC8

typedef struct func_80240FC8_StructValue {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[8];
    f32 scale_x;
    f32 scale_y;
    f32 scale_z;
    s32 flags;
    u8 pad28[8];
    s32 data;
    u8 pad34[0x14];
    u8 r;
    u8 g;
    u8 b;
    u8 alpha;
    u8 r2;
    u8 g2;
    u8 b2;
} func_80240FC8_StructValue;

typedef struct func_80240FC8_StructObject {
    u8 pad0[0x30];
    func_80240FC8_StructValue *value;
} func_80240FC8_StructObject;

typedef struct func_80240FC8_StructArg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80240FC8_StructArg0;

extern u8 D_8024BBD8[];
extern u8 D_8024BC28[];
extern u8 D_8024BC88[];

void func_80240FC8(func_80240FC8_StructArg0 *arg0, func_80240FC8_StructObject **arg1)
{
    s32 i;

    func_8001F74C();
    for (i = 0; i < 7; i++) {
        func_80005F6C((s32)arg0, D_80164F40);
    }
    func_80006214((s32)arg0);
    for (i = 0; i < 5; i++) {
        func_8012C89C((s32)arg0, i, 9, 1);
        func_800062F8(arg1[i], 0x80000500);
        arg1[i]->value->flags |= 0x100;
        arg1[i]->value->data = (s32)D_8024BBD8 | 0x40000000;
        arg1[i]->value->r = 0;
        arg1[i]->value->g = 0xFF;
        arg1[i]->value->b = 0;
        arg1[i]->value->alpha = 0x40;
        arg1[i]->value->x = 240.0f;
        arg1[i]->value->y = i * 3 - 613;
        arg1[i]->value->z = -49.0f;
        arg1[i]->value->scale_x = 0.005f;
        arg1[i]->value->scale_y = 0.01f;
        arg1[i]->value->scale_z = 0.005f;
    }
    func_8012C89C((s32)arg0, 5, 9, 3);
    func_8012D8C8((s32)arg0, 9, 0, 1.0f, 1, 5);
    arg1[5]->value->flags |= 0x300;
    arg1[5]->value->data = (s32)D_8024BC28 | 0x40000000;
    arg1[5]->value->r = 0;
    arg1[5]->value->g = 0xFF;
    arg1[5]->value->b = 0;
    arg1[5]->value->r2 = 0;
    arg1[5]->value->g2 = 0xFF;
    arg1[5]->value->b2 = 0;
    arg1[5]->value->alpha = 0x80;
    arg1[5]->value->x = 240.0f;
    arg1[5]->value->y = -616.0f;
    arg1[5]->value->z = -49.0f;
    arg1[5]->value->scale_x = 0.0001f;
    arg1[5]->value->scale_y = 0.0f;
    arg1[5]->value->scale_z = 0.0001f;
    func_8012C89C((s32)arg0, 6, 9, 4);
    arg1[6]->value->flags |= 0x100;
    func_800062F8(arg1[6], 0x80000A0A);
    arg1[6]->value->data = (s32)D_8024BC88 | 0x40000000;
    arg1[6]->value->r = 0xFF;
    arg1[6]->value->g = 0xFF;
    arg1[6]->value->b = 0xFF;
    arg1[6]->value->alpha = 0;
    arg1[6]->value->scale_x = 0.01f;
    arg1[6]->value->scale_y = 0.01f;
    arg1[6]->value->scale_z = 0.01f;
    arg1[6]->value->x = 240.0f;
    arg1[6]->value->y = -616.0f;
    arg1[6]->value->z = -49.0f;
    func_80020744(0x233);
    arg0->unk92 = 0x14;
    func_800058DC((s32)arg0, (void *)func_802413B8);
}
#undef D_8024BBD8
#undef D_8024BC28
#undef D_8024BC88
#undef func_800058DC
#undef func_80240FC8_StructArg0
#undef func_80240FC8_StructObject
#undef func_80240FC8_StructValue
#undef func_802413B8
#undef func_802413B8_Struct0
#undef func_802413B8_Struct1
#undef func_802413B8_Struct2
#undef func_802413B8_Struct3
#define D_8024BBD8 D_8024BBD8__func_80240FC8
#define D_8024BC28 D_8024BC28__func_80240FC8
#define D_8024BC88 D_8024BC88__func_80240FC8
#define func_802413B8 func_802413B8__func_80240FC8
#define func_802413B8_Struct0 func_802413B8_Struct0__func_80240FC8
#define func_802413B8_Struct1 func_802413B8_Struct1__func_80240FC8
#define func_802413B8_Struct2 func_802413B8_Struct2__func_80240FC8
#define func_802413B8_Struct3 func_802413B8_Struct3__func_80240FC8
#undef D_8024BBD8
#undef D_8024BC28
#undef D_8024BC88
#undef D_80252528
#undef func_802413B8
#undef func_802413B8_Struct0
#undef func_802413B8_Struct1
#undef func_802413B8_Struct2
#undef func_802413B8_Struct3
#define func_80240FC8 func_80240FC8__decl


typedef struct func_802413B8_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} func_802413B8_Struct0;

typedef struct func_802413B8_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} func_802413B8_Struct2;

typedef struct func_802413B8_Struct1 {
    u8 pad0[0x30];
    func_802413B8_Struct2 *unk30;
} func_802413B8_Struct1;

typedef struct func_802413B8_Struct3 {
    u8 pad0[0x18];
    func_802413B8_Struct1 *unk18;
} func_802413B8_Struct3;


void func_802413B8(func_802413B8_Struct0 *arg0, func_802413B8_Struct3 *arg1) {
    s32 temp_v0;
    u16 temp_t0;
    func_802413B8_Struct2 *temp_v0_2;

    temp_t0 = 0x14;
    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk18->unk30;
        temp_v0_2->unk4B += 0xC;
        return;
    }
    arg0->unk92 = temp_t0;
    func_800058DC((s32) arg0, func_8024140C);
}



typedef struct func_8024140C_Struct4 {
    u8 pad0[0x1C];
    f32 unk1C;
} func_8024140C_Struct4;

typedef struct func_8024140C_Struct3 {
    u8 pad0[0x30];
    func_8024140C_Struct4 *unk30;
} func_8024140C_Struct3;

typedef struct func_8024140C_Struct2 {
    u8 pad0[0x14];
    func_8024140C_Struct3 *unk14;
} func_8024140C_Struct2;

typedef struct func_8024140C_Struct {
    u8 pad0[0x92];
    u16 unk92;
} func_8024140C_Struct;

void func_8024140C(func_8024140C_Struct *arg0, func_8024140C_Struct2 *arg1) {
    s32 temp_v0;
    func_8024140C_Struct4 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + (0.0005));
        return;
    }
    arg0->unk92 = 0x14;
    func_80020744(0x234);
    func_800058DC(arg0, &func_80241484);
}


typedef struct func_80241484_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} func_80241484_Struct_Inner;

typedef struct func_80241484_Struct_Obj {
    u8 pad0[0x30];
    func_80241484_Struct_Inner *unk30;
} func_80241484_Struct_Obj;

typedef struct func_80241484_Struct_Arg1 {
    u8 pad0[0x14];
    func_80241484_Struct_Obj *unk14;
} func_80241484_Struct_Arg1;

typedef struct func_80241484_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80241484_Struct_Arg0;

extern func_80241484_Struct_Arg0 *D_801BCCA8;

#define D_801BCCA8 D_801BCCA8__func_80241484
#define func_800058DC func_800058DC__func_80241484
#define func_80241484_Struct_Arg0 func_80241484_Struct_Arg0__func_80241484
#define func_80241484_Struct_Arg1 func_80241484_Struct_Arg1__func_80241484
#define func_80241484_Struct_Inner func_80241484_Struct_Inner__func_80241484
#define func_80241484_Struct_Obj func_80241484_Struct_Obj__func_80241484
#define func_80241518 func_80241518__func_80241484
#define func_80241518_Inner func_80241518_Inner__func_80241484
#define func_80241518_Obj func_80241518_Obj__func_80241484
typedef struct func_80241484_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80241484_Struct_Arg0;
extern func_80241484_Struct_Arg0 *D_801BCCA8;
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct func_80241518_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} func_80241518_Inner;
typedef struct func_80241518_Obj {
    u8 pad0[0x30];
    func_80241518_Inner *unk30;
} func_80241518_Obj;
void func_80241518(func_80241484_Struct_Arg0 *arg0, func_80241518_Obj **arg1);


typedef struct func_80241484_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} func_80241484_Struct_Inner;

typedef struct func_80241484_Struct_Obj {
    u8 pad0[0x30];
    func_80241484_Struct_Inner *unk30;
} func_80241484_Struct_Obj;

typedef struct func_80241484_Struct_Arg1 {
    u8 pad0[0x14];
    func_80241484_Struct_Obj *unk14;
} func_80241484_Struct_Arg1;

void func_80241484(func_80241484_Struct_Arg0 *arg0, func_80241484_Struct_Arg1 *arg1) {
    s32 temp_v0;
    f64 temp_f0;
    func_80241484_Struct_Inner *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_f0 = (0.0005);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk20 = (f32) ((f64) temp_v0_2->unk20 + temp_f0);
        return;
    }
    D_801BCCA8->unk92 = 1;
    func_800058DC((s32) arg0, (void *) func_80241518);
    arg0->unk92 = 0;
}
#undef D_801BCCA8
#undef func_800058DC
#undef func_80241484_Struct_Arg0
#undef func_80241484_Struct_Arg1
#undef func_80241484_Struct_Inner
#undef func_80241484_Struct_Obj
#undef func_80241518
#undef func_80241518_Inner
#undef func_80241518_Obj

#define func_8024162C func_8024162C__func_80241518
#define func_8024162C_Arg0 func_8024162C_Arg0__func_80241518
#define func_8024162C_Arg1 func_8024162C_Arg1__func_80241518
#define func_8024162C_Inner func_8024162C_Inner__func_80241518
#define func_8024162C_Mid func_8024162C_Mid__func_80241518
typedef struct func_8024162C_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} func_8024162C_Inner;
typedef struct func_8024162C_Mid {
    u8 pad0[0x30];
    func_8024162C_Inner *unk30;
} func_8024162C_Mid;
typedef struct func_8024162C_Arg1 {
    u8 pad0[0x14];
    func_8024162C_Mid *unk14;
    func_8024162C_Mid *unk18;
} func_8024162C_Arg1;
typedef struct func_8024162C_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_8024162C_Arg0;
extern void func_8024162C(func_8024162C_Arg0 *arg0, func_8024162C_Arg1 *arg1);

typedef struct func_80241518_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} func_80241518_Inner;
typedef struct func_80241518_Obj {
    u8 pad0[0x30];
    func_80241518_Inner *unk30;
} func_80241518_Obj;

extern f32 D_80252540;
extern f32 D_80252544;

#undef func_8024162C
#undef func_8024162C_Arg0
#undef func_8024162C_Arg1
#undef func_8024162C_Inner
#undef func_8024162C_Mid
#define D_801BCCA8 D_801BCCA8__func_80241518_cc2a6e8b
#define func_800058DC func_800058DC__func_80241518_cc2a6e8b
#define func_80241484_Struct_Arg0 func_80241484_Struct_Arg0__func_80241518_cc2a6e8b
#define func_80241518_Inner func_80241518_Inner__func_80241518_cc2a6e8b
#define func_80241518_Obj func_80241518_Obj__func_80241518_cc2a6e8b
#define func_8024162C func_8024162C__func_80241518_cc2a6e8b
#define func_8024162C_Arg0 func_8024162C_Arg0__func_80241518_cc2a6e8b
#define func_8024162C_Arg1 func_8024162C_Arg1__func_80241518_cc2a6e8b
#define func_8024162C_Inner func_8024162C_Inner__func_80241518_cc2a6e8b
#define func_8024162C_Mid func_8024162C_Mid__func_80241518_cc2a6e8b
typedef struct func_80241484_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80241484_Struct_Arg0;
extern func_80241484_Struct_Arg0 *D_801BCCA8;
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct func_8024162C_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_8024162C_Arg0;
typedef struct func_8024162C_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} func_8024162C_Inner;
typedef struct func_8024162C_Mid {
    u8 pad0[0x30];
    func_8024162C_Inner *unk30;
} func_8024162C_Mid;
typedef struct func_8024162C_Arg1 {
    u8 pad0[0x14];
    func_8024162C_Mid *unk14;
    func_8024162C_Mid *unk18;
} func_8024162C_Arg1;
void func_8024162C(func_8024162C_Arg0 *arg0, func_8024162C_Arg1 *arg1);


typedef struct func_80241518_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} func_80241518_Inner;
typedef struct func_80241518_Obj {
    u8 pad0[0x30];
    func_80241518_Inner *unk30;
} func_80241518_Obj;

#ifndef DPRINT
#define DPRINT(args)
#endif


void func_80241518(func_80241484_Struct_Arg0 *arg0, func_80241518_Obj **arg1) {
    s32 i;
    f32 hi;
    f32 lim;

    hi = D_80252540;
    lim = D_80252544;
    for (i = 0; i < 5; i++) {
        arg1[i]->unk30->unk8 += 0.125;
        if (lim <= arg1[i]->unk30->unk8) {
            arg1[i]->unk30->unk8 = hi;
            if (lim == 0.125) {
                DPRINT((lim));
            }
        }
    }
    if (arg0->unk92 != 0) {
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unk4B = 0;
        }
        D_801BCCA8->unk92 = 1;
        arg0->unk92 = 0x14;
        func_80020744(0x64F);
        func_800058DC((s32)arg0, func_8024162C);
    }
}
#undef DPRINT
#undef D_801BCCA8
#undef func_800058DC
#undef func_80241484_Struct_Arg0
#undef func_80241518_Inner
#undef func_80241518_Obj
#undef func_8024162C
#undef func_8024162C_Arg0
#undef func_8024162C_Arg1
#undef func_8024162C_Inner
#undef func_8024162C_Mid
#define func_8024162C func_8024162C__func_80241518
#define func_8024162C_Arg0 func_8024162C_Arg0__func_80241518
#define func_8024162C_Arg1 func_8024162C_Arg1__func_80241518
#define func_8024162C_Inner func_8024162C_Inner__func_80241518
#define func_8024162C_Mid func_8024162C_Mid__func_80241518
#undef func_8024162C
#undef func_8024162C_Arg0
#undef func_8024162C_Arg1
#undef func_8024162C_Inner
#undef func_8024162C_Mid


typedef struct func_8024162C_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} func_8024162C_Inner;

typedef struct func_8024162C_Mid {
    u8 pad0[0x30];
    func_8024162C_Inner *unk30;
} func_8024162C_Mid;

typedef struct func_8024162C_Arg1 {
    u8 pad0[0x14];
    func_8024162C_Mid *unk14;
    func_8024162C_Mid *unk18;
} func_8024162C_Arg1;

typedef struct func_8024162C_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_8024162C_Arg0;

void func_8024162C(func_8024162C_Arg0 *arg0, func_8024162C_Arg1 *arg1) {
    s32 temp_v0;
    func_8024162C_Inner *temp_v1;
    func_8024162C_Inner *temp_a2;

    temp_v0 = arg0->unk92;
    if (temp_v0 != 0) {
        arg0->unk92 = temp_v0 - 1;
        temp_v1 = arg1->unk18->unk30;
        temp_v1->unk4B = temp_v1->unk4B - 0xC;
        temp_a2 = arg1->unk14->unk30;
        temp_a2->unk4B = temp_a2->unk4B - 6;
        return;
    }
    arg1->unk14->unk30->unk4B = 0;
}


typedef struct func_8024167C_Sub {
    u8 pad0[0x63];
    u8 unk63;
} func_8024167C_Sub;

typedef struct func_8024167C_Glob {
    u8 pad0[0xDC];
    func_8024167C_Sub *unkDC;
    u8 pad1[0xBA2 - 0xE0];
    u8 unkBA2;
} func_8024167C_Glob;

typedef struct func_8024167C_Obj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    u16 *unk38;
} func_8024167C_Obj;


void func_8024167C(void *arg0, s32 arg1) {
    func_8024167C_Glob *g = (func_8024167C_Glob *)&D_801BBBF0;
    func_8024167C_Obj *obj = arg0;

    g->unkBA2 = 1;
    if (g->unkDC->unk63 != 0 && func_80126CC0(arg0, func_80127014) != 0) {
        obj->unk18 = func_8012E5B0;
        obj->unk20 = func_8012E6BC;
        func_8013B570(obj, obj->unk38[1], 2, 3, func_80241708);
    }
}

#define D_801BBBF0 D_801BBBF0__func_80241708
#define func_800058DC func_800058DC__func_80241708
#define func_80203830 func_80203830__func_80241708
#define func_80241764 func_80241764__func_80241708

typedef struct func_80241708_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad3[0x1104 - 0x10A4];
    s32 unk1104;
} func_80241708_Struct;

extern void func_80203830(s32 arg0, u8 *arg1);
extern void func_800058DC(s32 arg0, void *arg1);
extern void func_80241764();
extern func_80241708_Struct D_801BBBF0;
extern u8 D_8024BCD8[];

void func_80241708(u32 arg0, u32 arg1)
{
  if (1)
  {
    func_8001F74C();
  }
  func_80203830(arg0, D_8024BCD8);
  D_801BBBF0.unk1088 = arg0;
  D_801BBBF0.unk1104 = arg0;
  D_801BBBF0.unk10A0 = D_801BBBF0.unk40;
  func_800058DC(arg0, func_80241764);
}
#undef D_801BBBF0
#undef func_800058DC
#undef func_80203830
#undef func_80241764



void func_80241764(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_8024179C);
    }
}



void func_8024179C(s32 arg0) {
    if (func_802039B0() != 0) {
        func_800058DC(arg0, func_802417D0);
    }
}



typedef struct func_802417D0_Struct {
    u8 pad[4];
    s16 unk4;
} func_802417D0_Struct;

extern func_802417D0_Struct D_801BBF90;

void func_802417D0(void *arg0, s32 arg1) {
    if (func_801270C0(arg0) != 0) {
        func_80020744(7);
        D_801BBF90.unk4 = 0x1F3;
    }
}


typedef struct func_8024180C_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x10A0 - 0x44];
    s32 unk10A0;
} func_8024180C_Struct;


void func_8024180C(s32 arg0, s32 arg1)
{
  func_8024180C_Struct *p;
  s32 temp;
  func_80133A24(0x1F3);
  if (func_80133A24(0x1F3 & 0xFFFFFFFFu) != 0)
  {
    func_8001F74C(arg0);
    func_80203830(arg0, D_8024E67C);
    p = (func_8024180C_Struct *) (&D_801BBBF0);
    temp = p->unk40 & 0xFFFFFFFFFFFFFFFF;
    p->unk10A0 = temp;
    func_800058DC((void *) arg0, func_8024187C);
  }
}



void func_8024187C(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_802418B4);
    }
}

typedef struct func_80241F2C_Vec {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241F2C_Vec;
typedef struct func_80241F2C_Mid {
    u8 pad0[0x2C];
    func_80241F2C_Vec *unk2C;
} func_80241F2C_Mid;
typedef struct func_80241F2C_Glob {
    u8 pad0[0xE8];
    func_80241F2C_Mid * volatile unkE8;
    u8 pad1[0x104C - 0xEC];
    s32 unk104C;
    s32 unk1050;
    s32 unk1054;
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} func_80241F2C_Glob;

void func_802418B4(s32 arg0) {
    ((func_80241F2C_Glob *)&D_801BBBF0)->unk104C = (s32) (((func_80241F2C_Glob *)&D_801BBBF0)->unkE8->unk2C->unk30 * 1000.0f);
    ((func_80241F2C_Glob *)&D_801BBBF0)->unk1050 = (s32) (((func_80241F2C_Glob *)&D_801BBBF0)->unkE8->unk2C->unk34 * 1000.0f);
    ((func_80241F2C_Glob *)&D_801BBBF0)->unk1054 = (s32) (((func_80241F2C_Glob *)&D_801BBBF0)->unkE8->unk2C->unk38 * 1000.0f);
    ((func_80241F2C_Glob *)&D_801BBBF0)->unk1058 = (s32) (((func_80241F2C_Glob *)&D_801BBBF0)->unkE8->unk2C->unk3C * 1000.0f);
    ((func_80241F2C_Glob *)&D_801BBBF0)->unk105C = (s32) (((func_80241F2C_Glob *)&D_801BBBF0)->unkE8->unk2C->unk40 * 1000.0f);
    ((func_80241F2C_Glob *)&D_801BBBF0)->unk1060 = (s32) (((func_80241F2C_Glob *)&D_801BBBF0)->unkE8->unk2C->unk44 * 1000.0f);
    if (func_802039B0() != 0) {
        func_800058DC(arg0, &func_802419B4);
    }
}



void func_802419B4(s32 arg0, s32 arg1) {
    func_8012FE50(0x10, 0xF0, 0, 1, 0);
}



void func_802419EC(void) {
    func_8001E978(D_801BCC90, 0, 0, 0, 0xF, 0, 2, 0);
}



void func_80241A34(s32 arg0, s32 arg1)
{
  s32 t8;
  s32 *v3;
  if ((((u8 *) D_801BBCCC)[0x63] != 0) && (func_80133A24(0x242) == 0))
  {
    func_80133980(0x242);
    func_8001F74C(arg0);
    func_80203830(arg0, D_8024F414);
    v3 = (s32 *) (&D_801BBBF0);
    t8 = (v3[0x40 / 4] & 0xFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu;
    v3[0x10A0 / 4] = t8;
    func_800058DC((void *) arg0, func_80241AB8);
  }
}



void func_80241AB8(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80241AF0);
    }
}



void func_80241AF0(s32 arg0) {
    if (func_802039B0() != 0) {
        func_800058DC(arg0, func_80241B24);
    }
}


void func_80241B24(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



void func_80241B30(void) {
    *(s16 *)((u8 *)&D_801BBBF0 + 2) = 2;
    func_80020744(7);
    func_8001E978(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}


typedef struct func_80241B8C_StructInner {
    u8 pad0[0x22];
    u8 unk22;
} func_80241B8C_StructInner;

typedef struct func_80241B8C_StructRet {
    u8 pad0[0x24];
    func_80241B8C_StructInner *unk24;
    u8 pad1[0x74 - 0x28];
    s32 unk74;
} func_80241B8C_StructRet;

typedef struct func_80241B8C_StructGlob {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0xDC - 0x44];
    func_8024167C_Sub *unkDC;
    func_80240B0C_StructMid *unkE0;
    u8 pad2[0x10A0 - 0xE4];
    s32 unk10A0;
    u8 pad3[0x1100 - 0x10A4];
    s32 unk1100;
} func_80241B8C_StructGlob;


void func_80241B8C(s32 arg0, s32 arg1) {
    func_80240B0C_StructVec *v;
    func_80241B8C_StructRet *r;
    f32 dx;
    f32 dy;
    f32 dz;

    if (((func_80241B8C_StructGlob *)&D_801BBBF0)->unkDC->unk63 != 0) {
        v = ((func_80241B8C_StructGlob *)&D_801BBBF0)->unkE0->unk2C;
        dy = 193.0f - v->unk4;
        dx = D_80252568 - v->unk8;
        dz = -25.0f - v->unkC;
        if (!((dy * dy + dx * dx + dz * dz) > 900.0f)) {
            func_801268F4(0);
            func_80203830(arg0, D_8024FDC0);
            ((func_80241B8C_StructGlob *)&D_801BBBF0)->unk1100 = arg0;
            ((func_80241B8C_StructGlob *)&D_801BBBF0)->unk10A0 = (s32) ((func_80241B8C_StructGlob *)&D_801BBBF0)->unk40;
            r = func_801505AC(0);
            r->unk24->unk22 = 0;
            r->unk74 = 0;
            func_800058DC(arg0, &func_80241C7C);
        }
    }
}



void func_80241C7C(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80241CB4);
    }
}


typedef struct func_80241CB4_Vec {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241CB4_Vec;

typedef struct func_80241CB4_Mid {
    u8 pad0[0x2C];
    func_80241CB4_Vec *unk2C;
} func_80241CB4_Mid;

typedef struct func_80241CB4_Glob {
    u8 pad0[2];
    s16 unk2;
    u8 padx[0xE8 - 4];
    func_80241CB4_Mid * volatile unkE8;
    u8 pad1[0x104C - 0xEC];
    s32 unk104C;
    s32 unk1050;
    s32 unk1054;
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} func_80241CB4_Glob;

void func_80241CB4(void) {
#define g ((func_80241CB4_Glob *) &D_801BBBF0)

    g->unk104C = (s32) (g->unkE8->unk2C->unk30 * 1000.0f);
    g->unk1050 = (s32) (g->unkE8->unk2C->unk34 * 1000.0f);
    g->unk1054 = (s32) (g->unkE8->unk2C->unk38 * 1000.0f);
    g->unk1058 = (s32) (g->unkE8->unk2C->unk3C * 1000.0f);
    g->unk105C = (s32) (g->unkE8->unk2C->unk40 * 1000.0f);
    g->unk1060 = (s32) (g->unkE8->unk2C->unk44 * 1000.0f);
    if (func_802039B0() != 0) {
        g->unk2 = 2;
        func_8012FE50(0x10, 0x60, 1, 6, 2);
    }
}
#undef g



void func_80241DCC(void) {
    func_80020744(7);
    func_8001E978(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}


typedef struct func_80241E1C_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0xDC - 0x44];
    void *unkDC;
    void *unkE0;
    u8 pad2[0x10A0 - 0xE4];
    s32 unk10A0;
    u8 pad3[0x1100 - 0x10A4];
    s32 unk1100;
} func_80241E1C_Struct;


void func_80241E1C(s32 arg0, s32 arg1) {
    void *temp_v0;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    if (*(u8 *)((u8 *) ((func_80241E1C_Struct *) &D_801BBBF0)->unkDC + 0x63) != 0) {
        temp_v0 = *(void **)((u8 *) ((func_80241E1C_Struct *) &D_801BBBF0)->unkE0 + 0x2C);
        temp_fv0 = -52.0f - *(f32 *)((u8 *)temp_v0 + 0x4);
        temp_fv1 = (-329.0f) - *(f32 *)((u8 *)temp_v0 + 0x8);
        temp_fa0 = (281.0f) - *(f32 *)((u8 *)temp_v0 + 0xC);
        if (!(((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0)) > 900.0f)) {
            func_801268F4(0);
            func_80203830(arg0, D_80250054);
            ((func_80241E1C_Struct *) &D_801BBBF0)->unk1100 = arg0;
            ((func_80241E1C_Struct *) &D_801BBBF0)->unk10A0 = ((func_80241E1C_Struct *) &D_801BBBF0)->unk40;
            func_800058DC((void *) arg0, (void *) func_80241EF4);
        }
    }
}



void func_80241EF4(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80241F2C);
    }
}





void func_80241F2C(void) {
    func_80241F2C_Glob *g = (func_80241F2C_Glob *) &D_801BBBF0;

    g->unk104C = (s32) (g->unkE8->unk2C->unk30 * 1000.0f);
    g->unk1050 = (s32) (g->unkE8->unk2C->unk34 * 1000.0f);
    g->unk1054 = (s32) (g->unkE8->unk2C->unk38 * 1000.0f);
    g->unk1058 = (s32) (g->unkE8->unk2C->unk3C * 1000.0f);
    g->unk105C = (s32) (g->unkE8->unk2C->unk40 * 1000.0f);
    g->unk1060 = (s32) (g->unkE8->unk2C->unk44 * 1000.0f);
    if (func_802039B0() != 0) {
        func_8012FE50(0x10, 0x61, 1, 6, 2);
    }
}


typedef struct func_80242034_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80242034_Inner;

typedef struct func_80242034_Outer {
    u8 pad0[0x30];
    func_80242034_Inner *unk30;
} func_80242034_Outer;


void func_80242034(s32 arg0, void **arg1) {
    f32 temp_fv0;
    func_80242034_Inner *temp_v0;

    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_800062F8(*arg1, 0x80000C00);
    ((func_80242034_Outer *) *arg1)->unk30->unk30 = D_8017AF38;
    ((func_80242034_Outer *) *arg1)->unk30->unk24 = 0x400;
    ((func_80242034_Outer *) *arg1)->unk30->unk4C = ((u8 *) &D_801BBBF0)[0xF32];
    ((func_80242034_Outer *) *arg1)->unk30->unk4D = ((u8 *) &D_801BBBF0)[0xF33];
    ((func_80242034_Outer *) *arg1)->unk30->unk4E = ((u8 *) &D_801BBBF0)[0xF34];
    ((func_80242034_Outer *) *arg1)->unk30->unk4F = ((u8 *) &D_801BBBF0)[0xF35];
    func_8012C89C(arg0, 0, 0x52D, 1);
    ((func_80242034_Outer *) *arg1)->unk30->unk20 = 1.0f;
    temp_v0 = ((func_80242034_Outer *) *arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    ((func_80242034_Outer *) *arg1)->unk30->unk18 = temp_fv0;
    func_800058DC((void *) arg0, func_80242140);
}



void func_80242140(s32 arg0, s32 arg1) {
    if (func_80133A24(493) != 0) {
        func_800058DC(arg0, func_8024217C);
    }
}


typedef struct func_8024217C_Leaf {
    u8 pad0[0x8];
    f32 unk8;
} func_8024217C_Leaf;

typedef struct func_8024217C_Mid {
    u8 pad0[0x30];
    func_8024217C_Leaf *unk30;
} func_8024217C_Mid;

typedef struct func_8024217C_Struct {
    u8 pad0[0x24];
    func_8024217C_Mid *unk24;
} func_8024217C_Struct;


void func_8024217C(func_8024217C_Struct *arg0, void *arg1) {
    f32 var_fv0;
    func_8024217C_Leaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.0f;
    var_fv0 = arg0->unk24->unk30->unk8;
    if (var_fv0 > 210.0f) {
        func_80133980(0x1EE);
        var_fv0 = arg0->unk24->unk30->unk8;
    }
    if (!(var_fv0 < D_80252574)) {
        func_800058DC((s32) arg0, (void *) func_80242220);
    }
}



void func_80242220(s32 arg0, s32 arg1) {
    if (func_80133A24(0x1ED) == 0) {
        func_800058DC(arg0, func_8024225C);
    }
}


typedef struct func_8024225C_Leaf {
    u8 pad0[8];
    f32 unk8;
} func_8024225C_Leaf;

typedef struct func_8024225C_Inner {
    u8 pad0[0x30];
    func_8024225C_Leaf *unk30;
} func_8024225C_Inner;

typedef struct func_8024225C_Struct {
    u8 pad0[0x24];
    func_8024225C_Inner *unk24;
} func_8024225C_Struct;


void func_8024225C(void *arg0, void *arg1) {
    func_8024225C_Leaf *temp_v0;

    temp_v0 = ((func_8024225C_Struct *) arg0)->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 1.0f;
    temp_v0 = ((func_8024225C_Struct *) arg0)->unk24->unk30;
    if (temp_v0->unk8 < 210.0f) {
        temp_v0->unk8 = 210.0f;
        func_800058DC(arg0, (void *) func_802422C8);
    }
}


void func_802422C8(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



typedef struct func_802422D4_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_802422D4_Inner;

typedef struct func_802422D4_Outer {
    u8 pad0[0x30];
    func_802422D4_Inner *unk30;
} func_802422D4_Outer;

typedef struct func_802422D4_Arg0Inner {
    u8 pad0[0x10];
    u32 unk10;
} func_802422D4_Arg0Inner;

typedef struct func_802422D4_Arg0 {
    u8 pad0[0x38];
    func_802422D4_Arg0Inner *unk38;
} func_802422D4_Arg0;

void func_802422D4(void *arg0, void **arg1) {
    f32 temp_fv0;
    func_802422D4_Inner *temp_v0;

    func_80005F6C((s32) arg0, D_80164F40);
    func_80006214((s32) arg0);
    func_800062F8(*arg1, 0x80000C00);
    ((func_802422D4_Outer *) *arg1)->unk30->unk30 = D_8017AF38;
    ((func_802422D4_Outer *) *arg1)->unk30->unk24 = 0x400;
    ((func_802422D4_Outer *) *arg1)->unk30->unk4C = ((u8 *) &D_801BBBF0)[0xF32];
    ((func_802422D4_Outer *) *arg1)->unk30->unk4D = ((u8 *) &D_801BBBF0)[0xF33];
    ((func_802422D4_Outer *) *arg1)->unk30->unk4E = ((u8 *) &D_801BBBF0)[0xF34];
    ((func_802422D4_Outer *) *arg1)->unk30->unk4F = ((u8 *) &D_801BBBF0)[0xF35];
    if (((((func_802422D4_Arg0 *) arg0)->unk38->unk10) >> 0x18) != 0) {
        func_8012C89C((s32) arg0, 0, 0x52E, 3);
    } else {
        func_8012C89C((s32) arg0, 0, 0x52E, 4);
    }
    ((func_802422D4_Outer *) *arg1)->unk30->unk20 = 1.0f;
    temp_v0 = ((func_802422D4_Outer *) *arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    ((func_802422D4_Outer *) *arg1)->unk30->unk18 = temp_fv0;
    func_800058DC(arg0, (void *) func_80242414);
}


typedef struct func_80242414_Inner {
    u8 pad0[0x10];
    u32 unk10;
} func_80242414_Inner;

typedef struct func_80242414_Outer {
    u8 pad0[0x38];
    func_80242414_Inner *unk38;
} func_80242414_Outer;


void func_80242414(func_80242414_Outer *arg0, void *arg1) {
    if ((arg0->unk38->unk10 >> 0x18) != 0) {
        if (func_80133A24(0x1EF) == 0) {
            return;
        }
        goto block_4;
    }
    if (func_80133A24(0x1F0) != 0) {
block_4:
        func_800058DC(arg0, func_8024247C);
    }
}


typedef struct func_8024247C_Struct_Inner {
    u8 pad0[0x8];
    f32 unk8;
} func_8024247C_Struct_Inner;

typedef struct func_8024247C_Struct_Mid {
    u8 pad0[0x30];
    func_8024247C_Struct_Inner *unk30;
} func_8024247C_Struct_Mid;

typedef struct func_8024247C_Struct {
    u8 pad0[0x24];
    func_8024247C_Struct_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    f32 unk90;
} func_8024247C_Struct;


#define func_8024247C_Struct func_8024247C_Struct__func_8024247C
#define func_8024247C_Struct_Inner func_8024247C_Struct_Inner__func_8024247C
#define func_8024247C_Struct_Mid func_8024247C_Struct_Mid__func_8024247C
#define func_802424EC func_802424EC__func_8024247C

typedef struct func_8024247C_Struct_Inner {
    u8 pad0[0x8];
    f32 unk8;
} func_8024247C_Struct_Inner;

typedef struct func_8024247C_Struct_Mid {
    u8 pad0[0x30];
    func_8024247C_Struct_Inner *unk30;
} func_8024247C_Struct_Mid;

typedef struct func_8024247C_Struct {
    u8 pad0[0x24];
    func_8024247C_Struct_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    f32 unk90;
} func_8024247C_Struct;
extern void func_802424EC();

void func_8024247C(func_8024247C_Struct *arg0, void *arg1) {
    func_8024247C_Struct_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - arg0->unk90;
    arg0->unk90 = (0.8f);
    if (!(arg0->unk24->unk30->unk8 > -500.0f)) {
        func_800058DC(arg0, func_802424EC);
    }
}
#undef func_8024247C_Struct
#undef func_8024247C_Struct_Inner
#undef func_8024247C_Struct_Mid
#undef func_802424EC


void func_802424EC(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct func_802424F8_S3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_802424F8_S3;
typedef struct func_802424F8_S2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    func_802424F8_S3 *unk30;
} func_802424F8_S2;
typedef struct func_802424F8_S1 {
    func_802424F8_S2 *unk0;
} func_802424F8_S1;
typedef struct func_802424F8_A0 {
    u8 pad0[0x92];
    u16 unk92;
} func_802424F8_A0;


void func_802424F8(s32 arg0, func_802424F8_S1 *arg1) {
    if (func_80133A24(0x1F2) != 0) {
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        func_8012C89C(arg0, 0, 9, 3);
        func_8012D8C8(arg0, 9, 0, 1.0f, 1, 0);
        arg1->unk0->unk30->unk24 |= 0x300;
        arg1->unk0->unk30->unk30 = (s32)D_80250310 | 0x40000000;
        arg1->unk0->unk30->unk48 = 0xFF;
        arg1->unk0->unk30->unk49 = 0;
        arg1->unk0->unk30->unk4A = 0;
        arg1->unk0->unk30->unk4C = 0;
        arg1->unk0->unk30->unk4D = 0;
        arg1->unk0->unk30->unk4E = 0;
        arg1->unk0->unk30->unk4B = 0;
        arg1->unk0->unk30->unk4 = 0.0f;
        arg1->unk0->unk30->unk8 = -1000.0f;
        arg1->unk0->unk30->unkC = 0.0f;
        arg1->unk0->unk30->unk18 = 1.0f;
        arg1->unk0->unk30->unk1C = 1.0f;
        arg1->unk0->unk30->unk20 = 1.0f;
        func_800062F8(arg1->unk0, 0x80000500);
        ((func_802424F8_A0 *)arg0)->unk92 = 0x80;
        func_800058DC(arg0, func_80242690);
    }
}



void func_80242690(u8 *arg0, void **arg1) {
    u8 *temp_v0;
    s32 temp_v1;

    temp_v0 = *(u8 **)((u8 *)*arg1 + 0x30);
    temp_v0[0x4B] = temp_v0[0x4B] + 1;
    temp_v1 = *(u16 *)(arg0 + 0x92);
    *(u16 *)(arg0 + 0x92) = temp_v1 - 1;
    if (temp_v1 == 0) {
        func_800058DC(arg0, func_802426D8);
    }
}


typedef struct func_802426D8_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_802426D8_StructB;
typedef struct func_802426D8_StructA {
    u8 pad0[0x30];
    func_802426D8_StructB *unk30;
} func_802426D8_StructA;


void func_802426D8(s32 arg0, func_802426D8_StructA **arg1) {
    if (D_80089474[1] & 2) {
        (*arg1)->unk30->unk18 = (f32)((f64)(*arg1)->unk30->unk18 + 1.0);
        (*arg1)->unk30->unk1C = (f32)((f64)(*arg1)->unk30->unk1C + 1.0);
        (*arg1)->unk30->unk20 = (f32)((f64)(*arg1)->unk30->unk20 + 1.0);
    }
    if (D_80089474[1] & 1) {
        (*arg1)->unk30->unk18 = (f32)((f64)(*arg1)->unk30->unk18 - 1.0);
        (*arg1)->unk30->unk1C = (f32)((f64)(*arg1)->unk30->unk1C - 1.0);
        (*arg1)->unk30->unk20 = (f32)((f64)(*arg1)->unk30->unk20 - 1.0);
    }
}


typedef struct func_802427CC_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x2A0 - 6];
    f32 unk2A0;
    u8 pad2[0xF20 - 0x2A4];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    u8 unkF27;
    u8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    s8 unkF2C;
    s8 unkF2D;
    u8 unkF2E;
    u8 pad3[6];
    u8 unkF35;
} func_802427CC_StructGlobal;

typedef struct func_802427CC_StructArg {
    u8 pad[0x90];
    u16 unk90;
} func_802427CC_StructArg;

void func_802427CC(func_802427CC_StructArg *arg0, s32 arg1) {
    extern u16 func_8012C6B4();
    if ((((func_802427CC_StructGlobal *)&D_801BBBF0)->unk4 == 0x5A) || (func_80133A24(0x1F4) != 0)) {
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF22 = 0xA;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF23 = 0xFF;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF24 = 0xC8;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF25 = 0xB4;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF20 = 0;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF21 = 0;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF26 = 0x1F;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF27 = 0x3C;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF28 = 0x48;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF29 = 0x96;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF2A = 0x5A;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF2B = 0x32;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF2C = -0x1F;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF2D = -0x7D;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF2E = 0x7D;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF35 = 0xC4;
        ((func_802427CC_StructGlobal *)&D_801BBBF0)->unk2A0 = 1800.0f;
        arg0->unk90 = func_8012C6B4(0x32);
        func_800058DC((s32)arg0, func_802428B8);
    }
}

typedef struct func_802428F8_Struct {
    u8 pad0[0x90];
    u16 unk90;
} func_802428F8_Struct;
void func_802428F8(func_802428F8_Struct *arg0, void *arg1);

struct func_802428B8_Struct {
    u8 pad[0x90];
    u16 unk90;
};

#undef func_802428F8
#define func_800058DC func_800058DC__func_802428B8
#define func_802428F8 func_802428F8__func_802428B8
#define func_802428F8_Struct func_802428F8_Struct__func_802428B8
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct func_802428F8_Struct {
    u8 pad0[0x90];
    u16 unk90;
} func_802428F8_Struct;
void func_802428F8(func_802428F8_Struct *arg0, void *arg1);


void func_802428B8(func_802428F8_Struct *arg0, s32 arg1)
{
    void (*next)(func_802428F8_Struct *, void *) = func_802428F8;
    if (arg0->unk90--) {
        return;
    }
    arg0->unk90 = 3;
    func_800058DC((s32)arg0, next);
}
#undef func_800058DC
#undef func_802428F8
#undef func_802428F8_Struct
#define func_802428F8 func_802428F8__merge_frozen



#undef func_802428F8
#define D_801BBBF0 D_801BBBF0__func_802428F8
#define func_800058DC func_800058DC__func_802428F8
#define func_8024090C_Struct func_8024090C_Struct__func_802428F8
#define func_802427CC_StructGlobal func_802427CC_StructGlobal__func_802428F8
#define func_802428F8_Struct func_802428F8_Struct__func_802428F8
typedef struct func_8024090C_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} func_8024090C_Struct;
extern func_8024090C_Struct D_801BBBF0;
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct func_802427CC_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x2A0 - 6];
    f32 unk2A0;
    u8 pad2[0xF20 - 0x2A4];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    u8 unkF27;
    u8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    s8 unkF2C;
    s8 unkF2D;
    u8 unkF2E;
    u8 pad3[6];
    u8 unkF35;
} func_802427CC_StructGlobal;
typedef struct func_802428F8_Struct {
    u8 pad0[0x90];
    u16 unk90;
} func_802428F8_Struct;


void func_802428F8(func_802428F8_Struct *arg0, void *arg1)
{
    ((func_802427CC_StructGlobal *)&D_801BBBF0)->unkF20 += 0x4B;
    if (arg0->unk90--) {
        return;
    }
    arg0->unk90 = 3;
    func_800058DC((s32)arg0, func_8024294C);
}
#undef D_801BBBF0
#undef func_800058DC
#undef func_8024090C_Struct
#undef func_802427CC_StructGlobal
#undef func_802428F8_Struct
#define func_802428F8 func_802428F8__merge_frozen



void func_8024294C(void *arg0, void *arg1) {
    s32 temp_v0;

    ((u8 *) &D_801BBBF0)[0xF20] = (u8) (((u8 *) &D_801BBBF0)[0xF20] - 0x4B);
    temp_v0 = *(u16 *) ((u8 *) arg0 + 0x90);
    *(u16 *) ((u8 *) arg0 + 0x90) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((u8 *) &D_801BBBF0)[0xF20] = 0;
        *(u16 *) ((u8 *) arg0 + 0x90) = func_8012C6B4(0x32, &D_801BBBF0, arg0);
        func_800058DC(arg0, func_802428B8);
    }
}


/* Original readonly objects; named loads retain their original addresses. */








#undef func_802428F8


static const unsigned char rodata_802408F0_80252500[] = {
    0x74, 0x20, 0x31, 0x30, 0x20, 0x73, 0x74, 0x61, 0x72, 0x74, 0x0A, 0x00,
};
static const unsigned char rodata_802408F0_8025252C[] = {
    0x00, 0x00, 0x00, 0x00,
};
static const unsigned char rodata_802408F0_80252540[] = {
    0xC4, 0x19, 0x40, 0x00, 0xC4, 0x14, 0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0xC2, 0xE7, 0xA4, 0xAD, 0xA4, 0xB5, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0xC2, 0xE7, 0xA4, 0xAD,
    0xA4, 0xB5, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0xC4, 0x1A, 0xC0, 0x00,
};
static const unsigned char rodata_802408F0_80252574[] = {
    0x43, 0x9A, 0x80, 0x00,
};
/* hh-layout-unit file022/802408F0 */
/* hh-placed-function func_80240DEC */
/* hh-placed-function func_80240E54 */
/* hh-placed-function func_80240F14 */
/* hh-placed-function func_80240FC8 */
/* hh-placed-function func_8024140C */
/* hh-placed-function func_80241484 */
/* hh-placed-function func_80241E1C */
/* hh-placed-function func_8024247C */
/* hh-rodata-layout [128,[[0,0,12],[12,44,4],[16,64,44],[60,116,4],[64,12,4],[72,16,28],[104,48,16],[120,108,8],[128,120,4]]] */
