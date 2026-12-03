#include "common.h"


extern s32 func_8001B204(s32, s32, s32, void *);
extern u8 D_8018F9A0[];

void func_80147D60(u8 arg0) {
    s32 temp_s1;
    s32 var_s0;

    temp_s1 = arg0;
    var_s0 = 0;
    if (temp_s1 > 0) {
        do {
            func_8001B204(var_s0 & 0xFF, 0, 0, "");
            var_s0 = (var_s0 + 1) & 0xFF;
        } while (var_s0 < temp_s1);
    }
}


extern u8 D_8018F9A4[];

void func_80147DCC(u8 arg0) {
    s32 i;

    arg0 &= 0xFF;
    i = arg0 & 0xFF;
    if (arg0 < 0x1C) {
        do {
            func_8001B204(i & 0xFF, 0, 0, D_8018F9A4);
            i = (i + 1) & 0xFF;
        } while (i < 0x1C);
    }
}

#define D_80171CEC D_80171CEC__func_80147E34
#define D_80181C40 D_80181C40__func_80147E34
#define D_80181CA8 D_80181CA8__func_80147E34
#define D_8018FB54 D_8018FB54__func_80147E34
#define D_8018FB58 D_8018FB58__func_80147E34
#define func_80005700 func_80005700__func_80147E34
#define func_80005E44 func_80005E44__func_80147E34
#define func_80006214 func_80006214__func_80147E34
#define func_801170DC func_801170DC__func_80147E34
#define func_801451C0 func_801451C0__func_80147E34
extern void func_80005700(s32);
extern s32 func_80006214();
extern void func_801451C0(void *, s32);
extern void *func_80005E44(void *, void *);
extern void func_801170DC(s32);
extern u8 D_80171CEC[];
extern u8 D_80181C40[];
extern u8 D_80181CA8[];
extern f32 D_8018FB54;
extern f32 D_8018FB58;

typedef struct func_80147E34_Struct {
    s32 w0;
    s32 w4;
    s16 h8;
    s16 hA;
    f32 *pC;
    f32 f10[3];
    s16 h1C;
    s16 h1E;
    s16 h20;
    u8 pad22[2];
    s32 w24;
    u16 h28;
    u8 pad2A[2];
    s32 w2C;
    u16 h30;
    u8 pad32[14];
    f32 f40[3];
    u8 padEnd[4];
} func_80147E34_Struct;

#undef D_80171CEC
#undef D_80181C40
#undef D_80181CA8
#undef func_80005700
#undef func_80005E44
#undef func_80006214
#undef func_801170DC
#undef func_801451C0
#define D_80171CEC D_80171CEC__func_80147E34_1c9ede79
#define D_80181C40 D_80181C40__func_80147E34_1c9ede79
#define D_80181CA8 D_80181CA8__func_80147E34_1c9ede79
#define func_80005700 func_80005700__func_80147E34_1c9ede79
#define func_80005E44 func_80005E44__func_80147E34_1c9ede79
#define func_80006214 func_80006214__func_80147E34_1c9ede79
#define func_801170DC func_801170DC__func_80147E34_1c9ede79
#define func_801451C0 func_801451C0__func_80147E34_1c9ede79
#define func_80147E34_Struct func_80147E34_Struct__func_80147E34_1c9ede79
extern void func_80005700(s32);
extern s32 func_80006214();
extern void func_801451C0(void *, s32);
extern void *func_80005E44(void *, void *);
extern void func_801170DC(s32);
extern u8 D_80171CEC[];
extern u8 D_80181C40[];
extern u8 D_80181CA8[];
typedef struct func_80147E34_Struct {
    s32 w0;
    s32 w4;
    s16 h8;
    s16 hA;
    f32 *pC;
    f32 f10[3];
    s16 h1C;
    s16 h1E;
    s16 h20;
    u8 pad22[2];
    s32 w24;
    u16 h28;
    u8 pad2A[2];
    s32 w2C;
    u16 h30;
    u8 pad32[14];
    f32 f40[3];
    u8 padEnd[4];
} func_80147E34_Struct;

#undef D_80171CEC
#undef D_80181C40
#undef D_80181CA8
#undef func_80005700
#undef func_80005E44
#undef func_80006214
#undef func_801170DC
#undef func_801451C0
#undef func_80147E34_Struct
#define D_80171CEC D_80171CEC__func_80147E34_abb28a6e
#define D_80181C40 D_80181C40__func_80147E34_abb28a6e
#define D_80181CA8 D_80181CA8__func_80147E34_abb28a6e
#define func_80005700 func_80005700__func_80147E34_abb28a6e
#define func_80005E44 func_80005E44__func_80147E34_abb28a6e
#define func_80006214 func_80006214__func_80147E34_abb28a6e
#define func_801170DC func_801170DC__func_80147E34_abb28a6e
#define func_801451C0 func_801451C0__func_80147E34_abb28a6e
#define func_80147E34_Struct func_80147E34_Struct__func_80147E34_abb28a6e
extern void func_80005700(s32);
extern s32 func_80006214();
extern void func_801451C0(void *, s32);
extern void *func_80005E44(void *, void *);
extern void func_801170DC(s32);
extern u8 D_80171CEC[];
extern u8 D_80181C40[];
extern u8 D_80181CA8[];
typedef struct func_80147E34_Struct {
    s32 w0;
    s32 w4;
    s16 h8;
    s16 hA;
    f32 *pC;
    f32 f10[3];
    s16 h1C;
    s16 h1E;
    s16 h20;
    u8 pad22[2];
    s32 w24;
    u16 h28;
    u8 pad2A[2];
    s32 w2C;
    u16 h30;
    u8 pad32[14];
    f32 f40[3];
    u8 padEnd[4];
} func_80147E34_Struct;

s32 func_80147E34(void *arg0, u16 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6)
{
  func_80147E34_Struct s;
  u8 **p;
  u16 *h;
  void *res;
  u8 new_var;
  s32 t;
  u16 h0;
  u16 h1;
  p = *((u8 ***) (D_80171CEC + (arg1 * 4)));
  t = ((s32 *) p[1])[arg2];
  h = (u16 *) p[0];
  h0 = h[0];
  h1 = h[1];
  s.f10[0] = arg3;
  s.f10[1] = arg4;
  s.f10[2] = arg5;
  if (((u8) arg6) == 2)
  {
    s.w24 = 0x902;
  }
  else
  {
    s.w24 = 0x102;
  }
  new_var = (u8) arg6;
  s.h28 = h0;
  s.w2C = t;
  s.h30 = h1;
  s.w0 = 0;
  s.w4 = 0x80000900;
  if ((((u8) arg6) == 1) || (new_var == 2))
  {
    s.h8 = 0x10;
    s.h1C = 0x1100;
    s.h1E = 0;
    s.h20 = 0x198;
    s.f40[0] = (0.3f);
    s.f40[1] = (0.3f);
    s.f40[2] = (0.3f);
  }
  else
    if (((u8) arg6) == 0)
  {
    s.f40[0] = (0.06f);
    s.h8 = 0x10;
    s.h1C = 0x1000;
    s.f40[1] = (0.06f);
    s.f40[2] = (0.06f);

    if (((s8 *) arg0)[0x91] == 1)
    {
      s.h1E = 0xAAA;
    }
    else
      if (((s8 *) arg0)[0x91] == 2)
    {
      s.h1E = 0x471;
      s.f10[1] += 2.0f;
    }
    else
    {
      s.h1E = 0x400;
    }
    s.h20 = 0x266;
  }
  s.hA = 0xC;
  s.pC = s.f10;
  res = func_80005E44(arg0, &s);
  if (res == 0)
  {
    func_80005700((s32) arg0);
    func_801170DC(0x10);
  }
  else
  {
    func_80006214(arg0);
    if (((u8) arg6) == 2)
    {
      ((s32 *) (*((u8 **) (((u8 *) res) + 0x30))))[0x30 / 4] = ((s32) D_80181CA8) | 0x40000000;
      func_801451C0(res, 1);
    }
    else
    {
      ((s32 *) (*((u8 **) (((u8 *) res) + 0x30))))[0x30 / 4] = ((s32) D_80181C40) | 0x40000000;
      func_801451C0(res, 0);
    }
  }
  return (s32) res;
}
#undef c
#undef D_80171CEC
#undef D_80181C40
#undef D_80181CA8
#undef func_80005700
#undef func_80005E44
#undef func_80006214
#undef func_801170DC
#undef func_801451C0
#undef func_80147E34_Struct
#define D_80171CEC D_80171CEC__func_80147E34_1c9ede79
#define D_80181C40 D_80181C40__func_80147E34_1c9ede79
#define D_80181CA8 D_80181CA8__func_80147E34_1c9ede79
#define func_80005700 func_80005700__func_80147E34_1c9ede79
#define func_80005E44 func_80005E44__func_80147E34_1c9ede79
#define func_80006214 func_80006214__func_80147E34_1c9ede79
#define func_801170DC func_801170DC__func_80147E34_1c9ede79
#define func_801451C0 func_801451C0__func_80147E34_1c9ede79
#define func_80147E34_Struct func_80147E34_Struct__func_80147E34_1c9ede79
#undef c
#undef D_80171CEC
#undef D_80181C40
#undef D_80181CA8
#undef func_80005700
#undef func_80005E44
#undef func_80006214
#undef func_801170DC
#undef func_801451C0
#undef func_80147E34_Struct
#define D_80171CEC D_80171CEC__func_80147E34
#define D_80181C40 D_80181C40__func_80147E34
#define D_80181CA8 D_80181CA8__func_80147E34
#define func_80005700 func_80005700__func_80147E34
#define func_80005E44 func_80005E44__func_80147E34
#define func_80006214 func_80006214__func_80147E34
#define func_801170DC func_801170DC__func_80147E34
#define func_801451C0 func_801451C0__func_80147E34
#undef c
#undef D_80171CEC
#undef D_80181C40
#undef D_80181CA8
#undef D_8018FB54
#undef D_8018FB58
#undef func_80005700
#undef func_80005E44
#undef func_80006214
#undef func_801170DC
#undef func_801451C0

#define D_801BBC1C D_801BBC1C__func_80148044


extern u16 D_801BBC1C;

s32 func_80148044(void) {
    if (D_801BBC1C == 0x11) {
        return 1;
    }
    return 0;
}
#undef D_801BBC1C

void func_8014806C(void) {
}


typedef struct func_80148074_Struct {
    u8 pad0[0x10];
    struct func_80148074_Struct *unk10;
} func_80148074_Struct;

extern void func_80145310(void *, s32, s32);
extern void func_801451C0(void *, s32);
extern func_80148074_Struct *D_801BED18;
extern func_80148074_Struct *D_801BED1C;

void func_80148074(u8 *arg0)
{
  s8 var_s0;
  func_80148074_Struct *var_s2;
  func_80148074_Struct *var_s1;
 var_s0 = 0; var_s1 = D_801BED18; var_s2 = D_801BED1C; do {
    if (var_s0 == arg0[0xA2])
    {
      func_80145310(var_s1, 6, 7);
      func_801451C0(var_s2, 1);
    }
    else
    {
      func_80145310(var_s1, 8, 9);
      func_801451C0(var_s2, 2);
    }
    var_s1 = var_s1->unk10;
    var_s0 += 1;
    var_s2 = var_s2->unk10;
  }
  while (var_s0 < 4);
}




s32 func_80148124(s32 arg0, s32 arg1) {
    s32 *p = &arg0;
    return (p[1] * 4 + p[0]) & 0xFF;
}

extern u8 *D_8008D8F8[];

