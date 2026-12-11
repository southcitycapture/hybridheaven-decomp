#include "common.h"


extern s32 demoTaskInit(s32);
extern s32 func_8038D1A0(s32 arg0, s32 arg1);
extern s32 D_8038DB8C;
extern s32 D_8038DB90;
extern s32 D_8038DB94;
extern s32 D_8038E110;

void demoTalkInit(void) {
    D_8038E110 = 0;
    func_8038D1A0(D_8038DB90, D_8038DB94);
    demoTaskInit(7);
    D_8038E110 = 1;
    D_8038DB8C = 0;
}


extern s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 func_8038D1B0(void);
extern u8 D_8038DB80[];
extern u8 D_8038E118[];

void demoTalkRun(void) {
    if (demoIsRunning() != 0) {
        D_8038DB90 = 0;
        D_8038DB94 = 0;
        demoTaskDispatch(D_8038DB80, 7, D_8038E118);
        func_8038D1B0();
    }
}



s32 demoTalkReady(void) {
    return D_8038E110;
}


s32 func_8038CAEC(void) {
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

void func_8038CD3C(void) {
    func_800179B0();
    D_801BBF42 = 0;
    D_8038DB8C = 1;
}



s32 func_8038CD6C(s32 arg0) {
    D_801BBF42 = arg0;
}

extern s32 D_8038DBA4;
extern s32 D_8038DBB8;
s32 func_8038CE58(void);
s32 func_8038CF10(void);

extern void *D_8038DB98[];
extern s32 D_8038DBA8;
extern s32 D_8038DBAC;
extern s32 D_8038DBB0;
extern s32 func_8038CE74(void);

void func_8038CD78(s32 *arg0) {
    D_8038DBA8 = arg0[2] / (arg0[1] - arg0[0] + 1);
    D_8038DBAC = arg0[0];
    D_8038DBB0 = arg0[1];
    D_8038DB98[0] = func_8038CE58;
    D_8038DB98[1] = func_8038CE74;
    D_8038DB98[2] = func_8038CF10;
    D_8038DBA4 = 0;
    D_8038DBB8 = 0x22222;
}


void func_8038CE20(void) {
    ((void (*)(void))D_8038DB98[D_8038DBA4])();
}


extern s32 D_8038DBB4;

s32 func_8038CE58(void) {
    D_8038DBB4 = 0;
    D_8038DBA4 = 1;
    return 0;
}


s32 func_8038CE74(void) {
    if (D_8038DBA8 < D_8038DBB4) {
        D_8038DBAC++;
        if (D_8038DBB0 < D_8038DBAC) {
            D_8038DBA4 = 2;
            return 0;
        }
        D_8038DBA4 = 0;
    } else {
        func_8038CD6C(D_8038DBAC);
    }
    D_8038DBB4++;
    return 0;
}



s32 func_8038CF10(void) {
    D_8038DBB8 = 0;
    func_8038CD6C(0);
    return 1;
}


typedef struct func_8038CF3C_Struct {
    void (*unk0)();
    void (*unk4)();
    void (*unk8)();
} func_8038CF3C_Struct;

extern s32 func_8038CFCC(void);
extern s32 func_8038CFE8(void);
#define func_8038D020 func_8038D020__decl226
extern s32 func_8038D020(void);
extern func_8038CF3C_Struct D_8038DBBC;
extern s32 D_8038DBC8;
extern s32 D_8038DBD0;

void func_8038CF3C(s32 arg0, s32 arg1) {
    D_8038DBBC.unk0 = func_8038CFCC;
    D_8038DBBC.unk4 = func_8038CFE8;
    D_8038DBBC.unk8 = func_8038D020;
    D_8038DBC8 = 0;
    D_8038DBD0 = arg1;
    func_8038CD6C(arg0);
}
#undef func_8038D020


void func_8038CF94(void) {
    ((void (*)(void))((void **)&D_8038DBBC)[D_8038DBC8])();
}


extern s32 D_8038DBCC;

s32 func_8038CFCC(void) {
    D_8038DBCC = 0;
    D_8038DBC8 = 1;
    return 0;
}



s32 func_8038CFE8(void) {
    if (D_8038DBD0 < D_8038DBCC) {
        D_8038DBC8 = 2;
    }
    D_8038DBCC += 1;
    return 0;
}


s32 func_8038D020(void) {
    func_8038CD6C(0);
    return 1;
}

extern s32 D_8038DBE0;
extern s32 D_8038DBE4;
s32 func_8038D0DC(void);

extern void *D_8038DBD4[];
extern s32 D_8038DBE8;
extern s32 D_8038DBEC;
#define func_8038D10C func_8038D10C__decl279
extern s32 func_8038D10C(void);
extern s32 func_8038D174(void);

void func_8038D044(s32 *arg0) {
    D_8038DBE4 = arg0[0];
    D_8038DBE8 = arg0[1];
    D_8038DBD4[0] = (void *)func_8038D0DC;
    D_8038DBD4[1] = (void *)func_8038D10C;
    D_8038DBD4[2] = (void *)func_8038D174;
    D_8038DBE0 = 0;
    D_8038DBEC = 0x22355;
}
#undef func_8038D10C


void func_8038D0A4(void) {
    ((void (*)(void))D_8038DBD4[D_8038DBE0])();
}



s32 func_8038D0DC(void) {
    func_8038CD6C(D_8038DBE4);
    D_8038DBE0 = 1;
    return 0;
}

#define func_8001791C func_8001791C__func_8038D10C

s32 func_8001791C();                                /* extern */

s32 func_8038D10C(void) {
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



s32 func_8038D174(void) {
    D_8038DBEC = 0;
    func_8038CD6C(0);
    return 1;
}


s32 func_8038D1A0(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_8038D1B0(void) {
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

