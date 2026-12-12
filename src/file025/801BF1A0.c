#include "common.h"

extern void gobjSetMidProc(s32, void *);
void demoCreateTaskObjects(s32 arg0);
void demoCreateTaskObjects(s32 arg0);
typedef struct demoEndCut_Struct {
    u8 pad[8];
    s32 unk8;
} demoEndCut_Struct;
extern demoEndCut_Struct *gDemoObj;

extern s32 gDemoRunning;
extern s32 gDemoFinished;
extern s32 gDemoSkipped;
extern s32 D_801D8D64;
void obj036Main(s32 arg0, s32 arg1);

void func_801BF1A0(s32 arg0, s32 arg1) {
    gDemoObj = arg0;
    D_801D8D64 = arg1;
    gDemoRunning = 0;
    gDemoFinished = 0;
    gDemoSkipped = 0;
    demoCreateTaskObjects(arg0);
    gobjSetMidProc(arg0, obj036Main);
}


extern void demoSetCut(s32 arg0);
#define demoTaskInitAll demoTaskInitAll__decl29
extern s32 demoTaskInitAll(void);
extern void demoTimersReset();
extern void demoFrameTimersReset();
extern void demoTimerWaitReset();
extern void demoTaskSignalsReset();
extern void demoStepArrivalsReset();
extern void demoSyncReset();
extern void demoTalkWaitReset();
extern void demoStepReset();
extern void demoCamInit();
extern void demoFadeInit();
extern void demoTalkInit();
extern void demoSoundInit();
extern s32 gDemoTimelinePos;
extern s32 D_801D8CF4;
extern s32 D_801D8D00;
extern void obj036WaitTasksReady(s32 arg0, s32 arg1);

void obj036Main(s32 arg0, s32 arg1) {
    demoSetCut(0);
    gDemoTimelinePos = 0;
    D_801D8D00 = 0;
    demoCamInit();
    demoFadeInit();
    demoTalkInit();
    demoSoundInit();
    demoTaskInitAll();
    demoTaskSignalsReset();
    demoStepArrivalsReset();
    demoSyncReset();
    demoStepReset();
    demoTimerWaitReset();
    demoTalkWaitReset();
    demoTimersReset();
    demoFrameTimersReset();
    D_801D8CF4 = 0;
    gobjSetMidProc(arg0, &obj036WaitTasksReady);
}
#undef demoTaskInitAll

extern s32 D_8038BD3C();
extern s32 D_8038CAE0();
extern s32 demoGroundReady();
extern s32 demoMeshReady();
extern s32 demoFadeReady();
extern s32 demoSoundReady();
extern s32 obj037IsReady();
extern s32 obj038IsReady();
extern void demoClockStart();
extern void demoFrameCountReset();
extern void obj036Play();

void obj036WaitTasksReady(s32 arg0, s32 arg1) {
    s32 ok;

    ok = D_8038BD3C() && demoGroundReady() && demoMeshReady() && obj037IsReady() && obj038IsReady() && demoFadeReady() && D_8038CAE0() && demoSoundReady();
    if (ok) {
        demoClockStart();
        demoFrameCountReset();
        gobjSetMidProc(arg0, obj036Play);
    }
}


extern void obj036CutEnd(s32 arg0, s32 arg1);
extern void obj036SkipFadeOut(s32 arg0, s32 arg1);
extern void demoClockHoldPause();
extern void demoFrameCountStep();
extern s32 demoSkipPressed();
extern s32 demoFramesElapsed();
extern void demoCamRun();
extern void D_8038C914();
extern void D_8038CA8C();
extern void demoSoundRun();

extern s32 demoUpdateCut(void);
extern s32 demoIsEntryKind1(void);
extern s32 demoCanSkip(void);
void obj036Play(s32 arg0, s32 arg1) {
    gDemoRunning = 1;
    gDemoObj = (demoEndCut_Struct *)arg0;
    D_801D8D64 = arg1;
    demoClockHoldPause();
    demoFrameCountStep();
    if (demoUpdateCut() != 0) {
        demoCamRun();
        D_8038C914();
        D_8038CA8C();
        demoSoundRun();
    } else {
        gobjSetMidProc(arg0, (void *)obj036CutEnd);
        return;
    }
    if (demoIsEntryKind1() != 0) {
        if ((demoSkipPressed() != 0) && (demoCanSkip() != 0)) {
            gobjSetMidProc(arg0, (void *)obj036SkipFadeOut);
        }
    } else if ((demoFramesElapsed(0x3C) != 0) && (demoSkipPressed() != 0) && (demoCanSkip() != 0)) {
        gDemoSkipped = 1;
        gobjSetMidProc(arg0, (void *)obj036SkipFadeOut);
    }
}