void func_8014813C(s8 *arg0, u8 arg1, s16 arg2, s16 arg3) {
    s8 sp47;

    sp47 = 0;
    func_80146208(arg0, &sp47, 0x26, arg2, arg3, 5, 7, (arg1 % 10 & 0xFF) * 5, 0, 0xFF, 0x21C, 6);
    func_80146208(arg0, &sp47, 0x26, (s16)(arg2 - 4), arg3, 5, 7, (arg1 / 10 & 0xFF) * 5, 0, 0xFF, 0x21C, 6);
    if ((arg1 / 10 & 0xFF) == 0) {
        D_8008D8F8[99 + func_80006214(arg0)][0x22] = 0;
    }
}


extern u8 D_80181ABD[];

typedef struct func_80148270_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
} func_80148270_Struct;

s32 func_80148270(func_80148270_Struct *arg0) {
    if (D_80181ABD[(arg0->unk91 * 0x78) + (arg0->unk90 * 6)] == 0) {
        return 0;
    }
    return 1;
}

extern u8 D_80181ABC[];
extern u8 D_801BBBF0[];
extern s32 D_801BED24;

extern u8 func_8013D4A0(u8, s32);
extern s32 func_80147E34(void *, u16, u8, f32, f32, f32, s32);

typedef struct func_801482BC_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
} func_801482BC_Struct;

typedef struct func_801482BC_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} func_801482BC_Rec;

typedef struct func_801482BC_Obj {
    u8 pad0[0x22];
    u8 unk22;
} func_801482BC_Obj;

typedef struct func_801482BC_Blk {
    u8 pad[0x44C];
} func_801482BC_Blk;

void func_801482BC(void *arg0, s32 arg1) {
    s8 i;
    s8 j;
    u8 sp7D;
    func_801482BC_Blk *sp64;
    func_801482BC_Struct *p;
    u8 r;
    u8 t4;
    u8 k;
    func_801482BC_Blk *s1;
    extern s32 D_80148124(u8, u8);

    p = arg0;
    s1 = p->unk98;
    sp7D = func_80006214(p);
    sp64 = s1 - 1;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            p->unk90 = D_80148124(j, i);
            r = func_8013D4A0(((func_801482BC_Rec (*)[20])D_80181ABC)[p->unk91][p->unk90].pad0[1],
                              (u8)((sp64 == (func_801482BC_Blk *)D_801BBBF0) ? 0 : 1));
            t4 = func_80006214(p);
            func_80147E34(p, ((func_801482BC_Rec (*)[20])D_80181ABC)[p->unk91][p->unk90].unk2,
                          ((func_801482BC_Rec (*)[20])D_80181ABC)[p->unk91][p->unk90].unk4,
                          (f32)(j * 32 + 0x2A), (f32)(i * 32 + 0x3B), 0.0f, 0);
            func_8014813C((s8 *)p, r, (s16)(j * 32 + 0x32), (s16)(i * 32 + 0x41));
            if (r == 0 || func_80148270((func_80148270_Struct *)p) == 0) {
                k = 0;
                do {
                    (*(func_801482BC_Obj **)(arg1 + t4 * 4 + k++ * 4))->unk22 = 0;
                } while (k < 3);
            }
        }
    }
    D_801BED24 = ((s32 *)arg1)[sp7D];
}

extern s32 D_80181D5C;
extern s32 D_80181D60;

typedef struct func_80148500_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} func_80148500_Struct;

typedef struct func_80148500_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} func_80148500_Rec;

typedef struct func_80148500_Obj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct func_80148500_Inner *unk30;
} func_80148500_Obj;

struct func_80148500_Inner {
    u8 pad0[0x12];
    s16 unk12;
};

typedef struct func_80148500_Blk {
    u8 pad[0x44C];
} func_80148500_Blk;


#define func_80147E34 func_80147E34__func_80148500
#define func_80148270 func_80148270__func_80148500
#define func_80148270_Struct func_80148270_Struct__func_80148500
#define func_80148500_Blk func_80148500_Blk__func_80148500
#define func_80148500_Inner func_80148500_Inner__func_80148500
#define func_80148500_Obj func_80148500_Obj__func_80148500
#define func_80148500_Rec func_80148500_Rec__func_80148500
#define func_80148500_Struct func_80148500_Struct__func_80148500
typedef struct func_80148270_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
} func_80148270_Struct;
s32 func_80148270(func_80148270_Struct *arg0);
typedef struct func_80148500_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} func_80148500_Struct;


typedef struct func_80148500_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} func_80148500_Rec;

typedef struct func_80148500_Obj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct func_80148500_Inner *unk30;
} func_80148500_Obj;

struct func_80148500_Inner {
    u8 pad0[0x12];
    s16 unk12;
};

typedef struct func_80148500_Blk {
    u8 pad[0x44C];
} func_80148500_Blk;
extern s32 func_80147E34(void *, u16, u8, f32, f32, f32, s32);

void func_80148500(func_80148500_Struct *arg0) {
    void *cur;
    u8 sp33;
    s32 var_v0;
    s16 h;

    cur = arg0->unk98;
    if (cur == (void *)((func_80148500_Blk *)D_801BBBF0 + 1)) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    sp33 = func_8013D4A0(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], var_v0 & 0xFF);
    D_80181D5C = func_80147E34(arg0, ((func_80148500_Rec *)(D_80181ABC + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk2, ((func_80148500_Rec *)(D_80181ABC + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk4, 225.0f, 88.0f, 0.0f, 1);
    D_80181D60 = func_80147E34(arg0, ((func_80148500_Rec *)(D_80181ABC + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk2, ((func_80148500_Rec *)(D_80181ABC + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk5, 225.0f, 88.0f, 0.0f, 2);
    h = arg0->unkA0;
    ((func_80148500_Obj *)D_80181D5C)->unk30->unk12 = h;
    ((func_80148500_Obj *)D_80181D60)->unk30->unk12 = h;
    if ((sp33 == 0) || (func_80148270((func_80148270_Struct *)arg0) == 0)) {
        ((func_80148500_Obj *)D_80181D5C)->unk22 = 0;
        ((func_80148500_Obj *)D_80181D60)->unk22 = 0;
    }
}
#undef func_80147E34
#undef func_80148270
#undef func_80148270_Struct
#undef func_80148500_Blk
#undef func_80148500_Inner
#undef func_80148500_Obj
#undef func_80148500_Rec
#undef func_80148500_Struct


struct func_801486A8_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};

struct func_801486A8_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
};

struct func_801486A8_Outer {
    u8 pad0[0x30];
    struct func_801486A8_Inner *unk30;
};

void func_801486A8(struct func_801486A8_Obj *arg0, s16 arg1) {
    s16 temp_v0;

    arg0->unkA0 = arg0->unkA0 + arg1;
    ((struct func_801486A8_Outer *) D_80181D60)->unk30->unk4 = ((struct func_801486A8_Outer *) D_80181D5C)->unk30->unk4;
    ((struct func_801486A8_Outer *) D_80181D60)->unk30->unk8 = ((struct func_801486A8_Outer *) D_80181D5C)->unk30->unk8;
    ((struct func_801486A8_Outer *) D_80181D60)->unk30->unkC = ((struct func_801486A8_Outer *) D_80181D5C)->unk30->unkC;
    ((struct func_801486A8_Outer *) D_80181D60)->unk30->unk10 = ((struct func_801486A8_Outer *) D_80181D5C)->unk30->unk10;
    temp_v0 = arg0->unkA0;
    ((struct func_801486A8_Outer *) D_80181D5C)->unk30->unk12 = temp_v0;
    ((struct func_801486A8_Outer *) D_80181D60)->unk30->unk12 = temp_v0;
    ((struct func_801486A8_Outer *) D_80181D60)->unk30->unk14 = ((struct func_801486A8_Outer *) D_80181D5C)->unk30->unk14;
}






s32 func_80148768(s32 arg0) {
    s32 var_v1;
    s32 *value;
    u8 *base;
    s32 key;

    value = &arg0;
    key = *value & 0xFF;
    base = D_80181ABC;
    for (var_v1 = 0; var_v1 < 0x3C; ) {
        if (key == base[var_v1 * 6 + 1]) {
            break;
        }
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    return var_v1;
}


s32 func_801487B4(u8 arg0) {
    if (((arg0 >= 0x23) && (arg0 < 0x26)) || (arg0 == 0x13)) {
        return 1;
    }
    return 0;
}


s32 func_801487F0(u8 arg0) {
    if ((arg0 >= 0x14) && (arg0 < 0x1E)) {
        return 1;
    }
    return 0;
}


extern u8 func_802242D0(void *);

typedef struct func_80148820_StructB {
    u8 pad[0x5C];
    u8 *unk5C;
} func_80148820_StructB;

typedef struct func_80148820_StructC {
    u8 pad[0x33];
    s8 f : 1;
} func_80148820_StructC;

typedef struct func_80148820_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    func_80148820_StructC *unk98;
    s32 unk9C;
} func_80148820_Struct;

s32 func_80148820(func_80148820_Struct *arg0) {
    func_80148820_StructC *sp24;
    s32 sp20;
    u8 sp1F;
    u8 sp1E;
    u8 *v;
    void *a0;

    sp24 = arg0->unk98;
    sp20 = arg0->unk9C;
    sp1E = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
    if (func_80148044() != 0) {
        return 0;
    }
    if (func_80126944() == 1) {
        if (*(u8 *)(D_801BBBF0 + 0x1030) == 0) {
            a0 = *(void **)(D_801BBBF0 + 0xDC);
        } else {
            a0 = *(void **)(D_801BBBF0 + 0xEC);
        }
        sp1F = func_802242D0(a0);
        if ((func_801487B4(sp1E) != 0) || (func_801487F0(sp1E) != 0)) {
            if (sp20 == (s32)D_801BBBF0 + 0x44C) {
                v = (*(func_80148820_StructB **)(D_801BBBF0 + 0xDC))->unk5C;
            } else {
                v = (*(func_80148820_StructB **)(D_801BBBF0 + 0xEC))->unk5C;
            }
            if (v[0x9C] == 2) {
                return 0;
            }
            if (sp24->f || (sp1F == 0)) {
                return 0;
            }
        }
    }
    return 1;
}

#define D_8018F9C0 D_8018F9C0__func_80148958
#define D_8018F9C8 D_8018F9C8__func_80148958
#define D_8018F9CC D_8018F9CC__func_80148958
#define D_8018F9D4 D_8018F9D4__func_80148958
#define D_8018F9E0 D_8018F9E0__func_80148958
#define func_8013D5F4 func_8013D5F4__func_80148958
#define func_80147DCC func_80147DCC__func_80148958
#define func_80148270 func_80148270__func_80148958
#define func_80148270_Struct func_80148270_Struct__func_80148958
#define func_80148820 func_80148820__func_80148958
#define func_80148820_Struct func_80148820_Struct__func_80148958
#define func_80148820_StructC func_80148820_StructC__func_80148958
void func_80147DCC(u8 arg0);
typedef struct func_80148270_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
} func_80148270_Struct;
s32 func_80148270(func_80148270_Struct *arg0);
typedef struct func_80148820_StructC {
    u8 pad[0x33];
    s8 f : 1;
} func_80148820_StructC;
typedef struct func_80148820_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    func_80148820_StructC *unk98;
    s32 unk9C;
} func_80148820_Struct;
s32 func_80148820(func_80148820_Struct *arg0);
extern s32 func_8013D5F4(u8);
extern u8 D_8018F9C0[];
extern u8 D_8018F9C8[];
extern u8 D_8018F9CC[];
extern u8 D_8018F9D4[];
extern u8 D_8018F9E0[];

typedef struct func_80148958_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad2[5];
    void *unk98;
} func_80148958_Struct;

void func_80148958(func_80148958_Struct *arg0) {
    s32 v;
    u8 sp2B;
extern s32 func_8001B204();

    v = (s32)arg0->unk98;
    if (v == (s32)D_801BBBF0 + 0x44C) {
        v = 0;
    } else {
        v = 1;
    }
    sp2B = func_8013D4A0(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], v & 0xFF);
    if (sp2B != 0 && func_80148270((func_80148270_Struct *)arg0) != 0) {
        func_8001B204(3, 0xA2, 0x94, D_8018F9C0, 0, func_8013D5F4(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6]));
        func_8001B204(4, 0xFA, 0xA3, D_8018F9C8, 0);
        func_8001B204(5, 0x104, 0xA3, D_8018F9CC, 1, sp2B);
        if ((D_80181ABC[arg0->unk91 * 0x78 + arg0->unk90 * 6] & (v = 0, arg0->unk92)) && func_80148820((func_80148820_Struct *)arg0) != 0) {
            func_8001B204(6, 0xEB, 0xB9, D_8018F9D4, 0, 0);
            return;
        }
        func_8001B204(6, 0xCF, 0xB9, D_8018F9E0, 0, 1);
        return;
    }
    func_80147DCC(3);
}
#undef D_8018F9C0
#undef D_8018F9C8
#undef D_8018F9CC
#undef D_8018F9D4
#undef D_8018F9E0
#undef func_8013D5F4
#undef func_80147DCC
#undef func_80148270
#undef func_80148270_Struct
#undef func_80148820
#undef func_80148820_Struct
#undef func_80148820_StructC


