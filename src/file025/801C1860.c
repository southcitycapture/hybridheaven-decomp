#include "common.h"

extern s32 gDemoSyncCount;
extern s32 D_801D8DD0;
extern s32 D_801D8DD4;
extern s32 D_801D8DD8;
extern s32 D_801D8DDC;
extern s32 gDemoSyncList[];
extern s32 D_801DEF70[];
extern s32 func_8001B204();
extern s32 demoThreadAtAct(s32, s32, s32);                   /* extern */
extern s32 func_801C1E94();
extern s32 func_801C1F4C();
extern u16 D_80089474[];
extern u64 D_801D8DE0;
extern u64 func_80026E58(u64, u64);
extern u64 func_80026F58(u64, u64);
extern u64 func_801C0C08();
extern u8 D_801DCF20[];
extern u8 D_801DCF3C[];
extern void demoSyncReset(void);
extern void func_801C1D3C(void);                           /* extern */





void demoSyncReset(void) {
    s32 i;

    gDemoSyncCount = 0;
    for (i = 0; i < 32; i++) {
        gDemoSyncList[i * 4] = -1;
        gDemoSyncList[i * 4 + 1] = -1;
        gDemoSyncList[i * 4 + 2] = -1;
        gDemoSyncList[i * 4 + 3] = 0;
    }
}


typedef struct demoSyncSet_StructInput {
    s32 x;
    s32 y;
    s32 z;
} demoSyncSet_StructInput;

typedef struct demoSyncSet_StructOut {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} demoSyncSet_StructOut;

extern s32 func_801C1CF0(s32, s32, s32);
s32 demoSyncSet(s32 arg0, demoSyncSet_StructInput *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].x = arg1[i].x;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].y = arg1[i].y;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].z = arg1[i].z;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].w = 0;
        func_801C1CF0(arg1->x, arg1->y, arg1->z);
    }
    gDemoSyncCount = arg0;
    return 1;
}



s32 demoSyncClear(void) {
    demoSyncReset();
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

#define func_801C1998_Entries ((func_801C1998_Struct *) gDemoSyncList)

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
    if (arg0 == ((func_801C1A2C_Struct *)gDemoSyncList)[i].first && arg1 == ((func_801C1A2C_Struct *)gDemoSyncList)[i].second) {
        ((func_801C1A2C_Struct *)gDemoSyncList)[i].active = 1;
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
    if (arg0 == ((func_801C1A70_Struct *)gDemoSyncList)[i].a && arg1 == ((func_801C1A70_Struct *)gDemoSyncList)[i].b) {
        ((func_801C1A70_Struct *)gDemoSyncList)[i].d = 0;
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
 p = gDemoSyncList; do {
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



s32 demoSyncDone(void)
{
  s32 *var_s0;
  s32 *var_s3;
  s32 var_s2;
  var_s2 = 1;
 if (gDemoSyncCount == 0) { return 0; } var_s0 = gDemoSyncList; var_s3 = D_801DEF70;
  do
  {
    if (var_s0[0] != (-1))
    {
      if (var_s0[1] != (-1))
      {
        var_s2 &= demoThreadAtAct(var_s0[0], var_s0[1], var_s0[2]);
      }
    }
    var_s0 += 4;
  }
  while (var_s0 != var_s3);
  func_801C1D3C();
  return var_s2;
}



s32 func_801C1BB8(void) {

    return (gDemoSyncCount != 0) ? 1 : 0;
}


typedef struct func_801C1BDC_Struct {
    s32 a;
    s32 b;
    u8 pad[8];
} func_801C1BDC_Struct;

s32 func_801C1BDC(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == ((func_801C1BDC_Struct *)gDemoSyncList)[i].a && arg1 == ((func_801C1BDC_Struct *)gDemoSyncList)[i].b) {
            return 1;
        }
    }
    return 0;
}



s32 func_801C1C84(void) {
    return gDemoSyncCount;
}


/* Same signature as context.h's demoGetTaskPtr, spelled with the struct tag so it
   works before the typedef func_801C1CF0_Struct is declared later in the source file. */
struct func_801C1CF0_Struct;
extern s32 demoGetTaskPtr(s32, s32 *);

s32 demoThreadAtAct(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24;
    s32 temp_v1;
    s32 var_v0;

    demoGetTaskPtr(arg0, (struct func_801C1CF0_Struct **)&sp24);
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

    demoGetTaskPtr(arg0, &sp1C);
    off = arg1 * 0x18;
    return arg2 >= ((func_801C1CF0_Struct *)((u8 *)sp1C + off))->unkC;
}

void func_801C1D3C(void) {
    s32 i = 0;
    s32 *p;
    do {
        i++;
        p = &gDemoSyncList[i * 16];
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

