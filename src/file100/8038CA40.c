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
extern u8 D_8038DB80[];
extern u8 D_8038E118[];

void demoTalkRun(void) {
    if (demoIsRunning() != 0) {
        D_8038DB90 = 0;
        D_8038DB94 = 0;
        demoTaskDispatch(D_8038DB80, 7, D_8038E118);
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
extern void demoTalkStartScript(s32 arg0, struct func_800179B0_Struct *arg1);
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


s32 func_800178E8();

s32 demoTalkStateRun(void) {
    if (func_800178E8() != 0) {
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

extern void func_800179B0();

void demoTalkStartScript(s32 arg0, struct func_800179B0_Struct *arg1) {
    func_800179B0(arg0, arg1);
}


extern s16 D_801BBF42;

void demoTalkStartScriptChoice0(void) {
    func_800179B0();
    D_801BBF42 = 0;
    D_8038DB8C = 1;
}



s32 demoTalkSetChoice(s32 arg0) {
    D_801BBF42 = arg0;
}

extern s32 D_8038DBA4;
extern s32 D_8038DBB8;
s32 demoTalkChoiceRangeState0(void);
s32 demoTalkChoiceRangeState2(void);

extern void *D_8038DB98[];
extern s32 D_8038DBA8;
extern s32 D_8038DBAC;
extern s32 D_8038DBB0;
extern s32 demoTalkChoiceRangeState1(void);

void demoTalkChoiceRangeStart(s32 *arg0) {
    D_8038DBA8 = arg0[2] / (arg0[1] - arg0[0] + 1);
    D_8038DBAC = arg0[0];
    D_8038DBB0 = arg0[1];
    D_8038DB98[0] = demoTalkChoiceRangeState0;
    D_8038DB98[1] = demoTalkChoiceRangeState1;
    D_8038DB98[2] = demoTalkChoiceRangeState2;
    D_8038DBA4 = 0;
    D_8038DBB8 = 0x22222;
}


void demoTalkChoiceRangeStep(void) {
    ((void (*)(void))D_8038DB98[D_8038DBA4])();
}


extern s32 D_8038DBB4;

s32 demoTalkChoiceRangeState0(void) {
    D_8038DBB4 = 0;
    D_8038DBA4 = 1;
    return 0;
}


s32 demoTalkChoiceRangeState1(void) {
    if (D_8038DBA8 < D_8038DBB4) {
        D_8038DBAC++;
        if (D_8038DBB0 < D_8038DBAC) {
            D_8038DBA4 = 2;
            return 0;
        }
        D_8038DBA4 = 0;
    } else {
        demoTalkSetChoice(D_8038DBAC);
    }
    D_8038DBB4++;
    return 0;
}



s32 demoTalkChoiceRangeState2(void) {
    D_8038DBB8 = 0;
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
extern demoTalkChoiceHoldStart_Struct D_8038DBBC;
extern s32 D_8038DBC8;
extern s32 D_8038DBD0;

void demoTalkChoiceHoldStart(s32 arg0, s32 arg1) {
    D_8038DBBC.unk0 = demoTalkChoiceHoldState0;
    D_8038DBBC.unk4 = demoTalkChoiceHoldState1;
    D_8038DBBC.unk8 = demoTalkChoiceHoldState2;
    D_8038DBC8 = 0;
    D_8038DBD0 = arg1;
    demoTalkSetChoice(arg0);
}
#undef demoTalkChoiceHoldState2


void demoTalkChoiceHoldStep(void) {
    ((void (*)(void))((void **)&D_8038DBBC)[D_8038DBC8])();
}


extern s32 D_8038DBCC;

s32 demoTalkChoiceHoldState0(void) {
    D_8038DBCC = 0;
    D_8038DBC8 = 1;
    return 0;
}



s32 demoTalkChoiceHoldState1(void) {
    if (D_8038DBD0 < D_8038DBCC) {
        D_8038DBC8 = 2;
    }
    D_8038DBCC += 1;
    return 0;
}


s32 demoTalkChoiceHoldState2(void) {
    demoTalkSetChoice(0);
    return 1;
}

extern s32 D_8038DBE0;
extern s32 D_8038DBE4;
s32 demoTalkChoicePagesState0(void);

extern void *D_8038DBD4[];
extern s32 D_8038DBE8;
extern s32 D_8038DBEC;
#define demoTalkChoicePagesState1 demoTalkChoicePagesState1__decl279
extern s32 demoTalkChoicePagesState1(void);
extern s32 demoTalkChoicePagesState2(void);

void demoTalkChoicePagesStart(s32 *arg0) {
    D_8038DBE4 = arg0[0];
    D_8038DBE8 = arg0[1];
    D_8038DBD4[0] = (void *)demoTalkChoicePagesState0;
    D_8038DBD4[1] = (void *)demoTalkChoicePagesState1;
    D_8038DBD4[2] = (void *)demoTalkChoicePagesState2;
    D_8038DBE0 = 0;
    D_8038DBEC = 0x22355;
}
#undef demoTalkChoicePagesState1


void demoTalkChoicePagesStep(void) {
    ((void (*)(void))D_8038DBD4[D_8038DBE0])();
}



s32 demoTalkChoicePagesState0(void) {
    demoTalkSetChoice(D_8038DBE4);
    D_8038DBE0 = 1;
    return 0;
}

#define func_8001791C func_8001791C__demoTalkChoicePagesState1

s32 func_8001791C();                                /* extern */

s32 demoTalkChoicePagesState1(void) {
    if (func_8001791C() != 0) {
        if (D_8038DBE8 < ++D_8038DBE4) {
            D_8038DBE0 = 2;
            return 0;
        }
        D_8038DBE0 = 0;
    }
    return 0;
}
#undef func_8001791C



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