typedef struct func_80148B2C_Struct {
    u8 pad[0x30];
    void *unk30;
} func_80148B2C_Struct;

typedef struct func_80148B2C_Pos {
    s16 unk0;
    s16 unk2;
} func_80148B2C_Pos;

extern func_80148B2C_Struct *D_801BED20;

void func_80148B2C(s8 arg0, s8 arg1) {
    func_80148B2C_Pos *temp_v0;

    temp_v0 = (func_80148B2C_Pos *) D_801BED20->unk30;
    temp_v0->unk0 = (s16) ((arg0 << 5) + 0x1B);
    temp_v0->unk2 = (s16) ((arg1 << 5) + 0x2C);
}

extern f32 func_8001EAD0(s16);
extern s16 D_80181DA4[];
typedef struct func_80148B6C_Struct { u8 pad[0xB]; u8 unkB; } func_80148B6C_Struct;
typedef struct func_80148B6C_Outer { u8 pad[0x30]; func_80148B6C_Struct *unk30; } func_80148B6C_Outer;
#define func_80148B6C_Outer func_80148B6C_Outer__func_80148B6C
#define func_80148B6C_Struct func_80148B6C_Struct__func_80148B6C
typedef struct func_80148B6C_Struct { u8 pad[0xB]; u8 unkB; } func_80148B6C_Struct;
typedef struct func_80148B6C_Outer { u8 pad[0x30]; func_80148B6C_Struct *unk30; } func_80148B6C_Outer;
#undef func_80148B6C_Outer
#undef func_80148B6C_Struct
#define D_801BED20 D_801BED20__func_80148B6C_6399b0b9
#define func_80148B2C_Struct func_80148B2C_Struct__func_80148B6C_6399b0b9
#define func_80148B6C_Outer func_80148B6C_Outer__func_80148B6C_6399b0b9
#define func_80148B6C_Struct func_80148B6C_Struct__func_80148B6C_6399b0b9
typedef struct func_80148B2C_Struct {
    u8 pad[0x30];
    void *unk30;
} func_80148B2C_Struct;
extern func_80148B2C_Struct *D_801BED20;
typedef struct func_80148B6C_Struct { u8 pad[0xB]; u8 unkB; } func_80148B6C_Struct;
typedef struct func_80148B6C_Outer { u8 pad[0x30]; func_80148B6C_Struct *unk30; } func_80148B6C_Outer;
void func_80148B6C(void)
{
  func_80148B6C_Struct *sp1C;
  int i;
  f32 d = 2.0f;
  u32 r;
  sp1C = ((func_80148B6C_Outer *) D_801BED20)->unk30;
  i = 0;
  r = (u32) (((func_8001EAD0(D_80181DA4[i]) + 1.0f) * 255.0f) / d);
  sp1C->unkB = r;
  D_80181DA4[i] += 0x200;
}
#undef D_801BED20
#undef func_80148B2C_Struct
#undef func_80148B6C_Outer
#undef func_80148B6C_Struct
#define func_80148B6C_Outer func_80148B6C_Outer__func_80148B6C
#define func_80148B6C_Struct func_80148B6C_Struct__func_80148B6C
#undef func_80148B6C_Outer
#undef func_80148B6C_Struct


typedef struct func_80148C60_Struct {
    u8 pad0[0x10];
    struct func_80148C60_Struct *unk10;
    u8 pad14[0xE];
    u8 unk22;
} func_80148C60_Struct;

void func_80148C60(func_80148270_Struct *arg0, func_80148C60_Struct *arg1, u8 arg2) {
    s32 i;
    s32 previous;

    i = 0;
    if (arg2 > 0) {
        previous = 0;
        do {
            i = (i + 1) & 0xFF;
            if (previous == arg0->unk91) {
                arg1->unk22 = 1;
            } else {
                arg1->unk22 = 0;
            }
            previous = i;
            arg1 = arg1->unk10;
        } while (i < arg2);
    }
}


typedef struct func_80148CB0_StructInner {
    u8 pad[4];
    u16 unk4;
} func_80148CB0_StructInner;

typedef struct func_80148CB0_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    func_80148CB0_StructInner *unkA4;
} func_80148CB0_Struct;

extern void func_80020744();
extern void func_801471DC(s32);
extern s32 D_801BED28;

#define func_80020744 func_80020744__func_80148CB0
#define func_80148270_Struct func_80148270_Struct__func_80148CB0
#define func_801482BC func_801482BC__func_80148CB0
#define func_80148C60 func_80148C60__func_80148CB0
#define func_80148C60_Struct func_80148C60_Struct__func_80148CB0
#define func_80148CB0_Struct func_80148CB0_Struct__func_80148CB0
#define func_80148CB0_StructInner func_80148CB0_StructInner__func_80148CB0
extern void func_80020744(s32);
typedef struct func_80148270_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
} func_80148270_Struct;
void func_801482BC(void *arg0, s32 arg1);
typedef struct func_80148C60_Struct {
    u8 pad0[0x10];
    struct func_80148C60_Struct *unk10;
    u8 pad14[0xE];
    u8 unk22;
} func_80148C60_Struct;
void func_80148C60(func_80148270_Struct *arg0, func_80148C60_Struct *arg1, u8 arg2);
typedef struct func_80148CB0_StructInner {
    u8 pad[4];
    u16 unk4;
} func_80148CB0_StructInner;
typedef struct func_80148CB0_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    func_80148CB0_StructInner *unkA4;
} func_80148CB0_Struct;

s32 func_80148CB0(func_80148CB0_Struct *arg0, s32 arg1)
{
    unsigned char new_var;
    func_80148CB0_StructInner *new_var2;
    s32 result;
    new_var = 0;
    result = new_var;
    new_var2 = arg0->unkA4;
    if ((new_var2->unk4 & 0x10) || (new_var2->unk4 & 0x2000)) {
        func_80020744(0x300);
        func_801471DC(D_801BED24);
        arg0->unk91++;
        arg0->unk91 %= arg0->unk93;
        func_801482BC(arg0, arg1);
        result = 1;
    }
    func_80148C60((func_80148270_Struct *)arg0, (func_80148C60_Struct *)D_801BED28, (u8)arg0->unk93);
    return result;
}
#undef func_80020744
#undef func_80148270_Struct
#undef func_801482BC
#undef func_80148C60
#undef func_80148C60_Struct
#undef func_80148CB0_Struct
#undef func_80148CB0_StructInner


typedef struct func_80148D84_Struct {
    u8 pad[0x95];
    s8 unk95;
    s8 unk96;
} func_80148D84_Struct;

void func_80148D84(func_80148D84_Struct *arg0) {
    if (arg0->unk95 < 0) {
        arg0->unk95 = 3;
    }
    if (arg0->unk95 >= 4) {
        arg0->unk95 = 0;
    }
    if (arg0->unk96 < 0) {
        arg0->unk96 = 4;
    }
    if (arg0->unk96 >= 5) {
        arg0->unk96 = 0;
    }
}

typedef struct func_80148DDC_V { s32 a, b, c; } func_80148DDC_V;
typedef struct func_80148DDC_S { u8 pad[0x5C]; s32 unk5C; } func_80148DDC_S;
extern func_80148DDC_V func_8013A334();
extern u8 D_8008DA88[];
func_80148DDC_V func_80148DDC(func_80148DDC_S *arg0, u16 arg1) {
    func_80148DDC_V r;
    func_80006214(arg0);
    r = func_8013A334(D_8008DA88, arg0->unk5C, arg1);
    return r;
}


extern void func_80147218(s32);

void func_80148E44(s32 arg0) {
    func_80147D60(0x1C);
    func_80147218(arg0);
}

extern u8 D_80181D58;


void func_80148E70(s32 arg0) {
    s32 *p = &arg0;
    D_80181D58 = arg0;
}



s32 func_80148E80(void) {
    if (D_80181D58 == 0) {
        return 1;
    }
    return 0;
}


typedef struct func_80148EA4_Struct { u16 v[14]; } func_80148EA4_Struct;
extern func_80148EA4_Struct D_80181DA8;
extern s32 func_80126944(void);
extern s32 func_80126A0C(s32, u16, s32);                   /* extern */

s32 func_80148EA4(void *arg0) {
    func_80148EA4_Struct sp;
    u8 n;
    u8 i;
    s32 t;

    sp = D_80181DA8;
    n = 0xE;
    if (func_80126944() == 1) {
        n = 0xB;
    }
    for (i = 0; i < n; i++) {
        t = D_801BBBF0[0x1036];
        if (t == i) {
            D_801BBBF0[0x1036] += func_80126A0C((s32)arg0, sp.v[t], 0);
        }
    }
    if (D_801BBBF0[0x1036] >= n) {
        D_801BBBF0[0x1036] = 0;
        func_80148E70(1);
        return 1;
    }
    return 0;
}


extern void func_800058DC(void *, void *);
extern void func_8014AAB4();
extern s32 D_801BED10;
extern u8 D_801BED14;

typedef struct func_80148FC4_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_80148FC4_Struct;

void func_80148FC4(func_80148FC4_Struct *arg0, s32 arg1, u8 arg2, u8 arg3) {
    D_801BED10 = arg1;
    arg0->unk3C = 5;
    (&D_801BED14)[0] = arg2;
    (&D_801BED14)[1] = arg3;
    func_800058DC(arg0, (void *)func_8014AAB4);
}


extern s32 func_80126E88(s32);

s32 func_80149014(void) {
    if (func_80126E88(0x113) != 0) {
        return 1;
    }
    return 0;
}



s32 func_80149040(void) {
    u8 sum;
    u8 sp26;

    sp26 = 0xB;
    sum = func_80126E88(0x114);
    sum += func_80126E88(0x115);
    sum += func_80126E88(0x116);
    sum += func_80126E88(0x117);
    sum += func_80126E88(0x118);
    sum += func_80126E88(0x119);
    sum += func_80126E88(0x11A);
    sum += func_80126E88(0x11B);
    sum += func_80126E88(0x11C);
    sum += func_80126E88(0x11D);
    sum += func_80126E88(0x121);
    if (func_80126944() != 1) {
        sum += func_80126E88(0x11E);
        sum += func_80126E88(0x11F);
        sum += func_80126E88(0x120);
        sp26 = 0xE;
    }
    func_80148E70(0);
    if (sum == sp26) {
        return 1;
    }
    return 0;
}



