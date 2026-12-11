#include "common.h"

/* hh-data-storage begin (tools/hh/data_splits.json) */
u64 gDemoStartTime = 0;
u64 gDemoPausedTicks = 0;
s32 D_801D8D90 = 0;
s32 D_801D8D94 = 0;
s32 D_801D8D98 = 0;
u64 D_801D8DA0 = 0;
u32 gDemoFrameCount = 0;
/* hh-data-storage end */

extern s32 D_801D8D90;
extern s32 D_801D8D94;
extern s32 D_801D8D98;
extern s32 D_801DE830;
extern s32 func_8001B204();
extern s32 demoTimerWaitIsActive();
extern s32 demoTimerWaitKeyPressed();
extern s32 demoTimerWaitTimedOut();
extern u16 D_80089474[];
extern u32 gDemoFrameCount;
extern u64 gDemoStartTime;
extern u64 gDemoPausedTicks;
extern u64 D_801D8DA0;
extern u64 func_80026E58(u64, u64);                        /* extern */
extern u64 func_80031190();                                /* extern */
extern u64 demoClockNow(void);
extern const u8 D_801DCE70[];
extern const u8 D_801DCE90[];




void demoClockStart(void) {
    gDemoPausedTicks = 0;
    gDemoStartTime = demoClockNow();
}




void demoClockHoldPause(void) {
    if (D_801D8D90 != 0) {
        gDemoPausedTicks += demoClockNow() - D_801D8DA0;
    }
}

#define demoClockNow demoClockNow__demoTimeGetTicks

extern u64 demoClockNow(void);

u64 demoTimeGetTicks(void) {
    u64 temp;

    temp = demoClockNow() - gDemoStartTime;
    return temp;
}
#undef demoClockNow


u64 func_80026F58(u64 a, u64 b);

u64 demoTimeGetMicros(void) {
    u64 temp;

    temp = demoClockNow();
    temp = func_80026F58(temp - gDemoStartTime, 0x40);
    return func_80026E58(temp, 0xBB8);
}



s32 demoTimeElapsed(u64 arg0) {
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;

    temp_ret = demoClockNow();
    temp_ret_2 = func_80026F58(temp_ret - gDemoStartTime, 0x40);
    temp_ret_3 = func_80026E58(temp_ret_2, 0xBB8);
    return arg0 <= temp_ret_3;
}



u64 demoClockNow(void) {
    u64 temp_ret;

    temp_ret = func_80031190();
    return temp_ret - gDemoPausedTicks;
}


void demoFrameCountReset(void) {
    gDemoFrameCount = 0;
}



void demoFrameCountStep(void) {
    gDemoFrameCount += 1;
}



s32 demoFramesElapsed(u32 arg0) {
    return gDemoFrameCount >= arg0;
}


typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;

extern demoTimersReset_Struct gDemoTimers[];
extern demoTimersReset_Struct D_801DEA38[];

void demoTimersReset(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        gDemoTimers[i].a0 = -1;
        gDemoTimers[i].a4 = -1;
        gDemoTimers[i].a8 = 0;
    }
    D_801DE830 = 0;
}


void demoTimerStart(s32 arg0, s32 arg1) {
    u32 i;
    u32 j;

    for (i = 0; i < D_801DE830; i++) {
        if (arg0 == gDemoTimers[i].a0 && arg1 == gDemoTimers[i].a4) {
            gDemoTimers[i].a8 = func_80031190();
            return;
        }
    }
    for (j = 0; j < 32; j++) {
        if (gDemoTimers[j].a0 == -1 && gDemoTimers[j].a4 == -1) break;
    }
    gDemoTimers[j].a0 = arg0;
    gDemoTimers[j].a4 = arg1;
    gDemoTimers[j].a8 = func_80031190();
    D_801DE830++;
}



#define D_801DCED8 D_801DCED8__demoTimerElapsed
#define gDemoTimers gDemoTimers__demoTimerElapsed
#define func_80034AB8 func_80034AB8__demoTimerElapsed
#define demoTimersReset_Struct demoTimersReset_Struct__demoTimerElapsed
typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;
extern demoTimersReset_Struct gDemoTimers[];

extern f64 D_801DCED8;
u64 func_80034AB8(f64);

#undef gDemoTimers
#undef func_80034AB8
#undef demoTimersReset_Struct
#define gDemoTimers gDemoTimers__demoTimerElapsed_90e319cf
#define func_80034AB8 func_80034AB8__demoTimerElapsed_90e319cf
#define demoTimersReset_Struct demoTimersReset_Struct__demoTimerElapsed_90e319cf
typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;
extern demoTimersReset_Struct gDemoTimers[];
u64 func_80034AB8(f64);

