#include "common.h"


extern s32 demoTaskInit(s32);
extern s32 demoTalkInitHook(s32 arg0, s32 arg1);
extern s32 D_8038DB8C;
extern s32 D_8038DB90;
extern s32 D_8038DB94;
extern s32 D_8038E110;

void demoTalkInit(void) {
    D_8038E110 = 0;
    demoTalkInitHook(D_8038DB90, D_8038DB94);
    demoTaskInit(7);
    D_8038E110 = 1;
    D_8038DB8C = 0;
}


extern s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 demoTalkRunHook(void);
extern u8 gDemoTalkStates[];
extern u8 D_8038E118[];

void demoTalkRun(void) {
    if (demoIsRunning() != 0) {
        D_8038DB90 = 0;
        D_8038DB94 = 0;
        demoTaskDispatch(gDemoTalkStates, 7, D_8038E118);
        demoTalkRunHook();
    }
}



s32 demoTalkReady(void) {
    return D_8038E110;
}


s32 demoTalkStubTrue(void) {
    return 0x1;
}


void demoCopyBytes(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        *arg0++ = *arg1++;
    }
}


extern void demoTimerStart(s32 a0, s32 a1);
#define demoTalkStateWait demoTalkStateWait__decl56
extern s32 demoTalkStateWait(void);
extern s32 demoTalkStateRun(void);
extern s32 demoTalkStateEnd(void);
extern void *D_8038E128[];
extern s32 D_8038E134;
extern s32 D_8038E138;
extern f32 D_8038E13C;
extern s32 D_8038E140;

void demoTalkStart(f32 arg0, s32 arg1) {
    D_8038E134 = 0x65C816;
    D_8038E138 = 0;
    D_8038E13C = arg0;
    D_8038E128[0] = demoTalkStateWait;
    D_8038E128[1] = demoTalkStateRun;
    D_8038E128[2] = demoTalkStateEnd;
    if (D_8038E13C > 0.0f) {
        demoTimerStart(7, 0x1F40);
    }
    D_8038E140 = arg1;
}
#undef demoTalkStateWait


void demoTalkUpdate(void) {
    ((void (*)(void))D_8038E128[D_8038E138])();
}

#define demoTimerElapsed demoTimerElapsed__demoTalkStateWait
#define demoTimerStop demoTimerStop__demoTalkStateWait
#define demoTalkStartScript demoTalkStartScript__demoTalkStateWait
#define demoTalkStateWait D_8038CC28
extern void demoTalkStartScript(s32 arg0, struct msgStart_Struct *arg1);
#undef demoTalkStateWait
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);

s32 demoTalkStateWait(void) {
extern void demoTalkStartScript();

    if (D_8038E13C > 0.0f) {
        if (demoTimerElapsed(7, 0x1F40, D_8038E13C) != 0) {
            demoTimerStop(7, 0x1F40);
            demoTalkStartScript(D_8038E140);
            D_8038E138 = 1;
            return 0;
        } else {
            D_8038E138 = 0;
            return 0;
        }
    } else {
        demoTalkStartScript(D_8038E140);
        D_8038E138 = 1;
        return 0;
    }
}
#undef demoTimerElapsed
#undef demoTimerStop
#undef demoTalkStartScript


s32 msgIsDone();

s32 demoTalkStateRun(void) {
    if (msgIsDone() != 0) {
        D_8038E138 = 2;
        return 0;
    }
    D_8038E138 = 1;
    return 0;
}



s32 demoTalkStateEnd(void) {
    D_8038E134 = 0;
    return 1;
}

extern void msgStart();

void demoTalkStartScript(s32 arg0, struct msgStart_Struct *arg1) {
    msgStart(arg0, arg1);
}


extern s16 D_801BBF42;

void demoTalkStartScriptChoice0(void) {
    msgStart();
    D_801BBF42 = 0;
    D_8038DB8C = 1;
}



s32 demoTalkSetChoice(s32 arg0) {
    D_801BBF42 = arg0;
}

extern s32 gDemoTalkChoiceRangeState;
extern s32 gDemoTalkChoiceRangeRunning;
s32 demoTalkChoiceRangeState0(void);
s32 demoTalkChoiceRangeState2(void);

extern void *D_8038DB98[];
extern s32 D_8038DBA8;
extern s32 D_8038DBAC;
extern s32 gDemoTalkChoiceRangeLast;
extern s32 demoTalkChoiceRangeState1(void);

void demoTalkChoiceRangeStart(s32 *arg0) {
    D_8038DBA8 = arg0[2] / (arg0[1] - arg0[0] + 1);
    D_8038DBAC = arg0[0];
    gDemoTalkChoiceRangeLast = arg0[1];
    D_8038DB98[0] = demoTalkChoiceRangeState0;
    D_8038DB98[1] = demoTalkChoiceRangeState1;
    D_8038DB98[2] = demoTalkChoiceRangeState2;
    gDemoTalkChoiceRangeState = 0;
    gDemoTalkChoiceRangeRunning = 0x22222;
}


void demoTalkChoiceRangeStep(void) {
    ((void (*)(void))D_8038DB98[gDemoTalkChoiceRangeState])();
}


extern s32 gDemoTalkChoiceRangeTimer;