s32 func_80149178(void) {
    if (func_80126E88(0x122) != 0) {
        return 1;
    }
    return 0;
}



s32 func_801491A4(void) {
    if (func_80126E88(0x123) != 0) {
        return 1;
    }
    return 0;
}



s32 func_801491D0(void) {
    if (func_80126E88(0x124) != 0) {
        return 1;
    }
    return 0;
}


extern u16 D_801BBC1C;

s32 func_801491FC(void) {
    s32 var_s0;
    s32 var_v1;

    var_s0 = func_80126E88(0x125) & 0xFF;
    var_s0 += func_80126E88(0x127);
    var_s0 &= 0xFF;
    if (D_801BBC1C == 0xA) {
        var_s0 += func_80126E88(0x111);
        var_s0 &= 0xFF;
        var_s0 += func_80126E88(0x110);
        var_s0 &= 0xFF;
        var_v1 = 4;
    } else if (func_80236C9C() != 0) {
        var_s0 += func_80126E88(0x10F);
        var_s0 &= 0xFF;
        var_s0 += func_80126E88(0x110);
        var_s0 &= 0xFF;
        var_v1 = 4;
    } else {
        var_s0 += func_80126E88(0x10F);
        var_s0 &= 0xFF;
        var_v1 = 3;
    }
    if (var_v1 == var_s0) {
        return 1;
    }
    return 0;
}


typedef struct func_801492C8_Struct {
    u8 pad[0x5C];
} func_801492C8_Struct;

extern func_801492C8_Struct D_80181DC4;

#define D_80181DC4 D_80181DC4__func_801492C8
#define func_801492C8_Struct func_801492C8_Struct__func_801492C8


typedef struct func_801492C8_Struct {
    u8 pad[0x5C];
} func_801492C8_Struct;

extern func_801492C8_Struct D_80181DC4;

s32 func_801492C8(s32 arg0) {
    func_801492C8_Struct sp4;
    s32 *p;

    p = &arg0;
    arg0 = arg0 & 0xFF;
    sp4 = D_80181DC4;
    return ((u16 *) &sp4)[*p];
}
#undef D_80181DC4
#undef func_801492C8_Struct



#define func_801492C8 func_801492C8__func_80149330
s32 func_801492C8(s32 arg0);


typedef struct func_80149330_Struct {
    s32 w0;
} func_80149330_Struct;

s32 func_80149330(func_80149330_Struct arg0) {
    if (func_80126A0C(0, (u16)func_801492C8(arg0.w0 & 0xFF), 0) == 0) {
        return 0;
    }
    return 1;
}
#undef func_801492C8


extern s8 D_80181C28[];

void func_80149370(void) {
    D_801BBBF0[0xF2F] = -D_80181C28[0x10];
    D_801BBBF0[0xF30] = D_80181C28[0x11];
    D_801BBBF0[0xF31] = D_80181C28[0x12];
}


typedef struct func_801493A0_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801493A0_Inner;

typedef struct func_801493A0_Outer {
    u8 pad[0x30];
    func_801493A0_Inner *unk30;
} func_801493A0_Outer;

void func_801493A0(void) {
    ((func_801493A0_Outer *) D_80181D60)->unk30->unk4 = ((func_801493A0_Outer *) D_80181D5C)->unk30->unk4;
    ((func_801493A0_Outer *) D_80181D60)->unk30->unk8 = ((func_801493A0_Outer *) D_80181D5C)->unk30->unk8;
    ((func_801493A0_Outer *) D_80181D60)->unk30->unkC = ((func_801493A0_Outer *) D_80181D5C)->unk30->unkC;
    ((func_801493A0_Outer *) D_80181D60)->unk30->unk10 = ((func_801493A0_Outer *) D_80181D5C)->unk30->unk10;
    ((func_801493A0_Outer *) D_80181D60)->unk30->unk12 = ((func_801493A0_Outer *) D_80181D5C)->unk30->unk12;
    ((func_801493A0_Outer *) D_80181D60)->unk30->unk14 = ((func_801493A0_Outer *) D_80181D5C)->unk30->unk14;
    ((func_801493A0_Outer *) D_80181D60)->unk30->unk18 = ((func_801493A0_Outer *) D_80181D5C)->unk30->unk18;
    ((func_801493A0_Outer *) D_80181D60)->unk30->unk1C = ((func_801493A0_Outer *) D_80181D5C)->unk30->unk1C;
    ((func_801493A0_Outer *) D_80181D60)->unk30->unk20 = ((func_801493A0_Outer *) D_80181D5C)->unk30->unk20;
    func_80149370();
}

#define func_80147E34 func_80147E34__func_801494A4
#define func_801482BC_Rec func_801482BC_Rec__func_801494A4
#define func_80148768 func_80148768__func_801494A4
s32 func_80147E34(void *arg0, u16 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);
typedef struct func_801482BC_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} func_801482BC_Rec;
s32 func_80148768(s32 arg0);


#undef func_80147E34
#undef func_801482BC_Rec
#undef func_80148768
#define func_80147E34 func_80147E34__func_801494A4_5edfcd46
#define func_801482BC_Rec func_801482BC_Rec__func_801494A4_5edfcd46
#define func_80148768 func_80148768__func_801494A4_5edfcd46
s32 func_80147E34(void *arg0, u16 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);
typedef struct func_801482BC_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} func_801482BC_Rec;
s32 func_80148768(s32 arg0);


s32 func_801494A4(void *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    u8 index;
    s32 result;
    func_801482BC_Rec *e;
    void *mode;

    index = func_80148768(arg1 & 0xFF);
    mode = (void *)(u32)*((u8 *)&arg5 + 3);
    if (*((u8 *)&arg5 + 3) == 1) {
        e = &((func_801482BC_Rec *)D_80181ABC)[index];
        result = func_80147E34(*(void **)&arg0, e->unk2, e->unk4, arg2, arg3, arg4, (s32)mode);
    } else if (mode == (void *)2) {
        e = &((func_801482BC_Rec *)D_80181ABC)[index];
        result = func_80147E34(*(void **)&arg0, e->unk2, e->unk5, arg2, arg3, arg4, (s32)mode);
    }
    return result;
}
#undef func_80147E34
#undef func_801482BC_Rec
#undef func_80148768
#define func_80147E34 func_80147E34__func_801494A4
#define func_801482BC_Rec func_801482BC_Rec__func_801494A4
#define func_80148768 func_80148768__func_801494A4
#undef func_80147E34
#undef func_801482BC_Rec
#undef func_80148768


typedef struct func_80149580_Five {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80149580_Five;

typedef struct func_80149580_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_80149580_Ret;

extern func_80149580_Five D_80181D8C;
extern struct func_80149684_Struct *D_801BED2C;
extern func_80149580_Ret *func_8012C4D0(s32, func_80149580_Five, s32);
extern s32 func_801494A4(void *, u8, f32, f32, f32, s32);

void func_80149580(s32 arg0, struct func_801486A8_Outer *arg1, u8 arg2) {
    f32 unk4;
    f32 unk8;
    f32 unkC;

    unk4 = arg1->unk30->unk4;
    unk8 = arg1->unk30->unk8;
    unkC = arg1->unk30->unkC;
    if (arg1 != NULL) {
        *(s16 *)(D_801BBBF0 + 0x168) = 2;
        D_801BED2C = (struct func_80149684_Struct *)func_8012C4D0(*(s32 *)(D_801BBBF0 + 0x3C), D_80181D8C, 8);
        ((func_80149580_Ret *)D_801BED2C)->unk90 = arg2;
        D_80181D60 = func_801494A4(D_801BED2C, arg2, unk4, unk8, unkC, 2);
        D_80181D5C = (s32)arg1;
        func_80149370();
        func_801493A0();
        func_80006214(arg0);
    }
}


extern void func_80006088(s32);
extern void func_80149708();
extern s16 D_801BBD58;

struct func_80149684_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

void func_80149684(void) {
    func_80006088(D_80181D60);
    D_801BBD58 = 0;
    D_80181D60 = 0;
    D_80181D5C = 0;
    D_801BED2C->unk3C = 5;
    func_800058DC(D_801BED2C, func_80149708);
}



void func_801496E4(s32 arg0, s32 arg1) {
    func_801493A0();
}

#define D_801492C8 D_801492C8__func_80149708
#define func_80005700 func_80005700__func_80149708
extern void func_80005700(s32);


typedef struct func_80149708_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    u8 unk90;
} func_80149708_Struct;

extern s32 D_801492C8(u8, void *);

void func_80149708(func_80149708_Struct *arg0, s32 arg1) {
    do {
        if (--arg0->unk3C != 0) {
            break;
        }
        func_80126E88(D_801492C8(arg0->unk90, arg0) & 0xFFFF);
        func_80005700((s32)arg0);
    } while (0);
}
#undef D_801492C8
#undef func_80005700

void func_8014975C(void) {
}


struct func_80149764_Struct {
    u8 pad0[0x28];
    s16 unk28;
    u8 pad1[0x92 - 0x2A];
    u8 unk92;
    u8 unk93;
    u8 pad2[4];
    void *unk98;
    u8 pad3[6];
    s8 unkA2;
    u8 pad4[1];
    void *unkA4;
};

extern s32 func_80148044();
extern void func_801FBB30();
extern void func_80116E80();
extern void func_80146178();
extern s32 func_80006214();
extern s8 D_801BCC25;
extern u8 D_801BBC8C;
extern u8 D_801BC03C;
extern void func_801498CC();

void func_80149764(struct func_80149764_Struct *arg0, s32 *arg1) {
    u8 sp47;

    sp47 = 0;
    if (func_80126A0C((s32)arg0, 0x113, 0) != 0) {
        D_801BCC25 = 3;
        if (func_80148044() == 0) {
            func_801FBB30();
        }
        func_80020744(3);
        func_80116E80(0x200);
        func_80116E80(0x10);
        func_80116E80(0x800);
        func_80146178(arg0, &sp47, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0x66);
        ((struct func_80149764_Struct *)arg1[func_80006214(arg0) - 1])->unk28 = 0x800;
        arg0->unk92 = 1;
        arg0->unkA4 = &D_801BBC8C;
        arg0->unk93 = 3;
        arg0->unkA2 = 1;
        arg0->unk98 = &D_801BC03C;
        func_800058DC(arg0, func_801498CC);
    }
}


extern void func_80149E84();

typedef struct func_80149880_Inner {
    u8 pad[0x94];
    s32 unk94;
} func_80149880_Inner;

typedef struct func_80149880_Struct {
    u8 pad0[0xC];
    func_80149880_Inner *unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
    u8 pad2[0xA4 - 0x94];
    s32 unkA4;
} func_80149880_Struct;

void func_80149880(func_80149880_Struct *arg0, s32 arg1) {
    D_801BCC25 = 3;
    arg0->unk92 = 2;
    arg0->unkA4 = arg0->unkC->unk94;
    arg0->unk93 = 2;
    func_800058DC(arg0, (void *) func_80149E84);
}