s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2) {
    s32 i;
    u64 now;
    u64 t;
    u64 d;
    for (i = 0; i < 32; i++) {
        if (arg0 == gDemoTimers[i].a0 && arg1 == gDemoTimers[i].a4) break;
    }
    now = func_80031190();
    d = func_80026F58(now - gDemoTimers[i].a8, 0x40);
    t = func_80026E58(d, 0xBB8);
    return t >= func_80034AB8((f64)arg2 * (1e+06));
}
#undef gDemoTimers
#undef func_80034AB8
#undef demoTimersReset_Struct
#define gDemoTimers gDemoTimers__demoTimerElapsed
#define func_80034AB8 func_80034AB8__demoTimerElapsed
#define demoTimersReset_Struct demoTimersReset_Struct__demoTimerElapsed
#undef D_801DCED8
#undef gDemoTimers
#undef func_80034AB8
#undef demoTimersReset_Struct


void demoTimerStop(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == gDemoTimers[i].a0 && arg1 == gDemoTimers[i].a4) {
            break;
        }
    }
    gDemoTimers[i].a0 = -1;
    gDemoTimers[i].a4 = -1;
    gDemoTimers[i].a8 = 0;
    D_801DE830--;
}


#define gDemoTimers gDemoTimers__demoTimerGetMicros
#define func_80026E58 func_80026E58__demoTimerGetMicros
#define func_80026F58 func_80026F58__demoTimerGetMicros
#define demoTimersReset_Struct demoTimersReset_Struct__demoTimerGetMicros
typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;
extern demoTimersReset_Struct gDemoTimers[];
extern u64 func_80026E58();
extern u64 func_80026F58();


u64 demoTimerGetMicros(s32 arg0, s32 arg1) {
    s32 i;
    u64 now;
    u64 scaled;
    u64 duration;

    for (i = 0; i < 32; i++) {
        if (arg0 == gDemoTimers[i].a0 && arg1 == gDemoTimers[i].a4) {
            break;
        }
    }
    now = func_80031190();
    scaled = func_80026F58(now - gDemoTimers[i].a8, 64ULL);
    duration = func_80026E58(scaled, 3000ULL);
    return duration;
}
#undef gDemoTimers
#undef func_80026E58
#undef func_80026F58
#undef demoTimersReset_Struct

#define gDemoFrameTimers gDemoFrameTimers__demoFrameTimersReset
#define demoFrameTimerGet_Struct demoFrameTimerGet_Struct__demoFrameTimersReset
struct demoFrameTimerGet_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

typedef struct demoFrameTimersReset_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demoFrameTimersReset_Struct;

extern struct demoFrameTimerGet_Struct gDemoFrameTimers[];

void demoFrameTimersReset(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        ((demoFrameTimersReset_Struct *)gDemoFrameTimers)[i].unk0 = -1;
        ((demoFrameTimersReset_Struct *)gDemoFrameTimers)[i].unk4 = -1;
        ((demoFrameTimersReset_Struct *)gDemoFrameTimers)[i].unk8 = 0;
    }
    D_801DEA38[0].a0 = 0;
}
#undef gDemoFrameTimers
#undef demoFrameTimerGet_Struct

#define D_801DEA38 D_801DEA38__demoFrameTimerStart
#define gDemoFrameTimers gDemoFrameTimers__demoFrameTimerStart
#define gDemoTaskSignals gDemoTaskSignals__demoFrameTimerStart
#define demoTimersReset_Struct demoTimersReset_Struct__demoFrameTimerStart
#define demoFrameTimerGet_Struct demoFrameTimerGet_Struct__demoFrameTimerStart
typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;
extern demoTimersReset_Struct D_801DEA38[];
struct demoFrameTimerGet_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct demoFrameTimerGet_Struct gDemoFrameTimers[];
extern struct demoFrameTimerGet_Struct gDemoTaskSignals[];


void demoFrameTimerStart(s32 arg0, s32 arg1) {
    struct demoFrameTimerGet_Struct *p;
    u32 count;
    u32 i;
    u32 duplicates = arg0;
    s32 empty;

    i = 0;
    count = D_801DEA38[0].a0;
    if (count != 0) {
        do {
            if (gDemoFrameTimers[i].unk0 == arg0 && gDemoFrameTimers[i].unk4 == arg1) {
                duplicates++;
            }
            i++;
        } while (i < count);
    }
    empty = -1;
    i = 0;
loop:
    if ((gDemoFrameTimers[i].unk0 != empty) || (gDemoFrameTimers[i].unk4 != empty)) {
        i++;
        if (gDemoTaskSignals != &gDemoFrameTimers[i]) {
            goto loop;
        }
    }
    p = &gDemoFrameTimers[i];
    p->unk0 = arg0;
    p->unk4 = arg1;
    p->unk8 = gDemoFrameCount;
    D_801DEA38[0].a0 = count + 1;
}
#undef D_801DEA38
#undef gDemoFrameTimers
#undef gDemoTaskSignals
#undef demoTimersReset_Struct
#undef demoFrameTimerGet_Struct

struct demoFrameTimerGet_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct demoFrameTimerGet_Struct gDemoFrameTimers[];
extern struct demoFrameTimerGet_Struct gDemoTaskSignals[];

