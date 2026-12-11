#include "common.h"

extern s32 gDemoSyncCount;
extern s32 D_801D8DD0;
extern s32 D_801D8DD4;
extern s32 D_801D8DD8;
extern s32 D_801D8DDC;
extern s32 gDemoSyncList[];
extern s32 gDemoStep[];
extern s32 func_8001B204();
extern s32 demoThreadAtAct(s32, s32, s32);                   /* extern */
extern s32 demoTalkWaitKeyPressed();
extern s32 demoTalkWaitTimedOut();
extern u16 D_80089474[];
extern u64 D_801D8DE0;
extern u64 func_80026E58(u64, u64);
extern u64 func_80026F58(u64, u64);
extern u64 demoClockNow();
extern u8 D_801DCF20[];
extern u8 D_801DCF3C[];
extern void demoSyncReset(void);
extern void demoSyncDebugDump(void);                           /* extern */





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

extern s32 demoThreadNotPastAct(s32, s32, s32);
s32 demoSyncSet(s32 arg0, demoSyncSet_StructInput *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].x = arg1[i].x;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].y = arg1[i].y;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].z = arg1[i].z;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].w = 0;
        demoThreadNotPastAct(arg1->x, arg1->y, arg1->z);
    }
    gDemoSyncCount = arg0;
    return 1;
}



s32 demoSyncClear(void) {
    demoSyncReset();
    return 1;
}


#define demoThreadNotPastAct demoThreadNotPastAct__demoSyncSetActs
s32 demoThreadNotPastAct(s32 arg0, s32 arg1, s32 arg2);


typedef char *demoSyncSetActs_VaList;
#define demoSyncSetActs_VaStart(list, last) (list = (demoSyncSetActs_VaList) (&last + 1))
#define demoSyncSetActs_VaArg(list, mode) ((mode *) (list = (char *) ((((s32) list + 3) & ~3) + sizeof(mode))))[-1]

typedef struct {
    s32 first;
    s32 second;
    s32 value;
    s32 active;
} demoSyncSetActs_Struct;

#define demoSyncSetActs_Entries ((demoSyncSetActs_Struct *) gDemoSyncList)

void demoSyncSetActs(s32 arg0, ...)
{
  demoSyncSetActs_VaList ap;
  s32 i;

  demoSyncSetActs_VaStart(ap, arg0);
  for (i = 0; i < arg0; i++)
  {
    demoThreadNotPastAct(demoSyncSetActs_Entries[i].first, demoSyncSetActs_Entries[i].second,
                  demoSyncSetActs_Entries[i].value = demoSyncSetActs_VaArg(ap, s32));
  }
}
#undef demoSyncSetActs_VaStart
#undef demoSyncSetActs_VaArg
#undef demoSyncSetActs_Entries
#undef demoThreadNotPastAct


typedef struct demoSyncMark_Struct {
    s32 first;
    s32 second;
    s32 unused;
    s32 active;
} demoSyncMark_Struct;

void demoSyncMark(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop:
    if (arg0 == ((demoSyncMark_Struct *)gDemoSyncList)[i].first && arg1 == ((demoSyncMark_Struct *)gDemoSyncList)[i].second) {
        ((demoSyncMark_Struct *)gDemoSyncList)[i].active = 1;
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
} demoSyncUnmark_Struct;

void demoSyncUnmark(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop:
    if (arg0 == ((demoSyncUnmark_Struct *)gDemoSyncList)[i].a && arg1 == ((demoSyncUnmark_Struct *)gDemoSyncList)[i].b) {
        ((demoSyncUnmark_Struct *)gDemoSyncList)[i].d = 0;
        return;
    }
    i++;
    if (i != 32) {
        goto loop;
    }
}


s32 demoSyncAllMarked(void)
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
  while (p != gDemoStep);
  r = a;
  demoSyncDebugDump();
  return r;
}



s32 demoSyncDone(void)
{
  s32 *var_s0;
  s32 *var_s3;
  s32 var_s2;
  var_s2 = 1;
 if (gDemoSyncCount == 0) { return 0; } var_s0 = gDemoSyncList; var_s3 = gDemoStep;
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
  demoSyncDebugDump();
  return var_s2;
}



