#include "common.h"

#define func_801CE7D4 func_801CE7D4__func_801CE760

extern s32 func_8013B570(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
extern void func_801CE7D4();
extern s32 D_801DAD10;
extern s32 D_801DAD28;
extern s32 D_801DAD2C;
extern s32 D_801DAD34;
extern s32 D_801DAD38;
extern s32 D_801DAD3C;
extern s32 D_801E11F0;

void func_801CE760(s32 arg0, s32 arg1) {
    D_801E11F0 = arg0;
    D_801DAD28 = 0;
    D_801DAD2C = 0;
    D_801DAD34 = 1;
    D_801DAD10 = 0;
    D_801DAD38 = 0;
    D_801DAD3C = 0;
    func_8013B570(arg0, 0x2D, 0, 4, func_801CE7D4);
}
#undef func_801CE7D4

#define func_801CE830 func_801CE830__func_801CE7D4

struct func_801CE7D4_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void func_801CE830();

void func_801CE7D4(struct func_801CE7D4_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x2D, 0);
        gobjSetMidProc(arg0, func_801CE830);
        return;
    }
    gobjSetMidProc(arg0, func_801CE7D4);
}
#undef func_801CE830

#define func_801CE7D4_Struct func_801CE7D4_Struct__func_801CE830
#define func_801CEA50 func_801CEA50__func_801CE830
extern u8 D_80171CF0[];
extern u8 D_801D9FE8[];
extern u8 *D_801DAD50;
extern s32 D_801DAD54;
extern s32 D_801DAD58;
extern s8 D_801DAD5C;
extern s32 D_801DAD60;
typedef struct func_801CF950_StructData {
    u16 unk0;
    u8 pad2[2];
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
    u32 unk28;
    u16 unk2C;
} func_801CF950_StructData;
typedef struct func_801CF950_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    func_801CF950_StructData *unk2C;
    s32 unk30;
} func_801CF950_StructObject;
extern func_801CF950_StructObject *dobjCreateChild(void *, s32, void *);
struct func_801CE7D4_Struct {
    u8 pad[0x24];
    s32 unk24;
};
void func_801CEA50(u8 *arg0, u8 *arg1);


struct func_801CE830_StructB {
    u16 unk0;
    u8 pad2[2];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24, unk28;
    u16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
};
struct func_801CE830_StructA {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[9];
    struct func_801CE830_StructB *unk2C;
};
struct func_801CE830_StructC { u16 *unk0; s32 *unk4; };
struct func_801CE830_StructD { s32 unk0, unk4, unk8; };
extern s8 D_801DAD40;
#define O ((struct func_801CE830_StructA *)D_801DAD50)
#define S (*(struct func_801CE830_StructC **)(D_80171CF0 + 0x11A0))

void func_801CE830(struct func_801CE7D4_Struct *arg0, struct func_801CE830_StructD *arg1) {

    if (arg0->unk24 != 0) {
        if (D_801DAD54 != 0) {
            D_801DAD50 = (u8 *)dobjCreateChild(arg0, arg1->unk8, &D_801DAD40);
            O->unk2C->unk28 = *S->unk4;
            O->unk2C->unk0 = *S->unk0;
            O->unk2C->unk2C = S->unk0[1];
            O->unk2C->unk30 = (s32)D_801D9FE8 | 0x40000000;
            O->unk2C->unk24 = 0x40300;
            O->unk2C->unk48 = 0;
            O->unk2C->unk49 = 0xFF;
            O->unk2C->unk4A = 0xFF;
            O->unk2C->unk4B = *(u8 *)&D_801DAD5C = 0xFF;
            O->unk2C->unk4C = 0xFF;
            O->unk2C->unk4D = 0xFF;
            O->unk2C->unk4E = 0xFF;
            O->unk2C->unk4F = 0xFF;
            O->unk2C->unk4 = 0.0f;
            O->unk2C->unk8 = 0.0f;
            O->unk2C->unkC = 0.0f;
            O->unk2C->unk10 = 0;
            O->unk2C->unk12 = 0;
            O->unk2C->unk14 = 0x800;
            O->unk2C->unk18 = 100.0f;
            O->unk2C->unk1C = 100.0f;
            O->unk2C->unk20 = 100.0f;
            O->unk22 = D_801DAD58;
            D_801DAD60 = 0;
        } else {
            D_801DAD50 = NULL;
            D_801DAD58 = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))func_801CEA50);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))func_801CE830);
}
#undef func_801CE7D4_Struct
#undef func_801CEA50