void obj036SkipWaitFade(s32 arg0, s32 arg1);

extern s16 D_80089354;
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

void obj036SkipFadeOut(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    D_8038C97C(arg0, 0, 0, 0, 0xF, 0, 1);
    gobjSetMidProc(arg0, obj036SkipWaitFade);
}


extern u8 D_801BBD54;
extern void pakScreenClear();
extern void demoSkipToEnd(void);

void obj036SkipWaitFade(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        pakScreenClear();
        demoSkipToEnd();
        gobjSetMidProc(arg0, obj036CutEnd);
    }
}


#define demoRunTaskEndProcs demoRunTaskEndProcs__decl153
extern s32 demoRunTaskEndProcs(void);
extern void obj036NextCut(s32 arg0, s32 arg1);

void obj036CutEnd(s32 arg0, s32 arg1) {
    if (gDemoFinished == 0) {
        demoRunTaskEndProcs();
    }
    D_801D8CF4 = 0;
    gobjSetMidProc(arg0, obj036NextCut);
}
#undef demoRunTaskEndProcs



void demoExit(void);
extern void obj036Done(s32 arg0, s32 arg1);

void obj036NextCut(s32 arg0, s32 arg1) {
    if (gDemoFinished != 0) {
        demoExit();
        gobjSetMidProc(arg0, (void *) obj036Done);
        return;
    }
    demoCreateTaskObjects(arg0);
    D_801D8D00 = 0;
    gobjSetMidProc(arg0, (void *) obj036Play);
}


void obj036Done(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern s32 gDemoTimelineMode;

void demoSetTimelineMode(s32 arg0) {
    gDemoTimelineMode = arg0;
}


extern s32 gDemoNumber;

void demoSetNumber(s32 arg0) {
    gDemoNumber = arg0;
}

extern s32 gDemoTasks[];

typedef struct demoCopyTask_Struct {
    s32 data[126];
} demoCopyTask_Struct;

s32 demoCopyTask(s32 arg0, demoCopyTask_Struct *arg1) {
    if (arg0 >= 9) {
        return 0;
    }
    *arg1 = *(demoCopyTask_Struct *)gDemoTasks[arg0];
    return 1;
}



s32 demoGetTaskPtr(s32 arg0, s32 *arg1) {
    s32 off;

    off = arg0 * 4;
    if (arg0 >= 9) {
        return 0;
    }
    *arg1 = *(s32 *)((u8 *)gDemoTasks + off);
    return 1;
}



s32 demoGetTask(s32 arg0) {
    return gDemoTasks[arg0];
}


typedef struct demoTaskInit_StructElem {
    s32 a;
    s32 b;
    s32 c;
    u8 pad[0xC];
} demoTaskInit_StructElem;

typedef struct demoTaskInit_StructObj {
    s32 unk0;
    s32 pad4;
    demoTaskInit_StructElem elems[20];
    s32 unk1E8;
    s16 unk1EC;
    s16 pad1EE;
    s32 unk1F0;
} demoTaskInit_StructObj;

s32 demoTaskInit(s32 arg0) {
    demoTaskInit_StructObj **entry;
    s32 i;

    entry = (demoTaskInit_StructObj **)&gDemoTasks[arg0];
    (*entry)->unk0 = arg0;
    for (i = 0; i < 20; i++) {
        (*entry)->elems[i].a = arg0;
        (*entry)->elems[i].b = 0;
        (*entry)->elems[i].c = 0;
    }
    (*entry)->unk1E8 = 0x40000;
    (*entry)->unk1EC = 0;
    (*entry)->unk1F0 = 0;
    return 1;
}


typedef struct demoTaskPostEvent_StructValue {
    u32 flags;
    s32 value;
    s32 extra;
} demoTaskPostEvent_StructValue;

typedef struct demoTaskPostEvent_StructObject {
    u8 pad[0x1E8];
    demoTaskPostEvent_StructValue data;
} demoTaskPostEvent_StructObject;

s32 demoTaskPostEvent(arg0, arg1)
    s32 arg0;
    demoTaskPostEvent_StructValue arg1;
{
    demoTaskPostEvent_StructObject **entry;
    demoTaskPostEvent_StructObject *object;

    if (arg1.flags & 0x80000000) {
        entry = (demoTaskPostEvent_StructObject **) &gDemoTasks[arg0];
        (*entry)->data = arg1;
        object = *entry;
        object->data.flags &= 0x7FFF0000;
        return 1;
    }
    object = (demoTaskPostEvent_StructObject *) gDemoTasks[arg0];
    if (object->data.flags < arg1.flags) {
        object->data = arg1;
        return 1;
    }
    return 0;
}


typedef struct demoTaskDispatch_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} demoTaskDispatch_Struct;