s32 demoTalkChoiceRangeState0(void) {
    gDemoTalkChoiceRangeTimer = 0;
    gDemoTalkChoiceRangeState = 1;
    return 0;
}


s32 demoTalkChoiceRangeState1(void) {
    if (D_8038DBA8 < gDemoTalkChoiceRangeTimer) {
        D_8038DBAC++;
        if (gDemoTalkChoiceRangeLast < D_8038DBAC) {
            gDemoTalkChoiceRangeState = 2;
            return 0;
        }
        gDemoTalkChoiceRangeState = 0;
    } else {
        demoTalkSetChoice(D_8038DBAC);
    }
    gDemoTalkChoiceRangeTimer++;
    return 0;
}



s32 demoTalkChoiceRangeState2(void) {
    gDemoTalkChoiceRangeRunning = 0;
    demoTalkSetChoice(0);
    return 1;
}


typedef struct demoTalkChoiceHoldStart_Struct {
    void (*unk0)();
    void (*unk4)();
    void (*unk8)();
} demoTalkChoiceHoldStart_Struct;

extern s32 demoTalkChoiceHoldState0(void);
extern s32 demoTalkChoiceHoldState1(void);
#define demoTalkChoiceHoldState2 demoTalkChoiceHoldState2__decl226
extern s32 demoTalkChoiceHoldState2(void);
extern demoTalkChoiceHoldStart_Struct gDemoTalkChoiceHoldStates;
extern s32 gDemoTalkChoiceHoldState;
extern s32 gDemoTalkChoiceHoldFrames;

void demoTalkChoiceHoldStart(s32 arg0, s32 arg1) {
    gDemoTalkChoiceHoldStates.unk0 = demoTalkChoiceHoldState0;
    gDemoTalkChoiceHoldStates.unk4 = demoTalkChoiceHoldState1;
    gDemoTalkChoiceHoldStates.unk8 = demoTalkChoiceHoldState2;
    gDemoTalkChoiceHoldState = 0;
    gDemoTalkChoiceHoldFrames = arg1;
    demoTalkSetChoice(arg0);
}
#undef demoTalkChoiceHoldState2


void demoTalkChoiceHoldStep(void) {
    ((void (*)(void))((void **)&gDemoTalkChoiceHoldStates)[gDemoTalkChoiceHoldState])();
}


extern s32 gDemoTalkChoiceHoldTimer;

s32 demoTalkChoiceHoldState0(void) {
    gDemoTalkChoiceHoldTimer = 0;
    gDemoTalkChoiceHoldState = 1;
    return 0;
}



s32 demoTalkChoiceHoldState1(void) {
    if (gDemoTalkChoiceHoldFrames < gDemoTalkChoiceHoldTimer) {
        gDemoTalkChoiceHoldState = 2;
    }
    gDemoTalkChoiceHoldTimer += 1;
    return 0;
}


s32 demoTalkChoiceHoldState2(void) {
    demoTalkSetChoice(0);
    return 1;
}

extern s32 gDemoTalkChoicePagesState;
extern s32 D_8038DBE4;
s32 demoTalkChoicePagesState0(void);

extern void *gDemoTalkChoicePagesStates[];
extern s32 D_8038DBE8;
extern s32 D_8038DBEC;
#define demoTalkChoicePagesState1 demoTalkChoicePagesState1__decl279
extern s32 demoTalkChoicePagesState1(void);
extern s32 demoTalkChoicePagesState2(void);

void demoTalkChoicePagesStart(s32 *arg0) {
    D_8038DBE4 = arg0[0];
    D_8038DBE8 = arg0[1];
    gDemoTalkChoicePagesStates[0] = (void *)demoTalkChoicePagesState0;
    gDemoTalkChoicePagesStates[1] = (void *)demoTalkChoicePagesState1;
    gDemoTalkChoicePagesStates[2] = (void *)demoTalkChoicePagesState2;
    gDemoTalkChoicePagesState = 0;
    D_8038DBEC = 0x22355;
}
#undef demoTalkChoicePagesState1


void demoTalkChoicePagesStep(void) {
    ((void (*)(void))gDemoTalkChoicePagesStates[gDemoTalkChoicePagesState])();
}



s32 demoTalkChoicePagesState0(void) {
    demoTalkSetChoice(D_8038DBE4);
    gDemoTalkChoicePagesState = 1;
    return 0;
}

#define msgChoiceMatches msgChoiceMatches__demoTalkChoicePagesState1

s32 msgChoiceMatches();                                /* extern */

s32 demoTalkChoicePagesState1(void) {
    if (msgChoiceMatches() != 0) {
        if (D_8038DBE8 < ++D_8038DBE4) {
            gDemoTalkChoicePagesState = 2;
            return 0;
        }
        gDemoTalkChoicePagesState = 0;
    }
    return 0;
}
#undef msgChoiceMatches



s32 demoTalkChoicePagesState2(void) {
    D_8038DBEC = 0;
    demoTalkSetChoice(0);
    return 1;
}


s32 demoTalkInitHook(s32 arg0, s32 arg1) {
    return 1;
}


s32 demoTalkRunHook(void) {
    return 0x1;
}


void demoTalkState5(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void demoTalkState6(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void demoTalkState7(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

