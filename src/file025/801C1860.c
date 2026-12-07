#include "common.h"

extern s32 D_801D8DC0;
extern s32 D_801D8DD0;
extern s32 D_801D8DD4;
extern s32 D_801D8DD8;
extern s32 D_801D8DDC;
extern s32 D_801DED70[];
extern s32 D_801DEF70[];
extern s32 func_8001B204();
extern s32 func_801C1C90(s32, s32, s32);                   /* extern */
extern s32 func_801C1E94();
extern s32 func_801C1F4C();
extern u16 D_80089474[];
extern u64 D_801D8DE0;
extern u64 func_80026E58(u64, u64);
extern u64 func_80026F58(u64, u64);
extern u64 func_801C0C08();
extern u8 D_801DCF20[];
extern u8 D_801DCF3C[];
extern void func_801C1860(void);
extern void func_801C1D3C(void);                           /* extern */





void func_801C1860(void) {
    s32 i;

    D_801D8DC0 = 0;
    for (i = 0; i < 32; i++) {
        D_801DED70[i * 4] = -1;
        D_801DED70[i * 4 + 1] = -1;
        D_801DED70[i * 4 + 2] = -1;
        D_801DED70[i * 4 + 3] = 0;
    }
}


typedef struct func_801C18CC_StructInput {
    s32 x;
    s32 y;
    s32 z;
} func_801C18CC_StructInput;

typedef struct func_801C18CC_StructOut {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} func_801C18CC_StructOut;

extern s32 func_801C1CF0(s32, s32, s32);
s32 func_801C18CC(s32 arg0, func_801C18CC_StructInput *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        ((func_801C18CC_StructOut *)D_801DED70)[i].x = arg1[i].x;
        ((func_801C18CC_StructOut *)D_801DED70)[i].y = arg1[i].y;
        ((func_801C18CC_StructOut *)D_801DED70)[i].z = arg1[i].z;
        ((func_801C18CC_StructOut *)D_801DED70)[i].w = 0;
        func_801C1CF0(arg1->x, arg1->y, arg1->z);
    }
    D_801D8DC0 = arg0;
    return 1;
}



s32 func_801C1974(void) {
    func_801C1860();
    return 1;
}


#define func_801C1CF0 func_801C1CF0__func_801C1998
s32 func_801C1CF0(s32 arg0, s32 arg1, s32 arg2);


typedef char *func_801C1998_VaList;
#define func_801C1998_VaStart(list, last) (list = (func_801C1998_VaList) (&last + 1))
#define func_801C1998_VaArg(list, mode) ((mode *) (list = (char *) ((((s32) list + 3) & ~3) + sizeof(mode))))[-1]

typedef struct {
    s32 first;
    s32 second;
    s32 value;
    s32 active;
} func_801C1998_Struct;

#define func_801C1998_Entries ((func_801C1998_Struct *) D_801DED70)

void func_801C1998(s32 arg0, ...)
{
  func_801C1998_VaList ap;
  s32 i;

  func_801C1998_VaStart(ap, arg0);
  for (i = 0; i < arg0; i++)
  {
    func_801C1CF0(func_801C1998_Entries[i].first, func_801C1998_Entries[i].second,
                  func_801C1998_Entries[i].value = func_801C1998_VaArg(ap, s32));
  }
}
#undef func_801C1998_VaStart
#undef func_801C1998_VaArg
#undef func_801C1998_Entries
#undef func_801C1CF0


typedef struct func_801C1A2C_Struct {
    s32 first;
    s32 second;
    s32 unused;
    s32 active;
} func_801C1A2C_Struct;

void func_801C1A2C(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop:
    if (arg0 == ((func_801C1A2C_Struct *)D_801DED70)[i].first && arg1 == ((func_801C1A2C_Struct *)D_801DED70)[i].second) {
        ((func_801C1A2C_Struct *)D_801DED70)[i].active = 1;
        return;
    }
    i++;
    if (i != 32) {
        goto loop;
    }
}


typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} func_801C1A70_Struct;

void func_801C1A70(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop:
    if (arg0 == ((func_801C1A70_Struct *)D_801DED70)[i].a && arg1 == ((func_801C1A70_Struct *)D_801DED70)[i].b) {
        ((func_801C1A70_Struct *)D_801DED70)[i].d = 0;
        return;
    }
    i++;
    if (i != 32) {
        goto loop;
    }
}


s32 func_801C1AB4(void)
{
  s32 *p;
  s32 a;
  s32 r;
  a = 1;
 p = D_801DED70; do {
    if ((p[0] != (-1)) && (p[1] != (-1)))
    {
      a &= p[3];
    }
    p += 4;
    r = a;
  }
  while (p != D_801DEF70);
  r = a;
  func_801C1D3C();
  return r;
}