s32 demoSyncIsSet(void) {

    return (gDemoSyncCount != 0) ? 1 : 0;
}


typedef struct demoSyncHasThread_Struct {
    s32 a;
    s32 b;
    u8 pad[8];
} demoSyncHasThread_Struct;

s32 demoSyncHasThread(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == ((demoSyncHasThread_Struct *)gDemoSyncList)[i].a && arg1 == ((demoSyncHasThread_Struct *)gDemoSyncList)[i].b) {
            return 1;
        }
    }
    return 0;
}



s32 demoSyncGetCount(void) {
    return gDemoSyncCount;
}


/* Same signature as context.h's demoGetTaskPtr, spelled with the struct tag so it
   works before the typedef demoThreadNotPastAct_Struct is declared later in the source file. */
struct demoThreadNotPastAct_Struct;
extern s32 demoGetTaskPtr(s32, s32 *);

s32 demoThreadAtAct(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24;
    s32 temp_v1;
    s32 var_v0;

    demoGetTaskPtr(arg0, (struct demoThreadNotPastAct_Struct **)&sp24);
    temp_v1 = *(s32 *)((u8 *)sp24 + (arg1 * 0x18) + 0xC);
    var_v0 = arg2 + 1;
    return (arg2 == temp_v1) || (var_v0 == temp_v1);
}


typedef struct demoThreadNotPastAct_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[0x8];
} demoThreadNotPastAct_Struct;


s32 demoThreadNotPastAct(s32 arg0, s32 arg1, s32 arg2) {
    demoThreadNotPastAct_Struct *sp1C;
    s32 off;

    demoGetTaskPtr(arg0, &sp1C);
    off = arg1 * 0x18;
    return arg2 >= ((demoThreadNotPastAct_Struct *)((u8 *)sp1C + off))->unkC;
}

void demoSyncDebugDump(void) {
    s32 i = 0;
    s32 *p;
    do {
        i++;
        p = &gDemoSyncList[i * 16];
    } while ((u32)&gDemoStep != (u32)p);
}



u64 D_801D8DE0 = 0;

void demoTalkWaitReset(void) {
    D_801D8DD0 = 0;
    D_801D8DD4 = 0;
    D_801D8DD8 = D_801D8DDC = 0;
    D_801D8DE0 = 0;
}



s32 demoTalkWaitGetCount(void) {
    return D_801D8DD0;
}



s32 demoTalkWaitCountReached(u32 arg0) {
    return D_801D8DD0 >= arg0;
}




void demoTalkWaitStart(void) {
    D_801D8DD4 = 1;
    D_801D8DD8 = D_801D8DDC = 0;
    D_801D8DE0 = demoClockNow();
}




void demoTalkWaitStop(void) {
    D_801D8DD4 = 0;
    D_801D8DE0 = 0;
}



s32 demoTalkWaitIsActive(void) {
    return D_801D8DD4;
}



s32 demoTalkWaitDone(void) {
    s32 var_v1;

    var_v1 = 0;
    if (D_801D8DD4 != 0) {
        if (demoTalkWaitKeyPressed() != 0) {
            var_v1 = 1;
        } else {
            var_v1 = demoTalkWaitTimedOut();
        }
    }
    if (var_v1 != 0) {
        D_801D8DD0 += 1;
    }
    return var_v1;
}


s32 demoTalkWaitKeyPressed() {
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



#define func_80026E58 func_80026E58__demoTalkWaitTimedOut
#define func_80026F58 func_80026F58__demoTalkWaitTimedOut
extern u64 func_80026E58();
extern u64 func_80026F58();

s32 demoTalkWaitTimedOut() {
    u64 elapsed;
    s32 timedOut = 0;

    /* timer ticks * 64 / 3000 = microseconds */
    elapsed = func_80026E58(func_80026F58(demoClockNow() - D_801D8DE0, 0x40ULL), 0xBB8ULL);
    timedOut |= elapsed >= 200000000ULL;
    return timedOut;
}
#undef func_80026E58
#undef func_80026F58