extern s32 func_80002364(s32, s32, s32, s32);
extern s32 func_80146208(void *, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_8018FAD8[];
extern u8 D_8018FAE8[];
extern u8 D_8018FB00[];
#define func_80149CC0 func_80149CC0__decl913
extern u8 func_80149CC0[];

void func_801498CC(func_80148270_Struct *arg0, func_80148074_Struct **arg1) {
    u8 buf[4];
    u8 s0;

    buf[0] = 0;
    func_80002364(0x0F000F0F, 0xA, 2, 0);
    arg0->unk91 = 0;
    buf[2] = func_80006214(arg0);
    s0 = func_80146208(arg0, (s8 *)buf, 0x66, 0x1A, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += func_80146208(arg0, (s8 *)buf, 0x66, 0x60, 0x5C, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += func_80146208(arg0, (s8 *)buf, 0x66, 0xA6, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += func_80146208(arg0, (s8 *)buf, 0x66, 0x60, 0x84, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    D_801BED18 = arg1[buf[2]];
    buf[2] = func_80006214(arg0);
    s0 += func_80146208(arg0, (s8 *)buf, 0x26, 0x26, 0x70, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 2);
    s0 += func_80146208(arg0, (s8 *)buf, 0x26, 0x6C, 0x5C, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 0);
    s0 += func_80146208(arg0, (s8 *)buf, 0x26, 0xB2, 0x70, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 1);
    if (s0 += func_80146208(arg0, (s8 *)buf, 0x26, 0x6C, 0x84, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 3)) {
    }
    D_801BED1C = arg1[buf[2]];
    func_80146208(arg0, (s8 *)buf, 4, 0x95, 0xA1, 0x10, 0x10, 0, 0, 0xFF, 0x20E, 5);
    func_8001B204(2, 0x7D0, 0xA0, D_8018FAD8);
    func_8001B204(0, 0x7D0, 0xD0, D_8018FAE8);
    {
        extern s32 func_8001B204();
        func_8001B204(1, 0x7D0, 0xD0, D_8018FB00, 1);
    }
    *((u8 *)arg0 + 0x94) = 1;
    func_80148074((u8 *)arg0);
    func_800058DC(arg0, func_80149CC0);
}
#undef func_80149CC0

#define func_80148FC4_Struct func_80148FC4_Struct__func_80149CC0
#define func_8014AB48 func_8014AB48__func_80149CC0
#define func_8037F42C func_8037F42C__func_80149CC0
#define func_8037FE88 func_8037FE88__func_80149CC0
#define func_803809A4 func_803809A4__func_80149CC0
#define func_80149CC0 D_80149CC0
typedef struct func_80148FC4_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_80148FC4_Struct;
#undef func_80149CC0

typedef struct func_80149CC0_Inner {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80149CC0_Inner;
typedef struct func_80149CC0_Struct {
    u8 pad0[0x94];
    s8 unk94;
    u8 pad1[0xA2 - 0x95];
    u8 unkA2;
    u8 pad2[1];
    func_80149CC0_Inner *unkA4;
} func_80149CC0_Struct;

extern u8 func_8037FE88[];
extern u8 func_8037F42C[];
extern u8 func_803809A4[];
extern void func_8014AB48();

void func_80149CC0(func_80149CC0_Struct *arg0, s32 arg1) {
    func_80149CC0_Inner *in = arg0->unkA4;
    s32 old = (s8)arg0->unkA2;
    u16 f = in->unkC;

    if (f & 0x800) {
        arg0->unk94 = 1;
        arg0->unkA2 = 1;
    } else if (f & 0x400) {
        arg0->unk94 = 1;
        arg0->unkA2 = 3;
    } else if (f & 0x200) {
        arg0->unk94 = 1;
        arg0->unkA2 = 0;
    } else if (f & 0x100) {
        arg0->unk94 = 1;
        arg0->unkA2 = 2;
    }
    if (arg0->unk94 != 0) {
        if (arg0->unkA2 ^ old) {
            func_80020744(0x300);
        }
        func_80148074((u8 *)arg0);
    }
    f = in->unk4;
    if ((f & 0x8000) && arg0->unk94 != 0) {
        func_80147DCC(2);
        func_80020744(0x104);
        func_801471DC((s32)D_801BED18);
        if (arg0->unkA2 == 0) goto c0;
        if (arg0->unkA2 == 1) goto c1;
        if (arg0->unkA2 == 2) goto c2;
        if (arg0->unkA2 != 3) goto end;
        goto c3;
c0:
        func_800058DC(arg0, func_8037FE88);
        return;
c1:
        func_800058DC(arg0, func_80149E84);
        return;
c2:
        func_800058DC(arg0, func_8037F42C);
        return;
c3:
        func_800058DC(arg0, func_803809A4);
        return;
    } else if ((f & 0x4000) || (f & 0x1000)) {
        func_80148E44((s32)arg0);
        func_80148FC4((func_80148FC4_Struct *)arg0, (s32)func_8014AB48, 1, 0);
    }
end:
    return;
}
#undef func_80148FC4_Struct
#undef func_8014AB48
#undef func_8037F42C
#undef func_8037FE88
#undef func_803809A4


typedef struct func_80149E84_Struct {
    u8 pad0[0x10];
    struct func_80149E84_Struct *unk10;
    u8 pad14[0x22 - 0x14];
    u8 unk22;
} func_80149E84_Struct;

typedef struct func_80149E84_Obj {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[2];
    s8 unk94;
    s8 unk95;
    s8 unk96;
    u8 pad97[9];
    s16 unkA0;
} func_80149E84_Obj;

extern void func_80145348();
extern void func_80148958();
extern u8 D_8018FB1C[];
#define func_8014A234 func_8014A234__decl1212
extern u8 func_8014A234[];

void func_80149E84(func_80149E84_Obj *arg0, func_80148074_Struct **arg1) {
    s8 sp4F;

    if (func_80148EA4(arg0) != 0) {
        arg0->unk96 = 0;
        arg0->unk90 = 0;
        arg0->unk94 = 0;
        arg0->unk95 = arg0->unk96;
        func_80146208(arg0, &sp4F, 0x76, 0x1B, 0x2C, 0x80, 0xA0, 0, 0, 0xFF, 0x21C, 0);
        func_80145348(arg0, 2, 0);
        D_801BED18 = arg1[func_80006214(arg0) - 1];
        func_80146208(arg0, &sp4F, 0x26, 0x1B, 0x2C, 0x20, 0x20, 0, 0, 0xFF, 0x21C, 1);
        D_801BED20 = (func_80148B2C_Struct *)arg1[func_80006214(arg0) - 1];
        func_80146208(arg0, &sp4F, 0x26, 0x1D, 0x1E, 0x28, 8, 0, 0, 0xFF, 0x21C, 4);
        D_801BED28 = (s32)arg1[func_80006214(arg0) - 1];
        func_80146208(arg0, &sp4F, 0x26, 0x1E, 0x1E, 0x28, 8, 0, 0, 0xFF, 0x21C, 3);
        func_80146208(arg0, &sp4F, 0x26, 0x28, 0x1E, 0x18, 8, 0, 0, 0xFF, 0x21C, 2);
        {
            func_80149E84_Struct *p = (func_80149E84_Struct *)D_801BED28;
            s32 i = 0;
            s32 j = 0;
            do {
                i = (i + 1) & 0xFF;
                if (j == arg0->unk91) {
                    p->unk22 = 1;
                } else {
                    p->unk22 = 0;
                }
                j = i;
                p = p->unk10;
            } while (i < 3);
        }
        func_80146208(arg0, &sp4F, 0x66, 0x4C, 0x1E, 8, 8, 0, 0, 0xFF, 0x209, 6);
        func_80145348(arg0, 0x1A, 3);
        func_80146208(arg0, &sp4F, 0x26, 0x57, 0x1E, 0x10, 8, 0, 0, 0xFF, 0x21C, 7);
        func_8001B204(2, 0x69, 0x19, D_8018FB1C);
        func_80146178(arg0, &sp4F, 0xA0, 0x8F, 0x84, 0x3D, 2, 0, 0, 0, 0x50);
        D_801BBD58 = 2;
        func_80149370();
        func_801482BC(arg0, arg1);
        arg0->unk90 = 0;
        arg0->unkA0 = 0;
        func_80148500((func_80148500_Struct *)arg0);
        func_80148958(arg0);
        func_800058DC(arg0, func_8014A234);
    }
}
#undef func_8014A234

#define D_801BBCCC D_801BBCCC__func_8014A234
#define D_801BCAE0 D_801BCAE0__func_8014A234
#define D_801BED18 D_801BED18__func_8014A234
#define func_8001F75C func_8001F75C__func_8014A234
#define func_8013D520 func_8013D520__func_8014A234
#define func_80147D60 func_80147D60__func_8014A234
#define func_80147DCC func_80147DCC__func_8014A234
#define func_80148074_Struct func_80148074_Struct__func_8014A234
#define func_80148124 func_80148124__func_8014A234
#define func_80148270 func_80148270__func_8014A234
#define func_80148270_Struct func_80148270_Struct__func_8014A234
#define func_80148500 func_80148500__func_8014A234
#define func_80148500_Struct func_80148500_Struct__func_8014A234
#define func_801486A8 func_801486A8__func_8014A234
#define func_801486A8_Obj func_801486A8_Obj__func_8014A234
#define func_80148820 func_80148820__func_8014A234
#define func_80148820_Struct func_80148820_Struct__func_8014A234
#define func_80148820_StructC func_80148820_StructC__func_8014A234
#define func_80148B2C func_80148B2C__func_8014A234
#define func_80148B6C func_80148B6C__func_8014A234
#define func_80148CB0 func_80148CB0__func_8014A234
#define func_80148CB0_Struct func_80148CB0_Struct__func_8014A234
#define func_80148CB0_StructInner func_80148CB0_StructInner__func_8014A234
#define func_80148D84 func_80148D84__func_8014A234
#define func_80148D84_Struct func_80148D84_Struct__func_8014A234
#define func_80148DDC_S func_80148DDC_S__func_8014A234
#define func_80148E44 func_80148E44__func_8014A234
#define func_80148FC4 func_80148FC4__func_8014A234
#define func_80148FC4_Struct func_80148FC4_Struct__func_8014A234
#define func_80149370 func_80149370__func_8014A234
#define func_801498CC func_801498CC__func_8014A234
#define func_8014A67C func_8014A67C__func_8014A234
#define func_8014AB48 func_8014AB48__func_8014A234
#define func_801FBB20 func_801FBB20__func_8014A234
#define func_80232128 func_80232128__func_8014A234
#define func_80236C60 func_80236C60__func_8014A234
#define func_80387A20 func_80387A20__func_8014A234
typedef struct func_80148DDC_S { u8 pad[0x5C]; s32 unk5C; } func_80148DDC_S;
extern func_80148DDC_S *D_801BBCCC;
typedef struct func_80148074_Struct {
    u8 pad0[0x10];
    struct func_80148074_Struct *unk10;
} func_80148074_Struct;
extern func_80148074_Struct *D_801BED18;
void func_80147D60(u8 arg0);
void func_80147DCC(u8 arg0);
s32 func_80148124(s32 arg0, s32 arg1);
typedef struct func_80148270_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
} func_80148270_Struct;
s32 func_80148270(func_80148270_Struct *arg0);
typedef struct func_80148500_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} func_80148500_Struct;
void func_80148500(func_80148500_Struct *arg0);
struct func_801486A8_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void func_801486A8(struct func_801486A8_Obj *arg0, s16 arg1);
typedef struct func_80148820_StructC {
    u8 pad[0x33];
    s8 f : 1;
} func_80148820_StructC;
typedef struct func_80148820_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    func_80148820_StructC *unk98;
    s32 unk9C;
} func_80148820_Struct;
s32 func_80148820(func_80148820_Struct *arg0);
void func_80148B2C(s8 arg0, s8 arg1);
void func_80148B6C(void);
typedef struct func_80148CB0_StructInner {
    u8 pad[4];
    u16 unk4;
} func_80148CB0_StructInner;
typedef struct func_80148CB0_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    func_80148CB0_StructInner *unkA4;
} func_80148CB0_Struct;
s32 func_80148CB0(func_80148CB0_Struct *arg0, s32 arg1);
typedef struct func_80148D84_Struct {
    u8 pad[0x95];
    s8 unk95;
    s8 unk96;
} func_80148D84_Struct;
void func_80148D84(func_80148D84_Struct *arg0);
void func_80148E44(s32 arg0);
typedef struct func_80148FC4_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_80148FC4_Struct;
void func_80148FC4(func_80148FC4_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
void func_80149370(void);
void func_801498CC(func_80148270_Struct *arg0, func_80148074_Struct **arg1);
void func_8014A67C(func_80148270_Struct *arg0, s32 arg1);
void func_8014AB48(s32 arg0, s32 arg1);
extern void func_801FBB20();
extern void func_80236C60(void);

#undef func_8014A234

typedef struct func_8014A234_StructInner {
    u8 pad[0xAA];
    s8 unkAA;
    s8 unkAB;
} func_8014A234_StructInner;
typedef struct func_8014A234_StructInput {
    u8 pad[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} func_8014A234_StructInput;
typedef struct func_8014A234_StructRecord {
    u8 mask;
    u8 kind;
    u8 pad[4];
} func_8014A234_StructRecord;
typedef struct func_8014A234_Struct {
    u8 pad[0xC];
    func_8014A234_StructInner *unkC;
    u8 pad10[0x80];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad93[2];
    s8 unk95;
    s8 unk96;
    u8 pad97;
    u8 *unk98;
    u8 pad9C[8];
    func_8014A234_StructInput *unkA4;
} func_8014A234_Struct;
extern void func_8001F75C(void *);
extern void func_80232128(void *);
extern void func_8013D520(u8, s32, s32);
extern void func_80387A20(void *, u8);
extern u16 D_801BCAE0;

#undef D_801BBCCC
#undef D_801BCAE0
#undef D_801BED18
#undef func_8001F75C
#undef func_8013D520
#undef func_80147D60
#undef func_80147DCC
#undef func_80148074_Struct
#undef func_80148124
#undef func_80148270
#undef func_80148270_Struct
#undef func_80148500
#undef func_80148500_Struct
#undef func_801486A8
#undef func_801486A8_Obj
#undef func_80148820
#undef func_80148820_Struct
#undef func_80148820_StructC
#undef func_80148B2C
#undef func_80148B6C
#undef func_80148CB0
#undef func_80148CB0_Struct
#undef func_80148CB0_StructInner
#undef func_80148D84
#undef func_80148D84_Struct
#undef func_80148DDC_S
#undef func_80148E44
#undef func_80148FC4
#undef func_80148FC4_Struct
#undef func_80149370
#undef func_801498CC
#undef func_8014A67C
#undef func_8014AB48
#undef func_801FBB20
#undef func_80232128
#undef func_80236C60
#undef func_80387A20
#define D_801BBCCC D_801BBCCC__func_8014A234_982b32ae
#define D_801BCAE0 D_801BCAE0__func_8014A234_982b32ae
#define D_801BED18 D_801BED18__func_8014A234_982b32ae
#define func_8001F75C func_8001F75C__func_8014A234_982b32ae
#define func_8013D520 func_8013D520__func_8014A234_982b32ae
#define func_80147D60 func_80147D60__func_8014A234_982b32ae
#define func_80147DCC func_80147DCC__func_8014A234_982b32ae
#define func_80148074_Struct func_80148074_Struct__func_8014A234_982b32ae
#define func_80148124 func_80148124__func_8014A234_982b32ae
#define func_80148270 func_80148270__func_8014A234_982b32ae
#define func_80148270_Struct func_80148270_Struct__func_8014A234_982b32ae
#define func_80148500 func_80148500__func_8014A234_982b32ae
#define func_80148500_Struct func_80148500_Struct__func_8014A234_982b32ae
#define func_801486A8 func_801486A8__func_8014A234_982b32ae
#define func_801486A8_Obj func_801486A8_Obj__func_8014A234_982b32ae
#define func_80148820 func_80148820__func_8014A234_982b32ae
#define func_80148820_Struct func_80148820_Struct__func_8014A234_982b32ae
#define func_80148820_StructC func_80148820_StructC__func_8014A234_982b32ae
#define func_80148958 func_80148958__func_8014A234_982b32ae
#define func_80148958_Struct func_80148958_Struct__func_8014A234_982b32ae
#define func_80148B2C func_80148B2C__func_8014A234_982b32ae
#define func_80148B6C func_80148B6C__func_8014A234_982b32ae
#define func_80148CB0 func_80148CB0__func_8014A234_982b32ae
#define func_80148CB0_Struct func_80148CB0_Struct__func_8014A234_982b32ae
#define func_80148CB0_StructInner func_80148CB0_StructInner__func_8014A234_982b32ae
#define func_80148D84 func_80148D84__func_8014A234_982b32ae
#define func_80148D84_Struct func_80148D84_Struct__func_8014A234_982b32ae
#define func_80148DDC_S func_80148DDC_S__func_8014A234_982b32ae
#define func_80148E44 func_80148E44__func_8014A234_982b32ae
#define func_80148FC4 func_80148FC4__func_8014A234_982b32ae
#define func_80148FC4_Struct func_80148FC4_Struct__func_8014A234_982b32ae
#define func_80149370 func_80149370__func_8014A234_982b32ae
#define func_801498CC func_801498CC__func_8014A234_982b32ae
#define func_8014A234_Struct func_8014A234_Struct__func_8014A234_982b32ae
#define func_8014A234_StructInner func_8014A234_StructInner__func_8014A234_982b32ae
#define func_8014A234_StructInput func_8014A234_StructInput__func_8014A234_982b32ae
#define func_8014A234_StructRecord func_8014A234_StructRecord__func_8014A234_982b32ae
#define func_8014A67C func_8014A67C__func_8014A234_982b32ae
#define func_8014AB48 func_8014AB48__func_8014A234_982b32ae
#define func_801FBB20 func_801FBB20__func_8014A234_982b32ae
#define func_80232128 func_80232128__func_8014A234_982b32ae
#define func_80236C60 func_80236C60__func_8014A234_982b32ae
#define func_80387A20 func_80387A20__func_8014A234_982b32ae
typedef struct func_80148DDC_S { u8 pad[0x5C]; s32 unk5C; } func_80148DDC_S;
extern func_80148DDC_S *D_801BBCCC;
typedef struct func_80148074_Struct {
    u8 pad0[0x10];
    struct func_80148074_Struct *unk10;
} func_80148074_Struct;
extern func_80148074_Struct *D_801BED18;
void func_80147D60(u8 arg0);
void func_80147DCC(u8 arg0);
s32 func_80148124(s32 arg0, s32 arg1);
typedef struct func_80148270_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
} func_80148270_Struct;
s32 func_80148270(func_80148270_Struct *arg0);
typedef struct func_80148500_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} func_80148500_Struct;
void func_80148500(func_80148500_Struct *arg0);
struct func_801486A8_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void func_801486A8(struct func_801486A8_Obj *arg0, s16 arg1);
typedef struct func_80148820_StructC {
    u8 pad[0x33];
    s8 f : 1;
} func_80148820_StructC;
typedef struct func_80148820_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    func_80148820_StructC *unk98;
    s32 unk9C;
} func_80148820_Struct;
s32 func_80148820(func_80148820_Struct *arg0);
typedef struct func_80148958_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad2[5];
    void *unk98;
} func_80148958_Struct;
void func_80148958(func_80148958_Struct *arg0);
void func_80148B2C(s8 arg0, s8 arg1);
void func_80148B6C(void);
typedef struct func_80148CB0_StructInner {
    u8 pad[4];
    u16 unk4;
} func_80148CB0_StructInner;
typedef struct func_80148CB0_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    func_80148CB0_StructInner *unkA4;
} func_80148CB0_Struct;
s32 func_80148CB0(func_80148CB0_Struct *arg0, s32 arg1);
typedef struct func_80148D84_Struct {
    u8 pad[0x95];
    s8 unk95;
    s8 unk96;
} func_80148D84_Struct;
void func_80148D84(func_80148D84_Struct *arg0);
void func_80148E44(s32 arg0);
typedef struct func_80148FC4_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_80148FC4_Struct;
void func_80148FC4(func_80148FC4_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
void func_80149370(void);
extern void func_801498CC();
void func_8014A67C(func_80148270_Struct *arg0, s32 arg1);
extern void func_8014AB48();
extern void func_801FBB20();
extern void func_80236C60(void);


typedef struct func_8014A234_StructInner {
    u8 pad[0xAA];
    s8 unkAA;
    s8 unkAB;
} func_8014A234_StructInner;

typedef struct func_8014A234_StructInput {
    u8 pad[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} func_8014A234_StructInput;

typedef struct func_8014A234_StructRecord {
    u8 mask;
    u8 kind;
    u8 pad[4];
} func_8014A234_StructRecord;

typedef struct func_8014A234_Struct {
    u8 pad[0xC];
    func_8014A234_StructInner *unkC;
    u8 pad10[0x80];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad93[2];
    s8 unk95;
    s8 unk96;
    u8 pad97;
    u8 *unk98;
    u8 pad9C[8];
    func_8014A234_StructInput *unkA4;
} func_8014A234_Struct;
extern void func_8001F75C(void *);
extern void func_80232128(void *);
extern void func_8013D520(u8, s32, u8);
extern void func_80387A20(void *, u8);
extern u16 D_801BCAE0;

void func_8014A234(func_8014A234_Struct *arg0, s32 arg1) {
    func_8014A234_StructInput *sp2C;
    u8 *sp28;
    u16 temp_v0;
    s8 var_a2;
    s8 var_a3;
    u8 sp23;
    u16 m;

    sp2C = arg0->unkA4;
    sp28 = arg0->unk98;
    temp_v0 = sp2C->unkC;
    var_a2 = 0;
    var_a3 = 0;
    if (temp_v0 & 0x800) var_a3 = -1;
    else if (temp_v0 & 0x400) var_a3 = 1;
    else if (temp_v0 & 0x200) var_a2 = -1;
    else if (temp_v0 & 0x100) var_a2 = 1;
    func_80149370();
    func_80148B6C();
    func_801486A8((void *)arg0, 0x80);
    if (var_a2 || var_a3) {
        func_80020744(0x300);
        arg0->unk95 += var_a2;
        arg0->unk96 += var_a3;
        func_80148D84((void *)arg0);
        func_80148B2C(arg0->unk95, arg0->unk96);
        arg0->unk90 = func_80148124((u8)arg0->unk95, (u8)arg0->unk96);
        func_80006088(D_80181D5C);
        func_80006088(D_80181D60);
        func_80148500((void *)arg0);
        func_80148958((void *)arg0);
        return;
    }
    if (func_80148CB0((void *)arg0, arg1)) {
        arg0->unk90 = func_80148124((u8)arg0->unk95, (u8)arg0->unk96);
        func_80148500((void *)arg0);
        func_80148958((void *)arg0);
        return;
    }
    temp_v0 = sp2C->unk4;
    if (temp_v0 & 0x4000) {
        func_80147DCC(2);
        if (func_80126944() == 0) {
            func_801471DC((s32)D_801BED18);
            func_80148FC4((void *)arg0, (s32)func_801498CC, 2, 0);
            return;
        }
        if (func_80126944() == 1) {
            func_80236C60();
            func_80148E44((s32)arg0);
            func_801FBB20();
            func_80148FC4((void *)arg0, (s32)func_8014AB48, 2, 0);
        }
    } else {
        if ((temp_v0 & 0x1000) && (func_80126944() == 0)) {
            func_80148E44((s32)arg0);
            func_80148FC4((void *)arg0, (s32)func_8014AB48, 2, 1);
            return;
        }
        m = sp2C->unk4;
        if (sp28 == D_801BBBF0 + 0x44C) sp23 = 0;
        else sp23 = 1;
        if (m & 0x8000) {
            s32 k;
            func_8014A234_StructRecord *p;
            k = sp23;
            p = (func_8014A234_StructRecord *)&D_80181ABC[arg0->unk91 * 0x78 + arg0->unk90 * 6];
            if ((arg0->unk92 & p->mask) && func_8013D4A0(p->kind, k) && func_80148270((void *)arg0) && func_80148820((void *)arg0)) {
                func_8001F75C(D_801BBCCC);
                sp28[0x2D9] = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
                func_80232128(sp28);
                func_8013D520(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], -1, sp23);
                if (func_80126944() == 0) {
                    func_80387A20(D_801BBCCC, D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6]);
                } else if (func_80126944() == 1) {
                    arg0->unkC->unkAB = 1;
                    arg0->unkC->unkAA = arg0->unk91;
                    D_801BCAE0 = *(u16 *)(D_801BBBF0 + 0xEF0) & 0xFFEF;
                }
                func_80147D60(0x1C);
                D_801BCC25 = 2;
                func_801FBB20();
                func_80020744(4);
                func_80020744(0x104);
                func_800058DC(arg0, func_8014A67C);
            }
        }
    }
}
#undef D_801BBCCC
#undef D_801BCAE0
#undef D_801BED18
#undef func_8001F75C
#undef func_8013D520
#undef func_80147D60
#undef func_80147DCC
#undef func_80148074_Struct
#undef func_80148124
#undef func_80148270
#undef func_80148270_Struct
#undef func_80148500
#undef func_80148500_Struct
#undef func_801486A8
#undef func_801486A8_Obj
#undef func_80148820
#undef func_80148820_Struct
#undef func_80148820_StructC
#undef func_80148958
#undef func_80148958_Struct
#undef func_80148B2C
#undef func_80148B6C
#undef func_80148CB0
#undef func_80148CB0_Struct
#undef func_80148CB0_StructInner
#undef func_80148D84
#undef func_80148D84_Struct
#undef func_80148DDC_S
#undef func_80148E44
#undef func_80148FC4
#undef func_80148FC4_Struct
#undef func_80149370
#undef func_801498CC
#undef func_8014A234_Struct
#undef func_8014A234_StructInner
#undef func_8014A234_StructInput
#undef func_8014A234_StructRecord
#undef func_8014A67C
#undef func_8014AB48
#undef func_801FBB20
#undef func_80232128
#undef func_80236C60
#undef func_80387A20
#define D_801BBCCC D_801BBCCC__func_8014A234
#define D_801BCAE0 D_801BCAE0__func_8014A234
#define D_801BED18 D_801BED18__func_8014A234
#define func_8001F75C func_8001F75C__func_8014A234
#define func_8013D520 func_8013D520__func_8014A234
#define func_80147D60 func_80147D60__func_8014A234
#define func_80147DCC func_80147DCC__func_8014A234
#define func_80148074_Struct func_80148074_Struct__func_8014A234
#define func_80148124 func_80148124__func_8014A234
#define func_80148270 func_80148270__func_8014A234
#define func_80148270_Struct func_80148270_Struct__func_8014A234
#define func_80148500 func_80148500__func_8014A234
#define func_80148500_Struct func_80148500_Struct__func_8014A234
#define func_801486A8 func_801486A8__func_8014A234
#define func_801486A8_Obj func_801486A8_Obj__func_8014A234
#define func_80148820 func_80148820__func_8014A234
#define func_80148820_Struct func_80148820_Struct__func_8014A234
#define func_80148820_StructC func_80148820_StructC__func_8014A234
#define func_80148B2C func_80148B2C__func_8014A234
#define func_80148B6C func_80148B6C__func_8014A234
#define func_80148CB0 func_80148CB0__func_8014A234
#define func_80148CB0_Struct func_80148CB0_Struct__func_8014A234
#define func_80148CB0_StructInner func_80148CB0_StructInner__func_8014A234
#define func_80148D84 func_80148D84__func_8014A234
#define func_80148D84_Struct func_80148D84_Struct__func_8014A234
#define func_80148DDC_S func_80148DDC_S__func_8014A234
#define func_80148E44 func_80148E44__func_8014A234
#define func_80148FC4 func_80148FC4__func_8014A234
#define func_80148FC4_Struct func_80148FC4_Struct__func_8014A234
#define func_80149370 func_80149370__func_8014A234
#define func_801498CC func_801498CC__func_8014A234
#define func_8014A67C func_8014A67C__func_8014A234
#define func_8014AB48 func_8014AB48__func_8014A234
#define func_801FBB20 func_801FBB20__func_8014A234
#define func_80232128 func_80232128__func_8014A234
#define func_80236C60 func_80236C60__func_8014A234
#define func_80387A20 func_80387A20__func_8014A234
#undef D_801BBCCC
#undef D_801BCAE0
#undef D_801BED18
#undef func_8001F75C
#undef func_8013D520
#undef func_80147D60
#undef func_80147DCC
#undef func_80148074_Struct
#undef func_80148124
#undef func_80148270
#undef func_80148270_Struct
#undef func_80148500
#undef func_80148500_Struct
#undef func_801486A8
#undef func_801486A8_Obj
#undef func_80148820
#undef func_80148820_Struct
#undef func_80148820_StructC
#undef func_80148B2C
#undef func_80148B6C
#undef func_80148CB0
#undef func_80148CB0_Struct
#undef func_80148CB0_StructInner
#undef func_80148D84
#undef func_80148D84_Struct
#undef func_80148DDC_S
#undef func_80148E44
#undef func_80148FC4
#undef func_80148FC4_Struct
#undef func_80149370
#undef func_801498CC
#undef func_8014A67C
#undef func_8014AB48
#undef func_801FBB20
#undef func_80232128
#undef func_80236C60
#undef func_80387A20