s32 func_801C1B1C(void)
{
  s32 *var_s0;
  s32 *var_s3;
  s32 var_s2;
  var_s2 = 1;
 do { if (D_801D8DC0 == 0) { return 0; } var_s0 = D_801DED70; var_s3 = D_801DEF70; } while (0);
  do
  {
    if (var_s0[0] != (-1))
    {
      if (var_s0[1] != (-1))
      {
        var_s2 &= func_801C1C90(var_s0[0], var_s0[1], var_s0[2]);
      }
    }
    var_s0 += 4;
  }
  while (var_s0 != var_s3);
  func_801C1D3C();
  return var_s2;
}



s32 func_801C1BB8(void) {
    s32 ret;

    ret = 0;
    return (D_801D8DC0 != 0) ? 1 : ret;
}


typedef struct func_801C1BDC_Struct {
    s32 a;
    s32 b;
    u8 pad[8];
} func_801C1BDC_Struct;

s32 func_801C1BDC(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == ((func_801C1BDC_Struct *)D_801DED70)[i].a && arg1 == ((func_801C1BDC_Struct *)D_801DED70)[i].b) {
            return 1;
        }
    }
    return 0;
}



s32 func_801C1C84(void) {
    return D_801D8DC0;
}


/* Same signature as context.h's func_801BF680, spelled with the struct tag so it
   works before the typedef func_801C1CF0_Struct is declared later in the source file. */
struct func_801C1CF0_Struct;
extern s32 func_801BF680(s32, s32 *);

s32 func_801C1C90(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24;
    s32 temp_v1;
    s32 var_v0;

    func_801BF680(arg0, (struct func_801C1CF0_Struct **)&sp24);
    temp_v1 = *(s32 *)((u8 *)sp24 + (arg1 * 0x18) + 0xC);
    var_v0 = arg2 + 1;
    return (arg2 == temp_v1) || (var_v0 == temp_v1);
}


typedef struct func_801C1CF0_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[0x8];
} func_801C1CF0_Struct;


s32 func_801C1CF0(s32 arg0, s32 arg1, s32 arg2) {
    func_801C1CF0_Struct *sp1C;
    s32 off;

    func_801BF680(arg0, &sp1C);
    off = arg1 * 0x18;
    return arg2 >= ((func_801C1CF0_Struct *)((u8 *)sp1C + off))->unkC;
}

void func_801C1D3C(void) {
    s32 i = 0;
    s32 *p;
    do {
        i++;
        p = &D_801DED70[i * 16];
    } while ((u32)&D_801DEF70 != (u32)p);
}



u64 D_801D8DE0 = 0;

void func_801C1D60(void) {
    D_801D8DD0 = 0;
    D_801D8DD4 = 0;
    D_801D8DD8 = D_801D8DDC = 0;
    D_801D8DE0 = 0;
}



s32 func_801C1D9C(void) {
    return D_801D8DD0;
}



s32 func_801C1DA8(u32 arg0) {
    return D_801D8DD0 >= arg0;
}




void func_801C1DBC(void) {
    D_801D8DD4 = 1;
    D_801D8DD8 = D_801D8DDC = 0;
    D_801D8DE0 = func_801C0C08();
}




void func_801C1E00(void) {
    D_801D8DD4 = 0;
    D_801D8DE0 = 0;
}



s32 func_801C1E20(void) {
    return D_801D8DD4;
}



s32 func_801C1E2C(void) {
    s32 var_v1;

    var_v1 = 0;
    if (D_801D8DD4 != 0) {
        if (func_801C1E94() != 0) {
            var_v1 = 1;
        } else {
            var_v1 = func_801C1F4C();
        }
    }
    if (var_v1 != 0) {
        D_801D8DD0 += 1;
    }
    return var_v1;
}


s32 func_801C1E94() {
    if (D_801D8DD4 != 0) {
        D_801D8DD8 = D_801D8DDC;
        if (D_80089474[1] & 0x1000) {
            D_801D8DDC = 1;
            func_8001B204(7, 0x14, 0x28, D_801DCF20);
        } else {
            D_801D8DDC = 0;
            func_8001B204(7, 0x14, 0x28, D_801DCF3C);
        }
        return (D_801D8DDC == 1) && (D_801D8DD8 == 0);
    }
    return 0;
}



#define func_80026E58 func_80026E58__func_801C1F4C
#define func_80026F58 func_80026F58__func_801C1F4C
extern u64 func_80026E58();
extern u64 func_80026F58();

s32 func_801C1F4C() {
    u64 elapsed;
    s32 timedOut = 0;

    /* timer ticks * 64 / 3000 = microseconds */
    elapsed = func_80026E58(func_80026F58(func_801C0C08() - D_801D8DE0, 0x40ULL), 0xBB8ULL);
    timedOut |= elapsed >= 200000000ULL;
    return timedOut;
}
#undef func_80026E58
#undef func_80026F58