extern s32 demoTaskGetEvent(s32, void *);
#define demoRunTaskActs demoRunTaskActs__decl317
extern s32 demoRunTaskActs(s32, void *);

extern s32 demoTaskPause(s32, u8 *);
extern s32 demoTaskResume(s32, u8 *);
extern s32 demoTaskIdle(s32, s32);
extern s32 demoTaskEvent5Nop(s32, s32);
s32 demoTaskDispatch(void (**arg0)(), s32 arg1, demoTaskDispatch_Struct *arg2) {
    s32 ret;
    u32 v;

    ret = demoTaskGetEvent(arg1, arg2);
    v = arg2->unk0;
    if (v >= 0x50000) {
        arg0[(v - 0x50000) >> 16](arg2->unk4, arg2->unk8);
        goto out;
    }
    if (v == 0x10000) goto l1;
    if (v == 0x20000) goto l2;
    if (v == 0x30000) goto l3;
    if (v == 0x40000) goto l4;
    if (v != 0x50000) goto ldef;
    goto l5;
l1:
    demoRunTaskActs(arg1, arg2);
    goto out;
l2:
    demoTaskPause(arg1, (u8 *)arg2);
    goto out;
l3:
    demoTaskResume(arg1, (u8 *)arg2);
    goto out;
l4:
    demoTaskIdle(arg1, (s32)arg2);
    goto out;
l5:
    demoTaskEvent5Nop(arg1, (s32)arg2);
    goto out;
ldef:
    return 0;
out:
    return 1;
    return ret;
}
#undef demoRunTaskActs



s32 demoIsRunning(void) {
    return gDemoRunning;
}


s32 demoTaskBit(s32 arg0) {
    s32 var_v1;

    if (arg0 == -1) {
        return 0;
    }
    var_v1 = 1;
    if (arg0 != 0) {
        var_v1 = 1 << arg0;
    }
    return var_v1;
}


extern s32 gDemoCut;

void demoSetCut(s32 arg0) {
    gDemoCut = arg0;
}


typedef struct demoCreateTaskObjects_Struct {
    u8 pad[8];
    struct demoCreateTaskObjects_Struct *unk8;
} demoCreateTaskObjects_Struct;

extern void *gobjCreateChild(void *, s32 *);
extern u8 D_80044090[];
extern u8 D_801DAB94[];
extern u8 D_801DAB00[];
extern u8 D_801DABD4[];
extern u8 D_8038D81C[];
extern u8 func_8038D830[];

void demoCreateTaskObjects(s32 arg0) {
    demoCreateTaskObjects_Struct *p = (demoCreateTaskObjects_Struct *)arg0;

    gobjCreateChild((void *)p, D_80044090);
    gobjCreateChild((void *)p->unk8, D_801DAB94);
    gobjCreateChild((void *)p->unk8->unk8, D_8038D81C);
    gobjCreateChild((void *)p->unk8->unk8->unk8, func_8038D830 + 0x48);
    gobjCreateChild((void *)p->unk8->unk8->unk8->unk8, D_801DABD4);
    gobjCreateChild((void *)p->unk8->unk8->unk8->unk8->unk8, D_801DAB00);
}


s32 demoUpdateTimeline();
extern s32 demoUpdateSteps(void);

s32 demoUpdateCut(void) {
    s32 var_v0;

    if (gDemoTimelineMode != 0) {
        var_v0 = demoUpdateTimeline();
    } else {
        var_v0 = demoUpdateSteps();
    }
    return var_v0;
}