s32 demoFrameTimerElapsed(u32 arg0, s32 arg1, u32 arg2)
{
  struct demoFrameTimerGet_Struct *p;
 p = gDemoFrameTimers; do { if ((arg0 == p->unk0) && (arg1 == p->unk4)) {
      break;
    }
    p++;
  }
  while (p != gDemoTaskSignals);
  arg0 = gDemoFrameCount - p->unk8;
  return arg0 >= arg2;
}


void demoFrameTimerStop(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
    do {
        if (arg0 == gDemoFrameTimers[i].unk0 && arg1 == gDemoFrameTimers[i].unk4) {
            break;
        }
        i++;
    } while (i != 32);
    gDemoFrameTimers[i].unk0 = -1;
    gDemoFrameTimers[i].unk4 = -1;
    gDemoFrameTimers[i].unk8 = 0;
    D_801DEA38[0].a0 -= 1;
}




#define gDemoFrameTimers gDemoFrameTimers__demoFrameTimerGet
#define gDemoTaskSignals gDemoTaskSignals__demoFrameTimerGet
#define demoFrameTimerGet_Struct demoFrameTimerGet_Struct__demoFrameTimerGet
struct demoFrameTimerGet_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct demoFrameTimerGet_Struct gDemoFrameTimers[];
extern struct demoFrameTimerGet_Struct gDemoTaskSignals[];


s32 demoFrameTimerGet(s32 arg0, s32 arg1) {
    struct demoFrameTimerGet_Struct *var_v1;

    var_v1 = gDemoFrameTimers; do {
        if (arg0 == var_v1->unk0) {
            if (arg1 == var_v1->unk4) {
                break;
            }
        }
        var_v1++;
    } while (var_v1 != gDemoTaskSignals);
    return gDemoFrameCount - var_v1->unk8;
}
#undef gDemoFrameTimers
#undef gDemoTaskSignals
#undef demoFrameTimerGet_Struct




void demoTimerWaitReset(void) {
    D_801D8D90 = 0;
    D_801D8D98 = 0;
    D_801D8D94 = D_801D8D98;
    D_801D8DA0 = 0;
}




void demoTimerWaitStart(void) {
    D_801D8D98 = 0;
    D_801D8D94 = D_801D8D98;
    D_801D8D90 = 1;
    D_801D8DA0 = demoClockNow();
}

#define demoClockHoldPause demoClockHoldPause__demoTimerWaitStop
extern void demoClockHoldPause(void);

void demoTimerWaitStop(void) {
    D_801D8D90 = 0;
    demoClockHoldPause();
    D_801D8DA0 = 0;
}
#undef demoClockHoldPause



s32 demoTimerWaitIsActive(void) {
    return D_801D8D90;
}

#define demoTimerWaitIsActive demoTimerWaitIsActive__demoTimerWaitDone
#define demoTimerWaitKeyPressed demoTimerWaitKeyPressed__demoTimerWaitDone
#define demoTimerWaitTimedOut demoTimerWaitTimedOut__demoTimerWaitDone

s32 demoTimerWaitIsActive();
s32 demoTimerWaitKeyPressed();
s32 demoTimerWaitTimedOut();

s32 demoTimerWaitDone(void) {
    s32 sp1C;

    sp1C = 0;
    if (demoTimerWaitIsActive() != 0) {
        if (demoTimerWaitKeyPressed() != 0) {
            sp1C = 1;
        } else {
            sp1C = demoTimerWaitTimedOut();
        }
    }
    return sp1C;
}
#undef demoTimerWaitIsActive
#undef demoTimerWaitKeyPressed
#undef demoTimerWaitTimedOut




s32 demoTimerWaitKeyPressed() {
    if (D_801D8D90 != 0) {
        D_801D8D94 = D_801D8D98;
        if (D_80089474[1] & 0x1000) {
            D_801D8D98 = 1;
            func_8001B204(7, 0x14, 0x28, D_801DCE70);
        } else {
            D_801D8D98 = 0;
            func_8001B204(7, 0x14, 0x28, D_801DCE90);
        }
        return (D_801D8D98 == 1) && (D_801D8D94 == 0);
    }
    return 0;
}


#define func_80026F58 func_80026F58__demoTimerWaitTimedOut

u64 func_80026F58(u64, u64);
#ifndef DPRINT
#define DPRINT(args)
#endif

s32 demoTimerWaitTimedOut(void) {
    u64 t = demoClockNow();
    u64 r = func_80026F58(t - D_801D8DA0, 0x40);
    s32 a;
    r = func_80026E58(r, 0xBB8);
    a = r >= 0x989680;
    if (a) {
        DPRINT((r));
    }
    return a;
}
#undef DPRINT
#undef func_80026F58


/* Readonly diagnostics, formerly frozen rodata_801C0A30. */
const u8 D_801DCE70[0x20] =
    "                            \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0A30. */
const u8 D_801DCE90[0x48] =
    "DEMOTIMER OBJECT WAITING ...\000\000\000\000"
    "\tWAITING DEMOKEY ... TIME OUT !!!!!\n\000\000\000";
/* hh-owned-pool demoTimerElapsed 801DCED8 801DCEE0 */