typedef struct func_8014A67C_Struct {
    u8 pad0[0x10];
    struct func_8014A67C_Struct *next;
    u8 pad1[0xE];
    u8 flag;
} func_8014A67C_Struct;

extern void func_8014A774(s32, s32);
extern void func_8014ABD0(s32, s32);

void func_8014A67C(func_80148270_Struct *arg0, s32 arg1) {
    u32 savedValue;
    u8 value;
    func_8014A67C_Struct *node;

    node = (func_8014A67C_Struct *)D_801BED18;
    value = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
    if (node != NULL) {
        do {
            if ((node != (func_8014A67C_Struct *)D_80181D5C) &&
                (node != (func_8014A67C_Struct *)D_80181D60)) {
                node->flag = 0;
            }
            node = node->next;
        } while (node != NULL);
    }
    savedValue = value;
    if (func_80126944() == 1 && func_801487F0(savedValue) != 0) {
        func_80147218((s32)arg0);
        func_80148FC4(arg0, func_8014ABD0, 2, 0);
        return;
    }
    func_800058DC(arg0, func_8014A774);
}


extern void func_80130E34(s32, s32, s32, s32, f32 *, f32 *);
extern void func_800023A8(s32);
extern f64 D_8018FB60;
extern func_80148DDC_S *D_801BBCCC;
extern func_80148DDC_S *D_801BBCDC;
extern u8 D_801BCC20;