#define D_801BF7A0 D_801BF7A0__demoUpdateTimeline
#define gDemoTimelines gDemoTimelines__demoUpdateTimeline
#define demoEndCut demoEndCut__demoUpdateTimeline
#define demoAdvanceCut demoAdvanceCut__demoUpdateTimeline
extern s32 gDemoTimelines[];
extern void (*gDemoTaskEndProcs[])(void);
void demoEndCut(void);
void demoAdvanceCut(void);


typedef struct demoUpdateTimeline_Args {
    s32 a;
    s32 b;
    s32 c;
} demoUpdateTimeline_Args;

typedef struct demoUpdateTimeline_Struct {
    u64 time;
    u32 flags;
    demoUpdateTimeline_Args args;
} demoUpdateTimeline_Struct;

#define TBL ((demoUpdateTimeline_Struct **)((s32 *)gDemoTimelines[gDemoNumber] + gDemoCut))

extern s32 D_801BF7A0();

#undef D_801BF7A0
#undef gDemoTimelines
#undef TBL
#undef demoEndCut
#undef demoAdvanceCut
#define D_801BF7A0 D_801BF7A0__demoUpdateTimeline_6756c3f1
#define gDemoTimelines gDemoTimelines__demoUpdateTimeline_6756c3f1
#define demoUpdateTimeline_Args demoUpdateTimeline_Args__demoUpdateTimeline_6756c3f1
#define demoUpdateTimeline_Struct demoUpdateTimeline_Struct__demoUpdateTimeline_6756c3f1
#define demoEndCut demoEndCut__demoUpdateTimeline_6756c3f1
#define demoAdvanceCut demoAdvanceCut__demoUpdateTimeline_6756c3f1

extern s32 gDemoTimelines[];
void demoEndCut(void);
void demoAdvanceCut(void);

#ifndef DPRINT
#define DPRINT(args)
#endif

typedef struct demoUpdateTimeline_Args {
    s32 a;
    s32 b;
    s32 c;
} demoUpdateTimeline_Args;

typedef struct demoUpdateTimeline_Struct {
    u64 time;
    u32 flags;
    demoUpdateTimeline_Args args;
} demoUpdateTimeline_Struct;

#define TBL ((demoUpdateTimeline_Struct **)((s32 *)gDemoTimelines[gDemoNumber] + gDemoCut))

extern s32 D_801BF7A0();

s32 demoUpdateTimeline(void) {
    demoUpdateTimeline_Struct *e;
    demoUpdateTimeline_Struct cur;
    u64 t;
    s32 v;
    s32 i;
    s32 m;

    v = (s32)*TBL;
    if (v) {
        t = (*TBL + gDemoTimelinePos)->time;
        v = (t & 0x80000000) ? 1 : 0;
        if (v == 0) {
            if (demoTimeElapsed(t) != 0) {
                do {
                    m = 1;
                    for (i = 0; i != 9; i++) {
                        e = *TBL + gDemoTimelinePos;
                        if (e->flags & m) {
                            D_801BF7A0(i, e->args);
                            DPRINT((i, cur.flags));
                        }
                        m <<= 1;
                    }
                    gDemoTimelinePos = gDemoTimelinePos + 1;
                } while (demoTimeElapsed((*TBL + gDemoTimelinePos)->time) != 0);
                return 1;
            }
        } else if (demoTimeElapsed(t & 0x7FFFFFFF) != 0) {
            demoEndCut();
            D_801D8CF4 = (*TBL + gDemoTimelinePos)->flags;
            demoAdvanceCut();
            gDemoFinished = *TBL == 0;
            return 0;
        }
    }
    return 1;
}
#undef DPRINT
#undef TBL
#undef D_801BF7A0
#undef gDemoTimelines
#undef demoUpdateTimeline_Args
#undef demoUpdateTimeline_Struct
#undef demoEndCut
#undef demoAdvanceCut
#define D_801BF7A0 D_801BF7A0__demoUpdateTimeline
#define gDemoTimelines gDemoTimelines__demoUpdateTimeline
#define TBL ((demoUpdateTimeline_Struct **)((s32 *)gDemoTimelines[gDemoNumber] + gDemoCut))
#define demoEndCut demoEndCut__demoUpdateTimeline
#define demoAdvanceCut demoAdvanceCut__demoUpdateTimeline
#undef TBL
#undef D_801BF7A0
#undef gDemoTimelines
#undef demoEndCut
#undef demoAdvanceCut