#define func_801CEF20 func_801CEF20__func_801CEA50
#define func_801CF080 func_801CF080__func_801CEA50
extern u8 D_8008DA88[];
extern u8 D_801BC025[];
extern s32 func_80010550(void *, void *);
struct func_801CF180_Struct { s32 x; s32 y; f32 z; };
extern s32 func_80011140(void *, void *, struct func_801CF180_Struct, u32);
extern void func_8013A28C(u8 *, struct func_801CF180_Struct);
extern s32 func_801CC540();
struct func_801CF180_Q { u8 pad[0x76]; u8 f; };
struct func_801CF180_P { u8 pad[0x5C]; struct func_801CF180_Q *q; };

extern u8 D_801E11F8;
struct func_801CEE30_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct func_801CEE30_Struct D_801E1208;
extern s32 gobjCollectDobjs(void *);
void func_801CF080(s32 arg0);

struct func_801CEA50_S3 {
    s32 a;
    s32 b;
    s32 c;
};
struct func_801CEA50_P {
    u8 pad[0x5C];
    s32 u5C;
    s32 u60;
    s32 u64;
};
struct func_801CEA50_O2 {
    u8 pad[0x2C];
    struct func_801CEA50_P *u2C;
};
extern void func_801CEF20(void *);
extern u8 D_801DA028[];

void func_801CEA50(u8 *arg0, u8 *arg1)
{
  struct func_801CF180_Struct *p;
  struct func_801CF180_Q *q;
  if (func_801CC540() != 0)
  {
    gobjSetMidProc(arg0, func_801CEA50);
    return;
  }
  if (D_801DAD28 != 0)
  {
    gobjCollectDobjs(arg0);
    func_8013A28C(D_8008DA88, *((struct func_801CF180_Struct *) D_801DAD28));
    q = ((struct func_801CF180_P *) arg0)->q;
    q->f = 1;
    D_801DAD28 = 0;
  }
  p = (struct func_801CF180_Struct *) D_801DAD2C;
  if (p != 0)
  {
    if (func_80011140(arg1, *((void **) (arg0 + 0x5C)), *p, (u32) p->z) != 0)
    {
      D_801DAD2C = 0;
    }
  }
  else
  {
    if (func_80010550(arg1, *((void **) (arg0 + 0x5C))) != 0)
    {
      D_801DAD34 = 1;
    }
    else
    {
      D_801DAD34 = 0;
    }
    *((struct func_801CEA50_S3 *) (&D_801E1208)) = *((struct func_801CEA50_S3 *) (((u8 *) (*((struct func_801CEA50_O2 **) (arg1 + 4)))->u2C) + 0x5C));
    *((struct func_801CEA50_S3 *) (&D_801E11F8)) = *((struct func_801CEA50_S3 *) (D_801BC025 + 3));
  }
  if (D_801DAD10 != 0)
  {
    func_801CEF20(arg0);
  }
  if (D_801DAD38 != 0)
  {
    u8 *g = D_80171CF0;
    u8 *h = D_8008DA88;
    *((s32 *) ((*((u8 **) ((*((u8 **) (h + 0x24))) + 0x2C))) + 0x28)) = *(*((s32 **) ((*((u8 **) (g + 0xDC))) + 4)));
    *(*((u16 **) ((*((u8 **) (h + 0x24))) + 0x2C))) = *(*((u16 **) (*((u8 **) (g + 0xDC)))));
    *((u16 *) ((*((u8 **) ((*((u8 **) (h + 0x24))) + 0x2C))) + 0x2C)) = (*((u16 **) (*((u8 **) (g + 0xDC)))))[1];
  }
  if (D_801DAD3C != 0)
  {
    func_801CF080(arg0);
  }
  if (D_801DAD54 != 0)
  {
    *((s8 *) (D_801DAD50 + 0x22)) = D_801DAD58;
    *((u8 *) ((*((u8 **) (D_801DAD50 + 0x2C))) + 0x4B)) = *((u8 *) (&D_801DAD5C));
    if (D_801DAD60 != 0)
    {
      *((u32 *) ((*((u8 **) (D_801DAD50 + 0x2C))) + 0x30)) = ((u32) D_801DA028) | 0x40000000;
      return;
    }
    *((u32 *) ((*((u8 **) (D_801DAD50 + 0x2C))) + 0x30)) = ((u32) D_801D9FE8) | 0x40000000;
  }
}
#undef func_801CEF20
#undef func_801CF080