typedef struct func_8014A774_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} func_8014A774_Struct_Cam;
extern func_8014A774_Struct_Cam *D_801BBCD8;

#define D_801BBCD8 D_801BBCD8__func_8014A774
#define func_801486A8_Obj func_801486A8_Obj__func_8014A774
#define func_8014A774_Struct_Cam func_8014A774_Struct_Cam__func_8014A774
struct func_801486A8_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};


typedef struct func_8014A774_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} func_8014A774_Struct_Cam;
extern func_8014A774_Struct_Cam *D_801BBCD8;

#undef D_801BBCD8
#undef func_801486A8_Obj
#undef func_8014A774_Struct_Cam
#define D_801BBCD8 D_801BBCD8__func_8014A774_1b66ee47
#define func_801486A8_Obj func_801486A8_Obj__func_8014A774_1b66ee47
#define func_8014A774_Struct_Cam func_8014A774_Struct_Cam__func_8014A774_1b66ee47
struct func_801486A8_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};

typedef struct func_8014A774_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} func_8014A774_Struct_Cam;
extern func_8014A774_Struct_Cam *D_801BBCD8;

#undef D_801BBCD8
#undef func_801486A8_Obj
#undef func_8014A774_Struct_Cam
#define D_801BBCCC D_801BBCCC__func_8014A774_27df5092
#define D_801BBCD8 D_801BBCD8__func_8014A774_27df5092
#define D_801BBCDC D_801BBCDC__func_8014A774_27df5092
#define D_801BED18 D_801BED18__func_8014A774_27df5092
#define func_80148074_Struct func_80148074_Struct__func_8014A774_27df5092
#define func_80148500_Struct func_80148500_Struct__func_8014A774_27df5092
#define func_801486A8 func_801486A8__func_8014A774_27df5092
#define func_801486A8_Obj func_801486A8_Obj__func_8014A774_27df5092
#define func_801487B4 func_801487B4__func_8014A774_27df5092
#define func_80148DDC func_80148DDC__func_8014A774_27df5092
#define func_80148DDC_S func_80148DDC_S__func_8014A774_27df5092
#define func_80148DDC_V func_80148DDC_V__func_8014A774_27df5092
#define func_80148FC4 func_80148FC4__func_8014A774_27df5092
#define func_80148FC4_Struct func_80148FC4_Struct__func_8014A774_27df5092
#define func_801493A0_Inner func_801493A0_Inner__func_8014A774_27df5092
#define func_801493A0_Outer func_801493A0_Outer__func_8014A774_27df5092
#define func_8014A774_Struct_Cam func_8014A774_Struct_Cam__func_8014A774_27df5092
#define func_8014ABD0 func_8014ABD0__func_8014A774_27df5092
typedef struct func_80148DDC_S { u8 pad[0x5C]; s32 unk5C; } func_80148DDC_S;
extern func_80148DDC_S *D_801BBCCC;
typedef struct func_80148074_Struct {
    u8 pad0[0x10];
    struct func_80148074_Struct *unk10;
} func_80148074_Struct;
extern func_80148074_Struct *D_801BED18;
typedef struct func_80148500_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} func_80148500_Struct;
struct func_801486A8_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void func_801486A8(struct func_801486A8_Obj *arg0, s16 arg1);
s32 func_801487B4(u8 arg0);
typedef struct func_80148DDC_V { s32 a, b, c; } func_80148DDC_V;
func_80148DDC_V func_80148DDC(func_80148DDC_S *arg0, u16 arg1);
typedef struct func_80148FC4_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_80148FC4_Struct;
void func_80148FC4(func_80148FC4_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
typedef struct func_801493A0_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801493A0_Inner;
typedef struct func_801493A0_Outer {
    u8 pad[0x30];
    func_801493A0_Inner *unk30;
} func_801493A0_Outer;
extern void func_8014ABD0(s32, s32);
extern func_80148DDC_S *D_801BBCDC;

typedef struct func_8014A774_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} func_8014A774_Struct_Cam;
extern func_8014A774_Struct_Cam *D_801BBCD8;