extern s32 demoStepGetMode(s32, s32);
extern s32 demoStepAllArrived(s32, s32);
extern s32 demoCutHasSteps(s32, s32);
extern s64 demoStepGetTime(s32, s32);
extern void demoStepSetActs(s32, s32, s32 *);
extern void demoStepAdvance();
extern void demoStepRunTasks(void);
extern void demoEndCut(void);
extern void demoAdvanceCut(void);

extern s32 demoStepGetTaskMask(s32, s32);
s32 demoUpdateSteps(void) {
    s32 r;
    s64 t;

    r = demoStepGetMode(gDemoNumber, gDemoCut);
    if (r != -1) {
        if (demoStepAllArrived(gDemoNumber, gDemoCut) != 0) {
            demoStepSetActs(gDemoNumber, gDemoCut, gDemoTasks);
            demoStepAdvance();
            demoStepArrivalsReset();
            if (demoStepGetMode(gDemoNumber, gDemoCut) == 0) {
                demoClockStart();
                demoFrameCountReset();
            }
            return 1;
        }
        if (r == 0) {
            t = demoStepGetTime(gDemoNumber, gDemoCut);
            if (t != 0 && demoTimeElapsed(t) != 0) {
                demoStepAdvance();
                return 1;
            }
        }
        demoStepRunTasks();
        return 1;
    }
    demoEndCut();
    D_801D8CF4 = demoStepGetTaskMask(gDemoNumber, gDemoCut);
    demoAdvanceCut();
    gDemoFinished = demoCutHasSteps(gDemoNumber, gDemoCut) == 0;
    return 0;
}

typedef struct demoTaskPause_Struct {
    s32 unk0;
    s16 unk4;
    s32 unk8;
} demoTaskPause_Struct;

extern s32 demoStepGetTaskMask(s32, s32);
extern struct demoTaskPause_Struct gDemoRunEvent;

void demoStepRunTasks(void)
{
  s32 temp_s3;
  s32 var_s0;
  struct demoTaskPause_Struct sp34;
  s32 var_s1;
  sp34 = gDemoRunEvent;
  var_s1 = 1;
  var_s0 = 0;
  temp_s3 = demoStepGetTaskMask(gDemoNumber, gDemoCut);
  do
  {
    if (temp_s3 & var_s1)
    {
      if (1)
      {
        demoTaskPostEvent(var_s0, sp34);
      }
    }
    var_s0 += 1;
    var_s1 *= 2;
  }
  while (var_s0 != 9);
}



extern void gobjDestroy(void *);

extern s32 demoTaskInitAll(void);
void demoEndCut(void) {
    demoTaskInitAll();
    demoTaskSignalsReset();
    demoStepArrivalsReset();
    demoSyncReset();
    demoStepReset();
    demoTimerWaitReset();
    demoTalkWaitReset();
    demoTimersReset();
    demoFrameTimersReset();
    demoClockStart();
    demoFrameCountReset();
    gobjDestroy(gDemoObj->unk8);
    gDemoObj->unk8 = 0;
}



void demoAdvanceCut(void) {
    gDemoCut += 1;
    gDemoTimelinePos = 0;
}


extern void (*gDemoTaskEndProcs[])(void);

s32 demoRunTaskEndProcs(void) {
    s32 flags;
    s32 i;
    s32 bit;

    bit = 1;
    i = 0;
    flags = D_801D8CF4;
loop:
    if (flags & bit) {
        if (gDemoTaskEndProcs[i] != NULL) {
            gDemoTaskEndProcs[i]();
        }
    }
    i++;
    bit <<= 1;
    if (i != 9) goto loop;
    return 1;
}


extern void demoExitToRoom73();
extern void demoExitGw34D(void);
extern void demoExitToNextRoom(void);

extern s32 demoIsEntryKind1(void);
extern s32 demoIsGw34DSet(void);
void demoExit(void) {
    if (demoIsEntryKind1() != 0) {
        demoExitToRoom73();
        return;
    }
    if (demoIsGw34DSet() != 0) {
        demoExitGw34D();
        return;
    }
    demoExitToNextRoom();
}


s32 demoTaskInitAll(void) {
    s32 i;

    i = 0;
    do {
        demoTaskInit(i);
        i += 1;
    } while (i != 9);
    return 1;
}


typedef struct demoTaskGetEvent_StructValue {
    s32 a;
    s32 b;
    s32 c;
} demoTaskGetEvent_StructValue;