extern u64 func_801C0B2C();
extern s32 D_801DAD30;
u8 func_801CEF20_bss_prefix[0x8];
u64 D_801E1218;
u8 func_801CEF20_bss_suffix[0x10];
extern s32 D_801E1220;

void func_801CED5C(s32 arg0) {
    if ((D_801DAD10 = arg0) != 0) {
        D_801DAD30 = 0;
        D_801E1218 = func_801C0B2C();
        D_801E1220 = 0;
        return;
    }
    func_8012D844((void *)D_801E11F0, 0x2D, 0);
}



void func_801CEDBC(s32 arg0) {
    D_801DAD54 = arg0;
}



void func_801CEDC8(s32 arg0) {
    D_801DAD58 = arg0;
}



s32 func_801CEDD4(void) {
    return D_801DAD2C != 0;
}



s32 func_801CEDE4(void) {
    if (D_801DAD2C != 0) {
        return 0;
    }
    if (D_801DAD28 != 0) {
        return 0;
    }
    return D_801DAD34;
}


u8 *func_801CEE24(void) {
    return &D_801E11F8;
}




s32 func_801CEE30(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1208.unk0) {
        return 0;
    }
    return D_801E1208.unk4 == arg1;
}



void func_801CEE68(s32 arg0) {
    D_801DAD38 = arg0;
}


extern void func_801C3370(s32, s32, f32, u8, s32, s32, s32, s32);

void func_801CEE74(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E11F0);
        func_801C3370(D_801E11F0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DAD3C = 1;
        return;
    }
    D_801DAD3C = 0;
}



s32 func_801CEEF4(void) {
    return D_801DAD3C == 0;
}



void func_801CEF04(s32 arg0) {
    D_801DAD60 = arg0;
}



void func_801CEF10(s32 arg0) {
    s32 *p = &arg0;
    D_801DAD5C = arg0;
}

#define D_801E1220 D_801E1220__func_801CEF20
u8 func_801CEF20_bss_prefix[0x8];

extern f64 func_80034C24();
u64 D_801E1218;
u8 func_801CEF20_bss_suffix[0x10];
extern u32 D_801E1220;

struct func_801CEF20_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct func_801CEF20_Struct D_801DAD64[];

void func_801CEF20(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = func_801C0B2C() - D_801E1218;
    if (D_801DAD64[D_801E1220].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DAD64[D_801E1220].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        func_8012D844(arg0, 0x2D, 0);
        goto end;
    c1:
        func_8012D844(arg0, 0x2D, 1);
        goto end;
    c2:
        func_8012D844(arg0, 0x2D, 2);
    end:
        n = ++D_801E1220;
        if (n >= 0xF) {
            D_801E1218 = func_801C0B2C();
        }
        D_801E1220 %= 15;
    }
}
#undef D_801E1220


extern s32 func_801C354C(s32);

void func_801CF080(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAD3C = func_801C354C(arg0) == 0;
}