void func_8014A774(s32 arg0, s32 arg1) {
    f32 sp54;
    f32 sp50;
    f32 ten;
    f32 fa0;
    f32 ft5;
    f32 fa1;
    func_80148DDC_V sp34;
    u8 *sp30;
    f32 fv0;
    s32 mode;

    sp54 = 160.0f;
    sp50 = 120.0f;
    sp30 = ((func_80148500_Struct *)arg0)->unk98;
    mode = func_80126944();
    if (mode == 0) {
        sp34 = func_80148DDC(D_801BBCCC, 3);
    } else if (func_80126944() == 1) {
        if (D_801BCC20 != 0) {
            if (func_801487B4(sp30[0x2D9]) != 0) {
                sp34 = func_80148DDC(D_801BBCCC, 3);
            } else {
                sp34 = func_80148DDC(D_801BBCDC, 3);
            }
        } else if (func_801487B4(sp30[0x2D9]) != 0) {
            sp34 = func_80148DDC(D_801BBCDC, 3);
        } else {
            sp34 = func_80148DDC(D_801BBCCC, 3);
        }
    }
    func_80130E34(D_801BBCD8->unk2C, sp34.a, sp34.b, sp34.c, &sp54, &sp50);
    func_80006214(arg0);
    if (sp54 < 0.0f) {
        sp54 = 0;
    }
    if (sp50 < 0.0f) {
        sp50 = 0;
    }
#define P1 (*(func_801493A0_Outer **)&D_80181D5C)
#define P2 (*(func_801493A0_Outer **)&D_80181D60)
    ten = 10.0f;
    fa0 = (sp54 - P1->unk30->unk4) / ten;
    ft5 = (sp50 - P1->unk30->unk8) / ten;
    fa1 = ((0.03) - P1->unk30->unk18) / ten;
    P1->unk30->unk4 = P1->unk30->unk4 + fa0;
    P2->unk30->unk4 = P1->unk30->unk4;
    P1->unk30->unk8 = P1->unk30->unk8 + ft5;
    P2->unk30->unk8 = P1->unk30->unk8;
    P1->unk30->unk20 = P1->unk30->unk20 + fa1;
    P1->unk30->unk1C = fv0 = P1->unk30->unk20;
    P1->unk30->unk18 = fv0;
    P2->unk30->unk20 = fv0;
    P2->unk30->unk1C = fv0;
    P2->unk30->unk18 = fv0;
    func_801486A8((struct func_801486A8_Obj *)arg0, 0x2E0);
    if ((fa0 < 0.0f ? -fa0 : fa0) < 1.0f) {
        if ((ft5 < 0.0f ? -ft5 : ft5) < 1.0f) {
            func_801471DC((s32)D_801BED18);
            D_801BCC25 = 1;
            if (func_80126944() == 0) {
                func_800023A8(0);
            }
            func_80148FC4((func_80148FC4_Struct *)arg0, (s32)func_8014ABD0, 2, 1);
        }
    }
}
#undef P1
#undef P2
#undef D_801BBCCC
#undef D_801BBCD8
#undef D_801BBCDC
#undef D_801BED18
#undef func_80148074_Struct
#undef func_80148500_Struct
#undef func_801486A8
#undef func_801486A8_Obj
#undef func_801487B4
#undef func_80148DDC
#undef func_80148DDC_S
#undef func_80148DDC_V
#undef func_80148FC4
#undef func_80148FC4_Struct
#undef func_801493A0_Inner
#undef func_801493A0_Outer
#undef func_8014A774_Struct_Cam
#undef func_8014ABD0
#define D_801BBCD8 D_801BBCD8__func_8014A774_1b66ee47
#define func_801486A8_Obj func_801486A8_Obj__func_8014A774_1b66ee47
#define func_8014A774_Struct_Cam func_8014A774_Struct_Cam__func_8014A774_1b66ee47
#undef P1
#undef P2
#undef D_801BBCD8
#undef func_801486A8_Obj
#undef func_8014A774_Struct_Cam
#define D_801BBCD8 D_801BBCD8__func_8014A774
#define func_801486A8_Obj func_801486A8_Obj__func_8014A774
#define func_8014A774_Struct_Cam func_8014A774_Struct_Cam__func_8014A774
#undef P1
#undef P2
#undef D_801BBCD8
#undef func_801486A8_Obj
#undef func_8014A774_Struct_Cam


typedef struct func_8014AAB4_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_8014AAB4_Struct;

extern s32 D_80181AA0[];
extern u8 D_801BED15;

void func_8014AAB4(func_8014AAB4_Struct *arg0, s32 arg1) {
    void (*temp_v0)();

    if (--arg0->unk3C == 0) {
        temp_v0 = (void (*)())D_80181AA0[D_801BED14];
        if (temp_v0 != NULL) {
            temp_v0();
        }
        temp_v0 = (void (*)())D_80181AA0[D_801BED15];
        if (temp_v0 != NULL) {
            temp_v0(arg0);
        }
        func_800058DC(arg0, (void *)D_801BED10);
    }
}


struct func_8014AB48_Struct {
    u8 pad0[0xEF0];
    u16 unkEF0;
    u8 pad1[0x1035 - 0xEF2];
    u8 unk1035;
};

extern void func_80005700(s32);
extern void func_8001F6FC(void);
extern void func_801FBB20();

void func_8014AB48(s32 arg0, s32 arg1) {
    struct func_8014AB48_Struct *dev;

    func_80147D60(0x1C);
    dev = (struct func_8014AB48_Struct *) D_801BBBF0;
    dev->unk1035 = 0;
    dev->unkEF0 &= 0xFFEF;
    if (func_80126944() == 0) {
        func_800023A8(0);
    }
    D_801BBD58 = 0;
    func_8001F6FC();
    func_80020744(4);
    if (func_80148044() == 0) {
        func_801FBB20();
    }
    func_80005700(arg0);
}


typedef struct func_8014ABD0_Struct {
    u8 pad0[0x168];
    s16 unk168;
    u8 pad1[0xEF0 - 0x16A];
    u16 unkEF0;
    u8 pad2[0x1035 - 0xEF2];
    u8 unk1035;
} func_8014ABD0_Struct;

extern void func_80236C60(void);

void func_8014ABD0(s32 arg0, s32 arg1) {
    if (((func_8014ABD0_Struct *) D_801BBBF0)->unk1035 == 0) {
        if (func_80126944() == 1) {
            func_80236C60();
        }
        ((func_8014ABD0_Struct *) D_801BBBF0)->unk168 = 0;
        ((func_8014ABD0_Struct *) D_801BBBF0)->unkEF0 = ((func_8014ABD0_Struct *) D_801BBBF0)->unkEF0 & 0xFFEF;
        func_8001F6FC();
        func_80005700(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/file008/80147D60/_pad_16.s")


/* Original readonly objects; named loads retain their original addresses. */



static const unsigned char rodata_80147D60_8018F9A4[] = {
    0x00, 0x00, 0x00, 0x00, 0x49, 0x20, 0x6D, 0x69, 0x73, 0x73, 0x65, 0x64, 0x20, 0x43, 0x72, 0x65,
    0x61, 0x74, 0x65, 0x44, 0x6F, 0x62, 0x6A, 0x21, 0x21, 0x0A, 0x00, 0x00, 0x25, 0x6D, 0x25, 0x73,
    0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0x58, 0x00, 0x25, 0x6D, 0x25, 0x64, 0x00, 0x00, 0x00, 0x00,
    0x25, 0x6D, 0x25, 0x70, 0x55, 0x53, 0x41, 0x42, 0x4C, 0x45, 0x00, 0x00, 0x25, 0x6D, 0x25, 0x70,
    0x4E, 0x4F, 0x54, 0xA1, 0xB8, 0x55, 0x53, 0x41, 0x42, 0x4C, 0x45, 0x00, 0x67, 0x77, 0x2E, 0x69,
    0x74, 0x65, 0x6D, 0x5F, 0x73, 0x74, 0x72, 0x75, 0x63, 0x74, 0x5F, 0x73, 0x74, 0x65, 0x70, 0x20,
    0x25, 0x64, 0x0A, 0x00, 0x57, 0x61, 0x72, 0x6E, 0x69, 0x6E, 0x67, 0x21, 0x21, 0x20, 0x54, 0x68,
    0x69, 0x73, 0x20, 0x69, 0x74, 0x65, 0x6D, 0x20, 0x6B, 0x69, 0x6E, 0x64, 0x20, 0x64, 0x6F, 0x65,
    0x73, 0x6E, 0x27, 0x74, 0x20, 0x65, 0x78, 0x69, 0x73, 0x74, 0x2E, 0x2E, 0x2E, 0x20, 0x73, 0x74,
    0x6F, 0x70, 0x2E, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x48, 0x49, 0x4C, 0x47, 0x48, 0x54, 0x20, 0x49,
    0x54, 0x45, 0x4D, 0x20, 0x44, 0x4F, 0x42, 0x4A, 0x20, 0xBE, 0xC3, 0xB5, 0xEE, 0xB4, 0xB0, 0xCE,
    0xBB, 0x0A, 0x00, 0x00, 0x49, 0x54, 0x45, 0x4D, 0x20, 0x52, 0x4F, 0x4D, 0x20, 0xB3, 0xAB, 0xCA,
    0xFC, 0xB4, 0xB0, 0xCE, 0xBB, 0x0A, 0x00, 0x00, 0x49, 0x20, 0x64, 0x69, 0x64, 0x6E, 0x27, 0x74,
    0x20, 0x64, 0x65, 0x73, 0x74, 0x72, 0x75, 0x63, 0x74, 0x20, 0x69, 0x74, 0x65, 0x6D, 0x20, 0x72,
    0x6F, 0x6D, 0x2E, 0x20, 0x57, 0x68, 0x79, 0x3F, 0x0A, 0x00, 0x00, 0x00, 0x67, 0x66, 0x78, 0x73,
    0x65, 0x67, 0x5F, 0x75, 0x6E, 0x69, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x67, 0x66, 0x78, 0x73,
    0x65, 0x67, 0x5F, 0x75, 0x6E, 0x69, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x67, 0x66, 0x78, 0x73,
    0x65, 0x67, 0x5F, 0x75, 0x6E, 0x69, 0x20, 0x48, 0x49, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00,
    0x67, 0x66, 0x78, 0x73, 0x65, 0x67, 0x5F, 0x75, 0x6E, 0x69, 0x20, 0x48, 0x49, 0x20, 0x25, 0x64,
    0x0A, 0x00, 0x00, 0x00, 0x50, 0x52, 0x45, 0x53, 0x53, 0x20, 0x20, 0x20, 0x42, 0x55, 0x54, 0x54,
    0x4F, 0x4E, 0x00, 0x00, 0x50, 0x52, 0x45, 0x53, 0x53, 0xA1, 0xB8, 0x20, 0x20, 0x20, 0x20, 0x20,
    0xA1, 0xB8, 0x54, 0x4F, 0xA1, 0xB8, 0x45, 0x58, 0x49, 0x54, 0x00, 0x00, 0x20, 0x20, 0x20, 0x20,
    0x20, 0xA1, 0xB8, 0x25, 0x70, 0x53, 0x54, 0x41, 0x52, 0x54, 0xA1, 0xB8, 0x20, 0x20, 0xA1, 0xB8,
    0x20, 0x20, 0x20, 0x20, 0x00, 0x00, 0x00, 0x00, 0x42, 0x55, 0x54, 0x54, 0x4F, 0x4E, 0x00, 0x00,
    0x45, 0x72, 0x72, 0x6F, 0x72, 0x20, 0x75, 0x6E, 0x6B, 0x6E, 0x6F, 0x77, 0x6E, 0x20, 0x73, 0x74,
    0x61, 0x67, 0x65, 0x5F, 0x6D, 0x6F, 0x64, 0x65, 0x20, 0x21, 0x21, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x45, 0x58, 0x49, 0x54, 0x20, 0x42, 0x0A, 0x00, 0x45, 0x58, 0x49, 0x54, 0x20, 0x43, 0x0A, 0x00,
};
/* hh-placed-function func_80147D60 */
/* hh-placed-function func_80147E34 */
/* hh-placed-function func_8014A774 */
/* hh-rodata-layout [464,[[0,0,464]]] */