typedef struct demoTaskGetEvent_StructObject {
    u8 pad[0x1E8];
    demoTaskGetEvent_StructValue value;
} demoTaskGetEvent_StructObject;

s32 demoTaskGetEvent(s32 arg0, void *arg1) {
    *(demoTaskGetEvent_StructValue *) arg1 =
        ((demoTaskGetEvent_StructObject *) gDemoTasks[arg0])->value;
    return 1;
}


extern s32 D_801D8D00__demoSkipPressed;
extern u8 D_801BBD4D;
extern u8 D_80089474[];

s32 demoSkipPressed(void) {
    s32 v;

    v = (D_801BBD4D & 0x80) == 0;
    if (v != 0) {
        v = D_80089354 == 0;
    }
    if (D_801D8D00 != 0 && v != 0 && (*(u16 *)(D_80089474 + 4) & 0x1000)) {
        return 1;
    }
    D_801D8D00__demoSkipPressed = v;
    return 0;
}


extern s32 demoIsSkipBlocked(void);

s32 demoCanSkip(void) {
    if (gDemoNumber == 9) {
        return 0;
    }
    if (gDemoNumber == 0xA) {
        return 0;
    }
    if (demoIsSkipBlocked() != 0) {
        return 0;
    }
    return 1;
}


s32 demoActor57BIsDissolving();                                /* extern */
s32 demo00Actor2BIsDissolving();                                /* extern */
s32 demo10Actor2CIsDissolving();                                /* extern */

s32 demoIsSkipBlocked(void) {
    if (demo00Actor2BIsDissolving() != 0) {
        return 1;
    }
    if (demoActor57BIsDissolving() != 0) {
        return 1;
    }
    if (demo10Actor2CIsDissolving() != 0) {
        return 1;
    }
    return 0;
}


extern s32 gDemoTimelines[];

typedef struct demoSkipToEnd_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unk12;
    s32 unk16;
    s32 unk20;
} demoSkipToEnd_Struct;

void demoSkipToEnd(void) {
    demoEndCut();
    gDemoFinished = 1;
    if (gDemoTimelineMode != 0) {
        D_801D8CF4 = ((demoSkipToEnd_Struct *)((s32 *)gDemoTimelines[gDemoNumber])[gDemoCut])[gDemoTimelinePos].unk8;
        return;
    }
    D_801D8CF4 = demoStepGetTaskMask(gDemoNumber, gDemoCut);
}


extern s32 roomGetEntryKind();

s32 demoIsEntryKind1(void) {
    return roomGetEntryKind() == 1;
}


extern u8 D_801BBF0A[];

s32 demoIsGw34DSet(void) {
    return D_801BBF0A[0x33] == 1;
}


s32 demoChainsToNext(s32 arg0) {
    s32 var_v1;

    var_v1 = arg0 == 4;
    if (var_v1 == 0) {
        var_v1 = arg0 == 0xB;
        if (var_v1 == 0) {
            var_v1 = arg0 == 0xC;
            if (var_v1 == 0) {
                var_v1 = arg0 == 0xE;
                if (var_v1 == 0) {
                    var_v1 = arg0 == 0xF;
                    if (var_v1 == 0) {
                        var_v1 = arg0 == 0x10;
                        if (var_v1 == 0) {
                            var_v1 = arg0 == 9;
                            if (var_v1 == 0) {
                                var_v1 = arg0 == 0xA;
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v1;
}



void demoSkipChainedNumber(s32 *arg0)
{
loop:
    switch (*arg0) {
    case 4:
        *arg0 = 5;
        goto loop;
    case 11:
        *arg0 = 12;
        goto loop;
    case 12:
        *arg0 = 13;
        goto loop;
    case 14:
        *arg0 = 15;
        goto loop;
    case 15:
        *arg0 = 16;
        goto loop;
    case 16:
        *arg0 = 17;
        goto loop;
    case 9:
        *arg0 = 10;
        goto loop;
    case 21:
        *arg0 = 18;
        goto loop;
    case 22:
        *arg0 = 23;
        goto loop;
    }
}


extern void joyResetRepeatAll(void);
extern void sndPlay2(s32 arg0);
extern s16 D_80089356;

void demoExitPrepare(void) {
    sndPlay2(1);
    D_80089356 = 0;
    joyResetRepeatAll();
}



#define gDemoActTables gDemoActTables__demoRunTaskActs
#define demoTaskDispatch_Struct demoTaskDispatch_Struct__demoRunTaskActs
#define demoStepArrive demoStepArrive__demoRunTaskActs
#define demoStepHasArrived demoStepHasArrived__demoRunTaskActs
#define demoStepIsTargetAct demoStepIsTargetAct__demoRunTaskActs
typedef struct demoTaskDispatch_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} demoTaskDispatch_Struct;


typedef s32 (*demoRunTaskActs_Fn)(s32, s32);
typedef struct demoRunTaskActs_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[8];
} demoRunTaskActs_Struct;
extern void demoStepArrive(s32, s32);
extern s32 demoStepHasArrived(s32, s32);
extern s32 demoStepIsTargetAct(void *, s32, s32, s32, s32, s32);
extern demoRunTaskActs_Fn ****gDemoActTables[];

#undef gDemoActTables
#undef demoTaskDispatch_Struct
#undef demoStepArrive
#undef demoStepHasArrived
#undef demoStepIsTargetAct
#define gDemoActTables gDemoActTables__demoRunTaskActs_c3b5be82
#define demoTaskDispatch_Struct demoTaskDispatch_Struct__demoRunTaskActs_c3b5be82
#define demoRunTaskActs_Struct demoRunTaskActs_Struct__demoRunTaskActs_c3b5be82
#define demoStepArrive demoStepArrive__demoRunTaskActs_c3b5be82
#define demoStepHasArrived demoStepHasArrived__demoRunTaskActs_c3b5be82
#define demoStepIsTargetAct demoStepIsTargetAct__demoRunTaskActs_c3b5be82
typedef struct demoTaskDispatch_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} demoTaskDispatch_Struct;

typedef struct demoRunTaskActs_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[8];
} demoRunTaskActs_Struct;
extern void demoStepArrive(s32, s32);
extern s32 demoStepHasArrived(s32, s32);
extern s32 demoStepIsTargetAct(void *, s32, s32, s32, s32, s32);
extern demoRunTaskActs_Fn ****gDemoActTables[];

s32 demoRunTaskActs(s32 arg0, demoTaskDispatch_Struct *arg1) {
    demoRunTaskActs_Fn **tbl;
    s32 r;
    s32 ok;
    s32 sp68;
    s32 i;

    tbl = gDemoActTables[gDemoNumber][gDemoCut][arg0];
    if (tbl != NULL) {
        for (i = 0; (tbl = (demoRunTaskActs_Fn **)gDemoActTables[gDemoNumber][gDemoCut][arg0][i]) != NULL; i++) {
            r = gDemoActTables[gDemoNumber][gDemoCut][arg0][i][((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC](arg1->unk4, arg1->unk8);
            if (gDemoTimelineMode != 0) {
                ((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC = r;
            } else if (demoStepGetMode(gDemoNumber, gDemoCut) != -1) {
                ok = demoStepIsTargetAct(&sp68, gDemoNumber, gDemoCut, arg0, i, r);
                if (ok != 0) {
                    if (demoStepHasArrived(arg0, i) == 0) {
                        demoStepArrive(arg0, i);
                    }
                } else {
                    ((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC = r;
                }
            }
        }
        return 1;
    }
    return 0;
}
#undef gDemoActTables
#undef demoTaskDispatch_Struct
#undef demoRunTaskActs_Struct
#undef demoStepArrive
#undef demoStepHasArrived
#undef demoStepIsTargetAct
#define gDemoActTables gDemoActTables__demoRunTaskActs
#define demoTaskDispatch_Struct demoTaskDispatch_Struct__demoRunTaskActs
#define demoStepArrive demoStepArrive__demoRunTaskActs
#define demoStepHasArrived demoStepHasArrived__demoRunTaskActs
#define demoStepIsTargetAct demoStepIsTargetAct__demoRunTaskActs
#undef gDemoActTables
#undef demoTaskDispatch_Struct
#undef demoStepArrive
#undef demoStepHasArrived
#undef demoStepIsTargetAct




s32 demoTaskPause(s32 arg0, u8 *arg1) {
    s32 temp_v1;
    demoTaskPause_Struct sp20;
    u8 *temp_v0;

    temp_v1 = *(u16 *)(arg1 + 4);
    temp_v0 = *(u8 **)((u8 *)gDemoTasks + arg0 * 4) + temp_v1 * 0x18;
    *(s32 *)(temp_v0 + 0x10) = *(s32 *)(temp_v0 + 0xC);
    sp20.unk0 = 0x80040000;
    sp20.unk4 = 0;
    sp20.unk8 = 0;
    demoTaskPostEvent(arg0, sp20);
    return 1;
}


typedef struct demoTaskResume_Struct {
    s32 unk0;
    s16 unk4;
    s32 unk8;
} demoTaskResume_Struct;

s32 demoTaskResume(s32 arg0, u8 *arg1) {
    s32 temp_v1;
    demoTaskResume_Struct sp20;
    u8 *temp_v0;

    temp_v1 = *(u16 *)(arg1 + 4);
    temp_v0 = (u8 *)gDemoTasks[arg0] + temp_v1 * 0x18;
    *(s32 *)(temp_v0 + 0xC) = *(s32 *)(temp_v0 + 0x10);
    sp20.unk0 = 0x80010000;
    sp20.unk4 = 0;
    sp20.unk8 = 0;
    demoTaskPostEvent(arg0, sp20);
    return 1;
}


s32 demoTaskIdle(s32 arg0, s32 arg1) {
    return 1;
}


s32 demoTaskEvent5Nop(s32 arg0, s32 arg1) {
    return 1;
}

typedef struct demoExitGw34D_Struct {
    u8 pad[4];
    u16 unk4;
} demoExitGw34D_Struct;
extern s32 roomRequestChange(s32, u16, s32, s32, s32);
extern demoExitGw34D_Struct gGameWork;

void demoExitToRoom73(void) {
    demoExitPrepare();
    gGameWork.unk4 = 0x73;
    roomRequestChange(2, gGameWork.unk4, 1, 6, 0);
}



extern void demoSetExitRoom(void);
extern void demoSetExitParam(void);
extern void demoRequestExitRoom(void);


void demoExitGw34D(void) {
    demoExitGw34D_Struct *p;

    if ((gDemoSkipped == 0) && (demoChainsToNext(gDemoNumber) != 0)) {
        demoSetExitRoom();
        demoSetExitParam();
        demoRequestExitRoom();
        return;
    }
    demoExitPrepare();
    p = &gGameWork;
    p->unk4 = 0xC2;
    roomRequestChange(0xF, (u16)p->unk4, 1, 6, 2);
}


extern void demoSetExitRoomAfterChain(void);

void demoExitToNextRoom(void) {
    if (gDemoSkipped != 0) {
        demoExitPrepare();
        demoSetExitRoomAfterChain();
    } else {
        demoSetExitRoom();
    }
    demoSetExitParam();
    demoRequestExitRoom();
}


extern s16 D_801BBBF4;
extern s32 gDemoExitRooms[];

void demoSetExitRoom(void) {
    D_801BBBF4 = (s16) gDemoExitRooms[gDemoNumber];
}


void demoSkipChainedNumber(s32 *);

void demoSetExitRoomAfterChain(void) {
    demoSkipChainedNumber(&gDemoNumber);
    D_801BBBF4 = (s16) gDemoExitRooms[gDemoNumber];
}


extern s16 D_801BBBF6;
extern s32 D_801DCD54[];

void demoSetExitParam(void) {
    D_801BBBF6 = (s16) D_801DCD54[gDemoNumber];
}




void demoRequestExitRoom(void) {
    switch (gDemoNumber) {
    case 13:
    case 18:
    case 20:
    case 25:
    case 26:
        roomRequestChange(0xF, *(u16 *)&D_801BBBF4, 1, 6, 2);
        return;
    case 4:
    case 9:
    case 11:
    case 12:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 21:
    case 22:
    case 23:
    case 24:
    case 27:
        roomRequestChange(0xF, *(u16 *)&D_801BBBF4, 6, 6, 2);
        return;
    case 7:
        roomRequestChange(0xF, *(u16 *)&D_801BBBF4, 6, 6, 0);
        return;
    case 8:
        roomRequestChange(0x1D, *(u16 *)&D_801BBBF4, 6, 6, 2);
        return;
    default:
        roomRequestChange(0xF, *(u16 *)&D_801BBBF4, 1, 6, 2);
        return;
    }
}



/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly frozen rodata_801BF1A0. */
const u8 D_801DCDC0[0x4] =
    "\000\000\000";
/* hh-owned-pool demoSkipChainedNumber 801DCDC4 801DCE10 */
/* hh-owned-pool demoRequestExitRoom 801DCE10 801DCE70 */
